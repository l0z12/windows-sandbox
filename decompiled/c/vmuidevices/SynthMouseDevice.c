// Binary: vmuidevices.dll
// Group:  SynthMouseDevice.c
// Functions: 41

// ==================== 0x180003114: SynthMouseDevice::NewScrollValue(short) ====================
__int64 __fastcall SynthMouseDevice::NewScrollValue(SynthMouseDevice *this, __int16 a2)
{
  __int16 v4; // cx
  int v5; // ecx

  if ( a2 == 0 )
    return 0;
  v4 = *((_WORD *)this + 918);
  if ( ((a2 ^ v4) & 0x8000u) != 0 )
    v4 = 0;
  v5 = (__int16)(a2 + v4);
  *((_WORD *)this + 918) = v5 % 120;
  return (unsigned __int16)(v5 / 120);
}

// ==================== 0x180004090: SynthMouseDevice::PostEvent(_VM_MOUSE_EVENT *) ====================
__int64 __fastcall SynthMouseDevice::PostEvent(SynthMouseDevice *this, struct _VM_MOUSE_EVENT *a2)
{
  struct _RTL_CRITICAL_SECTION *v4; // rdi
  unsigned int v5; // r8d
  __int16 v6; // r11
  __int16 *v7; // rdx
  _DWORD *v8; // r8
  int v9; // r9d
  int v10; // eax
  unsigned __int8 v12; // al
  int v13; // ebx
  unsigned int v15; // ecx
  int v16; // r10d
  int v17; // r9d
  unsigned int v18; // r8d
  unsigned int v19; // ecx
  __int16 v20; // ax
  __int16 v21; // ax
  unsigned __int8 v22[5]; // [rsp+20h] [rbp-20h] BYREF
  __int16 v23; // [rsp+25h] [rbp-1Bh]
  _QWORD v24[2]; // [rsp+28h] [rbp-18h] BYREF

  if ( (unsigned int)(*((_DWORD *)this - 26) - 6) > 2 )
    return (unsigned int)-2147019873;
  v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this - 144);
  v24[1] = (char *)this - 144;
  v24[0] = &Vml::VmAutoLock::`vftable';
  if ( this != (SynthMouseDevice *)144 )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 144));
  memset(v22, 0, sizeof(v22));
  if ( (unsigned int)VmlIsDebugTraceEnabled(49373) != 0 )
    VmlDebugTrace(49373, L"Synthetic Mouse: Receiving input event.\n");
  if ( *((_DWORD *)this + 387) == 0 )
  {
    v13 = -2147019873;
    goto LABEL_22;
  }
  v5 = *((_DWORD *)this + 390);
  if ( v5 <= 1 )
    goto LABEL_8;
  v15 = *((_DWORD *)this + 391);
  if ( v15 <= 1 )
    goto LABEL_8;
  if ( (*(_BYTE *)a2 & 1) != 0 )
  {
    v16 = *((__int16 *)a2 + 2);
    v17 = *((__int16 *)a2 + 3);
  }
  else
  {
    v16 = *((__int16 *)a2 + 2) + *((__int16 *)this + 776);
    v17 = *((__int16 *)a2 + 3) + *((__int16 *)this + 777);
  }
  if ( v16 < 0 || v17 < 0 )
  {
    v13 = -2147418113;
LABEL_22:
    if ( v4 != nullptr )
      LeaveCriticalSection(v4);
    return (unsigned int)v13;
  }
  v18 = v5 - 1;
  if ( v16 > v18 )
    v16 = v18;
  v19 = v15 - 1;
  *((_WORD *)this + 776) = v16;
  if ( v17 > v19 )
    v17 = v19;
  *((_WORD *)this + 777) = v17;
  *(_WORD *)&v22[1] = 0x7FFF * v16 / v18;
  *(_WORD *)&v22[3] = 0x7FFF * v17 / v19;
LABEL_8:
  v23 = SynthMouseDevice::NewScrollValue((SynthMouseDevice *)((char *)this - 280), *((_WORD *)a2 + 4));
  v7 = (__int16 *)((char *)this + 1568);
  v8 = (_DWORD *)((char *)a2 + 12);
  v9 = 0;
  do
  {
    v10 = *(_DWORD *)a2;
    if ( !_bittest(&v10, (unsigned __int8)++v9) )
    {
      v20 = *v7;
      if ( *v8 != 0 )
      {
        if ( v20 != 0x7FFF )
          *v7 = v6 + v20;
      }
      else
      {
        v21 = v20 - v6;
        *v7 = v21;
        if ( v21 < 0 )
          *v7 = 0;
      }
    }
    ++v8;
    ++v7;
  }
  while ( v9 < 5 );
  v12 = v22[0];
  if ( *((__int16 *)this + 784) > 0 )
  {
    v12 = v6 | v22[0];
    v22[0] |= v6;
  }
  if ( *((__int16 *)this + 785) > 0 )
  {
    v12 |= 2u;
    v22[0] = v12;
  }
  if ( *((__int16 *)this + 786) > 0 )
  {
    v12 |= 4u;
    v22[0] = v12;
  }
  if ( *((__int16 *)this + 787) > 0 )
  {
    v12 |= 8u;
    v22[0] = v12;
  }
  if ( *((__int16 *)this + 788) > 0 )
    v22[0] = v12 | 0x10;
  v13 = HidDevice::ReportInputEvent((SynthMouseDevice *)((char *)this + 8), v22, (unsigned int)v8);
  if ( v13 >= 0 )
    goto LABEL_22;
  if ( (unsigned int)VmlIsDebugTraceEnabled(16605) != 0 )
    VmlDebugTrace(16605, L"Synthetic Mouse: Failed to send an input report.\n");
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)v24);
  return (unsigned int)v13;
}

// ==================== 0x18000c560: SynthMouseDevice::PositionDataType(uchar *) ====================
__int64 __fastcall SynthMouseDevice::PositionDataType(SynthMouseDevice *this, unsigned __int8 *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = 1;
  return 0;
}

// ==================== 0x180023f14: SynthMouseDevice::SynthMouseDevice(void) ====================
// Hidden C++ exception states: #wind=4
SynthMouseDevice *__fastcall SynthMouseDevice::SynthMouseDevice(SynthMouseDevice *this)
{
  *((_QWORD *)this + 33) = &SynthMouseDevice::`vbtable'{for `Vml::VmComObjectBase<SynthMouseDevice,Vml::VmComMultiInstanceObject<SynthMouseDevice>,0>'};
  *((_QWORD *)this + 37) = &SynthMouseDevice::`vbtable'{for `HidDevice'};
  Vml::VmSharableObject::VmSharableObject((SynthMouseDevice *)((char *)this + 1864));
  VirtualDeviceBaseLegacy::VirtualDeviceBaseLegacy(this, L"Microsoft Synthetic Mouse");
  `eh vector constructor iterator'(
    (char *)this + 224,
    8u,
    3u,
    (void (*)(void *))wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&void CloseThreadpoolWork(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&void CloseThreadpoolWork(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>,
    (void (*)(void *))Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>);
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 34) = 0;
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((SynthMouseDevice *)((char *)this + 280));
  HidDevice::HidDevice((SynthMouseDevice *)((char *)this + 288));
  VmInputDeviceEvents<SynthMouseDevice>::VmInputDeviceEvents<SynthMouseDevice>((SynthMouseDevice *)((char *)this + 1216));
  *(_QWORD *)this = &SynthMouseDevice::`vftable'{for `VirtualDevice<ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>,ConfigRepositoryAccess>'};
  *((_QWORD *)this + 32) = &SynthMouseDevice::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 35) = &SynthMouseDevice::`vftable'{for `IVmMouseDevice'};
  *((_QWORD *)this + 36) = &SynthMouseDevice::`vftable'{for `IVMBusPipeIOCallbacks'};
  *((_QWORD *)this + 150) = &SynthMouseDevice::`vftable'{for `ISynthMouseDevice'};
  *((_QWORD *)this + 152) = &SynthMouseDevice::`vftable'{for `VmInputDeviceEvents<SynthMouseDevice>'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 33) + 4LL) + 264) = &SynthMouseDevice::`vftable'{for `Vml::VmSharableObject'};
  *((_DWORD *)this + 456) = 0;
  *(_QWORD *)((char *)this + 1828) = 0;
  *((_DWORD *)this + 459) = 0;
  *((_DWORD *)this + 460) = 0;
  *((_DWORD *)this + 461) = 0;
  *((_QWORD *)this + 231) = 0;
  *((_WORD *)this + 928) = 0;
  *(_QWORD *)((char *)this + 1828) = 0;
  *((_DWORD *)this + 459) = 0;
  VmInputDeviceEvents<SynthMouseDevice>::Initialize((SynthMouseDevice *)((char *)this + 1216), this);
  return this;
}

// ==================== 0x1800244d0: SynthMouseDevice::~SynthMouseDevice(void) ====================
void __fastcall SynthMouseDevice::~SynthMouseDevice(SynthMouseDevice *this)
{
  Vml::VmComLockServerImp<0> *v1; // rdi
  HidDevice *v3; // rbx
  Vml::VmSharableObject **v4; // rcx

  qword_18008B090 = 0;
  v1 = (SynthMouseDevice *)((char *)this + 280);
  v3 = (SynthMouseDevice *)((char *)this + 1200);
  *(_QWORD *)this = &SynthMouseDevice::`vftable'{for `VirtualDevice<ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>,ConfigRepositoryAccess>'};
  *((_QWORD *)this + 32) = &SynthMouseDevice::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 35) = &SynthMouseDevice::`vftable'{for `IVmMouseDevice'};
  *((_QWORD *)this + 36) = &SynthMouseDevice::`vftable'{for `IVMBusPipeIOCallbacks'};
  *((_QWORD *)this + 150) = &SynthMouseDevice::`vftable'{for `ISynthMouseDevice'};
  v4 = (Vml::VmSharableObject **)((char *)this + 1216);
  *v4 = (Vml::VmSharableObject *)&SynthMouseDevice::`vftable'{for `VmInputDeviceEvents<SynthMouseDevice>'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 33) + 4LL) + 264) = &SynthMouseDevice::`vftable'{for `Vml::VmSharableObject'};
  VmInputDeviceEvents<SynthMouseDevice>::~VmInputDeviceEvents<SynthMouseDevice>(v4);
  HidDevice::~HidDevice(v3);
  Vml::VmComLockServerImp<0>::~VmComLockServerImp<0>(v1);
  ConfigRepositoryAccess::Mixin<ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ServiceDependencies<IVmInputController,IMonitorDevice,IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>>(this);
}

// ==================== 0x180024a30: SynthMouseDevice::AddRef(void) ====================
unsigned int __fastcall SynthMouseDevice::AddRef(unsigned __int64 this)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(this + 272);
  if ( v3 != 0 )
    return (*(unsigned int (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v3 + 8LL))(v3, this);
  else
    return SynthMouseDevice::InnerAddRef((SynthMouseDevice *)((this & -(__int64)(this != -256)) + 256));
}

// ==================== 0x180024a70: [thunk]:SynthMouseDevice::AddRef`adjustor{280}' (void) ====================
unsigned int __fastcall SynthMouseDevice::AddRef(__int64 a1)
{
  return SynthMouseDevice::AddRef(a1 - 280);
}

// ==================== 0x180024a90: [thunk]:SynthMouseDevice::AddRef`adjustor{1200}' (void) ====================
unsigned int __fastcall SynthMouseDevice::AddRef(__int64 a1)
{
  return SynthMouseDevice::AddRef(a1 - 1200);
}

// ==================== 0x180024b30: SynthMouseDevice::ClickButton(uchar) ====================
__int64 __fastcall SynthMouseDevice::ClickButton(SynthMouseDevice *this, char a2)
{
  unsigned __int8 v4; // bl
  _DWORD v6[6]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v7; // [rsp+38h] [rbp-48h]
  __int128 v8; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v9[8]; // [rsp+50h] [rbp-30h] BYREF

  if ( (unsigned __int8)(a2 - 1) > 4u )
    return 2147942487LL;
  v8 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v8, (struct _RTL_CRITICAL_SECTION *)((char *)this - 1064));
  v7 = 0;
  v4 = a2 - 1;
  *(__m128i *)&v6[2] = 0;
  v6[0] = ~(unsigned __int8)(1 << (v4 + 1)) & 0x3F;
  v6[1] = *((_DWORD *)this + 158);
  *(_OWORD *)&v9[4] = 0u;
  *(_OWORD *)v9 = *(_OWORD *)v6;
  v9[v4 + 3] = 0;
  v6[v4 + 3] = 1;
  if ( (int)SynthMouseDevice::PostEvent((SynthMouseDevice *)((char *)this - 920), (struct _VM_MOUSE_EVENT *)v6) < 0
    || (int)SynthMouseDevice::PostEvent((SynthMouseDevice *)((char *)this - 920), (struct _VM_MOUSE_EVENT *)v9) < 0 )
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v8);
    return 2147500037LL;
  }
  else
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v8);
    return 0;
  }
}

// ==================== 0x180024c70: SynthMouseDevice::DeviceClass(__MIDL___MIDL_itf_inputdeviceitf_0000_0004_0001 *) ====================
__int64 __fastcall SynthMouseDevice::DeviceClass(
        SynthMouseDevice *this,
        enum __MIDL___MIDL_itf_inputdeviceitf_0000_0004_0001 *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = 3;
  return 0;
}

// ==================== 0x180024c90: SynthMouseDevice::DeviceState(__MIDL___MIDL_itf_inputdeviceitf_0000_0004_0002 *) ====================
__int64 __fastcall SynthMouseDevice::DeviceState(
        SynthMouseDevice *this,
        enum __MIDL___MIDL_itf_inputdeviceitf_0000_0004_0002 *a2)
{
  if ( a2 == nullptr )
    return 2147500035LL;
  *a2 = 2 - (*((_DWORD *)this + 387) != 0);
  return 0;
}

// ==================== 0x180025040: SynthMouseDevice::GetButtonState(uchar,int *) ====================
__int64 __fastcall SynthMouseDevice::GetButtonState(SynthMouseDevice *this, char a2, int *a3)
{
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF

  if ( a3 == nullptr )
    return 2147500035LL;
  if ( (unsigned __int8)(a2 - 1) > 4u )
    return 2147942487LL;
  *a3 = 0;
  v7 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, (struct _RTL_CRITICAL_SECTION *)((char *)this - 1064));
  if ( *((__int16 *)this + (unsigned __int8)(a2 - 1) + 324) > 0 )
    *a3 = 1;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
  return 0;
}

// ==================== 0x1800251e0: SynthMouseDevice::GetStatusInformation(int *,long *,long *) ====================
__int64 __fastcall SynthMouseDevice::GetStatusInformation(SynthMouseDevice *this, int *a2, int *a3, int *a4)
{
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF

  if ( a2 == nullptr || a3 == nullptr || a4 == nullptr )
    return 2147500035LL;
  v9 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this - 1064));
  *a2 = *((_DWORD *)this + 157);
  *a3 = *((__int16 *)this + 316);
  *a4 = *((__int16 *)this + 317);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  return 0;
}

// ==================== 0x1800255b0: SynthMouseDevice::InnerAddRef(void) ====================
unsigned int __fastcall SynthMouseDevice::InnerAddRef(SynthMouseDevice *this)
{
  Vml::VmSharableObject *v1; // rdx

  v1 = nullptr;
  if ( this != (SynthMouseDevice *)256 )
    v1 = (SynthMouseDevice *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(this, v1);
}

// ==================== 0x1800255e0: SynthMouseDevice::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall SynthMouseDevice::InnerQueryInterface(unsigned __int64 this, const _GUID *a2, char **a3)
{
  __int64 v5; // rax
  char *v6; // rax
  __int64 v7; // rax
  char *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  v5 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v5 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  if ( v5 == 0 )
  {
    v6 = (char *)(this - 256);
LABEL_18:
    v8 = (char *)(this & -(__int64)(v6 != nullptr));
    goto LABEL_25;
  }
  v7 = *(_QWORD *)&a2->Data1 - 0x4D878A8A0693ED7DLL;
  if ( a2->Data1 == 0x693ED7Du && a2->Data2 == 0x8A8Au && a2->Data3 == 0x4D87u )
    v7 = *(_QWORD *)a2->Data4 + 0x63C23947FCEE975CLL;
  if ( v7 == 0 )
  {
    v8 = (char *)(this - 256);
    goto LABEL_25;
  }
  v9 = *(_QWORD *)&a2->Data1 - 0x496CED9D0D5BA13DLL;
  if ( a2->Data1 == 0xD5BA13Du && a2->Data2 == 0xED9Du && a2->Data3 == 0x496Cu )
    v9 = *(_QWORD *)a2->Data4 - 0x4DDE025C94B5D7A3LL;
  if ( v9 != 0 )
  {
    v10 = *(_QWORD *)&a2->Data1 - 0x43B092CD21B6AC44LL;
    if ( a2->Data1 == 0x21B6AC44u && a2->Data2 == 0x92CDu && a2->Data3 == 0x43B0u )
      v10 = *(_QWORD *)a2->Data4 + 0x4F16992279126444LL;
    if ( v10 != 0 )
    {
      v11 = *(_QWORD *)&a2->Data1 - 0x462DA309411F3A1ELL;
      if ( a2->Data1 == 0x411F3A1Eu && a2->Data2 == 0xA309u && a2->Data3 == 0x462Du )
        v11 = *(_QWORD *)a2->Data4 - 0x527B542A1B43E8B8LL;
      if ( v11 != 0 )
      {
        *a3 = nullptr;
        return 2147500034LL;
      }
      v8 = (char *)((this + 24) & -(__int64)(this != 256));
LABEL_25:
      *a3 = v8;
      if ( v8 == nullptr )
        return 2147500034LL;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 8LL))(v8);
      return 0;
    }
  }
  v6 = (char *)(this - 256);
  this += 944LL;
  goto LABEL_18;
}

// ==================== 0x180025700: SynthMouseDevice::InnerRelease(void) ====================
unsigned int __fastcall SynthMouseDevice::InnerRelease(SynthMouseDevice *this)
{
  Vml::VmSharableObject *v1; // rdx

  v1 = nullptr;
  if ( this != (SynthMouseDevice *)256 )
    v1 = (SynthMouseDevice *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  return Vml::VmComObject::_Release(this, v1);
}

// ==================== 0x1800257e0: SynthMouseDevice::OnDeviceStateChange(__MIDL___MIDL_itf_inputdeviceitf_0000_0004_0002) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SynthMouseDevice::OnDeviceStateChange(struct _RTL_CRITICAL_SECTION *this, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  v7 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, this - 27);
  v4 = *((_QWORD *)this - 124);
  if ( v4 != 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*((_QWORD *)this - 124));
  v5 = v4;
  v6 = 0;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v6);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64, unsigned __int64, _QWORD))(*(_QWORD *)v4 + 56LL))(
      v4,
      ((unsigned __int64)this - 936) & -(__int64)(this != (struct _RTL_CRITICAL_SECTION *)1216),
      a2);
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v5);
}

// ==================== 0x1800258c0: SynthMouseDevice::OnDisplaySettingsChanged(void) ====================
__int64 __fastcall SynthMouseDevice::OnDisplaySettingsChanged(SynthMouseDevice *this)
{
  unsigned int v2; // ebx
  int v4; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+34h] [rbp-34h] BYREF
  int v6; // [rsp+38h] [rbp-30h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF

  v6 = 0;
  v4 = 0;
  v5 = 0;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DDu) != 0 )
    VmlDebugTrace(0xC0DDu, L"Synthetic Mouse: OnDisplaySettingsChanged.\n");
  v2 = (*(__int64 (__fastcall **)(_QWORD, int *, int *, int *))(**((_QWORD **)this - 6) + 104LL))(
         *((_QWORD *)this - 6),
         &v4,
         &v5,
         &v6);
  v7 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, (struct _RTL_CRITICAL_SECTION *)((char *)this - 144));
  *((_DWORD *)this + 390) = v4;
  *((_DWORD *)this + 391) = v5;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
  return v2;
}

// ==================== 0x180025990: SynthMouseDevice::OnError(long) ====================
void __fastcall SynthMouseDevice::OnError(SynthMouseDevice *this, unsigned int a2)
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DDu) != 0 )
    VmlDebugTrace(0x40DDu, L"Synthetic Mouse: Error occurred: 0x%x\n", a2);
  VirtualDeviceBaseLegacy::LogDeviceError((SynthMouseDevice *)((char *)this - 288), &MSVMB_VSC_PROTOCOL_ERROR);
}

// ==================== 0x180025a30: SynthMouseDevice::OnStarted(void) ====================
__int64 __fastcall SynthMouseDevice::OnStarted(SynthMouseDevice *this)
{
  enum VmInputDeviceEvents<SynthMouseDevice>::EventType v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DDu) != 0 )
    VmlDebugTrace(0xC0DDu, L"Synthetic Mouse: Device started.\n");
  v3 = 0;
  *((_DWORD *)this + 385) = 1;
  v4 = 1;
  Vml::VmDelegateInterface<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>::Dispatch<enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>(
    (SynthMouseDevice *)((char *)this + 1080),
    &v3,
    &v4);
  return 0;
}

// ==================== 0x180025aa0: SynthMouseDevice::OnStopped(void) ====================
void __fastcall SynthMouseDevice::OnStopped(SynthMouseDevice *this)
{
  enum VmInputDeviceEvents<SynthMouseDevice>::EventType v2; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DDu) != 0 )
    VmlDebugTrace(0xC0DDu, L"Synthetic Mouse: Device stopped.\n");
  *((_DWORD *)this + 385) = 0;
  v2 = 0;
  v3 = 2;
  Vml::VmDelegateInterface<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>::Dispatch<enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>(
    (SynthMouseDevice *)((char *)this + 1080),
    &v2,
    &v3);
}

// ==================== 0x180025b00: SynthMouseDevice::Pause(VDEVStateFlags) ====================
__int64 __fastcall SynthMouseDevice::Pause(SynthMouseDevice *this, VDEVStateFlags a2)
{
  VirtualDeviceBaseLegacy::Pause(this, a2);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DDu) != 0 )
    VmlDebugTrace(0xC0DDu, L"Synthetic Mouse: Pause.\n");
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DBu) != 0 )
    VmlDebugTrace(0xC0DBu, L"Pausing HID device.\n");
  VMBusPipeIO::PipePause((SynthMouseDevice *)((char *)this + 456));
  *((_BYTE *)this + 452) = 0;
  return 0;
}

// ==================== 0x180025b70: SynthMouseDevice::PostReset(VDEVStateFlags) ====================
__int64 __fastcall SynthMouseDevice::PostReset(SynthMouseDevice *this, unsigned int a2)
{
  VDEVStateFlags v4; // r8d
  int v5; // eax
  unsigned int v6; // ebx
  int v8[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DDu) != 0 )
    VmlDebugTrace(0xC0DDu, L"Synthetic Mouse: PostReset.\n");
  *(_OWORD *)v8 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)v8, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  VirtualDeviceBaseLegacy::PowerOnRestore(this, (struct IVirtualDeviceRepository *)a2, v4);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)v8);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DBu) != 0 )
    VmlDebugTrace(0xC0DBu, L"Resetting HID device.\n");
  v5 = VMBusPipeIO::PipeReset((SynthMouseDevice *)((char *)this + 456));
  v6 = v5;
  if ( v5 >= 0 )
  {
    SynthMouseDevice::OnDisplaySettingsChanged((SynthMouseDevice *)((char *)this + 280));
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BF,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthmousedevice.cpp",
      (const char *)(unsigned int)v5,
      v8[0]);
    return v6;
  }
}

// ==================== 0x180025c60: SynthMouseDevice::PowerOff(VDEVStateFlags) ====================
__int64 __fastcall SynthMouseDevice::PowerOff(SynthMouseDevice *this, VDEVStateFlags a2)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DDu) != 0 )
    VmlDebugTrace(0xC0DDu, L"Synthetic Mouse: PowerOff.\n");
  VirtualDeviceBaseLegacy::PowerOff(this, a2);
  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DBu) != 0 )
    VmlDebugTrace(0xC0DBu, L"Stopping HID Device.\n");
  VMBusPipeIO::Teardown((SynthMouseDevice *)((char *)this + 456));
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  if ( *((_DWORD *)this + 456) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 32LL))(
      *((_QWORD *)this + 28),
      ((unsigned __int64)this + 280) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    *((_DWORD *)this + 456) = 0;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 29) + 152LL))(*((_QWORD *)this + 29), 0);
  return 0;
}

// ==================== 0x180025d64: SynthMouseDevice::PowerOn(IVirtualDeviceRepository *,int) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall SynthMouseDevice::PowerOn(SynthMouseDevice *this, struct IVirtualDeviceRepository *a2, int a3)
{
  char *v6; // rbx
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  const char *v14; // r9
  __int64 result; // rax
  _EVENT_DESCRIPTOR *v16; // [rsp+20h] [rbp-C8h]
  int v17; // [rsp+28h] [rbp-C0h]
  int v18; // [rsp+30h] [rbp-B8h]
  unsigned int v19[4]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v20[2]; // [rsp+70h] [rbp-78h] BYREF
  __int128 v21; // [rsp+80h] [rbp-68h]
  SynthMouseDevice *v22; // [rsp+90h] [rbp-58h]
  char v23; // [rsp+98h] [rbp-50h]
  char v24[16]; // [rsp+A0h] [rbp-48h] BYREF
  __int128 v25; // [rsp+B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v22 = this;
  v23 = 1;
  v20[1] = 1;
  v20[0] = 0x621045E00000020LL;
  v25 = 0;
  v6 = (char *)this + 136;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v25, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((SynthMouseDevice *)((char *)this + 40));
  try
  {
    *(_DWORD *)v24 = 16851209;
    *(_WORD *)&v24[4] = 256;
    strcpy(&v24[6], "\"C");
    v21 = 0;
    v8 = HidDevice::Initialize((int)this + 288, v7, v17, v18, (__int64)v6, (__int64)v20, (__int64)v24);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x137,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthmousedevice.cpp",
        (const char *)(unsigned int)v8,
        (int)v16);
    if ( a3 != 0 )
    {
      *(_QWORD *)v24 = 0;
      v9 = AutoCloseRepository::Open((AutoCloseRepository *)v24, a2, 1u);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x13D,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthmousedevice.cpp",
          (const char *)(unsigned int)v9,
          (int)v16);
      v19[0] = 0;
      v10 = VirtualDeviceBaseLegacy::VerifyVdevVersion(this, a2, 0x200u, 0x200u, v16, v19);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x142,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthmousedevice.cpp",
          (const char *)(unsigned int)v10,
          (int)v16);
      v11 = SynthMouseDevice::Restore(this, a2);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x144,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthmousedevice.cpp",
          (const char *)(unsigned int)v11,
          (int)v16);
      AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)v24);
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DBu) != 0 )
      VmlDebugTrace(0xC0DBu, L"Starting HID Device.\n");
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v25);
    v12 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 29) + 152LL))(
            *((_QWORD *)this + 29),
            ((unsigned __int64)this + 280) & -(__int64)(this != nullptr));
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x14B,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthmousedevice.cpp",
        (const char *)(unsigned int)v12,
        (int)v16);
    v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 28) + 24LL))(
            *((_QWORD *)this + 28),
            ((unsigned __int64)this + 280) & -(__int64)(this != nullptr));
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x14F,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthmousedevice.cpp",
        (const char *)(unsigned int)v13,
        (int)v16);
    *((_DWORD *)this + 456) = 1;
    SynthMouseDevice::OnDisplaySettingsChanged((SynthMouseDevice *)((char *)this + 280));
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x159,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\synthmousedevice.cpp",
                           v14);
  }
  return result;
}

// ==================== 0x180026040: SynthMouseDevice::PowerOnCold(VDEVStateFlags) ====================
__int64 __fastcall SynthMouseDevice::PowerOnCold(SynthMouseDevice *this, VDEVStateFlags a2)
{
  qword_18008B090 = (__int64)this;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DDu) != 0 )
    VmlDebugTrace(0xC0DDu, L"Synthetic Mouse: PowerOnCold.\n");
  VirtualDeviceBaseLegacy::Pause(this, a2);
  return SynthMouseDevice::PowerOn(this, nullptr, 0);
}

// ==================== 0x1800260a0: SynthMouseDevice::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall SynthMouseDevice::PowerOnRestore(
        SynthMouseDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DDu) != 0 )
    VmlDebugTrace(0xC0DDu, L"Synthetic Mouse: PowerOnRestore.\n");
  VirtualDeviceBaseLegacy::PowerOnRestore(this, a2, a3);
  return SynthMouseDevice::PowerOn(this, a2, 1);
}

// ==================== 0x180026190: SynthMouseDevice::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall SynthMouseDevice::QueryInterface(unsigned __int64 this, const _GUID *a2, char **a3)
{
  __int64 (__fastcall ***v5)(_QWORD, const _GUID *, char **, unsigned __int64); // rcx

  v5 = *(__int64 (__fastcall ****)(_QWORD, const _GUID *, char **, unsigned __int64))(this + 272);
  if ( v5 != nullptr )
    return (**v5)(v5, a2, a3, this);
  else
    return SynthMouseDevice::InnerQueryInterface((this & -(__int64)(this != -256)) + 256, a2, a3);
}

// ==================== 0x1800261d0: [thunk]:SynthMouseDevice::QueryInterface`adjustor{280}' (_GUID const &,void * *) ====================
__int64 __fastcall SynthMouseDevice::QueryInterface(__int64 a1, const _GUID *a2, char **a3)
{
  return SynthMouseDevice::QueryInterface(a1 - 280, a2, a3);
}

// ==================== 0x1800261f0: [thunk]:SynthMouseDevice::QueryInterface`adjustor{1200}' (_GUID const &,void * *) ====================
__int64 __fastcall SynthMouseDevice::QueryInterface(__int64 a1, const _GUID *a2, char **a3)
{
  return SynthMouseDevice::QueryInterface(a1 - 1200, a2, a3);
}

// ==================== 0x1800262b0: SynthMouseDevice::Release(void) ====================
unsigned int __fastcall SynthMouseDevice::Release(unsigned __int64 this)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(this + 272);
  if ( v3 != 0 )
    return (*(unsigned int (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v3 + 16LL))(v3, this);
  else
    return SynthMouseDevice::InnerRelease((SynthMouseDevice *)((this & -(__int64)(this != -256)) + 256));
}

// ==================== 0x1800262f0: [thunk]:SynthMouseDevice::Release`adjustor{280}' (void) ====================
unsigned int __fastcall SynthMouseDevice::Release(__int64 a1)
{
  return SynthMouseDevice::Release(a1 - 280);
}

// ==================== 0x180026310: [thunk]:SynthMouseDevice::Release`adjustor{1200}' (void) ====================
unsigned int __fastcall SynthMouseDevice::Release(__int64 a1)
{
  return SynthMouseDevice::Release(a1 - 1200);
}

// ==================== 0x180026330: SynthMouseDevice::Reset(VDEVStateFlags) ====================
__int64 __fastcall SynthMouseDevice::Reset(SynthMouseDevice *this, VDEVStateFlags a2)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DDu) != 0 )
    VmlDebugTrace(0xC0DDu, L"Synthetic Mouse: Reset.\n");
  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  VirtualDeviceBaseLegacy::Reset(this, a2);
  *((_DWORD *)this + 461) = 0;
  *((_DWORD *)this + 460) = 0;
  HidDevice::Terminate((SynthMouseDevice *)((char *)this + 288));
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  return 0;
}

// ==================== 0x1800263d8: SynthMouseDevice::Restore(IVirtualDeviceRepository *) ====================
__int64 __fastcall SynthMouseDevice::Restore(SynthMouseDevice *this, struct IVirtualDeviceRepository *a2)
{
  int v4; // ebx
  const unsigned __int16 *v5; // r8

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DDu) != 0 )
    VmlDebugTrace(0xC0DDu, L"Synthetic Mouse: Restore.\n");
  v4 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char *, __int64))(*(_QWORD *)a2 + 168LL))(
         a2,
         L"MouseDeviceSynth/State",
         (char *)this + 1828,
         12);
  if ( v4 >= 0 )
  {
    v4 = HidDevice::RestoreState((SynthMouseDevice *)((char *)this + 288), a2, v5);
    if ( v4 == -2147418113 )
      VirtualDeviceBaseLegacy::LogDeviceError(this, &MSVMB_BAD_RESTORE);
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DDu) != 0 )
  {
    VmlDebugTrace(0x40DDu, L"Synthetic Mouse: Failure to read runtime data.\n");
  }
  return (unsigned int)v4;
}

// ==================== 0x1800264a0: SynthMouseDevice::Resume(VDEVStateFlags) ====================
__int64 __fastcall SynthMouseDevice::Resume(SynthMouseDevice *this, VDEVStateFlags a2)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DDu) != 0 )
    VmlDebugTrace(0xC0DDu, L"Synthetic Mouse: Resume.\n");
  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  VirtualDeviceBaseLegacy::Resume(this, a2);
  *((_QWORD *)this + 231) = 0;
  *((_WORD *)this + 928) = 0;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DBu) != 0 )
    VmlDebugTrace(0xC0DBu, L"Resuming HID device.\n");
  VMBusPipeIO::PipeResume((SynthMouseDevice *)((char *)this + 456));
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  return 0;
}

// ==================== 0x1800265b0: SynthMouseDevice::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall SynthMouseDevice::Save(
        SynthMouseDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  int v6; // edi
  const unsigned __int16 *v7; // r8
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+38h] [rbp-20h] BYREF

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DDu) != 0 )
    VmlDebugTrace(0xC0DDu, L"Synthetic Mouse: Save.\n");
  VirtualDeviceBaseLegacy::Save(this, a2, a3);
  v10 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v10, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  v9 = 0;
  v6 = AutoCloseRepository::Open((AutoCloseRepository *)&v9, a2, 1u);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 40LL))(a2, 512);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char *, __int64))(*(_QWORD *)a2 + 232LL))(
             a2,
             L"MouseDeviceSynth/State",
             (char *)this + 1828,
             12);
      if ( v6 >= 0 )
      {
        v6 = HidDevice::SaveState((SynthMouseDevice *)((char *)this + 288), a2, v7);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
      }
      else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DDu) != 0 )
      {
        VmlDebugTrace(0x40DDu, L"Synthetic Mouse: Failure to write runtime data.\n");
      }
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DDu) != 0 )
  {
    VmlDebugTrace(0x40DDu, L"Synthetic Mouse: Failure to open runtime repository.\n");
  }
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v9);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v10);
  return (unsigned int)v6;
}

// ==================== 0x180026730: SynthMouseDevice::SetAbsolutePosition(short,short) ====================
__int64 __fastcall SynthMouseDevice::SetAbsolutePosition(SynthMouseDevice *this, __int16 a2, __int16 a3)
{
  unsigned int v6; // ebx
  __int128 v8; // [rsp+20h] [rbp-58h] BYREF
  int v9; // [rsp+30h] [rbp-48h] BYREF
  __int16 v10; // [rsp+34h] [rbp-44h]
  __int16 v11; // [rsp+36h] [rbp-42h]
  __m128i v12; // [rsp+38h] [rbp-40h]
  __int64 v13; // [rsp+48h] [rbp-30h]

  if ( a2 < 0 || a3 < 0 )
    return 2147942487LL;
  v8 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v8, (struct _RTL_CRITICAL_SECTION *)((char *)this - 1064));
  v13 = 0;
  v9 = 63;
  v10 = a2;
  v12 = 0;
  v11 = a3;
  v6 = (unsigned int)SynthMouseDevice::PostEvent(
                       (SynthMouseDevice *)((char *)this - 920),
                       (struct _VM_MOUSE_EVENT *)&v9) != 0
     ? 0x80004005
     : 0;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v8);
  return v6;
}

// ==================== 0x1800267f0: SynthMouseDevice::SetButtonState(uchar,int) ====================
__int64 __fastcall SynthMouseDevice::SetButtonState(SynthMouseDevice *this, char a2, int a3)
{
  unsigned __int8 v6; // si
  __int32 v7; // edx
  __int32 v8; // eax
  __int16 v9; // cx
  unsigned int v10; // ebx
  int v12; // [rsp+20h] [rbp-58h] BYREF
  __int16 v13; // [rsp+24h] [rbp-54h]
  __int16 v14; // [rsp+26h] [rbp-52h]
  __m128i v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  __int128 v17; // [rsp+40h] [rbp-38h] BYREF

  if ( (unsigned __int8)(a2 - 1) <= 4u )
  {
    v17 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v17, (struct _RTL_CRITICAL_SECTION *)((char *)this - 1064));
    v6 = a2 - 1;
    v13 = *((_WORD *)this + 316);
    v7 = 0;
    v14 = *((_WORD *)this + 317);
    v8 = 0;
    v16 = 0;
    v15 = 0;
    v9 = *((_WORD *)this + v6 + 324);
    if ( a3 != 0 )
    {
      LOBYTE(v8) = v9 == 0;
      v7 = v8;
    }
    else if ( v9 > 0 )
    {
      v10 = 0;
      goto LABEL_5;
    }
    v10 = 0;
    if ( v8 == 0 )
    {
LABEL_7:
      Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v17);
      return v10;
    }
LABEL_5:
    v12 = ~(unsigned __int8)(1 << (v6 + 1)) & 0x3F;
    v15.m128i_i32[v6 + 1] = v7;
    if ( (unsigned int)SynthMouseDevice::PostEvent(
                         (SynthMouseDevice *)((char *)this - 920),
                         (struct _VM_MOUSE_EVENT *)&v12) != 0 )
      v10 = 0x80004005;
    goto LABEL_7;
  }
  return 2147942487LL;
}

// ==================== 0x1800269a0: SynthMouseDevice::SetScrollPosition(short) ====================
__int64 __fastcall SynthMouseDevice::SetScrollPosition(SynthMouseDevice *this, __int16 a2)
{
  SynthMouseDevice *v3; // rbx
  __int16 v4; // ax
  _DWORD v6[8]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF

  v3 = this;
  v7 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, (struct _RTL_CRITICAL_SECTION *)((char *)this - 1064));
  v4 = *((_WORD *)v3 + 316);
  memset(v6, 0, sizeof(v6));
  LOWORD(v6[1]) = v4;
  HIWORD(v6[1]) = *((_WORD *)v3 + 317);
  v6[0] = 63;
  LOWORD(v6[2]) = a2;
  LODWORD(v3) = (unsigned int)SynthMouseDevice::PostEvent(
                                (SynthMouseDevice *)((char *)v3 - 920),
                                (struct _VM_MOUSE_EVENT *)v6) != 0
              ? 0x80004005
              : 0;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
  return (unsigned int)v3;
}

// ==================== 0x180026c10: SynthMouseDevice::VersionCheckAndLog(uint,uint,uint,uint,int) ====================
__int64 __fastcall SynthMouseDevice::VersionCheckAndLog(
        SynthMouseDevice *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  const _EVENT_DESCRIPTOR *v7; // [rsp+30h] [rbp-18h]

  return VirtualDeviceBaseLegacy::VersionCheckAndLog((SynthMouseDevice *)((char *)this - 288), a2, a3, a4, a5, a6, v7);
}


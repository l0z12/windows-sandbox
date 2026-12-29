// Binary: vmchipset.dll
// Group:  GuestStateDevice.c
// Functions: 51

// ==================== 0x18000e22c: GuestStateDevice::PowerOnCommon(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall GuestStateDevice::PowerOnCommon(GuestStateDevice *this)
{
  const unsigned __int16 *v2; // rdx
  __int64 v3; // r10
  __int64 (__fastcall *v4)(__int64, const unsigned __int16 *); // r11
  int v5; // eax
  _QWORD *v6; // rdi
  wil *v7; // rcx
  const unsigned __int16 *v8; // rax
  __int64 v9; // r10
  __int64 (__fastcall *v10)(__int64, const unsigned __int16 *); // r11
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned int v15; // edx
  const _EVENT_DESCRIPTOR *v16; // rcx
  const _GUID *v17; // r8
  const unsigned __int16 *v18; // r9
  int v19; // [rsp+20h] [rbp-98h]
  const unsigned __int16 *v20; // [rsp+50h] [rbp-68h] BYREF
  const unsigned __int16 *v21; // [rsp+58h] [rbp-60h] BYREF
  unsigned __int16 *v22; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int16 v23[16]; // [rsp+68h] [rbp-50h] BYREF
  unsigned __int16 v24[16]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v20 = (const unsigned __int16 *)this;
  v22 = nullptr;
  try
  {
    GuestStateDevice::GetGuestStateAccessFile();
    if ( *((_DWORD *)this + 92) == 1 )
    {
      std::wstring::c_str((GuestStateDevice *)((char *)this + 32));
      std::wstring::c_str((GuestStateDevice *)((char *)this + 64));
      v2 = std::wstring::c_str((GuestStateDevice *)((char *)this + 320));
      v5 = v4(v3, v2);
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xA5,
          (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
          (const char *)(unsigned int)v5,
          (_DWORD)this + 376);
      v6 = (_QWORD *)((char *)this + 336);
    }
    else
    {
      v6 = (_QWORD *)((char *)this + 336);
      if ( *((_QWORD *)this + 42) == 0 )
      {
LABEL_8:
        (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v22 + 48LL))(v22);
LABEL_9:
        v7 = (wil *)v22;
        return;
      }
      std::wstring::c_str((GuestStateDevice *)((char *)this + 32));
      std::wstring::c_str((GuestStateDevice *)((char *)this + 64));
      v8 = std::wstring::c_str((GuestStateDevice *)((char *)this + 320));
      v11 = v10(v9, v8);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xAA,
          (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
          (const char *)(unsigned int)v11,
          v19);
    }
    if ( *v6 != 0 && *((_BYTE *)this + 352) == 0 )
      goto LABEL_9;
    goto LABEL_8;
  }
  catch ( ... )
  {
    v12 = wil::ResultFromCaughtException(v7) & 0xEFFFFFFF;
    _snwprintf_s<16>((unsigned __int16 (*)[16])v24, 0x10u, L"%%%%%u", v12);
    _snwprintf_s<16>((unsigned __int16 (*)[16])v23, 0x10u, L"0x%08X", v12);
    v20 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v20 + 160));
    v22 = (unsigned __int16 *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v13 + 32));
    v21 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v14 + 64));
    VmEventWriteAndReport<unsigned short const *,unsigned short const *,unsigned short (&)[16],unsigned short (&)[16],unsigned short const *>(
      v16,
      v15,
      v17,
      v18,
      &v21,
      (const unsigned __int16 **)&v22,
      (unsigned __int16 (*)[16])v24,
      (unsigned __int16 (*)[16])v23,
      &v20);
    throw;
  }
}

// ==================== 0x180010fe0: GuestStateDevice::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall GuestStateDevice::InnerQueryInterface(GuestStateDevice *this, const _GUID *a2, void **a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned __int64 v9; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  v3 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v3 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)&a2->Data1 - 0x4D878A8A0693ED7DLL;
    if ( a2->Data1 == 0x693ED7Du && a2->Data2 == 0x8A8Au && a2->Data3 == 0x4D87u )
      v4 = *(_QWORD *)a2->Data4 + 0x63C23947FCEE975CLL;
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)&a2->Data1 - 0x4634B0BB1BE7455FLL;
      if ( a2->Data1 == 0x1BE7455Fu && a2->Data2 == 0xB0BBu && a2->Data3 == 0x4634u )
        v5 = *(_QWORD *)a2->Data4 + 0x5BF71A7587D52161LL;
      if ( v5 != 0 )
      {
        v6 = *(_QWORD *)&a2->Data1 - 0x43271550F299B139LL;
        if ( a2->Data1 == 0xF299B139 && a2->Data2 == 0x1550u && a2->Data3 == 0x4327u )
          v6 = *(_QWORD *)a2->Data4 + 0x1071DACC0B3E087CLL;
        if ( v6 != 0 )
        {
          v7 = *(_QWORD *)&a2->Data1 - 0x44D9796674728B00LL;
          if ( a2->Data1 == 0x74728B00u && a2->Data2 == 0x7966u && a2->Data3 == 0x44D9u )
            v7 = *(_QWORD *)a2->Data4 + 0x492919E38A718D68LL;
          if ( v7 != 0 )
          {
            v8 = *(_QWORD *)&a2->Data1 - 0x49660B7996DDF97ALL;
            if ( a2->Data1 == 0x96DDF97A && a2->Data2 == 0xB79u && a2->Data3 == 0x4966u )
              v8 = *(_QWORD *)a2->Data4 - 0x2E6E760D0F74568BLL;
            if ( v8 != 0 )
            {
              *a3 = nullptr;
              return 2147500034LL;
            }
            v9 = (unsigned __int64)this + 296;
          }
          else
          {
            v9 = (unsigned __int64)this + 288;
          }
        }
        else
        {
          v9 = (unsigned __int64)this + 280;
        }
      }
      else
      {
        v9 = (unsigned __int64)this + 272;
      }
    }
    else
    {
      v9 = (unsigned __int64)this + 24;
    }
    this = (GuestStateDevice *)(v9 & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this == nullptr )
    return 2147500034LL;
  (*(void (__fastcall **)(GuestStateDevice *))(*(_QWORD *)this + 8LL))(this);
  return 0;
}

// ==================== 0x180017e2c: GuestStateDevice::GuestStateDevice(void) ====================
// Hidden C++ exception states: #wind=2
GuestStateDevice *__fastcall GuestStateDevice::GuestStateDevice(GuestStateDevice *this)
{
  const unsigned __int16 *v2; // rdx

  *((_QWORD *)this + 1) = &GuestStateDevice::`vbtable';
  Vml::VmSharableObject::VmSharableObject((GuestStateDevice *)((char *)this + 448));
  *((_QWORD *)this + 2) = 0;
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((GuestStateDevice *)((char *)this + 24));
  VirtualDevice<ConfigRepositoryAccess,VDEVVersionValidation<256,256,4294967295>,ServiceDependencies<ISecurityManager>>::VirtualDevice<ConfigRepositoryAccess,VDEVVersionValidation<256,256,4294967295>,ServiceDependencies<ISecurityManager>>(
    (GuestStateDevice *)((char *)this + 24),
    v2);
  *(_QWORD *)this = &GuestStateDevice::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &GuestStateDevice::`vftable'{for `VirtualDevice<ConfigRepositoryAccess,VDEVVersionValidation<256,256,4294967295>,ServiceDependencies<ISecurityManager>>'};
  *((_QWORD *)this + 34) = &GuestStateDevice::`vftable'{for `IVmGuestStateDevice'};
  *((_QWORD *)this + 35) = &GuestStateDevice::`vftable'{for `IVmGuestStateRawStorage'};
  *((_QWORD *)this + 36) = &GuestStateDevice::`vftable'{for `IVmGuestStateAccessFile'};
  *((_QWORD *)this + 37) = &GuestStateDevice::`vftable'{for `IVmGuestStateAccess'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &GuestStateDevice::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)this + 38) = 0;
  *((_QWORD *)this + 39) = 0;
  *((_OWORD *)this + 20) = 0;
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 7;
  *((_WORD *)this + 160) = 0;
  *((_WORD *)this + 176) = 0;
  *((_BYTE *)this + 354) = 0;
  *(_DWORD *)((char *)this + 355) = 0;
  *((_BYTE *)this + 359) = 0;
  *((_QWORD *)this + 45) = 0;
  *((_DWORD *)this + 92) = 0;
  *((_QWORD *)this + 47) = 0;
  *((_QWORD *)this + 55) = 0;
  return this;
}

// ==================== 0x180018a10: GuestStateDevice::PowerOff(VDEVStateFlags) ====================
__int64 __fastcall GuestStateDevice::PowerOff(GuestStateDevice *this, VDEVStateFlags a2)
{
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = *((void (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 42);
  if ( v4 != nullptr )
  {
    v6 = 0;
    (**v4)(v4, &GUID_74728b00_7966_44d9_9872_8e751ce6d6b6, &v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
    if ( v6 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *((_QWORD *)this + 44) = 0;
  VirtualDeviceBaseLegacy::PowerOff(this, a2);
  return 0;
}

// ==================== 0x180019cc0: GuestStateDevice::Resume(VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestStateDevice::Resume(GuestStateDevice *this, VDEVStateFlags a2)
{
  __int64 v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v7 = 0;
    GuestStateDevice::GetGuestStateAccessFile((char *)this - 24, &v7);
    v4 = *((_QWORD *)this + 52);
    if ( v4 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      std::_Func_class<void,>::_Tidy((GuestStateDevice *)((char *)this + 360));
    }
    VirtualDeviceBaseLegacy::Resume(this, a2);
    if ( v7 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x164,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v5);
  }
  return result;
}

// ==================== 0x18001a4c0: GuestStateDevice::StartDisableOptimizations(VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestStateDevice::StartDisableOptimizations(GuestStateDevice *this, VDEVStateFlags a2)
{
  void *v4; // rax
  enum _VSTOR_DEVICE_OPTIMIZATIONS_REASON_CODE v5; // r8d
  void *v6; // rdi
  const char *v7; // r9
  DWORD LastError; // eax
  const char *v9; // r9
  __int64 result; // rax
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v11 = 0;
    GuestStateDevice::GetGuestStateAccessFile((char *)this - 24, &v11);
    v4 = (void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 64LL))(v11);
    v6 = v4;
    if ( v4 != (void *)-1LL )
    {
      if ( (a2 & 5) == 0
        && (unsigned int)SetEmulatedIoProcessingState(v4, (enum _VSTOR_EMULATED_IO_PROCESSING_STATE)1) == 0 )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x204,
          (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
          v7);
      }
      if ( (a2 & 1) != 0
        && (unsigned int)SetDeviceOptimizationsState(v6, (enum _VSTOR_DEVICE_OPTIMIZATIONS_STATE)1, v5) == 0 )
      {
        LastError = GetLastError();
        if ( LastError != 50 && LastError != 1 )
          wil::details::in1diag3::Log_Win32(
            retaddr,
            (void *)0x211,
            (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
            (const char *)LastError,
            v11);
      }
    }
    VirtualDeviceBaseLegacy::StartDisableOptimizations(this, a2);
    if ( v11 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x21B,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v9);
  }
  return result;
}

// ==================== 0x180022fd0: GuestStateDevice::GetGuestStateAccessFile(void) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall GuestStateDevice::GetGuestStateAccessFile(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 360) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x53,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)0x8007139FLL,
      0);
  *a2 = 0;
  *a2 = 0;
  v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(a1 + 360))(
         *(_QWORD *)(a1 + 360),
         &GUID_74728b00_7966_44d9_9872_8e751ce6d6b6,
         a2);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x57,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)(unsigned int)v3,
      1);
  return a2;
}

// ==================== 0x180032600: GuestStateDevice::InnerRelease(void) ====================
unsigned int __fastcall GuestStateDevice::InnerRelease(GuestStateDevice *this)
{
  Vml::VmSharableObject *v1; // rdx

  v1 = nullptr;
  if ( this != nullptr )
    v1 = (GuestStateDevice *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  return Vml::VmComObject::_Release(this, v1);
}

// ==================== 0x180037e40: [thunk]:GuestStateDevice::AddRef`adjustor{272}' (void) ====================
unsigned int __fastcall GuestStateDevice::AddRef(__int64 a1)
{
  return BatteryDevice::AddRef((BatteryDevice *)(a1 - 272));
}

// ==================== 0x180038f90: GuestStateDevice::Release(void) ====================
unsigned int __fastcall GuestStateDevice::Release(GuestStateDevice *this)
{
  __int64 v1; // rdx
  GuestStateDevice *v2; // rcx

  v1 = *((_QWORD *)this - 1);
  v2 = (GuestStateDevice *)((char *)this - 24);
  if ( v1 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  else
    return GuestStateDevice::InnerRelease(v2);
}

// ==================== 0x180038fc0: [thunk]:GuestStateDevice::Release`adjustor{272}' (void) ====================
unsigned int __fastcall GuestStateDevice::Release(__int64 a1)
{
  return GuestStateDevice::Release((GuestStateDevice *)(a1 - 272));
}

// ==================== 0x18006cd18: GuestStateDevice::~GuestStateDevice(void) ====================
void __fastcall GuestStateDevice::~GuestStateDevice(GuestStateDevice *this)
{
  std::_Func_class<void,>::_Tidy((GuestStateDevice *)((char *)this + 384));
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((GuestStateDevice *)((char *)this + 360));
  std::wstring::~wstring((GuestStateDevice *)((char *)this + 320));
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((GuestStateDevice *)((char *)this + 304));
  ServiceDependencies<ISecurityManager>::Mixin<VDEVVersionValidation<256,256,4294967295>::Mixin<ConfigRepositoryAccess::Mixin<VirtualDeviceBaseLegacy>>>::~Mixin<VDEVVersionValidation<256,256,4294967295>::Mixin<ConfigRepositoryAccess::Mixin<VirtualDeviceBaseLegacy>>>((GuestStateDevice *)((char *)this + 24));
  Vml::VmComLockServerImp<0>::~VmComLockServerImp<0>((GuestStateDevice *)((char *)this + 24));
}

// ==================== 0x18006cf60: [thunk]:GuestStateDevice::AddRef`adjustor{256}' (void) ====================
unsigned int __fastcall GuestStateDevice::AddRef(__int64 a1)
{
  return BatteryDevice::AddRef((BatteryDevice *)(a1 - 256));
}

// ==================== 0x18006cfa0: [thunk]:GuestStateDevice::AddRef`adjustor{248}' (void) ====================
unsigned int __fastcall GuestStateDevice::AddRef(__int64 a1)
{
  return BatteryDevice::AddRef((BatteryDevice *)(a1 - 248));
}

// ==================== 0x18006cfc0: GuestStateDevice::BackupForMigration(ISequentialStream *) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall GuestStateDevice::BackupForMigration(struct IVirtualDeviceRepository **this, ISequentialStream *a2)
{
  int v4; // eax
  int v5; // r9d
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  unsigned int v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v12 = 0;
  GuestStateDevice::GetGuestStateAccess(this - 34, &v12);
  v11 = 0;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 56LL))(v12, &v11);
  v4 = (*(__int64 (__fastcall **)(__int64, ISequentialStream *))(*(_QWORD *)v12 + 64LL))(v12, a2);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x25F,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)(unsigned int)v4,
      v11);
  v13 = 0;
  v6 = AutoCloseRepository::Open((AutoCloseRepository *)&v13, *(this + 4), 1, v5);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x263,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)(unsigned int)v6,
      v11);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*(this + 4) + 40LL))(
         *(this + 4),
         *((unsigned int *)this - 4));
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x264,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)(unsigned int)v7,
      v11);
  v8 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*(this + 4) + 264LL))(
         *(this + 4),
         L"guest_state/migration/change_sequence",
         v11);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x266,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)(unsigned int)v8,
      v11);
  v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*(this + 4) + 152LL))(*(this + 4));
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x267,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)(unsigned int)v9,
      v11);
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v13);
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v12);
  return 0;
}

// ==================== 0x18006d160: GuestStateDevice::BreakMirrorFileTo(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestStateDevice::BreakMirrorFileTo(GuestStateDevice *this)
{
  char *v1; // rcx
  _QWORD *GuestStateAccess; // rax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this - 296;
  try
  {
    GuestStateAccess = (_QWORD *)GuestStateDevice::GetGuestStateAccess(v1, &v7);
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*GuestStateAccess + 88LL))(*GuestStateAccess);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v7);
    result = v3;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3FF,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x18006d1b0: GuestStateDevice::CancelMirrorFileTo(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestStateDevice::CancelMirrorFileTo(GuestStateDevice *this)
{
  char *v1; // rcx
  _QWORD *GuestStateAccess; // rax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this - 296;
  try
  {
    GuestStateAccess = (_QWORD *)GuestStateDevice::GetGuestStateAccess(v1, &v7);
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*GuestStateAccess + 96LL))(*GuestStateAccess);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v7);
    result = v3;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x409,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x18006d2c0: GuestStateDevice::Close(void) ====================
void __fastcall GuestStateDevice::Close(GuestStateDevice *this)
{
  _QWORD *GuestStateAccessFile; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  GuestStateAccessFile = GuestStateDevice::GetGuestStateAccessFile((__int64)this - 288, &v2);
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*GuestStateAccessFile + 40LL))(*GuestStateAccessFile);
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v2);
}

// ==================== 0x18006d4e0: GuestStateDevice::EnableOptimizations(VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestStateDevice::EnableOptimizations(GuestStateDevice *this, VDEVStateFlags a2)
{
  void *v4; // rax
  void *v5; // rbx
  enum _VSTOR_DEVICE_OPTIMIZATIONS_REASON_CODE v6; // r8d
  const char *v7; // r9
  DWORD LastError; // eax
  const char *v9; // r9
  const char *v10; // r9
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v12 = 0;
    GuestStateDevice::GetGuestStateAccessFile((__int64)this - 24, &v12);
    v4 = (void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 64LL))(v12);
    v5 = v4;
    if ( v4 != (void *)-1LL )
    {
      if ( (unsigned int)SetEmulatedIoProcessingState(v4, (enum _VSTOR_EMULATED_IO_PROCESSING_STATE)0) == 0 )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1D6,
          (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
          v7);
      if ( (a2 & 0x20) != 0
        && (unsigned int)SetDeviceOptimizationsState(v5, (enum _VSTOR_DEVICE_OPTIMIZATIONS_STATE)0, v6) == 0 )
      {
        LastError = GetLastError();
        if ( LastError != 50 && LastError != 1 )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x1E2,
            (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
            v9);
      }
    }
    VirtualDeviceBaseLegacy::EnableOptimizations(this, a2);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v12);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1EC,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v10);
  }
  return result;
}

// ==================== 0x18006d5f0: GuestStateDevice::FinishDisableOptimizations(VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall GuestStateDevice::FinishDisableOptimizations(GuestStateDevice *this, VDEVStateFlags a2)
{
  void *v4; // rax
  enum _VSTOR_DEVICE_OPTIMIZATIONS_REASON_CODE v5; // r8d
  void *v6; // rdi
  const char *v7; // r9
  DWORD LastError; // eax
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v10 = 0;
  GuestStateDevice::GetGuestStateAccessFile((__int64)this - 24, &v10);
  v4 = (void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 64LL))(v10);
  v6 = v4;
  if ( v4 != (void *)-1LL )
  {
    if ( (a2 & 5) == 0
      && (unsigned int)SetEmulatedIoProcessingState(v4, (enum _VSTOR_EMULATED_IO_PROCESSING_STATE)2) == 0 )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x232,
        (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
        v7);
    }
    if ( (a2 & 1) != 0
      && (unsigned int)SetDeviceOptimizationsState(v6, (enum _VSTOR_DEVICE_OPTIMIZATIONS_STATE)2, v5) == 0 )
    {
      LastError = GetLastError();
      if ( LastError != 50 && LastError != 1 )
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0x23F,
          (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
          (const char *)LastError,
          v10);
    }
  }
  VirtualDeviceBaseLegacy::Resume(this, a2);
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v10);
  return 0;
}

// ==================== 0x18006d710: GuestStateDevice::Flush(void) ====================
__int64 __fastcall GuestStateDevice::Flush(GuestStateDevice *this)
{
  __int64 v1; // rcx
  const char *v2; // r9
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v1 = *((_QWORD *)this + 12);
    if ( v1 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2CF,
        (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
        (const char *)0x8007139FLL,
        v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 136LL))(v1);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2D5,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v2);
  }
  return result;
}

// ==================== 0x18006d880: GuestStateDevice::GetDeviceInfo(_GUID const &,_GUID *,uint *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestStateDevice::GetDeviceInfo(
        GuestStateDevice *this,
        const _GUID *a2,
        _GUID *a3,
        unsigned int *a4)
{
  char *v7; // rcx
  _QWORD *GuestStateAccess; // rax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+40h] [rbp+8h] BYREF

  v7 = (char *)this - 296;
  try
  {
    GuestStateAccess = (_QWORD *)GuestStateDevice::GetGuestStateAccess(v7, &v13);
    v9 = (*(__int64 (__fastcall **)(_QWORD, const _GUID *, _GUID *, unsigned int *))(*(_QWORD *)*GuestStateAccess + 24LL))(
           *GuestStateAccess,
           a2,
           a3,
           a4);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v13);
    result = v9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x35E,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v10);
  }
  return result;
}

// ==================== 0x18006d8f0: GuestStateDevice::GetDeviceProperties(unsigned __int64 *,ushort *,ushort *) ====================
__int64 __fastcall GuestStateDevice::GetDeviceProperties(
        GuestStateDevice *this,
        unsigned __int64 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // eax
  unsigned int v12; // edx
  const char *v13; // r9
  __int64 result; // rax
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v8 = *((_QWORD *)this + 12);
    if ( v8 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x27A,
        (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
        (const char *)0x8007139FLL,
        v15);
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 104LL))(v8);
    *a3 = gsl::narrow<unsigned short,unsigned long,0>((gsl *)v9, v10);
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 112LL))(*((_QWORD *)this + 12));
    *a4 = gsl::narrow<unsigned short,unsigned long,0>((gsl *)v11, v12);
    *a2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 96LL))(*((_QWORD *)this + 12));
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x282,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v13);
  }
  return result;
}

// ==================== 0x18006d9b0: GuestStateDevice::GetDeviceState(_GUID const &,ushort const *,ushort * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestStateDevice::GetDeviceState(
        GuestStateDevice *this,
        const _GUID *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  char *v7; // rcx
  _QWORD *GuestStateAccess; // rax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+40h] [rbp+8h] BYREF

  v7 = (char *)this - 296;
  try
  {
    GuestStateAccess = (_QWORD *)GuestStateDevice::GetGuestStateAccess(v7, &v13);
    v9 = (*(__int64 (__fastcall **)(_QWORD, const _GUID *, const unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)*GuestStateAccess + 40LL))(
           *GuestStateAccess,
           a2,
           a3,
           a4);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v13);
    result = v9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x397,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v10);
  }
  return result;
}

// ==================== 0x18006da20: GuestStateDevice::GetGuestStateAccess(void) ====================
_QWORD *__fastcall GuestStateDevice::GetGuestStateAccess(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 360) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x44,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)0x8007139FLL,
      0);
  *a2 = 0;
  *a2 = 0;
  v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(a1 + 360))(
         *(_QWORD *)(a1 + 360),
         &GUID_96ddf97a_0b79_4966_8b56_740f0d766e2e,
         a2);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x48,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)(unsigned int)v3,
      1);
  return a2;
}

// ==================== 0x18006dac0: GuestStateDevice::GetUpdateSequence(ulong *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestStateDevice::GetUpdateSequence(GuestStateDevice *this, unsigned int *a2)
{
  char *v3; // rcx
  _QWORD *GuestStateAccess; // rax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = (char *)this - 296;
  try
  {
    GuestStateAccess = GuestStateDevice::GetGuestStateAccess((__int64)v3, &v9);
    v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*GuestStateAccess + 56LL))(
           *GuestStateAccess,
           a2);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v9);
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C1,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v6);
  }
  return result;
}

// ==================== 0x18006de40: GuestStateDevice::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall GuestStateDevice::Initialize(
        GuestStateDevice *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  char v11; // al
  GuestStateAccess **v12; // rax
  GuestStateAccess *v14; // [rsp+20h] [rbp-28h] BYREF
  int v15; // [rsp+28h] [rbp-20h] BYREF
  int v16; // [rsp+2Ch] [rbp-1Ch] BYREF
  __int64 v17; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = ServiceDependencies<ISecurityManager>::Mixin<VDEVVersionValidation<256,256,4294967295>::Mixin<ConfigRepositoryAccess::Mixin<VirtualDeviceBaseLegacy>>>::Initialize(
         this,
         a2,
         a3,
         a4);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x73,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)(unsigned int)v6,
      (int)v14);
  v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, char *))(*(_QWORD *)a2 + 312LL))(
         a2,
         (char *)this + 280);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x74,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)(unsigned int)v7,
      (int)v14);
  GuestStateDevice::LoadConfig((GuestStateDevice *)((char *)this - 24));
  v16 = 0;
  v15 = 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 30) + 104LL))(*((_QWORD *)this + 30), &v16);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7A,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)(unsigned int)v8,
      (int)v14);
  v9 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 30) + 88LL))(*((_QWORD *)this + 30), &v15);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7B,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)(unsigned int)v9,
      (int)v14);
  if ( v16 != 0 || v15 != 0 )
  {
    v11 = 1;
    v10 = 1;
  }
  else
  {
    v10 = 0;
    v11 = 1;
  }
  *((_DWORD *)this + 86) = v10;
  if ( *((_QWORD *)this + 39) != 0 || (_DWORD)v10 != 1 )
    v11 = 0;
  else
    v10 = 1;
  if ( v11 != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x85,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)0x80070057LL,
      (int)v14);
  if ( *((_QWORD *)this + 42) == 0 )
  {
    v17 = 0;
    GuestStateFile::CreateInstance(&v17, v10);
    *(_WORD *)(v17 + 16) |= 0xC020u;
    v12 = Vml::CreateComObject<GuestStateAccess,Vml::VmReferencePtr<IGuestStateFile,Vml::VmUserReferenceTraits>>(
            &v14,
            (struct Vml::VmReferencePtr<class IGuestStateFile, class Vml::VmUserReferenceTraits> *)&v17);
    Vml::VmComPtr<IUnknown>::operator=<GuestStateAccess>((GuestStateDevice *)((char *)this + 336), v12);
    Vml::VmComPtr<GuestStateAccess>::~VmComPtr<GuestStateAccess>((Vml::VmComPtr<GuestStateAccess> *)&v14);
    Vml::VmReferencePtr<GuestStateFile,Vml::VmUserReferenceTraits>::~VmReferencePtr<GuestStateFile,Vml::VmUserReferenceTraits>((Vml::VmReferencePtr<GuestStateFile, class Vml::VmUserReferenceTraits> *)&v17);
  }
  return 0;
}

// ==================== 0x18006e0b0: GuestStateDevice::Load(ISequentialStream *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestStateDevice::Load(GuestStateDevice *this, ISequentialStream *a2)
{
  char *v3; // rcx
  _QWORD *GuestStateAccess; // rax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = (char *)this - 296;
  try
  {
    GuestStateAccess = GuestStateDevice::GetGuestStateAccess((__int64)v3, &v9);
    v5 = (*(__int64 (__fastcall **)(_QWORD, ISequentialStream *))(*(_QWORD *)*GuestStateAccess + 72LL))(
           *GuestStateAccess,
           a2);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v9);
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3DF,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v6);
  }
  return result;
}

// ==================== 0x18006e100: GuestStateDevice::LoadConfig(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall GuestStateDevice::LoadConfig(struct IVirtualDeviceRepository **this, __int64 a2, __int64 a3, int a4)
{
  int v5; // eax
  __int64 v6; // [rsp+20h] [rbp-19h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-11h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-9h] BYREF
  __int64 v9; // [rsp+48h] [rbp+Fh] BYREF
  struct IVirtualDeviceRepository *v10; // [rsp+50h] [rbp+17h] BYREF
  _OWORD v11[2]; // [rsp+58h] [rbp+1Fh] BYREF
  __int16 v12; // [rsp+78h] [rbp+3Fh]
  char v13; // [rsp+7Ah] [rbp+41h]
  int v14; // [rsp+7Bh] [rbp+42h]
  char v15; // [rsp+7Fh] [rbp+46h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v9 = 0;
  v5 = AutoCloseRepository::Open((AutoCloseRepository *)&v9, *(this + 31), 0, a4);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)(unsigned int)v5,
      v6);
  v10 = nullptr;
  v11[0] = 0;
  v11[1] = _xmm;
  LOWORD(v11[0]) = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v6 = (__int64)*(this + 31);
  if ( *(_BYTE *)Marshal::FromRepositoryXml<IVirtualDeviceRepository *,Config::Devices::GuestState::GuestStateDevice,>(
                   v7,
                   &v6,
                   &v10) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)0x8007000DLL,
      v6);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v8);
  *(this + 39) = v10;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 40),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  *((_WORD *)this + 176) = v12;
  *((_BYTE *)this + 354) = v13;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v9);
}

// ==================== 0x18006e310: GuestStateDevice::MakeTransient(void) ====================
void __fastcall GuestStateDevice::MakeTransient(GuestStateDevice *this)
{
  _QWORD *GuestStateAccessFile; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  GuestStateAccessFile = GuestStateDevice::GetGuestStateAccessFile((__int64)this - 288, &v2);
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*GuestStateAccessFile + 48LL))(*GuestStateAccessFile);
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v2);
}

// ==================== 0x18006e350: GuestStateDevice::MirrorFileTo(ushort const *,int) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestStateDevice::MirrorFileTo(GuestStateDevice *this, const unsigned __int16 *a2, unsigned int a3)
{
  char *v5; // rcx
  _QWORD *GuestStateAccess; // rax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v5 = (char *)this - 296;
  try
  {
    GuestStateAccess = GuestStateDevice::GetGuestStateAccess((__int64)v5, &v11);
    v7 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD))(*(_QWORD *)*GuestStateAccess + 80LL))(
           *GuestStateAccess,
           a2,
           a3);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v11);
    result = v7;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3F5,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v8);
  }
  return result;
}

// ==================== 0x18006e3b0: GuestStateDevice::Open(ushort const *,ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestStateDevice::Open(
        GuestStateDevice *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  char *v7; // rcx
  _QWORD *GuestStateAccessFile; // rax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v7 = (char *)this - 288;
  try
  {
    GuestStateAccessFile = GuestStateDevice::GetGuestStateAccessFile((__int64)v7, &v13);
    v9 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)*GuestStateAccessFile + 24LL))(
           *GuestStateAccessFile,
           a2,
           a3,
           a4);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v13);
    result = v9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2F1,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v10);
  }
  return result;
}

// ==================== 0x18006e420: GuestStateDevice::OpenRaw(ushort const *,ushort const *,ushort const *,void * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestStateDevice::OpenRaw(
        GuestStateDevice *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        void **a5)
{
  char *v8; // rcx
  _QWORD *GuestStateAccessFile; // rax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v8 = (char *)this - 288;
  try
  {
    GuestStateAccessFile = GuestStateDevice::GetGuestStateAccessFile((__int64)v8, &v14);
    v10 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *, void **))(*(_QWORD *)*GuestStateAccessFile + 32LL))(
            *GuestStateAccessFile,
            a2,
            a3,
            a4,
            a5);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v14);
    result = v10;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x30E,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v11);
  }
  return result;
}

// ==================== 0x18006e4a0: GuestStateDevice::PowerOnCold(VDEVStateFlags) ====================
__int64 __fastcall GuestStateDevice::PowerOnCold(GuestStateDevice *this, VDEVStateFlags a2)
{
  GuestStateDevice *v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (GuestStateDevice *)((char *)this - 24);
  try
  {
    GuestStateDevice::PowerOnCommon(v4);
    VirtualDeviceBaseLegacy::PowerOnCold(this, a2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDE,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v5);
  }
  return result;
}

// ==================== 0x18006e4e0: GuestStateDevice::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall GuestStateDevice::PowerOnRestore(
        struct IVirtualDeviceRepository **this,
        struct IVirtualDeviceRepository *a2,
        __int64 a3,
        int a4)
{
  __int16 v4; // r14
  GuestStateDevice *v7; // rbx
  int v8; // r9d
  int v9; // eax
  int v10; // eax
  int v11; // eax
  const struct std::_Value_init_tag *v12; // r8
  __int64 v13; // r15
  int v14; // eax
  int v15; // eax
  int v17; // [rsp+20h] [rbp-68h]
  __int64 v18; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-50h] BYREF
  GuestStateDevice *v20; // [rsp+40h] [rbp-48h] BYREF
  __int64 v21; // [rsp+48h] [rbp-40h] BYREF
  __m128i v22; // [rsp+50h] [rbp-38h] BYREF
  __int64 v23; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = a3;
  v7 = (GuestStateDevice *)(this - 3);
  if ( (a3 & 1) != 0 )
    GuestStateDevice::LoadConfig(this - 3, (__int64)a2, a3, a4);
  v20 = v7;
  if ( (v4 & 0x100) != 0 )
    std::function<void __cdecl(void)>::operator=<<lambda_1b43db4143aa4141b8208875e0cbb85b> &,0>((std::_Func_class<void, > *)(this + 45));
  else
    GuestStateDevice::PowerOnCommon(v7);
  LODWORD(v19) = 0;
  v23 = 0;
  v22 = 0;
  v20 = nullptr;
  v9 = AutoCloseRepository::Open((AutoCloseRepository *)&v20, a2, 0, v8);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x10E,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)(unsigned int)v9,
      v17);
  v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a2 + 48LL))(
          a2,
          *((unsigned int *)this + 58));
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x110,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)(unsigned int)v10,
      v17);
  v11 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, unsigned __int64 *))(*(_QWORD *)a2 + 288LL))(
          a2,
          L"guest_state/migration/data",
          &v19);
  if ( (unsigned int)RepositoryKeyFound(v11) != 0 && (_DWORD)v19 != 0 )
  {
    std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
      (std::vector<unsigned char, class std::allocator<unsigned char>> *)&v22,
      (unsigned int)v19,
      v12);
    v13 = v22.m128i_i64[0];
    v14 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int64, _QWORD))(*(_QWORD *)a2 + 168LL))(
            a2,
            L"guest_state/migration/data",
            v22.m128i_i64[0],
            (unsigned int)v19);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x11B,
        (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
        (const char *)(unsigned int)v14,
        v17);
  }
  else
  {
    v13 = v22.m128i_i64[0];
  }
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v20);
  if ( (_DWORD)v19 != 0 )
  {
    v20 = nullptr;
    GuestStateDevice::GetGuestStateAccess((__int64)v7, &v20);
    v21 = 0;
    v18 = v13;
    Vml::CreateComObject<Vml::VmComFixedMemStream,unsigned char *,unsigned int &>(&v21, &v18, &v19);
    v15 = (*(__int64 (__fastcall **)(GuestStateDevice *, __int64))(*(_QWORD *)v20 + 72LL))(
            v20,
            (v21 + 24) & -(__int64)(v21 != 0));
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x127,
        (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
        (const char *)(unsigned int)v15,
        v17);
    Vml::VmComPtr<Vml::VmComLocalMemStream>::~VmComPtr<Vml::VmComLocalMemStream>((Vml::VmComPtr<Vml::VmComLocalMemStream> *)&v21);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v20);
  }
  VirtualDeviceBaseLegacy::PowerOnCold((VirtualDeviceBaseLegacy *)this, (VDEVStateFlags)a2);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v22);
  return 0;
}

// ==================== 0x18006e750: GuestStateDevice::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall GuestStateDevice::QueryInterface(GuestStateDevice *this, const _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  GuestStateDevice *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (GuestStateDevice *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return GuestStateDevice::InnerQueryInterface(v4, a2, a3);
}

// ==================== 0x18006e780: [thunk]:GuestStateDevice::QueryInterface`adjustor{256}' (_GUID const &,void * *) ====================
__int64 __fastcall GuestStateDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return GuestStateDevice::QueryInterface((GuestStateDevice *)(a1 - 256), a2, a3);
}

// ==================== 0x18006e7a0: [thunk]:GuestStateDevice::QueryInterface`adjustor{264}' (_GUID const &,void * *) ====================
__int64 __fastcall GuestStateDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return GuestStateDevice::QueryInterface((GuestStateDevice *)(a1 - 264), a2, a3);
}

// ==================== 0x18006e7c0: [thunk]:GuestStateDevice::QueryInterface`adjustor{272}' (_GUID const &,void * *) ====================
__int64 __fastcall GuestStateDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return GuestStateDevice::QueryInterface((GuestStateDevice *)(a1 - 272), a2, a3);
}

// ==================== 0x18006e7e0: [thunk]:GuestStateDevice::QueryInterface`adjustor{248}' (_GUID const &,void * *) ====================
__int64 __fastcall GuestStateDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return GuestStateDevice::QueryInterface((GuestStateDevice *)(a1 - 248), a2, a3);
}

// ==================== 0x18006e9a0: GuestStateDevice::ReadSectors(unsigned __int64,uint,uint,uchar *,uint *) ====================
// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall GuestStateDevice::ReadSectors(
        GuestStateDevice *this,
        __int64 a2,
        int a3,
        unsigned int a4,
        unsigned __int8 *a5,
        unsigned int *a6)
{
  __int64 v7; // rcx
  int v8; // eax
  int v10; // [rsp+20h] [rbp-48h]
  int v11; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = *((_QWORD *)this + 12);
  if ( v7 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x298,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)0x8007139FLL,
      v10);
  v11 = 0;
  (*(void (__fastcall **)(__int64, unsigned __int8 *, _QWORD, __int64, int, int *))(*(_QWORD *)v7 + 120LL))(
    v7,
    a5,
    a4,
    a2,
    a3,
    &v11);
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 104LL))(*((_QWORD *)this + 12));
  *a6 = v11 * v8;
  return 0;
}

// ==================== 0x18006ea60: [thunk]:GuestStateDevice::Release`adjustor{256}' (void) ====================
unsigned int __fastcall GuestStateDevice::Release(__int64 a1)
{
  return GuestStateDevice::Release((GuestStateDevice *)(a1 - 256));
}

// ==================== 0x18006eaa0: [thunk]:GuestStateDevice::Release`adjustor{248}' (void) ====================
unsigned int __fastcall GuestStateDevice::Release(__int64 a1)
{
  return GuestStateDevice::Release((GuestStateDevice *)(a1 - 248));
}

// ==================== 0x18006ebb0: GuestStateDevice::Save(ISequentialStream *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestStateDevice::Save(GuestStateDevice *this, ISequentialStream *a2)
{
  char *v3; // rcx
  _QWORD *GuestStateAccess; // rax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = (char *)this - 296;
  try
  {
    GuestStateAccess = GuestStateDevice::GetGuestStateAccess((__int64)v3, &v9);
    v5 = (*(__int64 (__fastcall **)(_QWORD, ISequentialStream *))(*(_QWORD *)*GuestStateAccess + 64LL))(
           *GuestStateAccess,
           a2);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v9);
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3D0,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v6);
  }
  return result;
}

// ==================== 0x18006ec00: GuestStateDevice::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall GuestStateDevice::Save(
        struct IVirtualDeviceRepository **this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3,
        int a4)
{
  DWORD LowPart; // edi
  void *v8; // rsi
  int v9; // r9d
  int v10; // eax
  unsigned int v11; // r8d
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  _QWORD *v16; // r14
  HLOCAL v17; // rax
  const char *v18; // r9
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  const _EVENT_DESCRIPTOR *v24; // [rsp+20h] [rbp-88h]
  unsigned int v25[2]; // [rsp+30h] [rbp-78h] BYREF
  int v26; // [rsp+38h] [rbp-70h] BYREF
  _ULARGE_INTEGER v27; // [rsp+40h] [rbp-68h] BYREF
  __int64 v28; // [rsp+48h] [rbp-60h] BYREF
  __int64 v29; // [rsp+50h] [rbp-58h] BYREF
  __int64 v30; // [rsp+58h] [rbp-50h] BYREF
  __int128 v31; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  LowPart = 0;
  v27.QuadPart = 0;
  v31 = 0;
  v8 = nullptr;
  *(_QWORD *)&v31 = 0;
  if ( (a3 & 1) != 0 )
  {
    v28 = 0;
    GuestStateDevice::GetGuestStateAccess((__int64)(this - 3), &v28);
    v26 = 0;
    v29 = 0;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 56LL))(v28, &v26);
    v30 = 0;
    v10 = AutoCloseRepository::Open((AutoCloseRepository *)&v30, *(this + 35), 0, v9);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x187,
        (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
        (const char *)(unsigned int)v10,
        (int)v24);
    v11 = *((_DWORD *)this + 58);
    v25[0] = 0;
    v12 = VirtualDeviceBaseLegacy::VerifyVdevVersion((VirtualDeviceBaseLegacy *)this, *(this + 35), v11, v11, v24, v25);
    if ( (unsigned int)RepositoryKeyFound(v12) != 0 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64 *))(*(_QWORD *)*(this + 35) + 200LL))(
              *(this + 35),
              L"guest_state/migration/change_sequence",
              &v29);
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x18D,
          (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
          (const char *)(unsigned int)v13,
          (int)v24);
    }
    else
    {
      v29 = (unsigned int)~v26;
    }
    AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v30);
    if ( v26 != v29 )
    {
      *(_QWORD *)v25 = 0;
      Vml::CreateComObject<Vml::VmComLocalMemStream,>(v25);
      v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 64LL))(
              v28,
              -(__int64)(*(_QWORD *)v25 != 0) & (*(_QWORD *)v25 + 24LL));
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1A2,
          (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
          (const char *)(unsigned int)v14,
          (int)v24);
      v15 = Vml::VmComMemStreamBase::Seek((Vml::VmComMemStreamBase *)(*(_QWORD *)v25 + 24LL), 0, 1u, &v27);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1A6,
          (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
          (const char *)(unsigned int)v15,
          (int)v24);
      LowPart = v27.LowPart;
      if ( v27.QuadPart > 0xFFFFFFFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1A8,
          (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
          (const char *)0x8007000DLL,
          (int)v24);
      v16 = *(_QWORD **)v25;
      v17 = LocalReAlloc(*(HLOCAL *)(*(_QWORD *)v25 + 56LL), *(_QWORD *)(*(_QWORD *)v25 + 32LL), 0x42u);
      if ( v17 == nullptr )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x384,
          (unsigned int)"onecore\\vm\\common\\vml\\VmMemory.h",
          v18);
      v16[7] = v17;
      v16[4] = 0;
      v16[5] = 0;
      v8 = v17;
      v16[7] = 0;
      *(_QWORD *)&v31 = v17;
      Vml::VmComPtr<Vml::VmComLocalMemStream>::~VmComPtr<Vml::VmComLocalMemStream>((Vml::VmComPtr<Vml::VmComLocalMemStream> *)v25);
    }
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v28);
  }
  v27.QuadPart = 0;
  v19 = AutoCloseRepository::Open((AutoCloseRepository *)&v27, a2, 1, a4);
  if ( v19 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1B2,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)(unsigned int)v19,
      (int)v24);
  v20 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a2 + 40LL))(
          a2,
          *((unsigned int *)this + 58));
  if ( v20 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1B4,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)(unsigned int)v20,
      (int)v24);
  if ( v8 != nullptr )
  {
    v21 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, void *, _QWORD))(*(_QWORD *)a2 + 232LL))(
            a2,
            L"guest_state/migration/data",
            v8,
            LowPart);
    if ( v21 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1BB,
        (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
        (const char *)(unsigned int)v21,
        (int)v24);
  }
  v22 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
  if ( v22 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1BE,
      (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
      (const char *)(unsigned int)v22,
      (int)v24);
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)&v27);
  VirtualDeviceBaseLegacy::Save((VirtualDeviceBaseLegacy *)this, a2, a3);
  if ( v8 != nullptr )
    LocalFree(v8);
  return 0;
}

// ==================== 0x18006f1c0: GuestStateDevice::SetDeviceInfo(_GUID const &,_GUID const &,uint) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestStateDevice::SetDeviceInfo(
        GuestStateDevice *this,
        const _GUID *a2,
        const _GUID *a3,
        unsigned int a4)
{
  char *v7; // rcx
  _QWORD *GuestStateAccess; // rax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v7 = (char *)this - 296;
  try
  {
    GuestStateAccess = GuestStateDevice::GetGuestStateAccess((__int64)v7, &v13);
    v9 = (*(__int64 (__fastcall **)(_QWORD, const _GUID *, const _GUID *, _QWORD))(*(_QWORD *)*GuestStateAccess + 32LL))(
           *GuestStateAccess,
           a2,
           a3,
           a4);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v13);
    result = v9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x377,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v10);
  }
  return result;
}

// ==================== 0x18006f230: GuestStateDevice::SetDeviceState(_GUID const &,ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestStateDevice::SetDeviceState(
        GuestStateDevice *this,
        const _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  char *v7; // rcx
  _QWORD *GuestStateAccess; // rax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v7 = (char *)this - 296;
  try
  {
    GuestStateAccess = GuestStateDevice::GetGuestStateAccess((__int64)v7, &v13);
    v9 = (*(__int64 (__fastcall **)(_QWORD, const _GUID *, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)*GuestStateAccess + 48LL))(
           *GuestStateAccess,
           a2,
           a3,
           a4);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v13);
    result = v9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3B5,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v10);
  }
  return result;
}

// ==================== 0x18006f3d0: GuestStateDevice::Store(ushort const *,ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestStateDevice::Store(
        GuestStateDevice *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  char *v7; // rcx
  _QWORD *GuestStateAccessFile; // rax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v7 = (char *)this - 288;
  try
  {
    GuestStateAccessFile = GuestStateDevice::GetGuestStateAccessFile((__int64)v7, &v13);
    v9 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)*GuestStateAccessFile + 56LL))(
           *GuestStateAccessFile,
           a2,
           a3,
           a4);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v13);
    result = v9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x341,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v10);
  }
  return result;
}

// ==================== 0x18006f960: GuestStateDevice::WriteSectors(unsigned __int64,uint,uint,uchar const *) ====================
__int64 __fastcall GuestStateDevice::WriteSectors(
        GuestStateDevice *this,
        __int64 a2,
        int a3,
        unsigned int a4,
        const unsigned __int8 *a5)
{
  __int64 v5; // rcx
  const char *v6; // r9
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v5 = *((_QWORD *)this + 12);
    if ( v5 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2BB,
        (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
        (const char *)0x8007139FLL,
        v8);
    (*(void (__fastcall **)(__int64, const unsigned __int8 *, _QWORD, __int64, int, _QWORD))(*(_QWORD *)v5 + 128LL))(
      v5,
      a5,
      a4,
      a2,
      a3,
      0);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C5,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v6);
  }
  return result;
}

// ==================== 0x18006fb00: GuestStateDevice::get_Handle(void) ====================
__int64 __fastcall GuestStateDevice::get_Handle(GuestStateDevice *this)
{
  _QWORD *GuestStateAccessFile; // rax
  __int64 v2; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  GuestStateAccessFile = GuestStateDevice::GetGuestStateAccessFile((__int64)this - 288, &v4);
  v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*GuestStateAccessFile + 64LL))(*GuestStateAccessFile);
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v4);
  return v2;
}

// ==================== 0x18006fb50: GuestStateDevice::get_IsMirrored(int *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GuestStateDevice::get_IsMirrored(GuestStateDevice *this, int *a2)
{
  char *v3; // rcx
  _QWORD *GuestStateAccess; // rax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = (char *)this - 296;
  try
  {
    GuestStateAccess = GuestStateDevice::GetGuestStateAccess((__int64)v3, &v9);
    v5 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*GuestStateAccess + 104LL))(*GuestStateAccess, a2);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)&v9);
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x415,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\gueststate\\gueststatedevice.cpp",
                           v6);
  }
  return result;
}


// Binary: vmickrnl.dll
// Group:  VmKernelIntVDev.c
// Functions: 21

// ==================== 0x18000f858: VmKernelIntVDev::VmKernelIntVDev(void) ====================
// Hidden C++ exception states: #wind=5
VmKernelIntVDev *__fastcall VmKernelIntVDev::VmKernelIntVDev(VmKernelIntVDev *this)
{
  const unsigned __int16 *v2; // rdx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_QWORD *)this + 1) = &VmKernelIntVDev::`vbtable';
  Vml::VmSharableObject::VmSharableObject((VmKernelIntVDev *)((char *)this + 320));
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
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, __int64))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    1);
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 7;
  *((_WORD *)this + 16) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 7;
  *((_WORD *)this + 32) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 7) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 7;
  *((_WORD *)this + 64) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)this + 4);
  *((_DWORD *)this + 50) = 1;
  *((_OWORD *)this + 13) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = 0;
  std::wstring::_Construct<1,unsigned short const *>((VmKernelIntVDev *)((char *)this + 208), v2, 0x26u);
  *((_DWORD *)this + 60) = 1;
  `eh vector constructor iterator'(
    (char *)this + 248,
    8u,
    1u,
    (void (*)(void *))Microsoft::WRL::ComPtr<IUnknown>::ComPtr<IUnknown>,
    (void (*)(void *))Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>);
  *(_QWORD *)this = &VmKernelIntVDev::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &VmKernelIntVDev::`vftable'{for `VirtualDevice<ServiceDependencies<IVmbusServices>>'};
  *((_QWORD *)this + 32) = &VmKernelIntVDev::`vftable'{for `IVDevVmbusChannelCallbacks'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &VmKernelIntVDev::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)this + 33) = -1;
  *((_DWORD *)this + 68) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)this + 38) = 0;
  *((_QWORD *)this + 39) = 0;
  TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180026080);
  return this;
}

// ==================== 0x18000fce4: VmKernelIntVDev::~VmKernelIntVDev(void) ====================
void __fastcall VmKernelIntVDev::~VmKernelIntVDev(VmKernelIntVDev *this)
{
  REGHANDLE v2; // rcx
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi
  void *v6; // rdi
  char *v7; // rcx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &VmKernelIntVDev::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &VmKernelIntVDev::`vftable'{for `VirtualDevice<ServiceDependencies<IVmbusServices>>'};
  *((_QWORD *)this + 32) = &VmKernelIntVDev::`vftable'{for `IVDevVmbusChannelCallbacks'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &VmKernelIntVDev::`vftable'{for `Vml::VmSharableObject'};
  v2 = RegHandle;
  dword_180026080 = 0;
  RegHandle = 0;
  EventUnregister(v2);
  v3 = *((void **)this + 39);
  if ( v3 != nullptr )
  {
    VDevCrossVmWnf::~VDevCrossVmWnf(*((VDevCrossVmWnf **)this + 39));
    operator delete(v3, 0x50u);
  }
  v4 = *((void **)this + 38);
  if ( v4 != nullptr )
  {
    VDevCrossVmEvent::~VDevCrossVmEvent(*((VDevCrossVmEvent **)this + 38));
    operator delete(v4, 0xA0u);
  }
  v5 = *((void **)this + 37);
  if ( v5 != nullptr )
  {
    VDevCrossVmEvent::~VDevCrossVmEvent(*((VDevCrossVmEvent **)this + 37));
    operator delete(v5, 0xA0u);
  }
  v6 = *((void **)this + 36);
  if ( v6 != nullptr )
  {
    VDevVmbusChannel::~VDevVmbusChannel(*((VDevVmbusChannel **)this + 36));
    operator delete(v6, 0x280u, (enum std::align_val_t)64);
  }
  if ( *((_QWORD *)this + 35) != 0 )
    TpReleasePool();
  v7 = *((char **)this + 33);
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  ServiceDependencies<IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::~Mixin<VirtualDeviceBaseLegacy>((VmKernelIntVDev *)((char *)this + 24));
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
      v8);
  }
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, _QWORD))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    0);
}

// ==================== 0x1800100b0: VmKernelIntVDev::AddRef(void) ====================
unsigned int __fastcall VmKernelIntVDev::AddRef(VmKernelIntVDev *this)
{
  __int64 v1; // rdx
  Vml::VmComObject *v2; // rcx

  v1 = *((_QWORD *)this - 1);
  v2 = (VmKernelIntVDev *)((char *)this - 24);
  if ( v1 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  else
    return Vml::VmComObject::_AddRef(v2, (Vml::VmComObject *)((char *)v2 + *(int *)(*((_QWORD *)v2 + 1) + 4LL) + 8));
}

// ==================== 0x180011390: VmKernelIntVDev::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
__int64 __fastcall VmKernelIntVDev::Initialize(
        VmKernelIntVDev *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v4; // eax
  const char *v6; // r9
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+30h] [rbp+8h]

  v4 = ServiceDependencies<IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::Initialize(this, a2, a3, a4);
  if ( v4 < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4D,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        (const char *)(unsigned int)v4,
        v8);
    }
    catch ( ... )
    {
      *(_DWORD *)(v7 + 48) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x51,
                               (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
                               v6);
      return v10;
    }
  }
  return 0;
}

// ==================== 0x180011400: VmKernelIntVDev::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall VmKernelIntVDev::InnerQueryInterface(VmKernelIntVDev *this, const _GUID *a2, void **a3)
{
  if ( a3 == nullptr )
    return 2147500035LL;
  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( a2->Data1 != 0x693ED7Du
      || a2->Data2 != 0x8A8Au
      || a2->Data3 != 0x4D87u
      || *(_QWORD *)a2->Data4 != 0x9C3DC6B8031168A4uLL )
    {
      *a3 = nullptr;
      return 2147500034LL;
    }
    this = (VmKernelIntVDev *)(((unsigned __int64)this + 24) & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(VmKernelIntVDev *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}

// ==================== 0x180011480: VmKernelIntVDev::InnerRelease(void) ====================
unsigned int __fastcall VmKernelIntVDev::InnerRelease(VmKernelIntVDev *this)
{
  Vml::VmSharableObject *v2; // rcx

  v2 = nullptr;
  if ( this != nullptr )
    v2 = (VmKernelIntVDev *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  if ( (*((_QWORD *)v2 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v2);
  else
    return (*(unsigned int (__fastcall **)(VmKernelIntVDev *))(*(_QWORD *)this + 40LL))(this);
}

// ==================== 0x180011500: VmKernelIntVDev::MapGpadls(void) ====================
__int64 __fastcall VmKernelIntVDev::MapGpadls(VmKernelIntVDev *this, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  _DWORD *v5; // rdi
  gsl::details *v6; // rcx
  int v7; // eax
  const char *v8; // r9
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-78h]
  int v11; // [rsp+20h] [rbp-78h]
  unsigned int *v12; // [rsp+30h] [rbp-68h]
  int v13; // [rsp+40h] [rbp-58h] BYREF
  __m128i InputBuffer; // [rsp+48h] [rbp-50h] BYREF
  __int64 v15; // [rsp+58h] [rbp-40h]
  int v16; // [rsp+60h] [rbp-38h]
  int v17; // [rsp+64h] [rbp-34h]
  unsigned int v18[2]; // [rsp+68h] [rbp-30h] BYREF
  __int128 v19; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v5 = (_DWORD *)((char *)this + 272);
  if ( (unsigned int)dword_180026080 > 5 )
  {
    v13 = *v5;
    *(_QWORD *)&v19 = (char *)this + 96;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      this,
      &unk_180020455,
      a3,
      a4,
      (const struct _tlgWrapperByRef<16> *)&v19,
      (const struct _tlgWrapperByVal<4> *)&v13);
  }
  v19 = 0;
  try
  {
    VMBus::Channel::MapGpadl(*((_DWORD *)this + 72) + 256, (unsigned int)&v19, *v5, 0, 0);
    if ( (_QWORD)v19 == -1 )
    {
      gsl::details::terminate(v6);
      JUMPOUT(0x1800116C7LL);
    }
    if ( (_QWORD)v19 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x250,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        (const char *)0x80070057LL,
        v10);
    if ( (unsigned __int64)v19 > 0xFFFFFFFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x251,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        (const char *)0x80070057LL,
        v10);
    v17 = 0;
    InputBuffer = *((__m128i *)this + 6);
    v15 = *((_QWORD *)&v19 + 1);
    v16 = v19;
    *(_QWORD *)v18 = 0;
    v7 = QueueSynchronousIoctl(*((HANDLE *)this + 33), 0x4802Cu, &InputBuffer, 0x20u, v18, 8u, v12);
    if ( v7 < 0 )
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0x25E,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        (const char *)(unsigned int)v7,
        v11);
    VDevCrossVmEvent::Initialize(*((VDevCrossVmEvent **)this + 37), v18[0]);
    VDevCrossVmMutex::Initialize(*((VDevCrossVmMutex **)this + 38), v18[1]);
    VDevCrossVmWnf::Initialize(*((char **)this + 39));
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x269,
                           (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
                           v8);
  }
  return result;
}

// ==================== 0x1800117c0: VmKernelIntVDev::OnChannelClosed(void) ====================
void __fastcall VmKernelIntVDev::OnChannelClosed(RTL_SRWLOCK **this)
{
  __int64 v2; // rsi
  char *v3; // rbp
  DWORD LastError; // ebx
  DWORD v5; // ebx

  VDevCrossVmMutex::Cleanup(*(this + 5));
  VDevCrossVmMutex::Cleanup(*(this + 6));
  v2 = (__int64)*(this + 7);
  AcquireSRWLockExclusive((PSRWLOCK)(v2 + 48));
  if ( *(_BYTE *)(v2 + 40) != 0 )
  {
    *(_BYTE *)(v2 + 40) = 0;
    v3 = *(char **)(v2 + 56);
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      LastError = GetLastError();
      CloseHandle(v3);
      SetLastError(LastError);
    }
    *(_QWORD *)(v2 + 56) = 0;
    if ( v2 != -48 )
    {
      v5 = GetLastError();
      ReleaseSRWLockExclusive((PSRWLOCK)(v2 + 48));
      SetLastError(v5);
    }
  }
  else if ( v2 != -48 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)(v2 + 48));
  }
}

// ==================== 0x1800118b0: VmKernelIntVDev::OnChannelOpened(void) ====================
void __fastcall VmKernelIntVDev::OnChannelOpened(VmKernelIntVDev *this, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 4) != 0 )
  {
    v4 = VmKernelIntVDev::MapGpadls((VmKernelIntVDev *)((char *)this - 256), a2, a3, a4);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x27F,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        (const char *)(unsigned int)v4,
        v5);
  }
}

// ==================== 0x180011bf0: VmKernelIntVDev::Pause(VDEVStateFlags) ====================
__int64 __fastcall VmKernelIntVDev::Pause(VmKernelIntVDev *this, VDEVStateFlags a2)
{
  __int64 v3; // rbx
  __int64 v4; // rbx
  __int64 v5; // rbx
  const char *v6; // r9
  __int64 result; // rax
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+38h] [rbp-40h] BYREF
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( (unsigned int)dword_180026080 > 5 )
  {
    v10 = 16;
    v11 = 0;
    tlgWriteTransfer_EventWriteTransfer((int)&dword_180026080, (int)&dword_18002051B, 0, 0, 3u, &v8);
  }
  v3 = *((_QWORD *)this + 34);
  AcquireSRWLockExclusive((PSRWLOCK)(v3 + 88));
  *(_BYTE *)(v3 + 41) = 1;
  if ( v3 != -88 )
    ReleaseSRWLockExclusive((PSRWLOCK)(v3 + 88));
  v4 = *((_QWORD *)this + 35);
  AcquireSRWLockExclusive((PSRWLOCK)(v4 + 88));
  *(_BYTE *)(v4 + 41) = 1;
  if ( v4 != -88 )
    ReleaseSRWLockExclusive((PSRWLOCK)(v4 + 88));
  v5 = *((_QWORD *)this + 36);
  AcquireSRWLockExclusive((PSRWLOCK)(v5 + 48));
  *(_BYTE *)(v5 + 41) = 1;
  if ( v5 != -48 )
    ReleaseSRWLockExclusive((PSRWLOCK)(v5 + 48));
  if ( this != (VmKernelIntVDev *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 5;
  if ( this != (VmKernelIntVDev *)-136LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  result = 0;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      result = (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x1A0,
                               (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
                               v6);
      continue;
    }
    break;
  }
  return result;
}

// ==================== 0x180011d70: VmKernelIntVDev::PostReset(VDEVStateFlags) ====================
__int64 __fastcall VmKernelIntVDev::PostReset(VmKernelIntVDev *this, VDEVStateFlags a2)
{
  int v3; // eax
  const char *v4; // r9
  __int64 result; // rax
  ULONG v6; // [rsp+20h] [rbp-58h]
  struct _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp-40h] BYREF
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( (unsigned int)dword_180026080 > 5 )
  {
    v9 = 16;
    v10 = 0;
    tlgWriteTransfer_EventWriteTransfer((int)&dword_180026080, (int)&dword_180020492, 0, 0, 3u, &v7);
  }
  try
  {
    v3 = VmKernelIntVDev::PowerOnCommon((VmKernelIntVDev *)((char *)this - 24), nullptr, 0);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x209,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        (const char *)(unsigned int)v3,
        v6);
    if ( this != (VmKernelIntVDev *)-136LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
    *((_DWORD *)this + 44) = 5;
    if ( this != (VmKernelIntVDev *)-136LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x20F,
                           (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x180011e80: VmKernelIntVDev::PowerOff(VDEVStateFlags) ====================
__int64 __fastcall VmKernelIntVDev::PowerOff(VmKernelIntVDev *this, VDEVStateFlags a2)
{
  VDevVmbusChannel *v3; // rcx
  VDevVmbusChannel *v4; // rbx
  VDevCrossVmEvent *v5; // rbx
  VDevCrossVmEvent *v6; // rbx
  VDevCrossVmWnf *v7; // rbx
  __int64 v8; // rsi
  DWORD LastError; // ebx
  char *v10; // rsi
  DWORD v11; // ebx
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+30h] [rbp-48h] BYREF
  int v15; // [rsp+58h] [rbp-20h]
  int v16; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)dword_180026080 > 5 )
  {
    v16 = 0;
    v15 = 16;
    tlgWriteTransfer_EventWriteTransfer((int)&dword_180026080, (int)&dword_18002057F, 0, 0, 3u, &v13);
  }
  v3 = *((VDevVmbusChannel **)this + 33);
  if ( v3 != nullptr )
  {
    VDevVmbusChannel::Cleanup(v3);
    v4 = *((VDevVmbusChannel **)this + 33);
    *((_QWORD *)this + 33) = 0;
    if ( v4 != nullptr )
    {
      VDevVmbusChannel::~VDevVmbusChannel(v4);
      operator delete(v4, 0x280u, (enum std::align_val_t)64);
    }
  }
  v5 = *((VDevCrossVmEvent **)this + 34);
  *((_QWORD *)this + 34) = 0;
  if ( v5 != nullptr )
  {
    VDevCrossVmEvent::~VDevCrossVmEvent(v5);
    operator delete(v5, 0xA0u);
  }
  v6 = *((VDevCrossVmEvent **)this + 35);
  *((_QWORD *)this + 35) = 0;
  if ( v6 != nullptr )
  {
    VDevCrossVmEvent::~VDevCrossVmEvent(v6);
    operator delete(v6, 0xA0u);
  }
  v7 = *((VDevCrossVmWnf **)this + 36);
  *((_QWORD *)this + 36) = 0;
  if ( v7 != nullptr )
  {
    VDevCrossVmWnf::~VDevCrossVmWnf(v7);
    operator delete(v7, 0x50u);
  }
  v8 = *((_QWORD *)this + 32);
  if ( v8 != 0 )
  {
    LastError = GetLastError();
    TpReleasePool(v8);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 32) = 0;
  v10 = *((char **)this + 30);
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v11 = GetLastError();
    CloseHandle(v10);
    SetLastError(v11);
  }
  *((_QWORD *)this + 30) = -1;
  if ( this != (VmKernelIntVDev *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 4;
  if ( this != (VmKernelIntVDev *)-136LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  return 0;
}

// ==================== 0x1800120a0: VmKernelIntVDev::PowerOnCold(VDEVStateFlags) ====================
__int64 __fastcall VmKernelIntVDev::PowerOnCold(VmKernelIntVDev *this, VDEVStateFlags a2)
{
  VmKernelIntVDev *v3; // rcx
  int v4; // eax
  const char *v5; // r9
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (VmKernelIntVDev *)((char *)this - 24);
  try
  {
    v4 = VmKernelIntVDev::PowerOnCommon(v3, nullptr, 0);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x85,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        (const char *)(unsigned int)v4,
        v7);
    if ( this != (VmKernelIntVDev *)-136LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
    *((_DWORD *)this + 44) = 5;
    if ( this != (VmKernelIntVDev *)-136LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8B,
                           (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
                           v5);
  }
  return result;
}

// ==================== 0x18001213c: VmKernelIntVDev::PowerOnCommon(IVirtualDeviceRepository *,int) ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall VmKernelIntVDev::PowerOnCommon(
        VmKernelIntVDev *this,
        struct IVirtualDeviceRepository *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  int v4; // r15d
  HANDLE FileW; // rax
  const char *v8; // r9
  HANDLE v9; // r13
  char *v10; // r12
  DWORD LastError; // edi
  int v12; // eax
  unsigned int v13; // r8d
  const _EVENT_DESCRIPTOR *v14; // r9
  VDevVmbusChannel *v15; // rdi
  int v16; // eax
  int v17; // eax
  __int64 *v18; // rdi
  __int64 v19; // rax
  int v20; // eax
  _TP_POOL **v21; // r14
  __int64 v22; // r15
  DWORD v23; // edi
  int v24; // eax
  int v25; // eax
  int v26; // eax
  _TP_POOL *v27; // r12
  _GUID *v28; // r15
  HANDLE v29; // r13
  VDevVmbusChannel *v30; // rax
  VDevVmbusChannel *v31; // rdi
  VDevVmbusChannel *v32; // rdi
  _TP_POOL *v33; // r12
  void *v34; // r13
  void *v35; // rdi
  VDevCrossVmEvent *v36; // rax
  VDevCrossVmEvent *v37; // rdi
  _TP_POOL *v38; // r12
  void *v39; // r13
  void *v40; // rdi
  VDevCrossVmEvent *v41; // rax
  VDevCrossVmEvent *v42; // rdi
  _TP_POOL *v43; // r14
  __int64 v44; // r12
  __int64 v45; // r13
  __m128i *v46; // rdi
  _GUID v47; // xmm0
  VDevCrossVmWnf *v48; // r14
  const char *v49; // r9
  __int64 result; // rax
  int dwCreationDisposition; // [rsp+20h] [rbp-F8h]
  _GUID v52; // [rsp+40h] [rbp-D8h] BYREF
  VmKernelIntVDev *v53; // [rsp+50h] [rbp-C8h]
  char v54; // [rsp+58h] [rbp-C0h]
  VDevVmbusChannel *v55[2]; // [rsp+60h] [rbp-B8h] BYREF
  _GUID v56; // [rsp+70h] [rbp-A8h] BYREF
  HANDLE hObject[2]; // [rsp+80h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v58; // [rsp+90h] [rbp-88h] BYREF
  int v60; // [rsp+B8h] [rbp-60h]
  int v61; // [rsp+BCh] [rbp-5Ch]
  _GUID *v62; // [rsp+C0h] [rbp-58h]
  int v63; // [rsp+C8h] [rbp-50h]
  int v64; // [rsp+CCh] [rbp-4Ch]
  VDevVmbusChannel **v65; // [rsp+D0h] [rbp-48h]
  int v66; // [rsp+D8h] [rbp-40h]
  int v67; // [rsp+DCh] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v4 = (int)a3;
  if ( (unsigned int)dword_180026080 > 5 )
  {
    v56.Data1 = (unsigned int)a3;
    v55[0] = (VmKernelIntVDev *)((char *)this + 96);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      this,
      &unk_180020601,
      a3,
      a4,
      (const struct _tlgWrapperByRef<16> *)v55,
      (const struct _tlgWrapperByVal<4> *)&v56);
  }
  v53 = this;
  v54 = 1;
  FileW = CreateFileW(L"\\\\.\\vkrnlintvsp", 0x1F01FFu, 3u, nullptr, 3u, 0x40000080u, nullptr);
  v9 = FileW;
  v10 = *((char **)this + 33);
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v10);
    SetLastError(LastError);
  }
  try
  {
    *((_QWORD *)this + 33) = v9;
    if ( (((unsigned __int64)v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xDC,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        v8);
    if ( v4 != 0 )
    {
      v55[0] = nullptr;
      v12 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD))(*(_QWORD *)a2 + 136LL))(
              a2,
              0,
              0);
      v15 = nullptr;
      if ( v12 >= 0 )
        v15 = a2;
      v55[0] = v15;
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xE7,
          (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
          (const char *)(unsigned int)v12,
          dwCreationDisposition);
      v16 = VirtualDeviceBaseLegacy::VerifyVdevVersion((VmKernelIntVDev *)((char *)this + 24), a2, v13, v14);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xEB,
          (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
          (const char *)(unsigned int)v16,
          dwCreationDisposition);
      v56.Data1 = 0u;
      v56.Data2 = 0u;
      v56.Data3 = 0u;
      v17 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, _GUID *))(*(_QWORD *)a2 + 200LL))(
              a2,
              L"KrnlInt/GuestGpadlHandle",
              &v56);
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xEE,
          (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
          (const char *)(unsigned int)v17,
          dwCreationDisposition);
      if ( *(_QWORD *)&v56.Data1 > 0xFFFFFFFF )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xF0,
          (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
          (const char *)0x80070057LL,
          dwCreationDisposition);
      *((_DWORD *)this + 68) = v56.Data1;
      if ( v15 != nullptr )
        (*(void (__fastcall **)(VDevVmbusChannel *))(*(_QWORD *)v15 + 144LL))(v15);
    }
    hObject[0] = nullptr;
    v18 = *((__int64 **)this + 31);
    if ( v18 != nullptr )
      _castguard_check_failure_fastfail(*v18);
    v19 = *v18;
    hObject[0] = nullptr;
    v20 = (*(__int64 (__fastcall **)(__int64 *, HANDLE *))(v19 + 24))(v18, hObject);
    if ( v20 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF6,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        (const char *)(unsigned int)v20,
        dwCreationDisposition);
    v21 = (_TP_POOL **)((char *)this + 280);
    v22 = *((_QWORD *)this + 35);
    if ( v22 != 0 )
    {
      v23 = GetLastError();
      TpReleasePool(v22);
      SetLastError(v23);
    }
    *v21 = nullptr;
    v24 = TpAllocPool((char *)this + 280, 0);
    if ( v24 < 0 )
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0xF8,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        (const char *)(unsigned int)v24,
        dwCreationDisposition);
    v25 = TpSetPoolThreadBasePriority(*v21, 15);
    if ( v25 < 0 )
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0xF9,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        (const char *)(unsigned int)v25,
        dwCreationDisposition);
    v26 = TpSetPoolMinThreads(*v21, 1);
    if ( v26 < 0 )
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0xFA,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        (const char *)(unsigned int)v26,
        dwCreationDisposition);
    v27 = *v21;
    v28 = (_GUID *)((char *)this + 96);
    v29 = hObject[0];
    v30 = (VDevVmbusChannel *)operator new(0x280u, (std::align_val_t)64);
    v31 = v30;
    v55[0] = v30;
    if ( v30 != nullptr )
    {
      memset_0(v30, 0, 0x280u);
      v56 = *v28;
      v30 = VDevVmbusChannel::VDevVmbusChannel(v31, v29, (VmKernelIntVDev *)((char *)this + 256), (__m128i *)&v56, v27);
    }
    v32 = *((VDevVmbusChannel **)this + 36);
    *((_QWORD *)this + 36) = v30;
    if ( v32 != nullptr )
    {
      VDevVmbusChannel::~VDevVmbusChannel(v32);
      operator delete(v32, 0x280u, (enum std::align_val_t)64);
    }
    v33 = *v21;
    v34 = *((void **)this + 33);
    v55[0] = *((VDevVmbusChannel **)this + 36);
    v35 = operator new(0xA0u);
    *(_QWORD *)&v56.Data1 = v35;
    memset_0(v35, 0, 0xA0u);
    v52 = *v28;
    v36 = VDevCrossVmEvent::VDevCrossVmEvent((VDevCrossVmEvent *)v35, v55[0], v34, (__m128i *)&v52, v33);
    v37 = *((VDevCrossVmEvent **)this + 37);
    *((_QWORD *)this + 37) = v36;
    if ( v37 != nullptr )
    {
      VDevCrossVmEvent::~VDevCrossVmEvent(v37);
      operator delete(v37, 0xA0u);
    }
    v38 = *v21;
    v39 = *((void **)this + 33);
    v55[0] = *((VDevVmbusChannel **)this + 36);
    v40 = operator new(0xA0u);
    *(_QWORD *)&v56.Data1 = v40;
    memset_0(v40, 0, 0xA0u);
    v52 = *v28;
    v41 = VDevCrossVmEvent::VDevCrossVmEvent((VDevCrossVmEvent *)v40, v55[0], v39, (__m128i *)&v52, v38);
    v42 = *((VDevCrossVmEvent **)this + 38);
    *((_QWORD *)this + 38) = v41;
    if ( v42 != nullptr )
    {
      VDevCrossVmEvent::~VDevCrossVmEvent(v42);
      operator delete(v42, 0xA0u);
    }
    v43 = *v21;
    v44 = *((_QWORD *)this + 33);
    v45 = *((_QWORD *)this + 36);
    v46 = (__m128i *)operator new(0x50u);
    memset_0(v46, 0, 0x50u);
    v47 = *v28;
    v46->m128i_i64[0] = v45;
    v46->m128i_i64[1] = v44;
    v46[1] = (__m128i)v47;
    v46[2].m128i_i64[0] = (__int64)v43;
    v46[2].m128i_i8[9] = 1;
    v48 = *((VDevCrossVmWnf **)this + 39);
    *((_QWORD *)this + 39) = v46;
    if ( v48 != nullptr )
    {
      VDevCrossVmWnf::~VDevCrossVmWnf(v48);
      operator delete(v48, 0x50u);
    }
    VDevVmbusChannel::Initialize(*((RTL_SRWLOCK **)this + 36));
    if ( (unsigned int)dword_180026080 > 5 )
    {
      v55[0] = *((VDevVmbusChannel **)this + 33);
      v56.Data1 = *((_DWORD *)this + 68);
      v65 = v55;
      v66 = 8;
      v67 = 0;
      v62 = &v56;
      v63 = 4;
      v64 = 0;
      v60 = 16;
      v61 = 0;
      tlgWriteTransfer_EventWriteTransfer((int)&dword_180026080, (int)&dword_1800205AE, 0, 0, 5u, &v58);
    }
    if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(hObject[0]);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x117,
                           (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
                           v49);
  }
  return result;
}

// ==================== 0x1800127e0: VmKernelIntVDev::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall VmKernelIntVDev::PowerOnRestore(
        VmKernelIntVDev *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3,
        const _GUID *a4)
{
  VmKernelIntVDev *v5; // rcx
  int v6; // eax
  const char *v7; // r9
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (VmKernelIntVDev *)((char *)this - 24);
  try
  {
    v6 = VmKernelIntVDev::PowerOnCommon(v5, a2, (const _GUID *)1, a4);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA8,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        (const char *)(unsigned int)v6,
        v9);
    if ( this != (VmKernelIntVDev *)-136LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
    *((_DWORD *)this + 44) = 5;
    if ( this != (VmKernelIntVDev *)-136LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAE,
                           (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
                           v7);
  }
  return result;
}

// ==================== 0x180012a10: VmKernelIntVDev::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall VmKernelIntVDev::QueryInterface(VmKernelIntVDev *this, const _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  VmKernelIntVDev *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (VmKernelIntVDev *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return VmKernelIntVDev::InnerQueryInterface(v4, a2, a3);
}

// ==================== 0x180012be0: VmKernelIntVDev::Release(void) ====================
unsigned int __fastcall VmKernelIntVDev::Release(VmKernelIntVDev *this)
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

// ==================== 0x180012c30: VmKernelIntVDev::Reset(VDEVStateFlags) ====================
__int64 __fastcall VmKernelIntVDev::Reset(VmKernelIntVDev *this, VDEVStateFlags a2)
{
  VDevVmbusChannel *v3; // rbx
  VDevCrossVmEvent *v4; // rbx
  VDevCrossVmEvent *v5; // rbx
  VDevCrossVmWnf *v6; // rbx
  __int64 v7; // rsi
  DWORD LastError; // ebx
  char *v9; // rsi
  DWORD v10; // ebx
  struct _EVENT_DATA_DESCRIPTOR v12; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+58h] [rbp-20h]
  int v15; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)dword_180026080 > 5 )
  {
    v15 = 0;
    v14 = 16;
    tlgWriteTransfer_EventWriteTransfer((int)&dword_180026080, (int)&dword_1800204C2, 0, 0, 3u, &v12);
  }
  VDevVmbusChannel::Cleanup(*((VDevVmbusChannel **)this + 33));
  v3 = *((VDevVmbusChannel **)this + 33);
  *((_QWORD *)this + 33) = 0;
  if ( v3 != nullptr )
  {
    VDevVmbusChannel::~VDevVmbusChannel(v3);
    operator delete(v3, 0x280u, (enum std::align_val_t)64);
  }
  v4 = *((VDevCrossVmEvent **)this + 34);
  *((_QWORD *)this + 34) = 0;
  if ( v4 != nullptr )
  {
    VDevCrossVmEvent::~VDevCrossVmEvent(v4);
    operator delete(v4, 0xA0u);
  }
  v5 = *((VDevCrossVmEvent **)this + 35);
  *((_QWORD *)this + 35) = 0;
  if ( v5 != nullptr )
  {
    VDevCrossVmEvent::~VDevCrossVmEvent(v5);
    operator delete(v5, 0xA0u);
  }
  v6 = *((VDevCrossVmWnf **)this + 36);
  *((_QWORD *)this + 36) = 0;
  if ( v6 != nullptr )
  {
    VDevCrossVmWnf::~VDevCrossVmWnf(v6);
    operator delete(v6, 0x50u);
  }
  v7 = *((_QWORD *)this + 32);
  if ( v7 != 0 )
  {
    LastError = GetLastError();
    TpReleasePool(v7);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 32) = 0;
  v9 = *((char **)this + 30);
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v10 = GetLastError();
    CloseHandle(v9);
    SetLastError(v10);
  }
  *((_QWORD *)this + 30) = -1;
  if ( this != (VmKernelIntVDev *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 9;
  if ( this != (VmKernelIntVDev *)-136LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  return 0;
}

// ==================== 0x180012e40: VmKernelIntVDev::Resume(VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall VmKernelIntVDev::Resume(VmKernelIntVDev *this, VDEVStateFlags a2)
{
  __int64 v3; // r14
  ULONG v4; // r15d
  ULONG SetBitsAndClear; // eax
  __int64 v6; // r14
  ULONG v7; // r15d
  ULONG v8; // eax
  __int64 v9; // r14
  struct _TP_WAIT *v10; // rcx
  int v12; // [rsp+30h] [rbp-58h] BYREF
  ULONG v13; // [rsp+34h] [rbp-54h]
  __int64 v14; // [rsp+38h] [rbp-50h]
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+40h] [rbp-48h] BYREF
  int v17; // [rsp+68h] [rbp-20h]
  int v18; // [rsp+6Ch] [rbp-1Ch]

  if ( (unsigned int)dword_180026080 > 5 )
  {
    v17 = 16;
    v18 = 0;
    tlgWriteTransfer_EventWriteTransfer((int)&dword_180026080, (int)&dword_1800204EE, 0, 0, 3u, &v15);
  }
  v3 = *((_QWORD *)this + 34);
  AcquireSRWLockExclusive((PSRWLOCK)(v3 + 88));
  v14 = v3 + 88;
  *(_BYTE *)(v3 + 41) = 0;
  if ( *(_BYTE *)(v3 + 40) != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      SetBitsAndClear = RtlFindSetBitsAndClear((PRTL_BITMAP)(v3 + 72), 1u, v4);
      v4 = SetBitsAndClear;
      if ( SetBitsAndClear == -1 )
        break;
      v12 = 102;
      v13 = SetBitsAndClear;
      VDevVmbusChannel::SendPacket(*(RTL_SRWLOCK **)v3, &v12, 8u);
    }
  }
  if ( v3 != -88 )
    ReleaseSRWLockExclusive((PSRWLOCK)(v3 + 88));
  v6 = *((_QWORD *)this + 35);
  AcquireSRWLockExclusive((PSRWLOCK)(v6 + 88));
  v14 = v6 + 88;
  *(_BYTE *)(v6 + 41) = 0;
  if ( *(_BYTE *)(v6 + 40) != 0 )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = RtlFindSetBitsAndClear((PRTL_BITMAP)(v6 + 72), 1u, v7);
      v7 = v8;
      if ( v8 == -1 )
        break;
      v12 = 204;
      v13 = v8;
      VDevVmbusChannel::SendPacket(*(RTL_SRWLOCK **)v6, &v12, 8u);
    }
  }
  if ( v6 != -88 )
    ReleaseSRWLockExclusive((PSRWLOCK)(v6 + 88));
  v9 = *((_QWORD *)this + 36);
  AcquireSRWLockExclusive((PSRWLOCK)(v9 + 48));
  *(_BYTE *)(v9 + 41) = 0;
  if ( *(_BYTE *)(v9 + 40) != 0 )
  {
    v10 = *(struct _TP_WAIT **)(v9 + 64);
    if ( v10 != nullptr )
      SetThreadpoolWait(v10, *(HANDLE *)(v9 + 56), nullptr);
  }
  if ( v9 != -48 )
    ReleaseSRWLockExclusive((PSRWLOCK)(v9 + 48));
  if ( this != (VmKernelIntVDev *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 6;
  if ( this != (VmKernelIntVDev *)-136LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  return 0;
}

// ==================== 0x1800130a0: VmKernelIntVDev::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall VmKernelIntVDev::Save(
        VmKernelIntVDev *this,
        struct IVirtualDeviceRepository *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  int v6; // eax
  struct IVirtualDeviceRepository *v7; // rbx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  const char *v11; // r9
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-38h]
  int v14; // [rsp+30h] [rbp-28h] BYREF
  struct IVirtualDeviceRepository *v15; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (unsigned int)dword_180026080 > 5 )
  {
    v14 = *((_DWORD *)this + 62);
    v15 = (VmKernelIntVDev *)((char *)this + 72);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      this,
      &unk_180020547,
      a3,
      a4,
      (const struct _tlgWrapperByRef<16> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v14);
  }
  try
  {
    v15 = nullptr;
    v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 136LL))(a2, 1);
    v7 = nullptr;
    if ( v6 >= 0 )
      v7 = a2;
    v15 = v7;
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x16B,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        (const char *)(unsigned int)v6,
        v13);
    v8 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 40LL))(a2, 256);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x16D,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        (const char *)(unsigned int)v8,
        v13);
    v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, _QWORD))(*(_QWORD *)a2 + 264LL))(
           a2,
           L"KrnlInt/GuestGpadlHandle",
           *((unsigned int *)this + 62));
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x174,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        (const char *)(unsigned int)v9,
        v13);
    v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x176,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        (const char *)(unsigned int)v10,
        v13);
    if ( this != (VmKernelIntVDev *)-136LL )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    }
    if ( v7 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v7 + 144LL))(v7);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17C,
                           (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
                           v11);
  }
  return result;
}

// ==================== 0x180013410: VmKernelIntVDev::Teardown(void) ====================
__int64 __fastcall VmKernelIntVDev::Teardown(VmKernelIntVDev *this)
{
  int v1; // eax
  const char *v3; // r9
  __int64 v4; // rdx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v7; // [rsp+30h] [rbp+8h]

  v1 = ServiceDependencies<IVmbusServices>::Mixin<VirtualDeviceBaseLegacy>::Teardown(this);
  if ( v1 < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x68,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
        (const char *)(unsigned int)v1,
        v5);
    }
    catch ( ... )
    {
      *(_DWORD *)(v4 + 48) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x6C,
                               (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vmkernelintvdev.cpp",
                               v3);
      return v7;
    }
  }
  return 0;
}


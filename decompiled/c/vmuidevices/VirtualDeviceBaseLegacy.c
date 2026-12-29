// Binary: vmuidevices.dll
// Group:  VirtualDeviceBaseLegacy.c
// Functions: 19

// ==================== 0x18000c310: VirtualDeviceBaseLegacy::Resume(VDEVStateFlags) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::Resume(VirtualDeviceBaseLegacy *this, enum VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 6;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}

// ==================== 0x18000e190: VirtualDeviceBaseLegacy::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::Initialize(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v5; // eax
  const char *v6; // r9
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = VirtualDeviceBase::Initialize(this, a2, a3, a4);
  try
  {
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2DD,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v5,
        v8);
    *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
    *((_DWORD *)this + 44) = 2;
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2E2,
                           (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
                           v6);
  }
  return result;
}

// ==================== 0x18000fe80: VirtualDeviceBaseLegacy::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::PowerOnRestore(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  struct _RTL_CRITICAL_SECTION *v3; // rbx

  v3 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 5;
  if ( v3 != nullptr )
    LeaveCriticalSection(v3);
  return 0;
}

// ==================== 0x180010a40: VirtualDeviceBaseLegacy::StartDisableOptimizations(VDEVStateFlags) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::StartDisableOptimizations(VirtualDeviceBaseLegacy *this, VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 8;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}

// ==================== 0x1800210f4: VirtualDeviceBaseLegacy::VirtualDeviceBaseLegacy(ushort const *) ====================
// Hidden C++ exception states: #wind=2
VirtualDeviceBaseLegacy *__fastcall VirtualDeviceBaseLegacy::VirtualDeviceBaseLegacy(
        VirtualDeviceBaseLegacy *this,
        const unsigned __int16 *a2)
{
  std::wstring::wstring((VirtualDeviceBaseLegacy *)((char *)this + 8));
  std::wstring::wstring((VirtualDeviceBaseLegacy *)((char *)this + 40));
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  std::wstring::wstring((VirtualDeviceBaseLegacy *)((char *)this + 104));
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 44) = 1;
  std::wstring::wstring((VirtualDeviceBaseLegacy *)((char *)this + 184), a2);
  *((_DWORD *)this + 54) = 1;
  return this;
}

// ==================== 0x1800212d4: VirtualDeviceBaseLegacy::~VirtualDeviceBaseLegacy(void) ====================
void __fastcall VirtualDeviceBaseLegacy::~VirtualDeviceBaseLegacy(VirtualDeviceBaseLegacy *this)
{
  std::wstring::_Tidy_deallocate((VirtualDeviceBaseLegacy *)((char *)this + 184));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  VirtualDeviceBase::~VirtualDeviceBase(this);
}

// ==================== 0x180021920: VirtualDeviceBaseLegacy::EnableOptimizations(VDEVStateFlags) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::EnableOptimizations(VirtualDeviceBaseLegacy *this, VDEVStateFlags a2)
{
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v4, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 7;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v4);
  return 0;
}

// ==================== 0x180021990: VirtualDeviceBaseLegacy::PowerOff(VDEVStateFlags) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::PowerOff(VirtualDeviceBaseLegacy *this, VDEVStateFlags a2)
{
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v4, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 4;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v4);
  return 0;
}

// ==================== 0x180021a00: VirtualDeviceBaseLegacy::FreeReservedResources(void) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::FreeReservedResources(VirtualDeviceBaseLegacy *this)
{
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v3, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 2;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v3);
  return 0;
}

// ==================== 0x18002204c: VirtualDeviceBaseLegacy::LogDeviceError(_EVENT_DESCRIPTOR const &) ====================
void __fastcall VirtualDeviceBaseLegacy::LogDeviceError(VirtualDeviceBaseLegacy *this, const _EVENT_DESCRIPTOR *a2)
{
  __int64 v2; // r8
  const _EVENT_DESCRIPTOR *v3; // rdx
  const _GUID *v4; // r8
  const unsigned __int16 *v5; // r9
  unsigned __int16 *v6; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int16 *v7; // [rsp+60h] [rbp+18h] BYREF

  v6 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((VirtualDeviceBaseLegacy *)((char *)this + 184));
  v7 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)(v2 + 40));
  VmEventWriteAndReport<unsigned short const *,_GUID const &,unsigned short const *>(
    v3,
    (__int64)v3,
    v4,
    v5,
    (const unsigned __int16 **)&v7,
    (const _GUID *)((char *)v4 + 72),
    (const unsigned __int16 **)&v6);
}

// ==================== 0x1800220d0: VirtualDeviceBaseLegacy::Pause(VDEVStateFlags) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::Pause(VirtualDeviceBaseLegacy *this, VDEVStateFlags a2)
{
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v4, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 5;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v4);
  return 0;
}

// ==================== 0x180022890: VirtualDeviceBaseLegacy::Reset(VDEVStateFlags) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::Reset(VirtualDeviceBaseLegacy *this, VDEVStateFlags a2)
{
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v4, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 9;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v4);
  return 0;
}

// ==================== 0x180022b00: VirtualDeviceBaseLegacy::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::Save(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v4, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v4);
  return 0;
}

// ==================== 0x180022b60: VirtualDeviceBaseLegacy::SaveReservedResources(IVirtualDeviceRepository *) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::SaveReservedResources(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2)
{
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v3, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v3);
  return 2147500033LL;
}

// ==================== 0x180023130: VirtualDeviceBaseLegacy::StartReservingResources(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::StartReservingResources(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 3;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  return 0;
}

// ==================== 0x1800231a0: VirtualDeviceBaseLegacy::Teardown(void) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::Teardown(VirtualDeviceBaseLegacy *this)
{
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 1;
  return 0;
}

// ==================== 0x18002366c: VirtualDeviceBaseLegacy::VerifyVdevVersion(IVirtualDeviceRepository *,uint,uint,_EVENT_DESCRIPTOR const &,uint *) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::VerifyVdevVersion(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2,
        unsigned int a3,
        unsigned int a4,
        const _EVENT_DESCRIPTOR *a5,
        unsigned int *a6)
{
  __int64 v6; // rax
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v11; // [rsp+30h] [rbp-28h] BYREF

  v6 = *(_QWORD *)a2;
  v11 = 0;
  v8 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD, unsigned int *))(v6 + 56))(
         a2,
         a3,
         a4,
         &v11);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( a6 != nullptr )
      *a6 = v11;
  }
  else if ( v8 != -2147024894 )
  {
    VirtualDeviceBaseLegacy::LogDeviceError(this, &MSVM_VDEV_MAJOR_VERSION_MISMATCH);
  }
  return v9;
}

// ==================== 0x180025728: VirtualDeviceBaseLegacy::LogVersionMismatch(ushort const *,ushort const *,_EVENT_DESCRIPTOR const &) ====================
void __fastcall VirtualDeviceBaseLegacy::LogVersionMismatch(
        VirtualDeviceBaseLegacy *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const _EVENT_DESCRIPTOR *a4)
{
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // rdx
  const _EVENT_DESCRIPTOR *v7; // rcx
  const _GUID *v8; // r8
  const unsigned __int16 *v9; // r9
  unsigned __int16 *v10; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int16 *v11; // [rsp+58h] [rbp-50h] BYREF
  unsigned __int16 *v12; // [rsp+60h] [rbp-48h] BYREF
  unsigned __int16 *v13; // [rsp+70h] [rbp-38h] BYREF
  unsigned __int16 *v14; // [rsp+80h] [rbp-28h] BYREF

  v14 = a2;
  v13 = a3;
  v10 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((VirtualDeviceBaseLegacy *)((char *)this + 184));
  v11 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)(v4 + 8));
  v12 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)(v5 + 40));
  VmEventWriteAndReport<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const * &,unsigned short const * &>(
    v7,
    v6,
    v8,
    v9,
    (const unsigned __int16 **)&v12,
    (const unsigned __int16 **)&v11,
    (const unsigned __int16 **)&v10,
    (const unsigned __int16 **)&v14,
    (const unsigned __int16 **)&v13);
}

// ==================== 0x180026c3c: VirtualDeviceBaseLegacy::VersionCheckAndLog(uint,uint,uint,uint,int,_EVENT_DESCRIPTOR const &) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::VersionCheckAndLog(
        VirtualDeviceBaseLegacy *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  int v10; // eax
  unsigned int v11; // ebx
  const _EVENT_DESCRIPTOR *v12; // r9
  __int64 v14; // [rsp+20h] [rbp-F8h]
  unsigned __int16 v15; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v16[78]; // [rsp+32h] [rbp-E6h] BYREF
  unsigned __int16 v17; // [rsp+80h] [rbp-98h] BYREF
  _BYTE v18[78]; // [rsp+82h] [rbp-96h] BYREF

  v17 = 0;
  memset_0(v18, 0, sizeof(v18));
  v15 = 0;
  memset_0(v16, 0, sizeof(v16));
  v10 = 0;
  if ( a2 == a4 )
  {
    v10 = 1;
    v11 = 1;
    if ( a3 <= a5 )
      return v11;
  }
  else
  {
    v11 = 0;
  }
  if ( a6 != 0 || v10 != 0 )
  {
    StringCbPrintfW(&v17, 0x50u, L"%u.%u", a2, a3);
    LODWORD(v14) = a5;
    StringCbPrintfW(&v15, 0x50u, L"%u.%u", a4, v14);
    VirtualDeviceBaseLegacy::LogVersionMismatch(this, &v17, &v15, v12);
  }
  return v11;
}


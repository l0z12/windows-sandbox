// Binary: vmickrnl.dll
// Group:  VirtualDeviceBaseLegacy.c
// Functions: 9

// ==================== 0x180010590: VirtualDeviceBaseLegacy::EnableOptimizations(VDEVStateFlags) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::EnableOptimizations(VirtualDeviceBaseLegacy *this, enum VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 7;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}

// ==================== 0x180010600: VirtualDeviceBaseLegacy::FinishDisableOptimizations(VDEVStateFlags) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::FinishDisableOptimizations(
        VirtualDeviceBaseLegacy *this,
        VDEVStateFlags a2)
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

// ==================== 0x180010670: VirtualDeviceBaseLegacy::FinishReservingResources(int) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::FinishReservingResources(VirtualDeviceBaseLegacy *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rbx

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 4;
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
  return 0;
}

// ==================== 0x1800106e0: VirtualDeviceBaseLegacy::FreeReservedResources(void) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::FreeReservedResources(VirtualDeviceBaseLegacy *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rbx

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 2;
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
  return 0;
}

// ==================== 0x18001132c: VirtualDeviceBaseLegacy::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::Initialize(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2,
        __int64 a3,
        IUnknown *a4)
{
  int v5; // eax
  const char *v7; // r9
  __int64 v8; // rdx
  unsigned int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = VirtualDeviceBase::Initialize(this, a2, a3, a4);
  if ( v5 < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2DD,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v5,
        v9);
    }
    catch ( ... )
    {
      *(_DWORD *)(v8 + 32) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x2E2,
                               (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
                               v7);
      return v9;
    }
  }
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 2;
  return 0;
}

// ==================== 0x180013270: VirtualDeviceBaseLegacy::SaveReservedResources(IVirtualDeviceRepository *) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::SaveReservedResources(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    LeaveCriticalSection(v2);
  }
  return 2147500033LL;
}

// ==================== 0x1800132c0: VirtualDeviceBaseLegacy::StartDisableOptimizations(VDEVStateFlags) ====================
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

// ==================== 0x180013330: VirtualDeviceBaseLegacy::StartReservingResources(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::StartReservingResources(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  struct _RTL_CRITICAL_SECTION *v3; // rbx

  v3 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 3;
  if ( v3 != nullptr )
    LeaveCriticalSection(v3);
  return 0;
}

// ==================== 0x18001344c: VirtualDeviceBaseLegacy::VerifyVdevVersion(IVirtualDeviceRepository *,uint,_EVENT_DESCRIPTOR const &) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::VerifyVdevVersion(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2,
        __int64 a3,
        const _EVENT_DESCRIPTOR *a4)
{
  __int64 v4; // rax
  unsigned int v6; // edi
  __int64 v7; // r8
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  char *v10; // rcx
  struct _VML_ETW_TRACE *v11; // rbx
  unsigned int v12; // edx
  const _EVENT_DESCRIPTOR *v13; // rcx
  const _GUID *v14; // r8
  const unsigned __int16 *v15; // r9
  unsigned int v17; // [rsp+20h] [rbp-88h]
  void *v18; // [rsp+40h] [rbp-68h] BYREF
  void *v19; // [rsp+48h] [rbp-60h] BYREF
  int v20; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v21[4]; // [rsp+58h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-40h] BYREF

  v4 = *(_QWORD *)a2;
  v20 = 0;
  v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64, __int64, int *))(v4 + 56))(
         a2,
         256,
         256,
         &v20);
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147024894 )
  {
    v8 = (_QWORD *)((char *)this + 184);
    if ( *((_QWORD *)this + 26) > 7u )
      v8 = (_QWORD *)*v8;
    v9 = (_QWORD *)((char *)this + 40);
    v18 = v8;
    v10 = (char *)this + 72;
    if ( *((_QWORD *)this + 8) > 7u )
      v9 = (_QWORD *)*v9;
    v11 = g_VmlEtwTrace;
    v19 = v9;
    if ( g_VmlEtwTrace != nullptr )
    {
      ??$VmCreateDataDescriptors_PEBGAEBU_GUID__PEBG$$Z$0A_$00$01__YAXPEAU_EVENT_DATA_DESCRIPTOR__PEAIU?$Sequence_$0A_$00$01_Vml__$$QEAPEBGAEBU_GUID__3_Z(
        (__int64)&UserData,
        v21,
        v7,
        &v19,
        (__int64)v10,
        &v18);
      EventWrite(*((_QWORD *)v11 + 2), &MSVM_VDEV_MAJOR_VERSION_MISMATCH, 3u, &UserData);
      VmEventReportCommon(v13, v12, v14, v15, v17, &UserData, v21);
    }
  }
  return v6;
}


// Binary: gpupvdev.dll
// Group:  VirtualDeviceBaseLegacy.c
// Functions: 5

// ==================== 0x1800178b0: VirtualDeviceBaseLegacy::EnableOptimizations(VDEVStateFlags) ====================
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

// ==================== 0x180017b70: VirtualDeviceBaseLegacy::FinishDisableOptimizations(VDEVStateFlags) ====================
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

// ==================== 0x180019d9c: VirtualDeviceBaseLegacy::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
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

// ==================== 0x18001a1ec: VirtualDeviceBaseLegacy::LogDeviceError(_EVENT_DESCRIPTOR const &) ====================
void __fastcall VirtualDeviceBaseLegacy::LogDeviceError(VirtualDeviceBaseLegacy *this, const _EVENT_DESCRIPTOR *a2)
{
  const unsigned __int16 *v2; // r8
  const unsigned __int16 *v3; // rbx
  char *v4; // rsi
  _VML_ETW_TRACE *v5; // rdi
  const _GUID *v6; // r8
  const unsigned __int16 *v7; // r9
  unsigned int v8[2]; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v9; // [rsp+48h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-48h] BYREF
  char *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+70h] [rbp-28h] BYREF

  v2 = (const unsigned __int16 *)((char *)this + 184);
  if ( *((_QWORD *)this + 26) > 7u )
    v2 = *(const unsigned __int16 **)v2;
  v3 = (const unsigned __int16 *)((char *)this + 40);
  v4 = (char *)this + 72;
  if ( *((_QWORD *)this + 8) > 7u )
    v3 = *(const unsigned __int16 **)v3;
  v5 = g_VmlEtwTrace;
  if ( g_VmlEtwTrace != nullptr )
  {
    VmCreateDataDescriptor(&v14, &v9, v2);
    v13 = 0;
    v8[1] = 15;
    v11 = v4;
    v12 = 16;
    VmCreateDataDescriptor(&UserData, v8, v3);
    EventWrite(*((_QWORD *)v5 + 2), &MSVM_VDEV_MAJOR_VERSION_MISMATCH, 3u, &UserData);
    VmEventReportCommon(&MSVM_VDEV_MAJOR_VERSION_MISMATCH, 5u, v6, v7, 3u, &UserData, v8);
  }
}

// ==================== 0x180022ad0: VirtualDeviceBaseLegacy::StartDisableOptimizations(VDEVStateFlags) ====================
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


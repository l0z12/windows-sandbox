// Binary: vmsmb.dll
// Group:  VirtualDeviceBaseLegacy.c
// Functions: 4

// ==================== 0x180018be0: VirtualDeviceBaseLegacy::FinishReservingResources(int) ====================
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

// ==================== 0x180018c50: VirtualDeviceBaseLegacy::FreeReservedResources(void) ====================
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

// ==================== 0x18001a048: VirtualDeviceBaseLegacy::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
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

// ==================== 0x1800206d0: VirtualDeviceBaseLegacy::StartReservingResources(IVirtualDeviceRepository *,VDEVStateFlags) ====================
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


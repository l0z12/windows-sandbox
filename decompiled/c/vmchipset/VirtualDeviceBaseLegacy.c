// Binary: vmchipset.dll
// Group:  VirtualDeviceBaseLegacy.c
// Functions: 2

// ==================== 0x180039220: VirtualDeviceBaseLegacy::SaveReservedResources(IVirtualDeviceRepository *) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::SaveReservedResources(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2)
{
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v3, (VirtualDeviceBaseLegacy *)((char *)this + 136));
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v3);
  return 2147500033LL;
}

// ==================== 0x180049400: VirtualDeviceBaseLegacy::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall VirtualDeviceBaseLegacy::Save(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v4, (VirtualDeviceBaseLegacy *)((char *)this + 136));
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v4);
  return 0;
}


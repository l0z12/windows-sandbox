// Binary: gpupvdev.dll
// Group:  Vml/VmComPtr.c
// Functions: 2

// ==================== 0x180013eac: Vml::VmComPtr<IVirtualDeviceMigrationTransfer>::~VmComPtr<IVirtualDeviceMigrationTransfer>(void) ====================
void __fastcall Vml::VmComPtr<IVirtualDeviceMigrationTransfer>::~VmComPtr<IVirtualDeviceMigrationTransfer>(
        Vml::VmComPtr<struct IVirtualDeviceMigrationTransfer> *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}

// ==================== 0x1800394fc: Vml::VmComPtr<GpupVdevLmTransferSource>::~VmComPtr<GpupVdevLmTransferSource>(void) ====================
void __fastcall Vml::VmComPtr<GpupVdevLmTransferSource>::~VmComPtr<GpupVdevLmTransferSource>(
        Vml::VmComPtr<class GpupVdevLmTransferSource> *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v1 + 24) + 16LL))(v1 + 24);
}


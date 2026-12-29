// Binary: vmickrnl.dll
// Group:  Vml/VmComPtr.c
// Functions: 1

// ==================== 0x18000fb98: Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>(void) ====================
void __fastcall Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>(Vml::VmComPtr<struct IVmErrInfo> *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}


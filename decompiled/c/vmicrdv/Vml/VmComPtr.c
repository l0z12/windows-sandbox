// Binary: vmicrdv.dll
// Group:  Vml/VmComPtr.c
// Functions: 1

// ==================== 0x18000adbc: Vml::VmComPtr<IRdvVmEndPoint>::~VmComPtr<IRdvVmEndPoint>(void) ====================
void __fastcall Vml::VmComPtr<IRdvVmEndPoint>::~VmComPtr<IRdvVmEndPoint>(Vml::VmComPtr<class IRdvVmEndPoint> *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}


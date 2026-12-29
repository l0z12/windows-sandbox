// Binary: vmsmb.dll
// Group:  Vml/VmComPtr.c
// Functions: 1

// ==================== 0x180028b40: Vml::VmComPtr<IUnknown>::~VmComPtr<IUnknown>(void) ====================
void __fastcall Vml::VmComPtr<IUnknown>::~VmComPtr<IUnknown>(Vml::VmComPtr<IUnknown> *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}


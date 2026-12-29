// Binary: containerdevicemanagement.dll
// Group:  Vml/VmComPtr.c
// Functions: 2

// ==================== 0x18001e3d4: Vml::VmComPtr<IXmlReader>::~VmComPtr<IXmlReader>(void) ====================
void __fastcall Vml::VmComPtr<IXmlReader>::~VmComPtr<IXmlReader>(Vml::VmComPtr<IXmlReader> *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}

// ==================== 0x18001e3f8: Vml::VmComPtr<Vml::VmComFileStream>::~VmComPtr<Vml::VmComFileStream>(void) ====================
void __fastcall Vml::VmComPtr<Vml::VmComFileStream>::~VmComPtr<Vml::VmComFileStream>(
        Vml::VmComPtr<class Vml::VmComFileStream> *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v1 + 24) + 16LL))(v1 + 24);
}


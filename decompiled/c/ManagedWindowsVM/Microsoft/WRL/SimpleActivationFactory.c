// Binary: ManagedWindowsVM.exe
// Group:  Microsoft/WRL/SimpleActivationFactory.c
// Functions: 3

// ==================== 0x140005410: Microsoft::WRL::SimpleActivationFactory<Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions,0>::ActivateInstance(IInspectable * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions,0>::ActivateInstance(
        Microsoft::WRL::SimpleActivationFactory<Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions, 0> *this,
        IInspectable **a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  unsigned int Interface; // edi

  *a2 = nullptr;
  v3 = operator new(0x48u, (const std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 != nullptr )
  {
    v3[3] = 1;
    *v3 = &Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IVMCreateProcessOptions>::`vftable'{for `Windows::Internal::Security::Isolation::IVMCreateProcessOptions'};
    v3[1] = &Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IVMCreateProcessOptions>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *v4 = &Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::`vftable'{for `Windows::Internal::Security::Isolation::IVMCreateProcessOptions'};
    v4[1] = &Windows::Internal::Security::Isolation::Implementation::VMCreateProcessOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    v4[4] = 0;
    v4[5] = 0;
    *((_DWORD *)v4 + 12) = 0;
    v4[7] = 0;
    *((_BYTE *)v4 + 64) = 0;
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMCreateProcessOptions>::QueryInterface(
                  (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMCreateProcessOptions> *)v4,
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  (void **)a2);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMCreateProcessOptions>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMCreateProcessOptions> *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}

// ==================== 0x1400054d0: Microsoft::WRL::SimpleActivationFactory<Windows::Internal::Security::Isolation::Implementation::VMOptions,0>::ActivateInstance(IInspectable * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<Windows::Internal::Security::Isolation::Implementation::VMOptions,0>::ActivateInstance(
        Microsoft::WRL::SimpleActivationFactory<Windows::Internal::Security::Isolation::Implementation::VMOptions, 0> *this,
        IInspectable **a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  unsigned int Interface; // edi

  *a2 = nullptr;
  v3 = operator new(0x58u, (const std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 != nullptr )
  {
    v3[3] = 1;
    *v3 = &Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IVMOptions>::`vftable'{for `Windows::Internal::Security::Isolation::IVMOptions'};
    v3[1] = &Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IVMOptions>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *v4 = &Windows::Internal::Security::Isolation::Implementation::VMOptions::`vftable'{for `Windows::Internal::Security::Isolation::IVMOptions'};
    v4[1] = &Windows::Internal::Security::Isolation::Implementation::VMOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    v4[4] = 0;
    *((_DWORD *)v4 + 10) = 0;
    *((_DWORD *)v4 + 11) = 0;
    *((_DWORD *)v4 + 12) = 0;
    v4[7] = 0;
    *((_DWORD *)v4 + 16) = 0;
    v4[9] = 0;
    v4[10] = 0;
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMOptions>::QueryInterface(
                  (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMOptions> *)v4,
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  (void **)a2);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMOptions>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMOptions> *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}

// ==================== 0x1400055a0: Microsoft::WRL::SimpleActivationFactory<Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions,0>::ActivateInstance(IInspectable * *) ====================
__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions,0>::ActivateInstance(
        Microsoft::WRL::SimpleActivationFactory<Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions, 0> *this,
        IInspectable **a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  unsigned int Interface; // edi

  *a2 = nullptr;
  v3 = operator new(0x30u, (const std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 != nullptr )
  {
    v3[3] = 1;
    *v3 = &Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IVMShareFolderOptions>::`vftable'{for `Windows::Internal::Security::Isolation::IVMShareFolderOptions'};
    v3[1] = &Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IVMShareFolderOptions>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *v4 = &Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::`vftable'{for `Windows::Internal::Security::Isolation::IVMShareFolderOptions'};
    v4[1] = &Windows::Internal::Security::Isolation::Implementation::VMShareFolderOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    v4[4] = 0;
    *((_BYTE *)v4 + 40) = 0;
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMShareFolderOptions>::QueryInterface(
                  (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMShareFolderOptions> *)v4,
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  (void **)a2);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMUnshareFolderResult>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMUnshareFolderResult> *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}


// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ContainerObject_ArgonRuntimeState.c
// Functions: 1

// ==================== 0x180076634: Container::Manager::Core::Details::ContainerObject::ArgonRuntimeState::~ArgonRuntimeState(void) ====================
void __fastcall Container::Manager::Core::Details::ContainerObject::ArgonRuntimeState::~ArgonRuntimeState(
        Container::Manager::Core::Details::ContainerObject::ArgonRuntimeState *this)
{
  Container::Manager::Hns::NetworkNamespace *v1; // rdi
  Csl::VirtualDisk *v3; // rdi

  v1 = *((Container::Manager::Hns::NetworkNamespace **)this + 1);
  *((_QWORD *)this + 1) = 0;
  if ( v1 != nullptr )
  {
    Container::Manager::Hns::NetworkNamespace::~NetworkNamespace(v1);
    operator delete(v1, (const std::nothrow_t *)0x18);
  }
  v3 = *(Csl::VirtualDisk **)this;
  *(_QWORD *)this = 0;
  if ( v3 != nullptr )
  {
    Csl::VirtualDisk::~VirtualDisk(v3);
    operator delete(v3, (const std::nothrow_t *)0x30);
  }
}


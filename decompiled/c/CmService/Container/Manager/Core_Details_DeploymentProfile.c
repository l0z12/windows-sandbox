// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_DeploymentProfile.c
// Functions: 1

// ==================== 0x18003eae8: Container::Manager::Core::Details::DeploymentProfile::~DeploymentProfile(void) ====================
void __fastcall Container::Manager::Core::Details::DeploymentProfile::~DeploymentProfile(
        Container::Manager::Core::Details::DeploymentProfile *this)
{
  Container::Manager::Core::ResourceHandle *v1; // rdi
  Container::Manager::Core::ResourceHandle *v3; // rdi
  Container::Manager::Core::ResourceHandle *v4; // rdi
  Container::Manager::Core::ResourceHandle *v5; // rdi

  v1 = *((Container::Manager::Core::ResourceHandle **)this + 22);
  *((_QWORD *)this + 22) = 0;
  if ( v1 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v1);
    operator delete(v1, (const std::nothrow_t *)0x1A8);
  }
  v3 = *((Container::Manager::Core::ResourceHandle **)this + 21);
  *((_QWORD *)this + 21) = 0;
  if ( v3 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v3);
    operator delete(v3, (const std::nothrow_t *)0x1A8);
  }
  v4 = *((Container::Manager::Core::ResourceHandle **)this + 20);
  *((_QWORD *)this + 20) = 0;
  if ( v4 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v4);
    operator delete(v4, (const std::nothrow_t *)0x1A8);
  }
  v5 = *((Container::Manager::Core::ResourceHandle **)this + 19);
  *((_QWORD *)this + 19) = 0;
  if ( v5 != nullptr )
  {
    Container::Manager::Core::ResourceHandle::~ResourceHandle(v5);
    operator delete(v5, (const std::nothrow_t *)0x1A8);
  }
  Container::Manager::Core::Details::LayerMetadata::~LayerMetadata((Container::Manager::Core::Details::DeploymentProfile *)((char *)this + 40));
}


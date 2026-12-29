// Binary: WindowsSandbox.exe
// Group:  Sandbox/Server/ContainerConfiguration.c
// Functions: 1

// ==================== 0x140027394: Sandbox::Server::ContainerConfiguration::~ContainerConfiguration(void) ====================
void __fastcall Sandbox::Server::ContainerConfiguration::~ContainerConfiguration(
        Sandbox::Server::ContainerConfiguration *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *((void **)this + 21);
  *((_QWORD *)this + 21) = 0;
  if ( v2 != nullptr )
    operator delete(v2);
  v3 = *((void **)this + 20);
  *((_QWORD *)this + 20) = 0;
  if ( v3 != nullptr )
    operator delete(v3);
  utl::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>,utl::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>>>::~vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>,utl::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>>>((Sandbox::Server::ContainerConfiguration *)((char *)this + 136));
}


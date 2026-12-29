// Binary: VmComputeAgent.exe
// Group:  ComputeService/Resources/ServerResource.c
// Functions: 1

// ==================== 0x1400dd55c: ComputeService::Resources::ServerResource::ServerResource(ComputeService::Resources::ServerResource &&) ====================
struct ComputeService::Resources::ServerResource *__fastcall ComputeService::Resources::ServerResource::ServerResource(
        ComputeService::Resources::ServerResource *this,
        struct ComputeService::Resources::ServerResource *a2)
{
  struct ComputeService::Resources::ServerResource *v4; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  *((_QWORD *)this + 4) = 0;
  *((_BYTE *)this + 40) = 0;
  if ( this != a2 )
  {
    std::wstring::operator=(this, a2);
    std::variant<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,wil::com_ptr_t<IUnknown,wil::err_exception_policy>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>>::operator=(
      (ComputeService::Resources::ServerResource *)((char *)this + 32),
      (struct ComputeService::Resources::ServerResource *)((char *)a2 + 32));
    v4 = a2;
    if ( *((_QWORD *)a2 + 3) > 7u )
      v4 = *(struct ComputeService::Resources::ServerResource **)a2;
    *((_QWORD *)a2 + 2) = 0;
    *(_WORD *)v4 = 0;
  }
  return this;
}


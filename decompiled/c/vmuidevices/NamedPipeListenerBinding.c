// Binary: vmuidevices.dll
// Group:  NamedPipeListenerBinding.c
// Functions: 1

// ==================== 0x18003b564: NamedPipeListenerBinding::~NamedPipeListenerBinding(void) ====================
void __fastcall NamedPipeListenerBinding::~NamedPipeListenerBinding(NamedPipeListenerBinding *this)
{
  wil::com_ptr_t<struct IRDP4VPCNamedPipeListener, struct wil::err_exception_policy> *v2; // rdi
  __int64 v3; // rcx
  std::_Ref_count_base *v4; // rcx

  v2 = (NamedPipeListenerBinding *)((char *)this + 16);
  v3 = *((_QWORD *)this + 2);
  if ( v3 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
    wil::com_ptr_t<IRDP4VPCNamedPipeListener,wil::err_exception_policy>::reset(v2);
  }
  wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>>::reset(
    this,
    nullptr);
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>(v2);
  v4 = *((std::_Ref_count_base **)this + 1);
  if ( v4 != nullptr )
    std::_Ref_count_base::_Decref(v4);
}


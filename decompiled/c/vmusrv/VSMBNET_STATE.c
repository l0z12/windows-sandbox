// Binary: vmusrv.dll
// Group:  VSMBNET_STATE.c
// Functions: 1

// ==================== 0x18006b5c4: VSMBNET_STATE::~VSMBNET_STATE(void) ====================
void __fastcall VSMBNET_STATE::~VSMBNET_STATE(VSMBNET_STATE *this)
{
  struct _SRV_CONNECTION *v2; // rcx

  std::_Deleted_move<std::_Variant_destroy_layer_<std::monostate,PipeChannel,UserModeChannel>,std::monostate,PipeChannel,UserModeChannel>::~_Deleted_move<std::_Variant_destroy_layer_<std::monostate,PipeChannel,UserModeChannel>,std::monostate,PipeChannel,UserModeChannel>((VSMBNET_STATE *)((char *)this + 192));
  _VSMB_WAIT_WORKITEM::~_VSMB_WAIT_WORKITEM((VSMBNET_STATE *)((char *)this + 64));
  v2 = *((struct _SRV_CONNECTION **)this + 5);
  *((_QWORD *)this + 5) = 0;
  if ( v2 != nullptr )
    SrvConnectionDereference(v2);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((VSMBNET_STATE *)((char *)this + 32));
  std::unique_ptr<_VSMBNET_SAVED_STATE>::~unique_ptr<_VSMBNET_SAVED_STATE>((VSMBNET_STATE *)((char *)this + 24));
}


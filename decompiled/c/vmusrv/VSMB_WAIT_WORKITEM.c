// Binary: vmusrv.dll
// Group:  VSMB_WAIT_WORKITEM.c
// Functions: 1

// ==================== 0x18006b67c: _VSMB_WAIT_WORKITEM::~_VSMB_WAIT_WORKITEM(void) ====================
void __fastcall _VSMB_WAIT_WORKITEM::~_VSMB_WAIT_WORKITEM(wil::details **this)
{
  void *v2; // rdx

  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)(this + 12));
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(
    this + 7,
    v2);
}


// Binary: vmusrv.dll
// Group:  SRV_RECEIVE_WORKITEM.c
// Functions: 1

// ==================== 0x18006b654: _SRV_RECEIVE_WORKITEM::~_SRV_RECEIVE_WORKITEM(void) ====================
void __fastcall _SRV_RECEIVE_WORKITEM::~_SRV_RECEIVE_WORKITEM(wil::details **this)
{
  void *v2; // rdx

  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void USmbHeapFree(void *)>>::reset(
    (wistd::unique_ptr<unsigned char, struct wil::function_deleter<void (*)(void *), &void USmbHeapFree(void *)>> *)(this + 8),
    nullptr);
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(
    this + 7,
    v2);
}


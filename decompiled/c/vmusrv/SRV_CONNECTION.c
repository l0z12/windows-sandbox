// Binary: vmusrv.dll
// Group:  SRV_CONNECTION.c
// Functions: 1

// ==================== 0x18006b614: _SRV_CONNECTION::~_SRV_CONNECTION(void) ====================
void __fastcall _SRV_CONNECTION::~_SRV_CONNECTION(wil::details **this, void *a2)
{
  std::_Ref_count_base *v3; // rcx
  struct _SMB2_CONNECTION *v4; // rcx

  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(
    this + 12,
    a2);
  v3 = *(this + 8);
  if ( v3 != nullptr )
    std::_Ref_count_base::_Decref(v3);
  v4 = *this;
  *this = nullptr;
  if ( v4 != nullptr )
    Smb2CleanupConnection(v4);
}


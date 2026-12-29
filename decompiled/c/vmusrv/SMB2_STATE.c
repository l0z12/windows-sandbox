// Binary: vmusrv.dll
// Group:  SMB2_STATE.c
// Functions: 1

// ==================== 0x18002aac4: _SMB2_STATE::~_SMB2_STATE(void) ====================
void __fastcall _SMB2_STATE::~_SMB2_STATE(_SMB2_STATE *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = *((std::_Ref_count_base **)this + 7);
  if ( v2 != nullptr )
    std::_Ref_count_base::_Decref(v2);
  v3 = *((std::_Ref_count_base **)this + 5);
  if ( v3 != nullptr )
    std::_Ref_count_base::_Decref(v3);
}


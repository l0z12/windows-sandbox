// Binary: hostnetsvc.dll
// Group:  PortSettings.c
// Functions: 1

// ==================== 0x1800a0fc8: PortSettings::GetVFPInBoundNATSettings(void) ====================
_QWORD *__fastcall PortSettings::GetVFPInBoundNATSettings(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::shared_ptr<VFPSettings>>, void *> *v5; // rdi
  std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::shared_ptr<VFPSettings>, SettingsTypeComparator, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::shared_ptr<VFPSettings>>>, 0>> *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  _BYTE v10[16]; // [rsp+28h] [rbp-60h] BYREF
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::shared_ptr<VFPSettings>>, void *> *v11; // [rsp+38h] [rbp-50h]
  _QWORD v12[4]; // [rsp+40h] [rbp-48h] BYREF

  v4 = a1 + 376;
  memset(v12, 0, sizeof(v12));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12,
    L"VfpInBoundNAT",
    0xDu);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<VFPSettings>,SettingsTypeComparator,std::allocator<std::pair<std::wstring const,std::shared_ptr<VFPSettings>>>,0>>::_Find_lower_bound<std::wstring>(
    v4,
    v10,
    v12);
  v5 = v11;
  if ( !std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<VFPSettings>,SettingsTypeComparator,std::allocator<std::pair<std::wstring const,std::shared_ptr<VFPSettings>>>,0>>::_Lower_bound_duplicate<std::wstring>(
          v6,
          v11,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12) )
    v5 = *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::shared_ptr<VFPSettings>>, void *> **)(v4 + 8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
  if ( v5 == *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::shared_ptr<VFPSettings>>, void *> **)(a1 + 384) )
  {
    *a2 = 0;
    a2[1] = 0;
  }
  else
  {
    v7 = *((_QWORD *)v5 + 8);
    *a2 = 0;
    a2[1] = 0;
    v8 = *((_QWORD *)v5 + 9);
    if ( v8 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    *a2 = v7;
    a2[1] = *((_QWORD *)v5 + 9);
  }
  return a2;
}


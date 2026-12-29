// Binary: hostnetsvc.dll
// Group:  VFPInBoundNATSettings/InboundNatSettingsDs.c
// Functions: 2

// ==================== 0x1800acb10: VFPInBoundNATSettings::InboundNatSettingsDs::InboundNatSettingsDs(ushort) ====================
// Hidden C++ exception states: #wind=7
struct VFPInBoundNATSettings::InboundNatSettingsDs *__fastcall VFPInBoundNATSettings::InboundNatSettingsDs::InboundNatSettingsDs(
        VFPInBoundNATSettings::InboundNatSettingsDs *this,
        __int16 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax

  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  v4 = operator new(0xD8u);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *((_QWORD *)this + 1) = v4;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  v5 = operator new(0xD8u);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *((_QWORD *)this + 4) = v5;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  v6 = operator new(0xD8u);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *((_QWORD *)this + 7) = v6;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  v7 = operator new(0xD8u);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *((_QWORD *)this + 10) = v7;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  v8 = operator new(0xD8u);
  *v8 = v8;
  v8[1] = v8;
  v8[2] = v8;
  *((_WORD *)v8 + 12) = 257;
  *((_QWORD *)this + 13) = v8;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  v9 = operator new(0xD8u);
  *v9 = v9;
  v9[1] = v9;
  v9[2] = v9;
  *((_WORD *)v9 + 12) = 257;
  *((_QWORD *)this + 16) = v9;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  v10 = operator new(0xD8u);
  *v10 = v10;
  v10[1] = v10;
  v10[2] = v10;
  *((_WORD *)v10 + 12) = 257;
  *((_QWORD *)this + 19) = v10;
  *((_QWORD *)this + 22) = 0;
  *((_QWORD *)this + 23) = 0;
  v11 = operator new(0xD8u);
  *v11 = v11;
  v11[1] = v11;
  v11[2] = v11;
  *((_WORD *)v11 + 12) = 257;
  *((_QWORD *)this + 22) = v11;
  *((_DWORD *)this + 48) = a2 == 23;
  return this;
}

// ==================== 0x1800acd08: VFPInBoundNATSettings::InboundNatSettingsDs::~InboundNatSettingsDs(void) ====================
void __fastcall VFPInBoundNATSettings::InboundNatSettingsDs::~InboundNatSettingsDs(
        VFPInBoundNATSettings::InboundNatSettingsDs *this)
{
  void **v1; // rbx

  v1 = (void **)((char *)this + 176);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VfpRule>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,VfpRule>,void *>>>(
    (VFPInBoundNATSettings::InboundNatSettingsDs *)((char *)this + 176),
    (VFPInBoundNATSettings::InboundNatSettingsDs *)((char *)this + 176),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>, void *> **)(*((_QWORD *)this + 22) + 8LL));
  operator delete(*v1, (const std::nothrow_t *)0xD8);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VfpRule>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,VfpRule>,void *>>>(
    (VFPInBoundNATSettings::InboundNatSettingsDs *)((char *)this + 152),
    (VFPInBoundNATSettings::InboundNatSettingsDs *)((char *)this + 152),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>, void *> **)(*((_QWORD *)this + 19) + 8LL));
  operator delete(*((void **)this + 19), (const std::nothrow_t *)0xD8);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VfpRule>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,VfpRule>,void *>>>(
    (VFPInBoundNATSettings::InboundNatSettingsDs *)((char *)this + 128),
    (VFPInBoundNATSettings::InboundNatSettingsDs *)((char *)this + 128),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>, void *> **)(*((_QWORD *)this + 16) + 8LL));
  operator delete(*((void **)this + 16), (const std::nothrow_t *)0xD8);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VfpRule>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,VfpRule>,void *>>>(
    (VFPInBoundNATSettings::InboundNatSettingsDs *)((char *)this + 104),
    (VFPInBoundNATSettings::InboundNatSettingsDs *)((char *)this + 104),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>, void *> **)(*((_QWORD *)this + 13) + 8LL));
  operator delete(*((void **)this + 13), (const std::nothrow_t *)0xD8);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VfpRule>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,VfpRule>,void *>>>(
    (VFPInBoundNATSettings::InboundNatSettingsDs *)((char *)this + 80),
    (VFPInBoundNATSettings::InboundNatSettingsDs *)((char *)this + 80),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>, void *> **)(*((_QWORD *)this + 10) + 8LL));
  operator delete(*((void **)this + 10), (const std::nothrow_t *)0xD8);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VfpRule>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,VfpRule>,void *>>>(
    (VFPInBoundNATSettings::InboundNatSettingsDs *)((char *)this + 56),
    (VFPInBoundNATSettings::InboundNatSettingsDs *)((char *)this + 56),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>, void *> **)(*((_QWORD *)this + 7) + 8LL));
  operator delete(*((void **)this + 7), (const std::nothrow_t *)0xD8);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VfpRule>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,VfpRule>,void *>>>(
    (VFPInBoundNATSettings::InboundNatSettingsDs *)((char *)this + 32),
    (VFPInBoundNATSettings::InboundNatSettingsDs *)((char *)this + 32),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>, void *> **)(*((_QWORD *)this + 4) + 8LL));
  operator delete(*((void **)this + 4), (const std::nothrow_t *)0xD8);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VfpRule>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,VfpRule>,void *>>>(
    (VFPInBoundNATSettings::InboundNatSettingsDs *)((char *)this + 8),
    (VFPInBoundNATSettings::InboundNatSettingsDs *)((char *)this + 8),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>, void *> **)(*((_QWORD *)this + 1) + 8LL));
  operator delete(*((void **)this + 1), (const std::nothrow_t *)0xD8);
}


// Binary: hostnetsvc.dll
// Group:  VFPInBoundNATSettings.c
// Functions: 2

// ==================== 0x1800ace40: VFPInBoundNATSettings::~VFPInBoundNATSettings(void) ====================
void __fastcall VFPInBoundNATSettings::~VFPInBoundNATSettings(VFPInBoundNATSettings *this)
{
  void *v1; // rdi
  void *v3; // rdi

  v1 = *((void **)this + 25);
  if ( v1 != nullptr )
  {
    VFPInBoundNATSettings::InboundNatSettingsDs::~InboundNatSettingsDs(*((VFPInBoundNATSettings::InboundNatSettingsDs **)this
                                                                       + 25));
    operator delete(v1, (const std::nothrow_t *)0xC8);
  }
  v3 = *((void **)this + 24);
  if ( v3 != nullptr )
  {
    VFPInBoundNATSettings::InboundNatSettingsDs::~InboundNatSettingsDs(*((VFPInBoundNATSettings::InboundNatSettingsDs **)this
                                                                       + 24));
    operator delete(v3, (const std::nothrow_t *)0xC8);
  }
  VFPSettings::~VFPSettings(this);
}

// ==================== 0x1800aceec: VFPInBoundNATSettings::AddDefaultRules(IpAddress const &) ====================
// Hidden C++ exception states: #wind=3
void __fastcall VFPInBoundNATSettings::AddDefaultRules(VFPInBoundNATSettings *this, const IpAddress *a2)
{
  __int64 v4; // rdi
  const unsigned __int16 *v5; // r8
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // rdx
  unsigned __int16 **v9; // rax
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // rdx
  unsigned __int16 **v12; // rax
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // rax
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // rdx
  unsigned __int16 v16; // r8
  unsigned __int8 v17; // dl
  unsigned __int16 **v18; // rax
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // rdx
  unsigned __int16 *v21[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v23; // [rsp+58h] [rbp-B0h]
  _BYTE v24[40]; // [rsp+60h] [rbp-A8h] BYREF
  _WORD v25[2]; // [rsp+88h] [rbp-80h] BYREF
  __int16 v26; // [rsp+8Ch] [rbp-7Ch]
  __int16 v27; // [rsp+94h] [rbp-74h]
  __int16 v28; // [rsp+104h] [rbp-4h]

  v4 = 192;
  if ( *((_WORD *)a2 + 4) != 2 )
    v4 = 200;
  v25[0] = 0;
  *(_OWORD *)v21 = 0;
  v22 = 0;
  v23 = 7;
  LOWORD(v21[0]) = 0;
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
    L"NAT_Allow");
  v5 = (const unsigned __int16 *)v21;
  if ( v23 > 7 )
    v5 = v21[0];
  v6 = (const unsigned __int16 *)v21;
  if ( v23 > 7 )
    v6 = v21[0];
  VfpRule::Initialize((VfpRule *)v25, v6, v5, 1u);
  v28 = 0;
  v26 = 3;
  v27 = -1;
  std::_Tree<std::_Tmap_traits<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>,0>>::erase(
    *(std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, VfpRule, struct WString_iless, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>>, 0>> **)((char *)this + v4),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  std::_Tree<std::_Tmap_traits<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>,0>>::emplace<std::wstring const &,VfpRule const &>(
    *(_QWORD *)((char *)this + v4),
    v24,
    v21,
    v25);
  v7 = (const unsigned __int16 *)v21;
  if ( v23 > 7 )
    v7 = v21[0];
  v8 = (const unsigned __int16 *)v21;
  if ( v23 > 7 )
    v8 = v21[0];
  VfpRule::Initialize((VfpRule *)v25, v8, v7, 1u);
  v28 = 0;
  v26 = 3;
  v27 = -1;
  std::_Tree<std::_Tmap_traits<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>,0>>::erase(
    (std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, VfpRule, struct WString_iless, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>>, 0>> *)(*(_QWORD *)((char *)this + v4) + 72LL),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  std::_Tree<std::_Tmap_traits<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>,0>>::emplace<std::wstring const &,VfpRule const &>(
    *(_QWORD *)((char *)this + v4) + 72LL,
    v24,
    v21,
    v25);
  v9 = v21;
  if ( v23 > 7 )
    v9 = (unsigned __int16 **)v21[0];
  v22 = 0;
  *(_WORD *)v9 = 0;
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
    L"SLB_DECAP_Allow_All");
  v10 = (const unsigned __int16 *)v21;
  if ( v23 > 7 )
    v10 = v21[0];
  v11 = (const unsigned __int16 *)v21;
  if ( v23 > 7 )
    v11 = v21[0];
  VfpRule::Initialize((VfpRule *)v25, v11, v10, 1u);
  v28 = 0;
  v26 = 1;
  v27 = -1;
  std::_Tree<std::_Tmap_traits<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>,0>>::erase(
    (std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, VfpRule, struct WString_iless, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>>, 0>> *)(*(_QWORD *)((char *)this + v4) + 120LL),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  std::_Tree<std::_Tmap_traits<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>,0>>::emplace<std::wstring const &,VfpRule const &>(
    *(_QWORD *)((char *)this + v4) + 120LL,
    v24,
    v21,
    v25);
  v12 = v21;
  if ( v23 > 7 )
    v12 = (unsigned __int16 **)v21[0];
  v22 = 0;
  *(_WORD *)v12 = 0;
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
    L"SLB_DECAP_252_");
  v13 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)IpAddress::ToString(a2, v24);
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
    v13);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
  v14 = (const unsigned __int16 *)v21;
  if ( v23 > 7 )
    v14 = v21[0];
  v15 = (const unsigned __int16 *)v21;
  if ( v23 > 7 )
    v15 = v21[0];
  VfpRule::InitializeDecap(
    (VfpRule *)v25,
    v15,
    v14,
    *(EncapsulationType *)(*(_QWORD *)((char *)this + v4) + 192LL),
    0x65u);
  v28 = 0;
  v26 = 257;
  v16 = 4;
  if ( *((_WORD *)a2 + 4) == 23 )
    v16 = 16;
  v17 = 11;
  if ( *((_WORD *)a2 + 4) == 23 )
    v17 = 13;
  VfpRule::AddIpAddressCondition((VfpRule *)v25, v17, v16, a2);
  std::_Tree<std::_Tmap_traits<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>,0>>::erase(
    (std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, VfpRule, struct WString_iless, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>>, 0>> *)(*(_QWORD *)((char *)this + v4) + 24LL),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  std::_Tree<std::_Tmap_traits<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>,0>>::emplace<std::wstring const &,VfpRule const &>(
    *(_QWORD *)((char *)this + v4) + 24LL,
    v24,
    v21,
    v25);
  v18 = v21;
  if ( v23 > 7 )
    v18 = (unsigned __int16 **)v21[0];
  v22 = 0;
  *(_WORD *)v18 = 0;
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
    L"VNET_ALLOW");
  v19 = (const unsigned __int16 *)v21;
  if ( v23 > 7 )
    v19 = v21[0];
  v20 = (const unsigned __int16 *)v21;
  if ( v23 > 7 )
    v20 = v21[0];
  VfpRule::Initialize((VfpRule *)v25, v20, v19, 1u);
  v28 = 240;
  v26 = 1;
  v27 = -1;
  std::_Tree<std::_Tmap_traits<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>,0>>::erase(
    (std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, VfpRule, struct WString_iless, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VfpRule>>, 0>> *)(*(_QWORD *)((char *)this + v4) + 48LL),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  std::_Tree<std::_Tmap_traits<std::wstring,VfpRule,WString_iless,std::allocator<std::pair<std::wstring const,VfpRule>>,0>>::emplace<std::wstring const &,VfpRule const &>(
    *(_QWORD *)((char *)this + v4) + 48LL,
    v24,
    v21,
    v25);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  VfpRule::Reset((VfpRule *)v25);
}


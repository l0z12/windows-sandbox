// Binary: vmchipset.dll
// Group:  BiosNvramStore.c
// Functions: 16

// ==================== 0x18000831c: BiosNvramStore::DeleteVariable(BiosNvramVariable *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall BiosNvramStore::DeleteVariable(__int64 **this, BiosNvramVariable *a2)
{
  std::_String_val<struct std::_Simple_types<unsigned short>> *v4; // rdx
  __int64 v5; // rcx
  __int64 *v6; // rdi
  __int64 *v7; // rbx
  const unsigned __int16 *v8; // rax
  unsigned int v9; // edi
  int v10; // ebx
  const char *v11; // r9
  unsigned int v13; // [rsp+20h] [rbp-78h]
  _BYTE v14[12]; // [rsp+40h] [rbp-58h] BYREF
  int v15; // [rsp+4Ch] [rbp-4Ch]
  _BYTE v16[32]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = (BiosNvramVariable *)((char *)a2 + 80);
  try
  {
    BiosNvramStore::GenerateKey(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
      v4);
    v6 = *this;
    v7 = (__int64 *)(*this)[1];
    v15 = 0;
    while ( *((_BYTE *)v7 + 25) == 0 )
    {
      std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
      v8 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v7 + 4));
      if ( (int)_o__wcsicmp(v8) >= 0 )
      {
        v6 = v7;
        v7 = (__int64 *)*v7;
      }
      else
      {
        v7 = (__int64 *)v7[2];
      }
    }
    if ( *((_BYTE *)v6 + 25) != 0
      || (unsigned __int8)Vml::CaseInsensitiveLess::operator()(v5, v16, v6 + 4) != 0
      || v6 == *this )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x84C,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
        (const char *)0x490,
        v13);
    }
    v9 = *(_DWORD *)(v6[8] + 160) - *(_DWORD *)(v6[8] + 152);
    v10 = BiosNvramStore::DeleteFromBackendStore((BiosNvramStore *)this, a2);
    if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147024894 )
    {
      v10 = 0;
      std::_Tree<std::_Tmap_traits<std::wstring,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>>>,0>>::_Eqrange<std::wstring>(
        this,
        v14,
        v16);
      std::_Tree<std::_Tmap_traits<std::wstring,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>>>,0>>::_Erase((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class Vml::VmReferencePtr<BiosNvramVariable, class Vml::VmUserReferenceTraits>, Vml::CaseInsensitiveLess, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class Vml::VmReferencePtr<BiosNvramVariable, class Vml::VmUserReferenceTraits>>>, 0>> *)this);
      *(this + 2) = (__int64 *)((char *)*(this + 2) - v9);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
  }
  catch ( ... )
  {
    v10 = wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x861,
            (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
            v11);
  }
  if ( v10 < 0 && (unsigned int)VmlIsDebugTraceEnabled(16576) != 0 )
    VmlDebugTrace(16576, L"DeleteVariable: returning result 0x%I32x\n", (unsigned int)v10);
  return (unsigned int)v10;
}

// ==================== 0x1800084a8: BiosNvramStore::DeleteFromBackendStore(BiosNvramVariable *) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall BiosNvramStore::DeleteFromBackendStore(BiosNvramStore *this, BiosNvramVariable *a2)
{
  const unsigned __int16 *v4; // rdx
  __int64 (__fastcall *v5)(__int64, const unsigned __int16 *); // r9
  __int64 v6; // r10
  int v7; // eax
  int v8; // eax
  struct IBiosNvramRepository *v9; // rbx
  const unsigned __int16 *v10; // rax
  __int64 (__fastcall *v11)(struct IBiosNvramRepository *, const unsigned __int16 *); // r9
  int v12; // eax
  struct IBiosNvramRepository *v14; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v14 = nullptr;
  if ( *((_DWORD *)this + 23) < 0x300u )
  {
    BiosNvramStore::GetConfigurationInterface(this, &v14);
    v9 = v14;
    v10 = std::wstring::c_str((BiosNvramVariable *)((char *)a2 + 80));
    v12 = v11(v9, v10);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBC4,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
        (const char *)(unsigned int)v12,
        (int)v14);
    if ( v9 != nullptr )
      (*(void (__fastcall **)(struct IBiosNvramRepository *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    OpenBiosNvramRepository(&v14, *((_QWORD *)this + 12), 1);
    v4 = std::wstring::c_str((BiosNvramVariable *)((char *)a2 + 80));
    v7 = v5(v6, v4);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBBA,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
        (const char *)(unsigned int)v7,
        (int)v14);
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 24LL))(*((_QWORD *)this + 12));
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBBB,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
        (const char *)(unsigned int)v8,
        (int)v14);
    if ( v14 != nullptr )
      Details::CloseBiosNvramRepository(v14);
  }
  return 0;
}

// ==================== 0x18000981c: BiosNvramStore::LoadHyperVPrivateVariables(void) ====================
// Hidden C++ exception states: #wind=4
void __fastcall BiosNvramStore::LoadHyperVPrivateVariables(BiosNvramStore *this)
{
  int v2; // ebx
  __m128i v3; // xmm6
  __int64 v4; // rax
  const unsigned __int16 *v5; // rax
  __m128i v6; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v7; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int SupportedOsloaderIndications; // [rsp+78h] [rbp-90h] BYREF
  Vml::VmSharableObject *v9[2]; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v10[2]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v11[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v12[32]; // [rsp+D8h] [rbp-30h] BYREF

  v10[0] = 0;
  v10[1] = _xmm;
  LOWORD(v10[0]) = 0;
  SupportedOsloaderIndications = 0;
  v2 = 0;
  v9[0] = (Vml::VmSharableObject *)4;
  v9[1] = (Vml::VmSharableObject *)&SupportedOsloaderIndications;
  v3 = *(__m128i *)v9;
  do
  {
    if ( v2 != 0 )
    {
      if ( v2 == 1 )
      {
        std::wstring::assign(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
          L"OsLoaderIndicationsSupported");
        SupportedOsloaderIndications = BiosNvramStore::GetSupportedOsloaderIndications(this);
      }
    }
    else
    {
      std::wstring::assign(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
        L"OsLoaderIndications");
      SupportedOsloaderIndications = 0;
    }
    Vml::GuidToString((std::_String_val<struct std::_Simple_types<unsigned short>> *)v11);
    std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
    std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
    Vml::FormatString(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12,
      (wchar_t *)L"%ls\\%ls");
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v11);
    v7 = 0;
    v9[0] = nullptr;
    v6 = v3;
    BiosNvramVariable::PopulateInstance(v9, this, v10, &BiosNvramStore::gm_HyperVPrivateGuid, 2, &v7, &v6);
    v4 = std::map<std::wstring,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>>>>::_Try_emplace<std::wstring const &,>(this);
    Vml::VmReferencePtr<BiosEventCollection,Vml::VmUserReferenceTraits>::Reset(
      (Vml::VmReferencePtr<BiosEventCollection, class Vml::VmUserReferenceTraits> *)(*(_QWORD *)v4 + 64LL),
      v9[0]);
    if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
    {
      v5 = std::wstring::c_str((Vml::VmSharableObject *)((char *)v9[0] + 80));
      VmlDebugTrace(49344, L"LoadSecureBootVariable: Added %s DataSize 0x%I32x\n", v5);
    }
    if ( v9[0] != nullptr )
      Vml::VmSharableObject::DecrementUserCount(v9[0]);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
    ++v2;
  }
  while ( v2 < 2 );
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
}

// ==================== 0x18001b5e4: BiosNvramStore::InitializeVariables(IVmGuestStateAccess *,Vml::VmGuid &,Config::Devices::Bios::ApplySbTemplateType) ====================
// Hidden C++ exception states: #wind=13
void __fastcall BiosNvramStore::InitializeVariables(
        BiosNvramStore *this,
        struct IVmGuestStateAccess *a2,
        Vml::VmGuid *a3,
        Config::Devices::Bios::ApplySbTemplateType a4)
{
  __int16 v8; // si
  int SecureBootTemplateInfo; // r12d
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *Key; // rax
  const unsigned __int16 *v11; // rax
  const unsigned __int16 *v12; // rax
  BiosNvramStore *v13; // rcx
  unsigned __int64 v14; // rdx
  unsigned int v15; // r15d
  unsigned __int64 v16; // rdx
  unsigned int v17; // r12d
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v18; // rax
  __int64 v19; // rbx
  BiosNvramVariable *v20; // rbx
  __int64 v21; // rcx
  int v22; // r14d
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v23; // rax
  __int64 v24; // rax
  __m128i *v25; // rcx
  BiosNvramVariable *v26; // rbx
  __int64 v27; // rcx
  int v28; // r14d
  unsigned __int16 SecureBootTemplate; // ax
  unsigned __int16 v30; // r14
  __int64 v31; // rbx
  const unsigned __int16 *v32; // rax
  __int64 v33; // rdx
  int v34; // edx
  const unsigned __int16 *v35; // rax
  unsigned int v36; // eax
  int v37; // [rsp+20h] [rbp-E0h]
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v38; // [rsp+20h] [rbp-E0h]
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v39; // [rsp+28h] [rbp-D8h]
  __m128i v40[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v41; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v42[32]; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v43; // [rsp+78h] [rbp-88h]
  int v44; // [rsp+88h] [rbp-78h]
  __m128i v45; // [rsp+8Ch] [rbp-74h]
  _BYTE v46[32]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v47[16]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v48; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v49; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v50; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v51; // [rsp+100h] [rbp+0h]
  __m128i v52; // [rsp+108h] [rbp+8h] BYREF
  __int64 v53; // [rsp+118h] [rbp+18h]
  __m128i v54; // [rsp+120h] [rbp+20h] BYREF
  __int64 v55; // [rsp+130h] [rbp+30h]
  __m128i v56; // [rsp+140h] [rbp+40h] BYREF
  __int64 v57; // [rsp+150h] [rbp+50h]
  Vml::VmSharableObject *v58[2]; // [rsp+160h] [rbp+60h] BYREF
  _OWORD v59[2]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v60[32]; // [rsp+190h] [rbp+90h] BYREF
  __m128i v61; // [rsp+1B0h] [rbp+B0h] BYREF
  int v62; // [rsp+1C0h] [rbp+C0h]
  __m128i v63; // [rsp+1C4h] [rbp+C4h]
  _BYTE v64[24]; // [rsp+1D8h] [rbp+D8h] BYREF
  char v65; // [rsp+1F0h] [rbp+F0h]
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  v47[0] = 0;
  v59[0] = 0;
  v59[1] = _xmm;
  LOWORD(v59[0]) = 0;
  std::_Tree<std::_Tmap_traits<std::wstring,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>>>,0>>::clear(this);
  *((_QWORD *)this + 2) = 0;
  v48 = (__m128i)GUID_NULL;
  v8 = 0;
  v41 = 0;
  SecureBootTemplateInfo = 0;
  v49.m128i_i64[0] = 0;
  OpenBiosNvramRepository(&v49, *((_QWORD *)this + 12), 0);
  BiosUtilities::Details::GetNextNvramVariable(
    (BiosUtilities::NvramVariable *)v60,
    *((_QWORD *)this + 12),
    (__int64)&word_1800C14D8,
    (__int64)&GUID_NULL);
  while ( v65 != 0 )
  {
    Key = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)BiosNvramStore::GenerateKey((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v54, (std::_String_val<struct std::_Simple_types<unsigned short>> *)v60);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v59,
      Key);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v54);
    if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>>>,0>>::find(
                      this,
                      v40,
                      v59) != *(_QWORD *)this )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(16576) != 0 )
      {
        v35 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60);
        VmlDebugTrace(16576, L"LoadVariables: Variable %s enumerated more than once from repository\n", v35);
      }
      v36 = wil::verify_hresult<long>((wil *)0x80070057LL, v34);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9FA,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
        (const char *)v36,
        v37);
    }
    v58[0] = nullptr;
    BiosNvramVariable::LoadFromRepository(v58, this, *((_QWORD *)this + 12), v60);
    if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
    {
      v11 = std::wstring::c_str((Vml::VmSharableObject *)((char *)v58[0] + 80));
      VmlDebugTrace(49344, L"LoadVariables: AddFromRepository %s DataSize 0x%I32x\n", v11);
    }
    std::map<std::wstring,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>>>>::_Try_emplace<std::wstring const &,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>>(this);
    v12 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60);
    BiosUtilities::Details::GetNextNvramVariable(
      (BiosUtilities::NvramVariable *)v42,
      *((_QWORD *)this + 12),
      (__int64)v12,
      (__int64)&v61);
    if ( v46[24] != 0 )
    {
      if ( v65 != 0 )
      {
        std::wstring::operator=(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42);
        v61 = v43;
        v62 = v44;
        v63 = v45;
        std::vector<enum gsl::byte>::operator=(
          (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v64,
          (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v46);
      }
      else
      {
        BiosUtilities::NvramVariable::NvramVariable(
          (BiosUtilities::NvramVariable *)v60,
          (struct BiosUtilities::NvramVariable *)v42);
        v65 = 1;
      }
    }
    else if ( v65 != 0 )
    {
      BiosUtilities::NvramVariable::~NvramVariable((BiosUtilities::NvramVariable *)v60);
      v65 = 0;
    }
    std::_Optional_destruct_base<BiosUtilities::NvramVariable,0>::~_Optional_destruct_base<BiosUtilities::NvramVariable,0>((std::_Optional_destruct_base<BiosUtilities::NvramVariable, 0> *)v42);
    Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>::~VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>(v58);
  }
  if ( a2 != nullptr )
  {
    SecureBootTemplateInfo = GetSecureBootTemplateInfo(a2, &v48, &v41);
    v8 = v41;
  }
  std::_Optional_destruct_base<BiosUtilities::NvramVariable,0>::~_Optional_destruct_base<BiosUtilities::NvramVariable,0>((std::_Optional_destruct_base<BiosUtilities::NvramVariable, 0> *)v60);
  ??1?$unique_storage_U?$resource_policy_PEAUIBiosNvramRepository__P6AXPEAU1___E$1?CloseBiosNvramRepository_Details__YAX0_ZU?$integral_constant__K$0A__wistd__PEAU1_PEAU1_$0A_$$T_details_wil___details_wil__QEAA_XZ(&v49);
  v47[0] = *((_BYTE *)this + 88) != 0;
  gsl::span<enum gsl::byte,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v40,
    v47,
    1);
  BiosNvramStore::LoadSecureBootVariable(this);
  v47[0] = *((_BYTE *)this + 88) != 0;
  gsl::span<enum gsl::byte,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v40,
    v47,
    1);
  BiosNvramStore::LoadSecureBootVariable(this);
  v47[0] = 0;
  gsl::span<enum gsl::byte,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v40,
    v47,
    1);
  BiosNvramStore::LoadSecureBootVariable(this);
  v47[0] = 2;
  gsl::span<enum gsl::byte,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v40,
    v47,
    1);
  BiosNvramStore::LoadSecureBootVariable(this);
  if ( *((_BYTE *)this + 104) != 0 )
  {
    v54 = 0;
    v55 = 0;
    v52 = 0;
    v53 = 0;
    v50 = 0;
    v51 = 0;
    v48 = xmmword_180112C48;
    BiosNvramStore::LoadSecureBootTemplate(
      v13,
      (Vml::VmGuid *)&v48,
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v54,
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v52,
      (BiosNvramStore *)((char *)this + 40),
      (BiosNvramStore *)((char *)this + 64));
    v15 = gsl::narrow<unsigned int,unsigned __int64,0>((gsl *)(*((_QWORD *)this + 6) - *((_QWORD *)this + 5)), v14);
    v17 = gsl::narrow<unsigned int,unsigned __int64,0>((gsl *)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)), v16);
    if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
    {
      LODWORD(v39) = v17;
      LODWORD(v38) = v15;
      VmlDebugTrace(
        49344,
        L"LoadVariables: Resource Sizes PK 0x%I32x KEK 0x%I32x db 0x%I32x dbx 0x%I32x\n",
        v54.m128i_i64[1] - v54.m128i_i64[0],
        v52.m128i_i64[1] - v52.m128i_i64[0],
        v38,
        v39);
    }
    gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
      (gsl::span<enum gsl::byte, -1> *)v40,
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v54);
    BiosNvramStore::LoadSecureBootVariable(this);
    gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
      (gsl::span<enum gsl::byte, -1> *)v40,
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v52);
    BiosNvramStore::LoadSecureBootVariable(this);
    gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
      (gsl::span<enum gsl::byte, -1> *)v40,
      (BiosNvramStore *)((char *)this + 40));
    BiosNvramStore::LoadSecureBootVariable(this);
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56,
      L"db");
    v18 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)BiosNvramStore::GenerateKey((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40, (std::_String_val<struct std::_Simple_types<unsigned short>> *)&v56);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v59,
      v18);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56);
    v49.m128i_i64[0] = 0;
    std::_Tree<std::_Tmap_traits<std::wstring,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>>>,0>>::find(
      this,
      &v49,
      v59);
    v19 = v49.m128i_i64[0];
    if ( v49.m128i_i64[0] == *(_QWORD *)this )
    {
      gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
        (gsl::span<enum gsl::byte, -1> *)v40,
        (BiosNvramStore *)((char *)this + 40));
      BiosNvramStore::LoadSecureBootVariable(this);
    }
    else if ( v15 != 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
        VmlDebugTrace(49344, L"LoadVariables: Merging db from repository with resource data\n");
      v20 = *(BiosNvramVariable **)(v19 + 64);
      v40[0] = *(__m128i *)gsl::span<unsigned char,-1>::span<unsigned char,-1>(
                             (gsl::span<unsigned char, -1> *)&v56,
                             (BiosNvramStore *)((char *)this + 40));
      v49 = *(__m128i *)BiosNvramVariable::GetDataSpan(v20, v58);
      v22 = BiosNvramStore::MergeSignatureDatabases(v21, &v49, v40, &v50);
      if ( v22 < 0 && (unsigned int)VmlIsDebugTraceEnabled(16576) != 0 )
        VmlDebugTrace(16576, L"LoadVariables: Merging db failed 0x%I32x\n", (unsigned int)v22);
      v40[0] = 0;
      gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
        (gsl::span<enum gsl::byte, -1> *)&v49,
        (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v50);
      v49 = *(__m128i *)gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(
                          (gsl::span<enum gsl::byte const, -1> *)&v56,
                          (const struct gsl::span<enum gsl::byte, -1> *)&v49);
      BiosNvramVariable::Update(v20, 0);
    }
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56,
      L"dbx");
    v23 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)BiosNvramStore::GenerateKey((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40, (std::_String_val<struct std::_Simple_types<unsigned short>> *)&v56);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v59,
      v23);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56);
    v24 = std::_Tree<std::_Tmap_traits<std::wstring,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>>>,0>>::find(
            this,
            v40,
            v59);
    if ( *(_QWORD *)v24 == *(_QWORD *)this )
    {
      gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
        (gsl::span<enum gsl::byte, -1> *)v40,
        (BiosNvramStore *)((char *)this + 64));
      BiosNvramStore::LoadSecureBootVariable(this);
    }
    else if ( v17 != 0 )
    {
      v26 = *(BiosNvramVariable **)(*(_QWORD *)v24 + 64LL);
      if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
        VmlDebugTrace(49344, L"LoadVariables: Merging dbx from repository with resource data\n");
      v40[0] = *(__m128i *)gsl::span<unsigned char,-1>::span<unsigned char,-1>(
                             (gsl::span<unsigned char, -1> *)&v56,
                             (BiosNvramStore *)((char *)this + 64));
      v49 = *(__m128i *)BiosNvramVariable::GetDataSpan(v26, v58);
      v28 = BiosNvramStore::MergeSignatureDatabases(v27, &v49, v40, &v50);
      if ( v28 < 0 && (unsigned int)VmlIsDebugTraceEnabled(16576) != 0 )
        VmlDebugTrace(16576, L"LoadVariables: Merging dbx failed 0x%I32x\n", (unsigned int)v28);
      v40[0] = 0;
      gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
        (gsl::span<enum gsl::byte, -1> *)&v49,
        (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v50);
      v49 = *(__m128i *)gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(
                          (gsl::span<enum gsl::byte const, -1> *)&v56,
                          (const struct gsl::span<enum gsl::byte, -1> *)&v49);
      BiosNvramVariable::Update(v26, 0);
    }
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v50);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v52);
    v25 = &v54;
  }
  else
  {
    if ( a4 == 0 )
      goto LABEL_44;
    v56 = 0;
    v57 = 0;
    v50 = 0;
    v51 = 0;
    v54 = 0;
    v55 = 0;
    v52 = 0;
    v53 = 0;
    SecureBootTemplate = BiosNvramStore::LoadSecureBootTemplate(
                           v13,
                           a3,
                           (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v56,
                           (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v50,
                           (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v54,
                           (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v52);
    v30 = SecureBootTemplate;
    if ( SecureBootTemplateInfo < 0 || *(_OWORD *)&v48 != *(_OWORD *)a3 || v8 != SecureBootTemplate )
    {
      gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
        (gsl::span<enum gsl::byte, -1> *)&v48,
        (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v56);
      BiosNvramStore::LoadSecureBootVariable(this);
      gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
        (gsl::span<enum gsl::byte, -1> *)&v48,
        (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v50);
      BiosNvramStore::LoadSecureBootVariable(this);
      gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
        (gsl::span<enum gsl::byte, -1> *)&v48,
        (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v54);
      BiosNvramStore::LoadSecureBootVariable(this);
      gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
        (gsl::span<enum gsl::byte, -1> *)&v48,
        (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v54);
      BiosNvramStore::LoadSecureBootVariable(this);
      gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
        (gsl::span<enum gsl::byte, -1> *)&v48,
        (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v52);
      BiosNvramStore::LoadSecureBootVariable(this);
      v49.m128i_i64[0] = 0;
      OpenBiosNvramRepository(&v49, *((_QWORD *)this + 12), 1);
      BiosNvramStore::PersistSecureBootVariables(this);
      SetSecureBootTemplateInfo(a2, *((unsigned int *)this + 23), a3, v30);
      ??1?$unique_storage_U?$resource_policy_PEAUIBiosNvramRepository__P6AXPEAU1___E$1?CloseBiosNvramRepository_Details__YAX0_ZU?$integral_constant__K$0A__wistd__PEAU1_PEAU1_$0A_$$T_details_wil___details_wil__QEAA_XZ(&v49);
    }
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v52);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v54);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v50);
    v25 = &v56;
  }
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v25);
LABEL_44:
  BiosNvramStore::LoadHyperVPrivateVariables(this);
  if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
    VmlDebugTrace(49344, L"LoadVariables: Begin Test Enum\n");
  if ( *((_QWORD *)this + 1) != 0 )
  {
    v31 = **(_QWORD **)this;
    v49.m128i_i64[0] = v31;
    while ( v31 != *(_QWORD *)this )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
      {
        v32 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(v31 + 64) + 80LL));
        VmlDebugTrace(
          49344,
          L"    Name: %s DataSize 0x%I32x\n",
          v32,
          (unsigned int)(*(_DWORD *)(v33 + 160) - *(_DWORD *)(v33 + 152)));
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>>>>,std::_Iterator_base0>::operator++((std::_Tree_unchecked_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class Vml::VmReferencePtr<class BiosNvramVariable, class Vml::VmUserReferenceTraits>>>>, struct std::_Iterator_base0> *)&v49);
      v31 = v49.m128i_i64[0];
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
  {
    VmlDebugTrace(49344, L"    Empty");
  }
  if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
    VmlDebugTrace(49344, L"LoadVariables: TotalDataSize 0x%I64x\n", *((_QWORD *)this + 2));
  if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
    VmlDebugTrace(49344, L"LoadVariables: End Test Enum\n");
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v59);
}

// ==================== 0x180020584: BiosNvramStore::GetConfigurationInterface(IBiosDeviceConfig * *) ====================
// Hidden C++ exception states: #wind=2
void __fastcall BiosNvramStore::GetConfigurationInterface(BiosNvramStore *this, struct IBiosDeviceConfig **a2)
{
  int v3; // eax
  IUnknown *v4; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v5[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = nullptr;
  v5[1] = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, IUnknown **))(**((_QWORD **)this + 3) + 24LL))(
         *((_QWORD *)this + 3),
         &word_1800C14D8,
         &v4);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xBEA,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
      (const char *)(unsigned int)v3,
      (int)v4);
  v5[0] = 0;
  Vml::VmComPtr<IBiosDeviceConfig>::VmComPtr<IBiosDeviceConfig>((Vml::VmComPtr<struct IBiosDeviceConfig> *)v5, v4);
  *a2 = (struct IBiosDeviceConfig *)v5[0];
  if ( v4 != nullptr )
    ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
}

// ==================== 0x180023e58: BiosNvramStore::BiosNvramStore(void) ====================
BiosNvramStore *__fastcall BiosNvramStore::BiosNvramStore(BiosNvramStore *this)
{
  _QWORD *v2; // rax

  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48u);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *(_QWORD *)this = v2;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_DWORD *)this + 23) = -1;
  *((_QWORD *)this + 12) = 0;
  if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
    VmlDebugTrace(49344, L"BiosNvramStore constructor\n");
  return this;
}

// ==================== 0x180041768: BiosNvramStore::~BiosNvramStore(void) ====================
void __fastcall BiosNvramStore::~BiosNvramStore(BiosNvramStore *this)
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
    VmlDebugTrace(49344, L"BiosNvramStore destructor\n");
  std::unique_ptr<IBiosNvramRepository>::~unique_ptr<IBiosNvramRepository>((BiosNvramStore *)((char *)this + 96));
  std::vector<unsigned char>::_Tidy((BiosNvramStore *)((char *)this + 64));
  std::vector<unsigned char>::_Tidy((BiosNvramStore *)((char *)this + 40));
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((BiosNvramStore *)((char *)this + 32));
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((BiosNvramStore *)((char *)this + 24));
  std::_Tree<std::_Tmap_traits<std::wstring,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>>>,0>>(this);
}

// ==================== 0x180052468: BiosNvramStore::BufferedWriteToBackendStore(BiosNvramVariable *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall BiosNvramStore::BufferedWriteToBackendStore(BiosNvramStore *this, BiosNvramVariable *a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // r15
  const unsigned __int16 *v5; // rax
  __int64 v6; // rsi
  __int64 (__fastcall *v7)(__int64, const unsigned __int16 *, char *, _QWORD); // rdi
  const unsigned __int16 *v8; // rax
  int v9; // eax
  struct IBiosDeviceConfig *v10; // rbx
  __int64 (__fastcall *v11)(struct IBiosDeviceConfig *, const unsigned __int16 *, char *, _QWORD); // rsi
  const unsigned __int16 *v12; // rax
  int v13; // eax
  __int64 v14; // [rsp+50h] [rbp-68h] BYREF
  struct IBiosDeviceConfig *v15[2]; // [rsp+60h] [rbp-58h] BYREF
  int v16[4]; // [rsp+70h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  *(__m128i *)v16 = *(__m128i *)((char *)a2 + 132);
  v4 = (BiosNvramVariable *)((char *)a2 + 80);
  if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
  {
    v5 = std::wstring::c_str(v4);
    VmlDebugTrace(49344, L"WriteToBackEndStore: Storing %s DataSize 0x%I32x\n", v5);
  }
  if ( *((_DWORD *)this + 23) < 0x300u )
  {
    v15[0] = nullptr;
    BiosNvramStore::GetConfigurationInterface(this, v15);
    v10 = v15[0];
    v11 = *(__int64 (__fastcall **)(struct IBiosDeviceConfig *, const unsigned __int16 *, char *, _QWORD))(*(_QWORD *)v15[0] + 24LL);
    BiosNvramVariable::GetDataSpan((__int64)a2, &v14);
    v12 = std::wstring::c_str(v4);
    v13 = v11(v10, v12, (char *)a2 + 112, *((unsigned int *)a2 + 32));
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB46,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
        (const char *)(unsigned int)v13,
        (int)v16);
    Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)v15);
  }
  else
  {
    v6 = *((_QWORD *)this + 12);
    v7 = *(__int64 (__fastcall **)(__int64, const unsigned __int16 *, char *, _QWORD))(*(_QWORD *)v6 + 48LL);
    BiosNvramVariable::GetDataSpan((__int64)a2, v15);
    v8 = std::wstring::c_str(v4);
    v9 = v7(v6, v8, (char *)a2 + 112, *((unsigned int *)a2 + 32));
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB38,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
        (const char *)(unsigned int)v9,
        (int)v16);
  }
}

// ==================== 0x180052638: BiosNvramStore::CompareEfiTimeStamp(_EFI_TIME &,_EFI_TIME &) ====================
bool __fastcall BiosNvramStore::CompareEfiTimeStamp(BiosNvramStore *this, struct _EFI_TIME *a2, struct _EFI_TIME *a3)
{
  bool v3; // cf
  unsigned __int8 v4; // al
  unsigned __int8 v5; // al
  unsigned __int8 v6; // al
  unsigned __int8 v7; // al

  v3 = *(_WORD *)a2 < *(_WORD *)a3;
  if ( *(_WORD *)a2 == *(_WORD *)a3 )
  {
    v4 = *((_BYTE *)a2 + 2);
    v3 = v4 < *((_BYTE *)a3 + 2);
    if ( v4 == *((_BYTE *)a3 + 2) )
    {
      v5 = *((_BYTE *)a2 + 3);
      v3 = v5 < *((_BYTE *)a3 + 3);
      if ( v5 == *((_BYTE *)a3 + 3) )
      {
        v6 = *((_BYTE *)a2 + 4);
        v3 = v6 < *((_BYTE *)a3 + 4);
        if ( v6 == *((_BYTE *)a3 + 4) )
        {
          v7 = *((_BYTE *)a2 + 5);
          v3 = v7 < *((_BYTE *)a3 + 5);
          if ( v7 == *((_BYTE *)a3 + 5) )
            return *((_BYTE *)a2 + 6) < *((_BYTE *)a3 + 6);
        }
      }
    }
  }
  return v3;
}

// ==================== 0x180052eac: BiosNvramStore::GetFirstVariable(BiosNvramVariable * *) ====================
__int64 __fastcall BiosNvramStore::GetFirstVariable(BiosNvramStore *this, BiosNvramVariable **a2)
{
  BiosNvramStore *v3; // r10
  unsigned int v4; // r9d
  __int64 v5; // rax
  BiosNvramVariable *v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = this;
  v4 = 0x80070103;
  v5 = **(_QWORD **)this;
  v8 = v5;
  while ( *(_BYTE *)(v5 + 25) == 0 )
  {
    v6 = *(BiosNvramVariable **)(v5 + 64);
    if ( *((_BYTE *)v3 + 89) == 0 || (*((_BYTE *)v6 + 128) & 4) != 0 )
    {
      try
      {
        Vml::VmSharableObject::IncrementUserCount(*(Vml::VmSharableObject **)(v5 + 64));
        *a2 = v6;
        v4 = 0;
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x32C,
                               (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
                               nullptr);
      }
      return v4;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>>>>,std::_Iterator_base0>::operator++((std::_Tree_unchecked_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class Vml::VmReferencePtr<class BiosNvramVariable, class Vml::VmUserReferenceTraits>>>>, struct std::_Iterator_base0> *)&v8);
    v5 = v8;
  }
  return v4;
}

// ==================== 0x1800532dc: BiosNvramStore::GetSupportedOsloaderIndications(void) ====================
__int64 __fastcall BiosNvramStore::GetSupportedOsloaderIndications(BiosNvramStore *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  int v3; // edi
  unsigned __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 4);
  v5 = 1536;
  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64 *))(*(_QWORD *)v1 + 24LL))(v1, 393221, &v5);
  if ( v3 < 0 && (unsigned int)VmlIsDebugTraceEnabled(16576) != 0 )
    VmlDebugTrace(16576, L"GetPartitionProperty failed (0x%I32x)\n", (unsigned int)v3);
  if ( v5 >= 0x600 )
    return 1;
  return v2;
}

// ==================== 0x180053374: BiosNvramStore::HandleRuntimeEntryPre(unsigned __int64) ====================
// Hidden C++ exception states: #wind=2
void __fastcall BiosNvramStore::HandleRuntimeEntryPre(BiosNvramStore *this, char a2)
{
  int Variable; // eax
  __m128i v5; // xmm6
  _BYTE *v6; // rax
  bool v7; // cl
  int v8; // eax
  int v9[4]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v10[4]; // [rsp+30h] [rbp-48h] BYREF
  BiosNvramVariable *v11; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v11 = nullptr;
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
    L"OsLoaderIndicationsSupported");
  Variable = BiosNvramStore::GetVariable(
               this,
               (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
               &BiosNvramStore::gm_HyperVPrivateGuid,
               &v11);
  if ( Variable < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCFD,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
      (const char *)(unsigned int)Variable,
      v9[0]);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  v5 = *(__m128i *)BiosNvramVariable::GetDataSpan((__int64)v11, v10);
  *(__m128i *)v9 = v5;
  if ( gsl::span<unsigned char,-1>::size_bytes((gsl::span<unsigned char, -1> *)v9) < 4 )
  {
    v6 = nullptr;
    v7 = true;
  }
  else
  {
    gsl::span<unsigned char,-1>::size_bytes((gsl::span<unsigned char, -1> *)v9);
    v6 = (_BYTE *)_mm_srli_si128(v5, 8).m128i_u64[0];
    v7 = v6 == nullptr;
  }
  if ( v7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD01,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
      (const char *)0x8000FFFFLL,
      v9[0]);
  if ( (*v6 & 1) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
        VmlDebugTrace(49344, L"HandleRuntimEntryPre: OS is VSM aware.\n");
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 40LL))(*((_QWORD *)this + 4));
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xD16,
          (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
          (const char *)(unsigned int)v8,
          v9[0]);
    }
  }
  Vml::VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>::~VmReferencePtr<BiosNvramVariable,Vml::VmUserReferenceTraits>(&v11);
}

// ==================== 0x1800534e8: BiosNvramStore::Initialize(IVirtualDeviceRepository *,IVmManagementAccess *,IVmPartitionServices *,IVmGuestStateAccess *,bool,bool,_GUID const &,Config::Devices::Bios::ApplySbTemplateType const &) ====================
// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall BiosNvramStore::Initialize(
        BiosNvramStore *this,
        struct IVirtualDeviceRepository *a2,
        IUnknown *a3,
        IUnknown *a4,
        struct IVmGuestStateAccess *a5,
        bool a6,
        bool a7,
        const _GUID *a8,
        Config::Devices::Bios::ApplySbTemplateType *a9)
{
  int v13; // eax
  struct std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *v14; // rax
  int v16; // [rsp+20h] [rbp-68h]
  int v17; // [rsp+30h] [rbp-58h] BYREF
  __m128i v18; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(49344) != 0 )
    VmlDebugTrace(49344, L"BiosNvramStore Initialize\n");
  v13 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64, __int64, char *))(*(_QWORD *)a2 + 56LL))(
          a2,
          512,
          2048,
          (char *)this + 92);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x248,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
      (const char *)(unsigned int)v13,
      v16);
  Vml::VmComPtr<IUnknown>::Reset((BiosNvramStore *)((char *)this + 24), a3);
  Vml::VmComPtr<IUnknown>::Reset((BiosNvramStore *)((char *)this + 32), a4);
  *((_BYTE *)this + 88) = a6;
  *((_BYTE *)this + 104) = a7;
  *((_BYTE *)this + 89) = 0;
  v14 = (struct std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> *)BiosUtilities::CreateBiosNvramRepository(&v17, a2, a5);
  std::unique_ptr<Vml::VmDispatchContext>::operator=<std::default_delete<Vml::VmDispatchContext>,0>(
    (BiosNvramStore *)((char *)this + 96),
    v14);
  std::unique_ptr<IBiosNvramRepository>::~unique_ptr<IBiosNvramRepository>((std::unique_ptr<struct IBiosNvramRepository, struct std::default_delete<struct IBiosNvramRepository>> *)&v17);
  v18 = (__m128i)*a8;
  BiosNvramStore::InitializeVariables(this, a5, (Vml::VmGuid *)&v18, *a9);
  return 0;
}

// ==================== 0x18005405c: BiosNvramStore::PersistSecureBootVariables(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall BiosNvramStore::PersistSecureBootVariables(BiosNvramStore *this)
{
  int v2; // eax
  int v3[8]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  BiosNvramStore *v5; // [rsp+50h] [rbp+10h] BYREF

  v5 = this;
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3,
    L"PK");
  <lambda_dea4971226e8c8486649eec5b74a6fbd>::operator()(&v5, v3, &BiosNvramStore::gm_GlobalNameSpaceGuid);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3,
    L"KEK");
  <lambda_dea4971226e8c8486649eec5b74a6fbd>::operator()(&v5, v3, &BiosNvramStore::gm_GlobalNameSpaceGuid);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3,
    L"db");
  <lambda_dea4971226e8c8486649eec5b74a6fbd>::operator()(&v5, v3, &BiosNvramStore::gm_ImageSecurityDatabaseGuid);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3,
    L"dbx");
  <lambda_dea4971226e8c8486649eec5b74a6fbd>::operator()(&v5, v3, &BiosNvramStore::gm_ImageSecurityDatabaseGuid);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3,
    L"dbDefault");
  <lambda_dea4971226e8c8486649eec5b74a6fbd>::operator()(&v5, v3, &BiosNvramStore::gm_GlobalNameSpaceGuid);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  if ( *((_DWORD *)this + 23) >= 0x300u )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 24LL))(*((_QWORD *)this + 12));
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB63,
        (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
        (const char *)(unsigned int)v2,
        v3[0]);
  }
}

// ==================== 0x180055764: BiosNvramStore::SignalRuntime(bool,unsigned __int64) ====================
void __fastcall BiosNvramStore::SignalRuntime(BiosNvramStore *this, char a2, char a3)
{
  if ( a2 == 0 )
    BiosNvramStore::HandleRuntimeEntryPre(this, a3);
  *((_BYTE *)this + 89) = 1;
}

// ==================== 0x1800560dc: BiosNvramStore::WriteToBackendStore(BiosNvramVariable *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall BiosNvramStore::WriteToBackendStore(BiosNvramStore *this, BiosNvramVariable *a2)
{
  struct IBiosNvramRepository **v4; // rax
  int v5; // eax
  const char *v6; // r9
  __int64 result; // rax
  struct IBiosNvramRepository *v8; // [rsp+20h] [rbp-28h] BYREF
  struct IBiosNvramRepository *v9; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v9 = nullptr;
    if ( *((_DWORD *)this + 23) >= 0x300u )
    {
      v4 = (struct IBiosNvramRepository **)OpenBiosNvramRepository(&v8, *((_QWORD *)this + 12), 1u);
      if ( &v9 != v4 )
      {
        v9 = *v4;
        *v4 = nullptr;
      }
      ??1?$unique_storage_U?$resource_policy_PEAUIBiosNvramRepository__P6AXPEAU1___E$1?CloseBiosNvramRepository_Details__YAX0_ZU?$integral_constant__K$0A__wistd__PEAU1_PEAU1_$0A_$$T_details_wil___details_wil__QEAA_XZ(&v8);
    }
    BiosNvramStore::BufferedWriteToBackendStore(this, a2);
    if ( *((_DWORD *)this + 23) >= 0x300u )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 24LL))(*((_QWORD *)this + 12));
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB90,
          (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
          (const char *)(unsigned int)v5,
          (int)v8);
    }
    ??1?$unique_storage_U?$resource_policy_PEAUIBiosNvramRepository__P6AXPEAU1___E$1?CloseBiosNvramRepository_Details__YAX0_ZU?$integral_constant__K$0A__wistd__PEAU1_PEAU1_$0A_$$T_details_wil___details_wil__QEAA_XZ(&v9);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB95,
                           (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\biosnvramstore.cpp",
                           v6);
  }
  return result;
}


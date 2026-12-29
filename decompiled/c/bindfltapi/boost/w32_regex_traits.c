// Binary: bindfltapi.dll
// Group:  boost/w32_regex_traits.c
// Functions: 7

// ==================== 0x18000e818: boost::w32_regex_traits<ushort>::error_string(boost::regex_constants::error_type) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall boost::w32_regex_traits<unsigned short>::error_string(__int64 *a1, _QWORD *a2, int a3)
{
  __int64 v4; // rcx
  const char *v5; // rdx
  unsigned __int64 v6; // r8
  __int64 *v7; // rcx
  __int64 *v8; // rax
  __int64 *v9; // rdx
  const char *v10; // rdx
  unsigned __int64 v11; // r8
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // rax
  char v13; // di
  char v14; // di
  _DWORD v16[8]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v17[32]; // [rsp+58h] [rbp-30h] BYREF

  v4 = *a1;
  if ( *(_QWORD *)(v4 + 32) != 0 )
  {
    v7 = *(__int64 **)(v4 + 24);
    v8 = (__int64 *)v7[1];
    v16[3] = 0;
    v9 = v7;
    while ( *((_BYTE *)v8 + 25) == 0 )
    {
      if ( *((_DWORD *)v8 + 8) >= a3 )
      {
        v9 = v8;
        v8 = (__int64 *)*v8;
      }
      else
      {
        v8 = (__int64 *)v8[2];
      }
    }
    if ( *((_BYTE *)v9 + 25) != 0 || a3 < *((_DWORD *)v9 + 8) )
      v9 = v7;
    if ( v9 == v7 )
    {
      if ( a3 <= 21 )
        v10 = `boost::re_detail_500::get_default_error_string'::`2'::s_default_error_messages[a3];
      else
        v10 = "Unknown error.";
      memset(v16, 0, sizeof(v16));
      v11 = -1;
      do
        ++v11;
      while ( v10[v11] != 0 );
      std::string::_Construct<1,char const *>(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
        v10,
        v11);
      v12 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16;
      v13 = 2;
    }
    else
    {
      v12 = std::string::string(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v9 + 5));
      v13 = 4;
    }
    *(_OWORD *)a2 = 0;
    a2[2] = 0;
    a2[3] = 0;
    *(_OWORD *)a2 = *(_OWORD *)v12;
    *((_OWORD *)a2 + 1) = *((_OWORD *)v12 + 1);
    *((_QWORD *)v12 + 2) = 0;
    *((_QWORD *)v12 + 3) = 15;
    *(_BYTE *)v12 = 0;
    v14 = v13 | 8;
    if ( (v14 & 4) != 0 )
    {
      v14 &= ~4u;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
    }
    if ( (v14 & 2) != 0 )
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
  }
  else
  {
    if ( a3 <= 21 )
      v5 = `boost::re_detail_500::get_default_error_string'::`2'::s_default_error_messages[a3];
    else
      v5 = "Unknown error.";
    *(_OWORD *)a2 = 0;
    a2[2] = 0;
    a2[3] = 0;
    v6 = -1;
    do
      ++v6;
    while ( v5[v6] != 0 );
    std::string::_Construct<1,char const *>(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
      v5,
      v6);
  }
  return a2;
}

// ==================== 0x18000e9c0: boost::w32_regex_traits<ushort>::escape_syntax_type(ushort) ====================
unsigned __int8 __fastcall boost::w32_regex_traits<unsigned short>::escape_syntax_type(LCID **this, WCHAR a2)
{
  LCID *v2; // rsi
  char v4; // bl
  __int64 *v5; // rdx
  __int64 *v6; // rcx
  __int64 *v7; // rax
  LCID v8; // ecx
  LCID v9; // ecx
  WORD lpCharType; // [rsp+70h] [rbp+8h] BYREF
  WORD CharType; // [rsp+78h] [rbp+10h] BYREF
  WCHAR SrcStr; // [rsp+80h] [rbp+18h] BYREF
  WCHAR v14; // [rsp+88h] [rbp+20h] BYREF

  v2 = *this;
  v4 = 0;
  v5 = *((__int64 **)*this + 1);
  v6 = v5;
  v7 = (__int64 *)v5[1];
  while ( *((_BYTE *)v7 + 25) == 0 )
  {
    if ( *((_WORD *)v7 + 13) >= a2 )
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( *((_BYTE *)v6 + 25) == 0 && a2 >= *((_WORD *)v6 + 13) && v6 != v5 )
    return *((_BYTE *)v6 + 28);
  v8 = *v2;
  SrcStr = a2;
  CharType = 0;
  if ( GetStringTypeExW(v8, 1u, &SrcStr, 1, &CharType) && (CharType & 2) != 0 )
    return 22;
  v9 = *v2;
  v14 = a2;
  lpCharType = 0;
  if ( GetStringTypeExW(v9, 1u, &v14, 1, &lpCharType) && (lpCharType & 1) != 0 )
    return 23;
  return v4;
}

// ==================== 0x18000faf4: boost::w32_regex_traits<ushort>::get_catalog_name(void) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall boost::w32_regex_traits<unsigned short>::get_catalog_name(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( ?$TSS0_?1??get_mutex_inst_?$w32_regex_traits_G_boost__CAAEAVmutex_std__XZ_4HA > *(_DWORD *)(v2 + 4) )
  {
    Init_thread_header(&?$TSS0_?1??get_mutex_inst_?$w32_regex_traits_G_boost__CAAEAVmutex_std__XZ_4HA);
    if ( ?$TSS0_?1??get_mutex_inst_?$w32_regex_traits_G_boost__CAAEAVmutex_std__XZ_4HA == -1 )
    {
      `boost::w32_regex_traits<unsigned short>::get_mutex_inst'::`2'::s_mutex = 2;
      xmmword_1800344B8 = 0;
      dword_1800344C8 = -1;
      dword_1800344CC = 0;
      atexit(`boost::w32_regex_traits<unsigned short>::get_mutex_inst'::`2'::`dynamic atexit destructor for 's_mutex'');
      Init_thread_footer(&?$TSS0_?1??get_mutex_inst_?$w32_regex_traits_G_boost__CAAEAVmutex_std__XZ_4HA);
    }
  }
  if ( (unsigned int)mtx_do_lock(&`boost::w32_regex_traits<unsigned short>::get_mutex_inst'::`2'::s_mutex) != 0 )
    std::_Throw_Cpp_error(5);
  if ( dword_1800344CC == 0x7FFFFFFF )
  {
    dword_1800344CC = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  if ( ?$TSS0_?1??get_catalog_name_inst_?$w32_regex_traits_G_boost__CAAEAV?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__XZ_4HA > *(_DWORD *)(v2 + 4) )
  {
    Init_thread_header(&?$TSS0_?1??get_catalog_name_inst_?$w32_regex_traits_G_boost__CAAEAV?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__XZ_4HA);
    if ( ?$TSS0_?1??get_catalog_name_inst_?$w32_regex_traits_G_boost__CAAEAV?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__XZ_4HA == -1 )
    {
      `boost::w32_regex_traits<unsigned short>::get_catalog_name_inst'::`2'::s_name = 0;
      xmmword_180034538 = _xmm;
      `boost::w32_regex_traits<unsigned short>::get_catalog_name_inst'::`2'::s_name = 0;
      atexit(`boost::w32_regex_traits<unsigned short>::get_catalog_name_inst'::`2'::`dynamic atexit destructor for 's_name'');
      Init_thread_footer(&?$TSS0_?1??get_catalog_name_inst_?$w32_regex_traits_G_boost__CAAEAV?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__XZ_4HA);
    }
  }
  std::string::string(
    this,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&`boost::w32_regex_traits<unsigned short>::get_catalog_name_inst'::`2'::s_name);
  if ( --dword_1800344CC == 0 )
  {
    dword_1800344C8 = -1;
    ReleaseSRWLockExclusive((PSRWLOCK)&xmmword_1800344B8 + 1);
  }
  return this;
}

// ==================== 0x180010a74: boost::w32_regex_traits<ushort>::isctype(ushort,uint) ====================
bool __fastcall boost::w32_regex_traits<unsigned short>::isctype(LCID **this, unsigned __int16 a2, unsigned __int16 a3)
{
  LCID *v6; // rax
  WORD v8; // [rsp+60h] [rbp+18h] BYREF
  WCHAR v9; // [rsp+68h] [rbp+20h] BYREF

  if ( (a3 & 0x3FF) != 0 )
  {
    v6 = *this;
    v9 = a2;
    v8 = 0;
    if ( GetStringTypeExW(*v6, 1u, &v9, 1, &v8) && (a3 & v8 & 0x3FF) != 0 )
      return true;
  }
  if ( (a3 & 0x800) != 0 && a2 >= 0x100u
    || (a3 & 0x400) != 0 && a2 == 95
    || (a3 & 0x2000) != 0 && ((unsigned __int16)(a2 - 10) <= 3u || (unsigned __int16)(a2 - 8232) <= 1u || a2 == 133) )
  {
    return true;
  }
  if ( (a3 & 0x1000) != 0
    && boost::w32_regex_traits<unsigned short>::isctype((boost::w32_regex_traits<unsigned short> *)this, a2, 8u) )
  {
    return !boost::w32_regex_traits<unsigned short>::isctype(
              (boost::w32_regex_traits<unsigned short> *)this,
              a2,
              0x2000u);
  }
  return false;
}

// ==================== 0x180010b78: boost::w32_regex_traits<ushort>::lookup_classname(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::w32_regex_traits<unsigned short>::lookup_classname(
        boost::re_detail_500::w32_regex_traits_implementation<unsigned short> **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *v5; // r14
  unsigned int v6; // esi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned __int16 **v10; // rax
  int v11; // eax
  WCHAR v12; // cx
  unsigned __int16 **v13; // rax
  unsigned __int16 **v14; // rax
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // rdx
  WCHAR SrcStr; // [rsp+30h] [rbp-40h] BYREF
  WCHAR DestStr; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h]
  unsigned __int16 *v21[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-18h]
  unsigned __int64 v23; // [rsp+60h] [rbp-10h]

  v20 = -2;
  v5 = *this;
  v6 = boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::lookup_classname_imp(*this, a2, a3);
  if ( v6 == 0 )
  {
    *(_OWORD *)v21 = 0;
    v22 = 0;
    v23 = 0;
    if ( a2 == a3 )
    {
      v7 = 0;
      v22 = 0;
      v8 = 7;
      v23 = 7;
      LOWORD(v21[0]) = 0;
    }
    else
    {
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
        a2,
        a3 - a2);
      v8 = v23;
      v7 = v22;
    }
    v9 = 0;
    if ( v7 != 0 )
    {
      do
      {
        v10 = v21;
        if ( v8 > 7 )
          v10 = (unsigned __int16 **)v21[0];
        SrcStr = *((_WORD *)v10 + v9);
        v11 = LCMapStringW(*(_DWORD *)v5, 0x100u, &SrcStr, 1, &DestStr, 1);
        v12 = DestStr;
        if ( v11 == 0 )
          v12 = SrcStr;
        v13 = v21;
        if ( v23 > 7 )
          v13 = (unsigned __int16 **)v21[0];
        *((_WORD *)v13 + v9++) = v12;
        v7 = v22;
        v8 = v23;
      }
      while ( v9 < v22 );
    }
    v14 = v21;
    if ( v8 > 7 )
      v14 = (unsigned __int16 **)v21[0];
    v15 = (const unsigned __int16 *)v14 + v7;
    v16 = (const unsigned __int16 *)v21;
    if ( v8 > 7 )
      v16 = v21[0];
    v6 = boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::lookup_classname_imp(v5, v16, v15);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  }
  return v6;
}

// ==================== 0x180019d94: boost::w32_regex_traits<ushort>::syntax_type(ushort) ====================
char __fastcall boost::w32_regex_traits<unsigned short>::syntax_type(
        boost::w32_regex_traits<unsigned short> *this,
        unsigned __int16 a2)
{
  char v2; // r8
  __int64 *v3; // r9
  __int64 *v4; // rcx
  __int64 *v5; // rax

  v2 = 0;
  v3 = *(__int64 **)(*(_QWORD *)this + 8LL);
  v4 = v3;
  v5 = (__int64 *)v3[1];
  while ( *((_BYTE *)v5 + 25) == 0 )
  {
    if ( *((_WORD *)v5 + 13) >= a2 )
    {
      v4 = v5;
      v5 = (__int64 *)*v5;
    }
    else
    {
      v5 = (__int64 *)v5[2];
    }
  }
  if ( *((_BYTE *)v4 + 25) == 0 && a2 >= *((_WORD *)v4 + 13) && v4 != v3 )
    return *((_BYTE *)v4 + 28);
  return v2;
}

// ==================== 0x180019de8: boost::w32_regex_traits<ushort>::toi(ushort const * &,ushort const *,int) ====================
__int64 __fastcall boost::w32_regex_traits<unsigned short>::toi(
        boost::w32_regex_traits<unsigned short> *this,
        const unsigned __int16 **a2,
        const unsigned __int16 *a3,
        int a4)
{
  __int64 v5; // rcx
  const unsigned __int16 *v7; // r10
  int v8; // edx
  int v9; // eax
  __int64 v10; // r8
  int v11; // edx
  int v12; // eax

  v5 = -1;
  v7 = *a2;
  if ( **a2 > 0x66u )
    goto LABEL_10;
  if ( *v7 >= 0x61u )
  {
    v8 = *v7 - 87;
    goto LABEL_11;
  }
  if ( *v7 > 0x46u )
    goto LABEL_10;
  if ( *v7 >= 0x41u )
  {
    v8 = *v7 - 55;
    goto LABEL_11;
  }
  if ( *v7 > 0x39u || *v7 < 0x30u )
LABEL_10:
    v8 = -1;
  else
    v8 = *v7 - 48;
LABEL_11:
  v9 = -1;
  if ( v8 < a4 )
    v9 = v8;
  if ( v7 != a3 && v9 >= 0 && v9 < (__int64)a4 )
  {
    v10 = 0;
    while ( 1 )
    {
      if ( *v7 > 0x66u )
        goto LABEL_26;
      if ( *v7 >= 0x61u )
      {
        v11 = *v7 - 87;
        goto LABEL_27;
      }
      if ( *v7 > 0x46u )
        goto LABEL_26;
      if ( *v7 >= 0x41u )
      {
        v11 = *v7 - 55;
        goto LABEL_27;
      }
      if ( *v7 > 0x39u || *v7 < 0x30u )
LABEL_26:
        v11 = -1;
      else
        v11 = *v7 - 48;
LABEL_27:
      v12 = -1;
      if ( v11 < a4 )
        v12 = v11;
      if ( v12 >= 0 && v12 < (__int64)a4 )
      {
        ++v7;
        v10 = v12 + a4 * v10;
        *a2 = v7;
        if ( v10 > 0x7FFFFFFFFFFFFFFFLL / a4 )
          return v5;
        if ( v7 != a3 )
          continue;
      }
      return v10;
    }
  }
  return v5;
}


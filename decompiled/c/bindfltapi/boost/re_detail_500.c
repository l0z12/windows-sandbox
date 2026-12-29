// Binary: bindfltapi.dll
// Group:  boost/re_detail_500.c
// Functions: 12

// ==================== 0x180005ddc: boost::re_detail_500::find_sort_syntax<boost::re_detail_500::w32_regex_traits_implementation<ushort>,ushort>(boost::re_detail_500::w32_regex_traits_implementation<ushort> const *,ushort *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall boost::re_detail_500::find_sort_syntax<boost::re_detail_500::w32_regex_traits_implementation<unsigned short>,unsigned short>(
        LCID *this,
        const boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *a2,
        unsigned __int16 *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rax
  char *v7; // r8
  _WORD *v8; // r15
  __int64 v9; // rdi
  __int64 v10; // rcx
  unsigned __int16 *v11; // rdx
  signed __int64 v12; // r8
  int i; // r8d
  _WORD *v14; // rdx
  _WORD *v15; // rax
  __int64 v16; // rax
  __int16 v17; // r12
  int v18; // r8d
  _WORD *v19; // rcx
  unsigned __int16 v20; // si
  unsigned int v21; // r15d
  unsigned __int16 v22; // r8
  unsigned __int16 v23; // r8
  unsigned __int16 v25[2]; // [rsp+28h] [rbp-49h] BYREF
  unsigned __int16 v26[2]; // [rsp+2Ch] [rbp-45h] BYREF
  unsigned __int16 v27[4]; // [rsp+30h] [rbp-41h] BYREF
  __int64 v28; // [rsp+38h] [rbp-39h]
  _QWORD v29[2]; // [rsp+40h] [rbp-31h] BYREF
  __int64 v30; // [rsp+50h] [rbp-21h]
  unsigned __int64 v31; // [rsp+58h] [rbp-19h]
  _QWORD v32[2]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v33; // [rsp+70h] [rbp-1h]
  unsigned __int64 v34; // [rsp+78h] [rbp+7h]
  _BYTE v35[16]; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v36; // [rsp+90h] [rbp+1Fh]

  v28 = -2;
  v5 = 0;
  *(_DWORD *)v25 = 97;
  boost::re_detail_500::w32_transform(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29,
    *this,
    v25);
  v6 = -1;
  do
    ++v6;
  while ( v25[v6] != 0 );
  v7 = (char *)v29;
  v8 = (_WORD *)v29[0];
  if ( v31 > 7 )
    v7 = (char *)v29[0];
  v9 = v30;
  if ( v30 != v6 )
    goto LABEL_11;
  v10 = v30;
  v11 = v25;
  if ( v30 != 0 )
  {
    v12 = v7 - (char *)v25;
    while ( *(unsigned __int16 *)((char *)v11 + v12) == *v11 )
    {
      ++v11;
      if ( --v10 == 0 )
        goto LABEL_10;
    }
LABEL_11:
    *(_DWORD *)v27 = 65;
    boost::re_detail_500::w32_transform(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32,
      *this,
      v27);
    *(_DWORD *)v26 = 59;
    boost::re_detail_500::w32_transform(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
      *this,
      v26);
    for ( i = 0; i <= (int)v9; ++i )
    {
      if ( i > (int)v33 )
        break;
      v14 = v29;
      if ( v31 > 7 )
        v14 = v8;
      v15 = v32;
      if ( v34 > 7 )
        v15 = (_WORD *)v32[0];
      if ( v14[i] != v15[i] )
        break;
    }
    v16 = i;
    v17 = i;
    v18 = i - 1;
    if ( v18 >= 0 )
    {
      v19 = v29;
      if ( v31 > 7 )
        v19 = v8;
      v20 = v19[v16 - 1];
      if ( v18 != 0 )
      {
        v21 = boost::re_detail_500::count_chars<std::wstring,unsigned short>(
                (boost::re_detail_500 *)v29,
                (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20,
                v18);
        if ( v21 == boost::re_detail_500::count_chars<std::wstring,unsigned short>(
                      (boost::re_detail_500 *)v32,
                      (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20,
                      v22)
          && v21 == boost::re_detail_500::count_chars<std::wstring,unsigned short>(
                      (boost::re_detail_500 *)v35,
                      (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20,
                      v23) )
        {
          *(_WORD *)a2 = v20;
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
          v5 = 2;
          goto LABEL_30;
        }
      }
      if ( v9 == v33 && v9 == v36 )
      {
        *(_WORD *)a2 = v17;
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
        v5 = 1;
        goto LABEL_30;
      }
    }
    *(_WORD *)a2 = 0;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
    v5 = 3;
    goto LABEL_30;
  }
LABEL_10:
  *(_WORD *)a2 = 0;
LABEL_30:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
  return v5;
}

// ==================== 0x180005ff8: boost::re_detail_500::get_default_class_id<ushort>(ushort const *,ushort const *) ====================
__int64 __fastcall boost::re_detail_500::get_default_class_id<unsigned short>(
        boost::re_detail_500 *this,
        char *a2,
        const unsigned __int16 *a3)
{
  wchar_t **v4; // rbx
  unsigned __int64 v5; // r8
  const unsigned __int16 *v6; // rax
  wchar_t **v7; // r9
  const unsigned __int16 *i; // rcx
  size_t v9; // rdx

  v4 = &`boost::re_detail_500::get_default_class_id<unsigned short>'::`2'::ranges;
  v5 = 21;
  do
  {
    v6 = (const unsigned __int16 *)this;
    v7 = &v4[2 * (v5 >> 1)];
    for ( i = *v7; i != v7[1]; ++i )
    {
      if ( v6 == (const unsigned __int16 *)a2 )
        goto LABEL_10;
      if ( *i < *v6 )
        goto LABEL_9;
      if ( *i > *v6 )
        goto LABEL_10;
      ++v6;
    }
    if ( v6 != (const unsigned __int16 *)a2 )
    {
LABEL_9:
      v4 = v7 + 2;
      v5 += -1LL - (v5 >> 1);
      continue;
    }
LABEL_10:
    v5 >>= 1;
  }
  while ( (__int64)v5 > 0 );
  if ( v4 == (wchar_t **)off_180027DF0 )
    return 0xFFFFFFFFLL;
  v9 = a2 - (char *)this;
  if ( ((v9 ^ ((char *)v4[1] - (char *)*v4)) & 0xFFFFFFFFFFFFFFFEuLL) != 0 || memcmp_0(this, *v4, v9) != 0 )
    return 0xFFFFFFFFLL;
  else
    return (unsigned int)(((char *)v4
                         - (char *)&`boost::re_detail_500::get_default_class_id<unsigned short>'::`2'::ranges) >> 4);
}

// ==================== 0x1800060c8: boost::re_detail_500::hash_value_from_capture_name<ushort const *>(ushort const *,ushort const *) ====================
unsigned __int64 __fastcall boost::re_detail_500::hash_value_from_capture_name<unsigned short const *>(
        boost::re_detail_500 *this,
        boost::re_detail_500 *a2,
        const unsigned __int16 *a3)
{
  unsigned __int64 v3; // r9

  v3 = 0;
  while ( this != a2 )
  {
    v3 ^= (v3 >> 2) + (v3 << 6) + (unsigned int)*(unsigned __int16 *)this - 1640531527;
    this = (boost::re_detail_500 *)((char *)this + 2);
  }
  return (v3 % 0x7FFFFFFF) | 0x40000000;
}

// ==================== 0x180006380: boost::re_detail_500::is_combining<ushort>(ushort) ====================
bool __fastcall boost::re_detail_500::is_combining<unsigned short>(boost::re_detail_500 *this)
{
  _WORD *v1; // rax
  _DWORD v3[36]; // [rsp+0h] [rbp-59h] BYREF
  __int64 v4; // [rsp+90h] [rbp+37h]

  v3[0] = 56689408;
  v3[1] = 75891843;
  v1 = (_WORD *)v3 + 1;
  v3[2] = 151193859;
  v3[3] = 155191614;
  v3[4] = 155978057;
  v3[5] = 159582594;
  v3[6] = 163580350;
  v3[7] = 164366791;
  v3[8] = 165087703;
  v3[9] = 171969086;
  v3[10] = 176360067;
  v3[11] = 180357822;
  v3[12] = 181144265;
  v3[13] = 184748802;
  v3[14] = 188615486;
  v3[15] = 188746560;
  v3[16] = 189532999;
  v3[17] = 190253911;
  v3[18] = 193137539;
  v3[19] = 197069758;
  v3[20] = 197921729;
  v3[21] = 198642647;
  v3[22] = 201526273;
  v3[23] = 205786177;
  v3[24] = 209915010;
  v3[25] = 213781694;
  v3[26] = 214174912;
  v3[27] = 214633671;
  v3[28] = 215354581;
  v3[29] = 218303746;
  v3[30] = 222301502;
  v3[31] = 223087942;
  v3[32] = 223808855;
  v3[33] = 259985279;
  v3[34] = 551624912;
  v3[35] = 815411353;
  v4 = -31195616;
  if ( (unsigned __int16)this > 0x361u )
  {
    do
      v1 += 2;
    while ( *v1 < (unsigned __int16)this );
  }
  return (unsigned __int16)this >= *(v1 - 1) && (unsigned __int16)this <= *v1;
}

// ==================== 0x1800064e4: boost::re_detail_500::raise_error<boost::regex_traits_wrapper<boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>>(boost::regex_traits_wrapper<boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>> const &,boost::regex_constants::error_type) ====================
// Hidden C++ exception states: #wind=1
void __fastcall __noreturn boost::re_detail_500::raise_error<boost::regex_traits_wrapper<boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>>(
        boost::re_detail_500 *this,
        const struct boost::regex_traits_wrapper<struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *a2,
        boost::regex_constants::error_type a3)
{
  enum boost::regex_constants::error_type v3; // ebx
  const struct std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rax
  const boost::regex_error *v5; // rdx
  _BYTE v6[40]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v7[32]; // [rsp+50h] [rbp-38h] BYREF

  v3 = (int)a2;
  v4 = (const struct std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)boost::w32_regex_traits<unsigned short>::error_string(this, v7, (unsigned int)a2);
  boost::regex_error::regex_error((boost::regex_error *)v6, v4, v3, 0);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  boost::re_detail_500::raise_runtime_error<boost::regex_error>((boost::re_detail_500 *)v6, v5);
}

// ==================== 0x180006544: boost::re_detail_500::raise_runtime_error<boost::regex_error>(boost::regex_error const &) ====================
void __fastcall __noreturn boost::re_detail_500::raise_runtime_error<boost::regex_error>(
        boost::re_detail_500 *this,
        const boost::regex_error *a2)
{
  boost::throw_exception<boost::regex_error>(this);
}

// ==================== 0x180006564: boost::re_detail_500::re_is_set_member<ushort const *,ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>,uint>(ushort const *,ushort const *,boost::re_detail_500::re_set_long<uint> const *,boost::re_detail_500::regex_data<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>> const &,bool) ====================
// Hidden C++ exception states: #wind=1
WCHAR *__fastcall boost::re_detail_500::re_is_set_member<unsigned short const *,unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>,unsigned int>(
        WCHAR *this,
        boost::re_detail_500 *a2,
        const unsigned __int16 *a3,
        const struct boost::re_detail_500::re_set_long<unsigned int> *a4,
        const boost::re_detail_500::regex_data<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *a5)
{
  boost::re_detail_500 *v6; // rax
  WCHAR *v7; // rbx
  unsigned __int64 v8; // rdx
  const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rdi
  LCID **v10; // r13
  unsigned int i; // r12d
  WCHAR *v12; // r14
  WCHAR v13; // cx
  LCID *v14; // rax
  int v15; // eax
  bool v16; // zf
  WCHAR v17; // cx
  LCID *v18; // rax
  int v19; // eax
  WCHAR v20; // r14
  LCID *v21; // rax
  int v22; // eax
  int v23; // eax
  const unsigned __int16 *v24; // r8
  unsigned int j; // r15d
  const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v26; // rdi
  const unsigned __int16 *v27; // r8
  int v28; // r15d
  unsigned int v29; // r8d
  WCHAR SrcStr; // [rsp+38h] [rbp-51h] BYREF
  __int16 v32; // [rsp+3Ah] [rbp-4Fh] BYREF
  WCHAR lpDestStr[2]; // [rsp+40h] [rbp-49h] BYREF
  WCHAR DestStr; // [rsp+44h] [rbp-45h] BYREF
  const unsigned __int16 *v35; // [rsp+48h] [rbp-41h]
  const struct boost::re_detail_500::re_set_long<unsigned int> *v36; // [rsp+50h] [rbp-39h]
  __int64 v37; // [rsp+58h] [rbp-31h]
  _OWORD v38[2]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v39[32]; // [rsp+80h] [rbp-9h] BYREF

  v37 = -2;
  v36 = a4;
  v6 = a2;
  v35 = (const unsigned __int16 *)a2;
  v7 = this;
  v8 = 0;
  v9 = (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a3 + 20);
  if ( this == (WCHAR *)v6 )
    return v7;
  v10 = *((LCID ***)a4 + 3);
  for ( i = 0; i < *((_DWORD *)a3 + 4); ++i )
  {
    v12 = v7;
    if ( *(_WORD *)v9 != 0 )
    {
      do
      {
        if ( v12 == (WCHAR *)v6 )
          break;
        v17 = *v12;
        if ( (_BYTE)a5 != 0 )
        {
          v18 = *v10;
          SrcStr = *v12;
          v19 = LCMapStringW(*v18, 0x100u, &SrcStr, 1, lpDestStr, 1);
          v17 = lpDestStr[0];
          v8 = 0;
          if ( v19 == 0 )
            v17 = SrcStr;
          v6 = (boost::re_detail_500 *)v35;
        }
        if ( v17 != *(_WORD *)v9 )
          break;
        v9 = (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v9 + 2);
        ++v12;
      }
      while ( *(_WORD *)v9 != 0 );
      if ( *(_WORD *)v9 == 0 )
      {
        if ( *((_BYTE *)a3 + 36) == 0 )
        {
          if ( v12 != v7 )
            return v12;
          return ++v7;
        }
        return v7;
      }
      do
        v9 = (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v9 + 2);
      while ( *(_WORD *)v9 != 0 );
    }
    else
    {
      v13 = *v7;
      if ( (_BYTE)a5 != 0 )
      {
        v14 = *v10;
        SrcStr = *v7;
        v15 = LCMapStringW(*v14, 0x100u, &SrcStr, 1, &DestStr, 1);
        v13 = DestStr;
        v8 = 0;
        if ( v15 == 0 )
          v13 = SrcStr;
        v6 = (boost::re_detail_500 *)v35;
      }
      if ( v13 == 0 )
      {
        v16 = *((_BYTE *)a3 + 36) == 0;
        goto LABEL_10;
      }
    }
    v9 = (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v9 + 2);
  }
  v20 = *v7;
  if ( (_BYTE)a5 != 0 )
  {
    v21 = *v10;
    SrcStr = *v7;
    v22 = LCMapStringW(*v21, 0x100u, &SrcStr, 1, lpDestStr, 1);
    v20 = lpDestStr[0];
    if ( v22 == 0 )
      v20 = SrcStr;
  }
  v23 = *((_DWORD *)a3 + 5);
  if ( *(_QWORD *)(a3 + 10) != 0 )
  {
    v38[0] = 0;
    v38[1] = _xmm;
    LOWORD(v38[0]) = 0;
    if ( v23 != 0 )
    {
      if ( (*((_DWORD *)v36 + 10) & 0x200000) != 0 )
      {
        SrcStr = v20;
        v32 = 0;
        boost::re_detail_500::w32_transform(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39,
          **v10,
          &SrcStr);
        std::wstring::operator=(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
      }
      else
      {
        std::wstring::assign(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38,
          v8,
          v20);
      }
      for ( j = 0; j < *((_DWORD *)a3 + 5); ++j )
      {
        if ( (int)boost::re_detail_500::string_compare<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
                    (boost::re_detail_500 *)v38,
                    v9,
                    v24) < 0 )
        {
          do
            v9 = (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v9 + 2);
          while ( *(_WORD *)v9 != 0 );
          v26 = (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v9 + 2);
        }
        else
        {
          do
            v9 = (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v9 + 2);
          while ( *(_WORD *)v9 != 0 );
          v26 = (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v9 + 2);
          if ( (int)boost::re_detail_500::string_compare<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
                      (boost::re_detail_500 *)v38,
                      v26,
                      v24) <= 0 )
            goto LABEL_37;
        }
        do
          v26 = (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v26 + 2);
        while ( *(_WORD *)v26 != 0 );
        v9 = (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v26 + 2);
      }
    }
    if ( *((_DWORD *)a3 + 6) != 0 )
    {
      SrcStr = v20;
      v32 = 0;
      boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::transform_primary(*v10, v39, &SrcStr, &v32);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
      v28 = 0;
      if ( *((_DWORD *)a3 + 6) != 0 )
      {
        while ( (unsigned int)boost::re_detail_500::string_compare<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
                                (boost::re_detail_500 *)v38,
                                v9,
                                v27) != 0 )
        {
          do
            v9 = (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v9 + 2);
          while ( *(_WORD *)v9 != 0 );
          v9 = (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v9 + 2);
          if ( (unsigned int)++v28 >= *((_DWORD *)a3 + 6) )
            goto LABEL_49;
        }
LABEL_37:
        if ( *((_BYTE *)a3 + 36) == 0 )
          ++v7;
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38);
        return v7;
      }
    }
LABEL_49:
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38);
  }
  if ( !boost::w32_regex_traits<unsigned short>::isctype(
          (boost::w32_regex_traits<unsigned short> *)v10,
          v20,
          *((_DWORD *)a3 + 7)) )
  {
    v29 = *((_DWORD *)a3 + 8);
    if ( v29 == 0
      || boost::w32_regex_traits<unsigned short>::isctype((boost::w32_regex_traits<unsigned short> *)v10, v20, v29) )
    {
      if ( *((_BYTE *)a3 + 36) == 0 )
        return v7;
      return ++v7;
    }
  }
  v16 = *((_BYTE *)a3 + 36) == 0;
LABEL_10:
  if ( v16 )
    return ++v7;
  return v7;
}

// ==================== 0x18000fae0: boost::re_detail_500::free_module(void *) ====================
// attributes: thunk
BOOL __stdcall boost::re_detail_500::free_module(HMODULE hLibModule)
{
  return FreeLibrary(hLibModule);
}

// ==================== 0x18000fc8c: boost::re_detail_500::get_default_syntax(uchar) ====================
const char *__fastcall boost::re_detail_500::get_default_syntax(boost::re_detail_500 *this)
{
  const char *result; // rax
  _QWORD v2[60]; // [rsp+0h] [rbp-100h]

  result = word_1800291A8;
  v2[0] = word_1800291A8;
  v2[1] = "(";
  v2[2] = ")";
  v2[3] = "$";
  v2[4] = "^";
  v2[5] = ".";
  v2[6] = "*";
  v2[7] = "+";
  v2[8] = "?";
  v2[9] = "[";
  v2[10] = "]";
  v2[11] = "|";
  v2[12] = "\\";
  v2[13] = "#";
  v2[14] = "-";
  v2[15] = "{";
  v2[16] = "}";
  v2[17] = "0123456789";
  v2[18] = "b";
  v2[19] = "B";
  v2[20] = "<";
  v2[21] = ">";
  v2[24] = "A`";
  v2[25] = "z'";
  v2[26] = "\n";
  v2[27] = ",";
  v2[28] = "a";
  v2[29] = "f";
  v2[30] = "n";
  v2[31] = "r";
  v2[32] = "t";
  v2[33] = "v";
  v2[34] = "x";
  v2[35] = "c";
  v2[36] = ":";
  v2[37] = "=";
  v2[38] = "e";
  v2[22] = word_1800291A8;
  v2[23] = word_1800291A8;
  v2[39] = word_1800291A8;
  v2[40] = word_1800291A8;
  v2[41] = word_1800291A8;
  v2[42] = word_1800291A8;
  v2[43] = word_1800291A8;
  v2[44] = word_1800291A8;
  v2[47] = "E";
  v2[48] = "Q";
  v2[49] = "X";
  v2[50] = "C";
  v2[51] = "Z";
  v2[52] = "G";
  v2[53] = "!";
  v2[54] = "p";
  v2[55] = "P";
  v2[56] = "N";
  v2[57] = "gk";
  v2[58] = "K";
  v2[59] = "R";
  v2[45] = word_1800291A8;
  v2[46] = word_1800291A8;
  if ( (unsigned __int8)this < 0x3Cu )
    return (const char *)v2[(unsigned __int8)this];
  return result;
}

// ==================== 0x18000ff5c: boost::re_detail_500::get_mem_block(void) ====================
void *__fastcall boost::re_detail_500::get_mem_block(boost::re_detail_500 *this)
{
  volatile signed __int64 *v1; // rcx
  unsigned __int64 v2; // r8
  signed __int64 v3; // rdx

  if ( ?$TSS0_?1??instance_mem_block_cache_re_detail_500_boost__SAAEAU234_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                               + (unsigned int)tls_index)
                                                                                             + 4LL) )
  {
    Init_thread_header(&?$TSS0_?1??instance_mem_block_cache_re_detail_500_boost__SAAEAU234_XZ_4HA);
    if ( ?$TSS0_?1??instance_mem_block_cache_re_detail_500_boost__SAAEAU234_XZ_4HA == -1 )
    {
      atexit(`boost::re_detail_500::mem_block_cache::instance'::`2'::`dynamic atexit destructor for 'block_cache'');
      Init_thread_footer(&?$TSS0_?1??instance_mem_block_cache_re_detail_500_boost__SAAEAU234_XZ_4HA);
    }
  }
  v1 = (volatile signed __int64 *)&`boost::re_detail_500::mem_block_cache::instance'::`2'::block_cache;
  v2 = 0;
  while ( 1 )
  {
    v3 = *v1;
    if ( *v1 != 0 && v3 == _InterlockedCompareExchange64(v1, 0, v3) )
      break;
    v2 += 8LL;
    ++v1;
    if ( v2 >= 0x80 )
      return operator new(0x1000u);
  }
  return (void *)v3;
}

// ==================== 0x18001981c: boost::re_detail_500::put_mem_block(void *) ====================
void __fastcall boost::re_detail_500::put_mem_block(boost::re_detail_500 *this, void *a2)
{
  volatile signed __int64 *v3; // rcx
  unsigned __int64 v4; // rdx

  if ( ?$TSS0_?1??instance_mem_block_cache_re_detail_500_boost__SAAEAU234_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                               + (unsigned int)tls_index)
                                                                                             + 4LL) )
  {
    Init_thread_header(&?$TSS0_?1??instance_mem_block_cache_re_detail_500_boost__SAAEAU234_XZ_4HA);
    if ( ?$TSS0_?1??instance_mem_block_cache_re_detail_500_boost__SAAEAU234_XZ_4HA == -1 )
    {
      atexit(`boost::re_detail_500::mem_block_cache::instance'::`2'::`dynamic atexit destructor for 'block_cache'');
      Init_thread_footer(&?$TSS0_?1??instance_mem_block_cache_re_detail_500_boost__SAAEAU234_XZ_4HA);
    }
  }
  v3 = (volatile signed __int64 *)&`boost::re_detail_500::mem_block_cache::instance'::`2'::block_cache;
  v4 = 0;
  while ( *v3 != 0 || _InterlockedCompareExchange64(v3, (signed __int64)this, 0) != 0 )
  {
    v4 += 8LL;
    ++v3;
    if ( v4 >= 0x80 )
    {
      operator delete(this);
      return;
    }
  }
}

// ==================== 0x18001bed4: boost::re_detail_500::w32_transform(ulong,ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=2
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall boost::re_detail_500::w32_transform(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        LCID Locale,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  __int64 v8; // rsi
  int v9; // eax
  int cchDest; // r15d
  WCHAR *lpDestStr; // rax
  int v12; // eax
  unsigned __int64 v13; // rcx
  LPWSTR *v14; // rax
  LPWSTR *v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // r8
  __int64 v18; // rsi
  LPWSTR *v19; // rax
  __int16 v20; // cx
  __int128 *p_Src; // rax
  __int64 v23; // [rsp+40h] [rbp-39h]
  LPWSTR v24[2]; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int64 v25; // [rsp+58h] [rbp-21h]
  unsigned __int64 v26; // [rsp+60h] [rbp-19h]
  __int128 Src; // [rsp+68h] [rbp-11h] BYREF
  __int128 v28; // [rsp+78h] [rbp-1h]

  HIBYTE(v23) = HIBYTE(this);
  v8 = a4 - a3;
  v9 = LCMapStringW(Locale, 0x400u, a3, v8, nullptr, 0);
  if ( v9 != 0 )
  {
    cchDest = v9 + 1;
    std::string::string(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
      v9 + 1,
      0);
    lpDestStr = (WCHAR *)v24;
    if ( v26 > 0xF )
      lpDestStr = v24[0];
    v12 = LCMapStringW(Locale, 0x400u, a3, v8, lpDestStr, cchDest);
    v13 = v25;
    if ( v12 <= (int)v25 )
    {
      while ( v13 != 0 )
      {
        v14 = v24;
        if ( v26 > 0xF )
          v14 = (LPWSTR *)v24[0];
        if ( *((_BYTE *)v14 + v13 - 1) != 0 )
          break;
        v15 = v24;
        if ( v26 > 0xF )
          v15 = (LPWSTR *)v24[0];
        v25 = v13 - 1;
        *((_BYTE *)v15 + v13 - 1) = 0;
        v13 = v25;
      }
      Src = 0;
      v16 = 0;
      *(_QWORD *)&v28 = 0;
      v17 = 7;
      *((_QWORD *)&v28 + 1) = 7;
      LOWORD(Src) = 0;
      v18 = 0;
      if ( v13 != 0 )
      {
        while ( 1 )
        {
          v19 = v24;
          if ( v26 > 0xF )
            v19 = (LPWSTR *)v24[0];
          v20 = *((unsigned __int8 *)v19 + v18);
          if ( v17 == v16 )
          {
            std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
              &Src,
              v20);
          }
          else
          {
            *(_QWORD *)&v28 = v16 + 1;
            p_Src = &Src;
            if ( v17 > 7 )
              p_Src = (__int128 *)Src;
            *((_WORD *)p_Src + v16) = v20;
            *((_WORD *)p_Src + v16 + 1) = 0;
          }
          if ( ++v18 >= v25 )
            break;
          v17 = *((_QWORD *)&v28 + 1);
          v16 = v28;
        }
      }
      *(_OWORD *)this = Src;
      *((_OWORD *)this + 1) = v28;
      *(_QWORD *)&v28 = 0;
      *((_QWORD *)&v28 + 1) = 7;
      LOWORD(Src) = 0;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Src);
    }
    else
    {
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *((_QWORD *)this + 3) = 0;
      if ( a3 == a4 )
      {
        *((_QWORD *)this + 2) = 0;
        *((_QWORD *)this + 3) = 7;
        *(_WORD *)this = 0;
      }
      else
      {
        std::wstring::_Construct<1,unsigned short const *>(this, a3, v8);
      }
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
  }
  else
  {
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
    *((_QWORD *)this + 3) = 0;
    if ( a3 == a4 )
    {
      *((_QWORD *)this + 2) = 0;
      *((_QWORD *)this + 3) = 7;
      *(_WORD *)this = 0;
    }
    else
    {
      std::wstring::_Construct<1,unsigned short const *>(this, a3, v8);
    }
  }
  return this;
}


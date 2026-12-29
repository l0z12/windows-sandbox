// Binary: bindfltapi.dll
// Group:  boost/re_detail_500/basic_regex_parser.c
// Functions: 24

// ==================== 0x1800096e0: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::~basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>(void) ====================
void __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::~basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this)
{
  std::vector<__int64>::~vector<__int64>((boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)((char *)this + 184));
  boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::~basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>(this);
}

// ==================== 0x18000ebd4: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::fail(boost::regex_constants::error_type,__int64) ====================
// Hidden C++ exception states: #wind=1
void __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        unsigned int a2,
        __int64 a3)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rax
  _BYTE v7[32]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v8[4]; // [rsp+60h] [rbp-48h] BYREF

  boost::w32_regex_traits<unsigned short>::error_string(*(__int64 **)(*(_QWORD *)this + 24LL), v8, a2);
  v6 = std::string::string(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
         (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
    this,
    a2,
    a3,
    v6,
    a3);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
}

// ==================== 0x180010000: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::get_next_set_literal(boost::re_detail_500::basic_char_set<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>> &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::get_next_set_literal(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        __int64 a2,
        __int64 a3)
{
  __int16 v6; // r14
  __int64 v7; // r11
  unsigned __int16 *v8; // r10
  unsigned __int16 v9; // cx
  __int64 *v10; // r8
  __int64 *v11; // rax
  __int64 *v12; // rdx
  char v13; // al
  unsigned __int16 *v14; // r8
  unsigned __int16 v15; // r9
  __int64 *v16; // rdx
  __int64 *v17; // rax
  __int64 *v18; // rcx
  __int16 *v19; // rax
  __int16 v20; // cx
  __int64 v21; // r8
  unsigned int v22; // edx
  bool v23; // zf
  unsigned __int16 *v24; // rcx
  unsigned __int16 v25; // dx
  __int64 *v26; // rcx
  __int64 *v27; // rax
  char v28; // al
  __int64 v29; // rdi
  __int64 v30; // rdi
  unsigned __int16 *v31; // rax
  unsigned __int16 v32; // dx
  __int64 *v33; // rcx
  __int64 *v34; // rax
  __int64 v35; // r9
  unsigned __int16 v36; // r8
  __int64 *v37; // rcx
  __int64 *v38; // rax
  unsigned __int64 v39; // rcx
  _WORD *v40; // rax
  _WORD *v41; // rax
  _QWORD v43[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v44; // [rsp+58h] [rbp-18h]
  unsigned __int64 v45; // [rsp+60h] [rbp-10h]

  v6 = 0;
  *(_DWORD *)a2 = 0;
  v7 = *((_QWORD *)this + 1);
  v8 = *((unsigned __int16 **)this + 16);
  v9 = *v8;
  v10 = *(__int64 **)(*(_QWORD *)v7 + 8LL);
  v11 = (__int64 *)v10[1];
  v12 = v10;
  while ( *((_BYTE *)v11 + 25) == 0 )
  {
    if ( *((_WORD *)v11 + 13) >= v9 )
    {
      v12 = v11;
      v11 = (__int64 *)*v11;
    }
    else
    {
      v11 = (__int64 *)v11[2];
    }
  }
  if ( *((_BYTE *)v12 + 25) != 0 || v9 < *((_WORD *)v12 + 13) || v12 == v10 )
    goto LABEL_78;
  v13 = *((_BYTE *)v12 + 28);
  switch ( v13 )
  {
    case 9:
      v24 = v8 + 1;
      *((_QWORD *)this + 16) = v8 + 1;
      if ( *((unsigned __int16 **)this + 15) == v8 + 1 )
      {
        v21 = ((__int64)v24 - *((_QWORD *)this + 14)) >> 1;
LABEL_31:
        v22 = 3;
        goto LABEL_26;
      }
      v25 = *v24;
      v26 = *(__int64 **)(*(_QWORD *)v7 + 8LL);
      v27 = (__int64 *)v26[1];
      while ( *((_BYTE *)v27 + 25) == 0 )
      {
        if ( *((_WORD *)v27 + 13) >= v25 )
        {
          v26 = v27;
          v27 = (__int64 *)*v27;
        }
        else
        {
          v27 = (__int64 *)v27[2];
        }
      }
      if ( *((_BYTE *)v26 + 25) != 0 || v25 < *((_WORD *)v26 + 13) || v26 == *(__int64 **)(*(_QWORD *)v7 + 8LL) )
        v28 = 0;
      else
        v28 = *((_BYTE *)v26 + 28);
      v29 = *((_QWORD *)this + 16);
      if ( v28 != 5 )
      {
        *((_QWORD *)this + 16) = v29 - 2;
        *(_WORD *)a2 = *(_WORD *)(v29 - 2);
        *((_QWORD *)this + 16) += 2LL;
        return a2;
      }
      v30 = v29 + 2;
      *((_QWORD *)this + 16) = v30;
      if ( *((_QWORD *)this + 15) != v30 )
      {
        v31 = (unsigned __int16 *)(v30 + 2);
        *((_QWORD *)this + 16) = v30 + 2;
        if ( *((_QWORD *)this + 15) != v30 + 2 )
        {
          do
          {
            v32 = *v31;
            v33 = *(__int64 **)(*(_QWORD *)v7 + 8LL);
            v34 = (__int64 *)v33[1];
            while ( *((_BYTE *)v34 + 25) == 0 )
            {
              if ( *((_WORD *)v34 + 13) >= v32 )
              {
                v33 = v34;
                v34 = (__int64 *)*v34;
              }
              else
              {
                v34 = (__int64 *)v34[2];
              }
            }
            if ( *((_BYTE *)v33 + 25) == 0
              && v32 >= *((_WORD *)v33 + 13)
              && v33 != *(__int64 **)(*(_QWORD *)v7 + 8LL)
              && *((_BYTE *)v33 + 28) == 5 )
            {
              break;
            }
            v31 = (unsigned __int16 *)(*((_QWORD *)this + 16) + 2LL);
            *((_QWORD *)this + 16) = v31;
          }
          while ( v31 != *((unsigned __int16 **)this + 15) );
          v35 = *((_QWORD *)this + 16);
          if ( *((_QWORD *)this + 15) != v35 )
          {
            *((_QWORD *)this + 16) = v35 + 2;
            if ( *((_QWORD *)this + 15) != v35 + 2 )
            {
              v36 = *(_WORD *)(v35 + 2);
              v37 = *(__int64 **)(*(_QWORD *)v7 + 8LL);
              v38 = (__int64 *)v37[1];
              while ( *((_BYTE *)v38 + 25) == 0 )
              {
                if ( *((_WORD *)v38 + 13) >= v36 )
                {
                  v37 = v38;
                  v38 = (__int64 *)*v38;
                }
                else
                {
                  v38 = (__int64 *)v38[2];
                }
              }
              if ( *((_BYTE *)v37 + 25) == 0
                && v36 >= *((_WORD *)v37 + 13)
                && v37 != *(__int64 **)(*(_QWORD *)v7 + 8LL)
                && *((_BYTE *)v37 + 28) == 10 )
              {
                *((_QWORD *)this + 16) = v35 + 4;
                boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::lookup_collatename(
                  **((_QWORD **)this + 1),
                  v43,
                  v30);
                v39 = v44;
                if ( v44 - 1 > 1 )
                {
                  boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
                    this,
                    3u,
                    (v30 - *((_QWORD *)this + 14)) >> 1);
                }
                else
                {
                  v40 = v43;
                  if ( v45 > 7 )
                    v40 = (_WORD *)v43[0];
                  *(_WORD *)a2 = *v40;
                  if ( v39 > 1 )
                  {
                    v41 = v43;
                    if ( v45 > 7 )
                      v41 = (_WORD *)v43[0];
                    v6 = v41[1];
                  }
                  *(_WORD *)(a2 + 2) = v6;
                }
                std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43);
                return a2;
              }
            }
          }
        }
      }
      v21 = (v30 - *((_QWORD *)this + 14)) >> 1;
      goto LABEL_31;
    case 12:
      v23 = (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x10000) == 0;
      *((_QWORD *)this + 16) = v8 + 1;
      if ( v23 )
        v9 = boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::unescape_character(this);
      goto LABEL_79;
    case 14:
      if ( *(_BYTE *)(a3 + 52) != 0 )
      {
LABEL_24:
        v19 = *((__int16 **)this + 16);
        v20 = *v19;
        *((_QWORD *)this + 16) = v19 + 1;
        *(_WORD *)a2 = v20;
        return a2;
      }
      v14 = v8 + 1;
      *((_QWORD *)this + 16) = v8 + 1;
      if ( v8 + 1 != *((unsigned __int16 **)this + 15) )
      {
        v15 = *v14;
        v16 = *(__int64 **)(*(_QWORD *)v7 + 8LL);
        v17 = (__int64 *)v16[1];
        v18 = v16;
        while ( *((_BYTE *)v17 + 25) == 0 )
        {
          if ( *((_WORD *)v17 + 13) >= v15 )
          {
            v18 = v17;
            v17 = (__int64 *)*v17;
          }
          else
          {
            v17 = (__int64 *)v17[2];
          }
        }
        if ( *((_BYTE *)v18 + 25) == 0 && v15 >= *((_WORD *)v18 + 13) && v18 != v16 && *((_BYTE *)v18 + 28) == 10 )
        {
          *((_QWORD *)this + 16) = v8;
          goto LABEL_24;
        }
      }
      v21 = ((__int64)v14 - *((_QWORD *)this + 14)) >> 1;
      v22 = 11;
LABEL_26:
      boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
        this,
        v22,
        v21);
      return a2;
    default:
LABEL_78:
      *((_QWORD *)this + 16) = v8 + 1;
LABEL_79:
      *(_WORD *)(a2 + 2) = 0;
      *(_WORD *)a2 = v9;
      return a2;
  }
}

// ==================== 0x18001331c: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::match_verb(char const *) ====================
char __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::match_verb(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        const char *a2)
{
  unsigned __int16 *v2; // r8
  unsigned __int16 v3; // r9
  __int64 v5; // r10
  unsigned __int16 v6; // r9
  __int64 *v7; // r8
  __int64 *v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r10
  __int64 *v12; // r8
  __int64 *v13; // rdx
  __int64 *v14; // rax

  while ( 1 )
  {
    if ( *a2 == 0 )
      return 1;
    v2 = *((unsigned __int16 **)this + 16);
    v3 = *v2;
    if ( *a2 != *v2 )
      break;
    *((_QWORD *)this + 16) = v2 + 1;
    if ( v2 + 1 == *((unsigned __int16 **)this + 15) )
    {
      v5 = *((_QWORD *)this + 1);
      while ( 1 )
      {
        *((_QWORD *)this + 16) = v2;
        v6 = *v2;
        v7 = *(__int64 **)(*(_QWORD *)v5 + 8LL);
        v8 = v7;
        v9 = (__int64 *)v7[1];
        while ( *((_BYTE *)v9 + 25) == 0 )
        {
          if ( *((_WORD *)v9 + 13) >= v6 )
          {
            v8 = v9;
            v9 = (__int64 *)*v9;
          }
          else
          {
            v9 = (__int64 *)v9[2];
          }
        }
        if ( *((_BYTE *)v8 + 25) != 0 || v6 < *((_WORD *)v8 + 13) || v8 == v7 )
        {
          v10 = *((_QWORD *)this + 16);
        }
        else
        {
          v10 = *((_QWORD *)this + 16);
          if ( *((_BYTE *)v8 + 28) == 1 )
            goto LABEL_17;
        }
        v2 = (unsigned __int16 *)(v10 - 2);
      }
    }
    ++a2;
  }
  v11 = *((_QWORD *)this + 1);
  while ( 1 )
  {
    v12 = *(__int64 **)(*(_QWORD *)v11 + 8LL);
    v13 = v12;
    v14 = (__int64 *)v12[1];
    while ( *((_BYTE *)v14 + 25) == 0 )
    {
      if ( *((_WORD *)v14 + 13) >= v3 )
      {
        v13 = v14;
        v14 = (__int64 *)*v14;
      }
      else
      {
        v14 = (__int64 *)v14[2];
      }
    }
    if ( *((_BYTE *)v13 + 25) != 0 || v3 < *((_WORD *)v13 + 13) || v13 == v12 )
    {
      v10 = *((_QWORD *)this + 16);
      goto LABEL_32;
    }
    v10 = *((_QWORD *)this + 16);
    if ( *((_BYTE *)v13 + 28) == 1 )
      break;
LABEL_32:
    *((_QWORD *)this + 16) = v10 - 2;
    v3 = *(_WORD *)(v10 - 2);
  }
LABEL_17:
  boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
    this,
    0x14u,
    (v10 - *((_QWORD *)this + 14)) >> 1);
  return 0;
}

// ==================== 0x180013920: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse(ushort const *,ushort const *,uint) ====================
// Hidden C++ exception states: #wind=3
void __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        char *Src,
        char *a3)
{
  struct boost::re_detail_500::re_syntax_base *appended; // rax
  bool v7; // bl
  __int64 v8; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // rax
  __int64 v10; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // rax
  _BYTE v12[32]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v13; // [rsp+60h] [rbp+7h] BYREF
  __m128i v14; // [rsp+70h] [rbp+17h]

  *(_DWORD *)(*(_QWORD *)this + 40LL) = 0;
  *((_BYTE *)this + 24) = 0;
  *((_QWORD *)this + 14) = Src;
  *((_QWORD *)this + 16) = Src;
  *((_QWORD *)this + 15) = a3;
  *((_QWORD *)this + 13) = boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_extended;
  appended = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
               this,
               (boost::re_detail_500::syntax_element_type)0,
               0x18u);
  *((_DWORD *)appended + 4) = 0;
  *((_BYTE *)appended + 20) = (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x100000) != 0;
  v7 = boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_all(this);
  boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::unwind_alts(
    this,
    -1);
  *(_DWORD *)(*(_QWORD *)this + 40LL) = 0;
  if ( *((_BYTE *)this + 24) != 0 )
    *((_BYTE *)this + 24) = 0;
  if ( v7 )
  {
    if ( *(_DWORD *)(*(_QWORD *)this + 44LL) == 0 )
    {
      *(_QWORD *)(*(_QWORD *)this + 64LL) = *((unsigned int *)this + 34) + 1LL;
      if ( *((_DWORD *)this + 44) > *((_DWORD *)this + 34) )
      {
        v13 = 0;
        v14 = 0;
        std::string::_Construct<1,char const *>(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v13,
          "Found a backreference to a non-existant sub-expression.",
          0x37u);
        v10 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
        v11 = std::string::string(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v13);
        boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
          this,
          6,
          v10,
          v11,
          v10);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v13);
      }
      boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::finalize(
        this,
        Src,
        a3);
    }
  }
  else
  {
    v13 = 0;
    v14 = 0;
    std::string::_Construct<1,char const *>(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v13,
      "Found a closing ) with no corresponding opening parenthesis.",
      0x3Cu);
    v8 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
    v9 = std::string::string(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v13);
    boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
      this,
      8,
      v8,
      v9,
      v8);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v13);
  }
}

// ==================== 0x180013ae4: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse_QE(void) ====================
// Hidden C++ exception states: #wind=1
char __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_QE(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this)
{
  WCHAR *v2; // rsi
  unsigned __int16 *v3; // rcx
  unsigned __int16 *v4; // r8
  __int64 v5; // r11
  unsigned __int16 v6; // r10
  __int64 *v7; // r9
  __int64 *v8; // rax
  __int64 *v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // rax
  _BYTE v14[32]; // [rsp+40h] [rbp-58h] BYREF
  _DWORD v15[8]; // [rsp+60h] [rbp-38h] BYREF

  v2 = (WCHAR *)(*((_QWORD *)this + 16) + 2LL);
  *((_QWORD *)this + 16) = v2;
  while ( 1 )
  {
    v3 = *((unsigned __int16 **)this + 16);
    v4 = *((unsigned __int16 **)this + 15);
    if ( v3 != v4 )
    {
      v5 = *((_QWORD *)this + 1);
      do
      {
        v6 = *v3;
        v7 = *(__int64 **)(*(_QWORD *)v5 + 8LL);
        v8 = (__int64 *)v7[1];
        v15[3] = 0;
        v9 = v7;
        while ( *((_BYTE *)v8 + 25) == 0 )
        {
          if ( *((_WORD *)v8 + 13) >= v6 )
          {
            v9 = v8;
            v8 = (__int64 *)*v8;
          }
          else
          {
            v8 = (__int64 *)v8[2];
          }
        }
        if ( *((_BYTE *)v9 + 25) == 0 && v6 >= *((_WORD *)v9 + 13) && v9 != v7 && *((_BYTE *)v9 + 28) == 12 )
          break;
        *((_QWORD *)this + 16) = ++v3;
      }
      while ( v3 != v4 );
    }
    v10 = *((_QWORD *)this + 16);
    if ( (unsigned __int16 *)v10 == v4 )
      break;
    *((_QWORD *)this + 16) = v10 + 2;
    if ( (unsigned __int16 *)(v10 + 2) == v4 )
    {
      memset(v15, 0, sizeof(v15));
      std::string::_Construct<1,char const *>(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
        "Unterminated \\Q...\\E sequence.",
        0x1Eu);
      v11 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
      v12 = std::string::string(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
      boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
        this,
        5,
        v11,
        v12,
        v11);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
      return 0;
    }
    if ( boost::w32_regex_traits<unsigned short>::escape_syntax_type(*((LCID ***)this + 1), *(_WORD *)(v10 + 2)) == 47 )
    {
      *((_QWORD *)this + 16) += 2LL;
      v10 = *((_QWORD *)this + 16) - 4LL;
      break;
    }
  }
  while ( v2 != (WCHAR *)v10 )
    boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_literal(
      this,
      *v2++);
  return 1;
}

// ==================== 0x180013c90: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse_all(void) ====================
// Hidden C++ exception states: #wind=1
bool __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_all(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        __int64 a2)
{
  _QWORD *v3; // rsi
  __int64 v4; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // rax
  _BYTE v7[32]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v8[4]; // [rsp+60h] [rbp-38h] BYREF

  ++*((_DWORD *)this + 43);
  v3 = (_QWORD *)((char *)this + 128);
  if ( *((_DWORD *)this + 43) > 0x190u )
  {
    memset(v8, 0, sizeof(v8));
    std::string::_Construct<1,char const *>(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
      "Exceeded nested brace limit.",
      0x1Cu);
    v4 = (__int64)(*v3 - *((_QWORD *)this + 14)) >> 1;
    v5 = std::string::string(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
    boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
      this,
      18,
      v4,
      v5,
      v4);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  }
  LOBYTE(a2) = 1;
  do
  {
    if ( *v3 == *((_QWORD *)this + 15) )
      break;
    LOBYTE(a2) = (*((__int64 (__fastcall **)(boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *, __int64))this
                  + 13))(
                   this,
                   a2);
  }
  while ( (_BYTE)a2 != 0 );
  --*((_DWORD *)this + 43);
  return a2;
}

// ==================== 0x180013d90: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse_alt(void) ====================
// Hidden C++ exception states: #wind=5
char __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_alt(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this)
{
  _DWORD *v2; // rax
  unsigned int v3; // eax
  int v4; // eax
  struct boost::re_detail_500::re_syntax_base *appended; // rsi
  __int64 v6; // rbx
  struct boost::re_detail_500::re_syntax_base *inserted; // rax
  __int64 v8; // rsi
  char v9; // bl
  __int64 *v10; // rdx
  __int64 v12; // rbx
  const struct std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // rdx
  const boost::regex_error *v14; // rdx
  __int64 v15[2]; // [rsp+28h] [rbp-29h] BYREF
  _BYTE v16[32]; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v17[40]; // [rsp+58h] [rbp+7h] BYREF
  _QWORD v18[4]; // [rsp+80h] [rbp+2Fh] BYREF

  v15[1] = -2;
  v2 = *((_DWORD **)this + 2);
  if ( (v2 == nullptr || *v2 == 0)
    && ((*(_BYTE *)(*(_QWORD *)this + 40LL) & 3) != 0 || (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x1000000) != 0) )
  {
    memset(v18, 0, sizeof(v18));
    std::string::_Construct<1,char const *>(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
      "A regular expression cannot start with the alternation operator |.",
      0x42u);
    v12 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
    v13 = std::string::string(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
    v15[0] = (__int64)v13;
    if ( *(_DWORD *)(*(_QWORD *)this + 44LL) == 0 )
      *(_DWORD *)(*(_QWORD *)this + 44LL) = 17;
    *((_QWORD *)this + 16) = *((_QWORD *)this + 15);
    if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x40000) == 0 )
    {
      boost::regex_error::regex_error((boost::regex_error *)v17, v13, (enum boost::regex_constants::error_type)17, v12);
      boost::re_detail_500::raise_runtime_error<boost::regex_error>((boost::re_detail_500 *)v17, v14);
    }
    std::string::~string(v13);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
    return 0;
  }
  else
  {
    v3 = *((_DWORD *)this + 34);
    if ( *((_DWORD *)this + 36) < v3 )
      *((_DWORD *)this + 36) = v3;
    v4 = *((_DWORD *)this + 35);
    if ( v4 >= 0 )
      *((_DWORD *)this + 34) = v4;
    *((_QWORD *)this + 16) += 2LL;
    appended = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                 this,
                 (boost::re_detail_500::syntax_element_type)16,
                 0x18u);
    v6 = *(_QWORD *)(*(_QWORD *)this + 352LL);
    inserted = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::insert_state(
                 this,
                 *((_QWORD *)this + 20),
                 (boost::re_detail_500::syntax_element_type)17,
                 0x120u);
    v8 = (__int64)appended - v6 + 288;
    v15[0] = v8;
    *(_QWORD *)(*(_QWORD *)this + 360LL) = *(_QWORD *)(*(_QWORD *)this + 352LL)
                                         + ((*(_QWORD *)(*(_QWORD *)this + 360LL)
                                           - *(_QWORD *)(*(_QWORD *)this + 352LL)
                                           + 7LL)
                                          & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)inserted + 2) = *(_QWORD *)(*(_QWORD *)this + 360LL) - (_QWORD)inserted;
    *((_QWORD *)this + 20) = *(_QWORD *)(*(_QWORD *)this + 360LL) - *(_QWORD *)(*(_QWORD *)this + 352LL);
    if ( *((_BYTE *)this + 168) != 0 )
    {
      v9 = *((_BYTE *)this + 24);
      *((_BYTE *)boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                   this,
                   (boost::re_detail_500::syntax_element_type)28,
                   0x18u)
      + 16) = v9;
    }
    v10 = *((__int64 **)this + 24);
    if ( v10 == *((__int64 **)this + 25) )
    {
      std::vector<__int64>::_Emplace_reallocate<__int64 const &>(
        (boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)((char *)this + 184),
        v10,
        v15);
    }
    else
    {
      *v10 = v8;
      *((_QWORD *)this + 24) += 8LL;
    }
    return 1;
  }
}

// ==================== 0x180013fcc: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse_backref(void) ====================
char __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_backref(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this)
{
  const unsigned __int16 *v1; // rsi
  __int64 v3; // rax
  __int64 v4; // rdi
  struct boost::re_detail_500::re_syntax_base *appended; // rax
  const unsigned __int16 *v6; // r8
  __int64 v7; // r9
  unsigned __int16 v8; // dx
  __int64 *v9; // r8
  __int64 *v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // r8
  WCHAR v14; // ax
  const unsigned __int16 *v15; // [rsp+50h] [rbp+8h] BYREF

  v1 = *((const unsigned __int16 **)this + 16);
  v15 = v1;
  v3 = boost::w32_regex_traits<unsigned short>::toi(this, &v15, v1 + 1, 10);
  v4 = v3;
  if ( v3 != 0 && ((*(_BYTE *)(*(_QWORD *)this + 40LL) & 3) != 0 || (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x100) == 0) )
  {
    if ( v3 <= 0 )
    {
      v6 = v1 - 1;
      *((_QWORD *)this + 16) = v1 - 1;
      v7 = *((_QWORD *)this + 1);
      while ( 1 )
      {
        v8 = *v6;
        v9 = *(__int64 **)(*(_QWORD *)v7 + 8LL);
        v10 = v9;
        v11 = (__int64 *)v9[1];
        while ( *((_BYTE *)v11 + 25) == 0 )
        {
          if ( *((_WORD *)v11 + 13) >= v8 )
          {
            v10 = v11;
            v11 = (__int64 *)*v11;
          }
          else
          {
            v11 = (__int64 *)v11[2];
          }
        }
        if ( *((_BYTE *)v10 + 25) != 0 || v8 < *((_WORD *)v10 + 13) || v10 == v9 )
        {
          v12 = *((_QWORD *)this + 16);
        }
        else
        {
          v12 = *((_QWORD *)this + 16);
          if ( *((_BYTE *)v10 + 28) == 12 )
          {
            boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
              this,
              6u,
              (v12 - *((_QWORD *)this + 14)) >> 1);
            return 0;
          }
        }
        v6 = (const unsigned __int16 *)(v12 - 2);
        *((_QWORD *)this + 16) = v6;
      }
    }
    *((_QWORD *)this + 16) = v15;
    appended = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                 this,
                 (boost::re_detail_500::syntax_element_type)13,
                 0x18u);
    *((_DWORD *)appended + 4) = v4;
    *((_BYTE *)appended + 20) = (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x100000) != 0;
    if ( v4 > *((unsigned int *)this + 44) )
      *((_DWORD *)this + 44) = v4;
  }
  else
  {
    v14 = boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::unescape_character(this);
    boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_literal(
      this,
      v14);
  }
  return 1;
}

// ==================== 0x180014130: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse_extended(void) ====================
// Hidden C++ exception states: #wind=4
char __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_extended(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this)
{
  char v2; // bl
  unsigned __int16 *v3; // rdx
  unsigned __int16 v4; // r8
  __int64 *v5; // r9
  __int64 *v6; // rax
  __int64 *v7; // rcx
  unsigned __int8 v8; // al
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // rax
  _WORD *v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // rax
  unsigned int v15; // edx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // rax
  boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *v17; // rcx
  __int64 v18; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // rax
  __int16 *v20; // rax
  __int16 v21; // cx
  _BYTE v22[32]; // [rsp+40h] [rbp-1h] BYREF
  __int64 v23; // [rsp+60h] [rbp+1Fh]
  __int128 v24; // [rsp+68h] [rbp+27h] BYREF
  __m128i v25; // [rsp+78h] [rbp+37h]

  v23 = -2;
  v2 = 1;
  v3 = *((unsigned __int16 **)this + 16);
  v4 = *v3;
  v5 = *(__int64 **)(**((_QWORD **)this + 1) + 8LL);
  v6 = (__int64 *)v5[1];
  HIDWORD(v24) = 0;
  v7 = v5;
  while ( *((_BYTE *)v6 + 25) == 0 )
  {
    if ( *((_WORD *)v6 + 13) >= v4 )
    {
      v7 = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      v6 = (__int64 *)v6[2];
    }
  }
  if ( *((_BYTE *)v7 + 25) != 0 || v4 < *((_WORD *)v7 + 13) || v7 == v5 )
    v8 = 0;
  else
    v8 = *((_BYTE *)v7 + 28);
  if ( v8 <= 8u )
  {
    if ( v8 != 8 )
    {
      switch ( v8 )
      {
        case 1u:
          return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_open_paren(this);
        case 2u:
          return 0;
        case 3u:
          *((_QWORD *)this + 16) = v3 + 1;
          v15 = *(_DWORD *)(*(_QWORD *)this + 40LL) & 0x400 | 0x200;
          break;
        case 4u:
          *((_QWORD *)this + 16) = v3 + 1;
          v15 = *(_DWORD *)(*(_QWORD *)this + 40LL) & 0x400 | 0x180;
          break;
        case 5u:
          return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_match_any(this);
        case 6u:
          if ( v3 == *((unsigned __int16 **)this + 14) )
          {
            v24 = 0;
            v25 = 0;
            std::string::_Construct<1,char const *>(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v24,
              "The repeat operator \"*\" cannot start a regular expression.",
              0x3Au);
            v13 = std::string::string(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v24);
            boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
              this,
              13,
              0,
              v13,
              0);
            goto LABEL_25;
          }
          v11 = -1;
LABEL_28:
          v10 = v3 + 1;
          v12 = 0;
LABEL_29:
          *((_QWORD *)this + 16) = v10;
          return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_repeat(
                   this,
                   v12,
                   v11);
        case 7u:
          if ( v3 == *((unsigned __int16 **)this + 14) )
          {
            v24 = 0;
            v25 = 0;
            std::string::_Construct<1,char const *>(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v24,
              "The repeat operator \"+\" cannot start a regular expression.",
              0x3Au);
            v9 = std::string::string(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                   (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v24);
            boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
              this,
              13,
              0,
              v9,
              0);
LABEL_25:
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v24);
            return 0;
          }
          v10 = v3 + 1;
          v11 = -1;
          v12 = 1;
          goto LABEL_29;
        default:
          return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_literal(this);
      }
      boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
        this,
        (boost::re_detail_500::syntax_element_type)(v15 >> 7),
        0x10u);
      return v2;
    }
    if ( v3 == *((unsigned __int16 **)this + 14) )
    {
      v24 = 0;
      v25 = 0;
      std::string::_Construct<1,char const *>(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v24,
        "The repeat operator \"?\" cannot start a regular expression.",
        0x3Au);
      v16 = std::string::string(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v24);
      boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
        this,
        13,
        0,
        v16,
        0);
      goto LABEL_25;
    }
    v11 = 1;
    goto LABEL_28;
  }
  if ( v8 != 9 )
  {
    if ( v8 != 11 )
    {
      switch ( v8 )
      {
        case 0xCu:
          return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_extended_escape(this);
        case 0xDu:
          if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0xA00) == 0x800 )
          {
            do
            {
              v20 = *((__int16 **)this + 16);
              if ( v20 == *((__int16 **)this + 15) )
                break;
              v21 = *v20;
              *((_QWORD *)this + 16) = v20 + 1;
              if ( v21 == 10 )
                break;
            }
            while ( (unsigned __int16)(v21 - 12) > 1u && (unsigned __int16)(v21 - 8232) > 1u && v21 != 133 );
            return v2;
          }
          return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_literal(this);
        case 0xFu:
          *((_QWORD *)this + 16) = v3 + 1;
          return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_repeat_range(
                   this,
                   false);
        case 0x10u:
          if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x200) != 0 )
          {
            v24 = 0;
            v25 = 0;
            std::string::_Construct<1,char const *>(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v24,
              "Found a closing repetition operator } with no corresponding {.",
              0x3Eu);
            v18 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
            v19 = std::string::string(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v24);
            boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
              this,
              9,
              v18,
              v19,
              v18);
            goto LABEL_25;
          }
          break;
        case 0x1Au:
          v17 = this;
          if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x20000) == 0 )
            return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_literal(this);
          return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_alt(v17);
        default:
          break;
      }
      return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_literal(this);
    }
    v17 = this;
    return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_alt(v17);
  }
  return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_set(this);
}

// ==================== 0x180014540: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse_extended_escape(void) ====================
// Hidden C++ exception states: #wind=10
char __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_extended_escape(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this)
{
  WCHAR *v2; // rdx
  __int64 v3; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rax
  char result; // al
  char v6; // bl
  char v7; // r14
  unsigned __int8 v8; // al
  __int64 v9; // rdx
  boost::re_detail_500::syntax_element_type v10; // edx
  int v11; // esi
  struct boost::re_detail_500::re_syntax_base *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // r14
  __int64 v16; // r15
  __int64 v17; // r8
  struct boost::re_detail_500::re_syntax_base *v18; // rax
  const unsigned __int16 *v19; // rdx
  const unsigned __int16 *v20; // r15
  unsigned __int16 v21; // r9
  __int64 *v22; // r8
  __int64 *v23; // rax
  __int64 *v24; // rcx
  char v25; // al
  char v26; // r12
  unsigned __int16 *v27; // r14
  char v28; // r13
  __int64 v29; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // rax
  signed __int64 v31; // rsi
  unsigned __int16 *v32; // rdx
  __int64 v33; // r10
  unsigned __int16 v34; // r8
  __int64 *v35; // r9
  __int64 *v36; // rax
  __int64 *v37; // rcx
  unsigned __int64 v38; // r8
  unsigned __int16 *v39; // r15
  int v40; // r14d
  int *v41; // rdx
  unsigned __int64 v42; // rcx
  int *v43; // rax
  struct boost::re_detail_500::re_syntax_base *appended; // rax
  unsigned __int16 v45; // r8
  __int64 v46; // r9
  __int64 *v47; // rcx
  __int64 *v48; // rax
  __int64 *v49; // rdx
  __int64 v50; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v51; // rax
  WCHAR v52; // ax
  const unsigned __int16 *v53; // r8
  __int64 v54; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v55; // rax
  unsigned __int16 v56; // dx
  __int64 v57; // r9
  __int64 *v58; // rcx
  __int64 *v59; // rax
  char v60; // al
  const unsigned __int16 *v61; // rdx
  __int64 *v62; // r11
  const unsigned __int16 *v63; // rax
  unsigned __int16 v64; // r9
  __int64 v65; // r10
  __int64 *v66; // rcx
  __int64 *v67; // rax
  const unsigned __int16 *v68; // r8
  __int64 v69; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v70; // rax
  int v71; // eax
  int v72; // esi
  __int64 v73; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v74; // rax
  char v75; // [rsp+38h] [rbp-79h]
  unsigned __int16 *v76; // [rsp+40h] [rbp-71h] BYREF
  _BYTE v77[32]; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v78[40]; // [rsp+68h] [rbp-49h] BYREF
  char v79; // [rsp+90h] [rbp-21h]
  int v80; // [rsp+94h] [rbp-1Dh]
  char v81; // [rsp+9Ch] [rbp-15h]
  __int64 v82; // [rsp+B8h] [rbp+7h]
  __int128 v83; // [rsp+C0h] [rbp+Fh] BYREF
  __m128i v84; // [rsp+D0h] [rbp+1Fh]

  v82 = -2;
  v2 = (WCHAR *)(*((_QWORD *)this + 16) + 2LL);
  *((_QWORD *)this + 16) = v2;
  if ( v2 == *((WCHAR **)this + 15) )
  {
    v83 = 0;
    v84 = 0;
    std::string::_Construct<1,char const *>(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v83,
      "Incomplete escape sequence found.",
      0x21u);
    v3 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
    v4 = std::string::string(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v83);
    boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
      this,
      5,
      v3,
      v4,
      v3);
LABEL_3:
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v83);
    return 0;
  }
  v6 = 0;
  v7 = 0;
  v8 = boost::w32_regex_traits<unsigned short>::escape_syntax_type(*((LCID ***)this + 1), *v2);
  if ( v8 <= 0x30u )
  {
    if ( v8 == 48 )
      return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_QE(this);
    if ( v8 > 0x16u )
    {
      switch ( v8 )
      {
        case 0x17u:
          v7 = 1;
          break;
        case 0x18u:
          v10 = 11;
          goto LABEL_168;
        case 0x19u:
          v10 = 12;
          goto LABEL_168;
        default:
          if ( v8 != 33 || (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x203) != 0 )
            goto LABEL_126;
          break;
      }
    }
    else if ( v8 != 22 )
    {
      switch ( v8 )
      {
        case 0x11u:
          return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_backref(this);
        case 0x12u:
          v10 = 7;
          goto LABEL_168;
        case 0x13u:
          v10 = 8;
          goto LABEL_168;
        case 0x14u:
          v10 = 9;
          goto LABEL_168;
        case 0x15u:
          v10 = 10;
LABEL_168:
          *((_QWORD *)this + 16) += 2LL;
          boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
            this,
            v10,
            0x10u);
          return 1;
        default:
          goto LABEL_126;
      }
    }
    goto LABEL_24;
  }
  switch ( v8 )
  {
    case '1':
      v10 = 19;
      goto LABEL_168;
    case '2':
      return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_match_any(this);
    case '3':
      v10 = 20;
      goto LABEL_168;
    case '4':
      v10 = 21;
      goto LABEL_168;
    case '6':
LABEL_128:
      v53 = (const unsigned __int16 *)(*((_QWORD *)this + 16) + 2LL);
      *((_QWORD *)this + 16) = v53;
      if ( v53 == *((const unsigned __int16 **)this + 15) )
      {
        v83 = 0;
        v84 = 0;
        std::string::_Construct<1,char const *>(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v83,
          "Incomplete property escape found.",
          0x21u);
        v54 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
        v55 = std::string::string(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v83);
        boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
          this,
          5,
          v54,
          v55,
          v54);
        goto LABEL_3;
      }
      v56 = *v53;
      v57 = **((_QWORD **)this + 1);
      v58 = *(__int64 **)(v57 + 8);
      v59 = (__int64 *)v58[1];
      HIDWORD(v83) = 0;
      while ( *((_BYTE *)v59 + 25) == 0 )
      {
        if ( *((_WORD *)v59 + 13) >= v56 )
        {
          v58 = v59;
          v59 = (__int64 *)*v59;
        }
        else
        {
          v59 = (__int64 *)v59[2];
        }
      }
      if ( *((_BYTE *)v58 + 25) != 0 || v56 < *((_WORD *)v58 + 13) || v58 == *(__int64 **)(v57 + 8) )
        v60 = 0;
      else
        v60 = *((_BYTE *)v58 + 28);
      v61 = v53;
      if ( v60 == 15 )
      {
        if ( v53 != *((const unsigned __int16 **)this + 15) )
        {
          v62 = *((__int64 **)this + 1);
          v63 = v53;
          do
          {
            v64 = *v63;
            v65 = *v62;
            v66 = *(__int64 **)(*v62 + 8);
            v67 = (__int64 *)v66[1];
            HIDWORD(v83) = 0;
            while ( *((_BYTE *)v67 + 25) == 0 )
            {
              if ( *((_WORD *)v67 + 13) >= v64 )
              {
                v66 = v67;
                v67 = (__int64 *)*v67;
              }
              else
              {
                v67 = (__int64 *)v67[2];
              }
            }
            if ( *((_BYTE *)v66 + 25) == 0
              && v64 >= *((_WORD *)v66 + 13)
              && v66 != *(__int64 **)(v65 + 8)
              && *((_BYTE *)v66 + 28) == 16 )
            {
              break;
            }
            v63 = ++v53;
            *((_QWORD *)this + 16) = v53;
          }
          while ( v53 != *((const unsigned __int16 **)this + 15) );
        }
        v68 = *((const unsigned __int16 **)this + 16);
        if ( v68 == *((const unsigned __int16 **)this + 15) )
        {
          v83 = 0;
          v84 = 0;
          std::string::_Construct<1,char const *>(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v83,
            "Closing } missing from property escape sequence.",
            0x30u);
          v69 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
          v70 = std::string::string(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77,
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v83);
          boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
            this,
            5,
            v69,
            v70,
            v69);
          goto LABEL_3;
        }
        *((_QWORD *)this + 16) = v68 + 1;
        v71 = boost::w32_regex_traits<unsigned short>::lookup_classname(
                *((boost::re_detail_500::w32_regex_traits_implementation<unsigned short> ***)this + 1),
                v61 + 1,
                v68);
      }
      else
      {
        v71 = boost::w32_regex_traits<unsigned short>::lookup_classname(
                *((boost::re_detail_500::w32_regex_traits_implementation<unsigned short> ***)this + 1),
                v53,
                v53 + 1);
        *((_QWORD *)this + 16) += 2LL;
      }
      v72 = v71;
      if ( v71 == 0 )
      {
        v83 = 0;
        v84 = 0;
        std::string::_Construct<1,char const *>(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v83,
          "Escape sequence was neither a valid property nor a valid character class name.",
          0x4Eu);
        v73 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
        v74 = std::string::string(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v83);
        boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
          this,
          4,
          v73,
          v74,
          v73);
        goto LABEL_3;
      }
      boost::re_detail_500::basic_char_set<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::basic_char_set<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>((boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)v78);
      if ( v7 != 0 )
        v79 = 1;
      v80 |= v72;
      v81 = 0;
      if ( boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_set(
             this,
             (const boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)v78,
             nullptr) != nullptr )
        v6 = 1;
      else
        boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
          this,
          4u,
          (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1);
      goto LABEL_125;
    case '7':
      v7 = 1;
      goto LABEL_128;
    case '9':
      if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x203) != 0 )
        goto LABEL_24;
      v75 = 0;
      v19 = (const unsigned __int16 *)(*((_QWORD *)this + 16) + 2LL);
      *((_QWORD *)this + 16) = v19;
      v20 = *((const unsigned __int16 **)this + 15);
      if ( v19 == v20 )
      {
LABEL_71:
        v83 = 0;
        v84 = 0;
        std::string::_Construct<1,char const *>(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v83,
          "Incomplete \\g escape found.",
          0x1Bu);
        v29 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
        v30 = std::string::string(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v83);
        boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
          this,
          5,
          v29,
          v30,
          v29);
        goto LABEL_3;
      }
      v21 = *v19;
      v22 = *(__int64 **)(**((_QWORD **)this + 1) + 8LL);
      v23 = (__int64 *)v22[1];
      HIDWORD(v83) = 0;
      v24 = v22;
      while ( *((_BYTE *)v23 + 25) == 0 )
      {
        if ( *((_WORD *)v23 + 13) >= v21 )
        {
          v24 = v23;
          v23 = (__int64 *)*v23;
        }
        else
        {
          v23 = (__int64 *)v23[2];
        }
      }
      if ( *((_BYTE *)v24 + 25) != 0 || v21 < *((_WORD *)v24 + 13) || v24 == v22 )
      {
        v26 = 0;
      }
      else
      {
        v25 = *((_BYTE *)v24 + 28);
        LOBYTE(v24) = v25;
        if ( v25 == 15 || v25 == 20 || (v26 = 0, v25 == 25) )
        {
          *((_QWORD *)this + 16) = v19 + 1;
          if ( v19 + 1 == v20 )
            goto LABEL_71;
          v75 = 1;
          if ( v25 == 15 )
          {
            v26 = 16;
          }
          else
          {
            v26 = 21;
            if ( v25 != 20 )
              v26 = 25;
          }
        }
      }
      v27 = *((unsigned __int16 **)this + 16);
      if ( *v27 == 45 )
      {
        v28 = 1;
        *((_QWORD *)this + 16) = ++v27;
        if ( v27 == v20 )
          goto LABEL_71;
      }
      else
      {
        v28 = 0;
      }
      v76 = v27;
      v31 = boost::w32_regex_traits<unsigned short>::toi(
              (boost::w32_regex_traits<unsigned short> *)v24,
              (const unsigned __int16 **)&v76,
              v20,
              10);
      if ( v31 < 0 && v26 != 0 )
      {
        if ( v27 != v20 )
        {
          v32 = v27;
          v33 = *((_QWORD *)this + 1);
          do
          {
            v34 = *v32;
            v35 = *(__int64 **)(*(_QWORD *)v33 + 8LL);
            v36 = (__int64 *)v35[1];
            HIDWORD(v83) = 0;
            v37 = v35;
            while ( *((_BYTE *)v36 + 25) == 0 )
            {
              if ( *((_WORD *)v36 + 13) >= v34 )
              {
                v37 = v36;
                v36 = (__int64 *)*v36;
              }
              else
              {
                v36 = (__int64 *)v36[2];
              }
            }
            if ( *((_BYTE *)v37 + 25) == 0 && v34 >= *((_WORD *)v37 + 13) && v37 != v35 && *((_BYTE *)v37 + 28) == v26 )
              break;
            *((_QWORD *)this + 16) = ++v32;
          }
          while ( v32 != v20 );
        }
        v38 = 0;
        v39 = *((unsigned __int16 **)this + 16);
        while ( v27 != v39 )
          v38 ^= (v38 >> 2) + (v38 << 6) + (unsigned int)*v27++ - 1640531527;
        v31 = (v38 % 0x7FFFFFFF) | 0x40000000;
      }
      else
      {
        v39 = v76;
      }
      if ( v28 != 0 )
        v31 = *((unsigned int *)this + 34) - v31 + 1;
      if ( (unsigned __int64)(v31 - 1) > 0x3FFFFFFE )
      {
        if ( v31 < 0x40000000 )
          goto LABEL_123;
        v40 = v31;
        v41 = **(int ***)this;
        v42 = (__int64)(*(_QWORD *)(*(_QWORD *)this + 8LL) - (_QWORD)v41) >> 3;
        while ( (__int64)v42 > 0 )
        {
          v43 = &v41[2 * (v42 >> 1)];
          if ( v43[1] >= (int)v31 )
          {
            v42 >>= 1;
          }
          else
          {
            v41 = v43 + 2;
            v42 += -1LL - (v42 >> 1);
          }
        }
        if ( v41 == *(int **)(*(_QWORD *)this + 8LL) || v41[1] != (_DWORD)v31 || *v41 <= 0 )
        {
LABEL_123:
          boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
            this,
            6u,
            (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1);
          return 0;
        }
      }
      else
      {
        v40 = v31;
      }
      *((_QWORD *)this + 16) = v39;
      appended = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                   this,
                   (boost::re_detail_500::syntax_element_type)13,
                   0x18u);
      *((_DWORD *)appended + 4) = v40;
      *((_BYTE *)appended + 20) = (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x100000) != 0;
      if ( v31 > *((unsigned int *)this + 44) && v31 < 0x40000000 )
        *((_DWORD *)this + 44) = v40;
      *((_QWORD *)this + 16) = v39;
      if ( v75 != 0 )
      {
        if ( v39 == *((unsigned __int16 **)this + 15) )
          goto LABEL_122;
        v45 = *v39;
        v46 = **((_QWORD **)this + 1);
        v47 = *(__int64 **)(v46 + 8);
        v48 = (__int64 *)v47[1];
        HIDWORD(v83) = 0;
        v49 = v47;
        if ( *((_BYTE *)v48 + 25) == 0 )
        {
          do
          {
            if ( *((_WORD *)v48 + 13) >= v45 )
            {
              v47 = v48;
              v48 = (__int64 *)*v48;
            }
            else
            {
              v48 = (__int64 *)v48[2];
            }
          }
          while ( *((_BYTE *)v48 + 25) == 0 );
          v49 = *(__int64 **)(v46 + 8);
        }
        if ( *((_BYTE *)v47 + 25) == 0 && v45 >= *((_WORD *)v47 + 13) && v47 != v49 )
          v6 = *((_BYTE *)v47 + 28);
        if ( v6 != v26 )
        {
LABEL_122:
          v83 = 0;
          v84 = 0;
          std::string::_Construct<1,char const *>(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v83,
            "Incomplete \\g escape found.",
            0x1Bu);
          v50 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
          v51 = std::string::string(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v77,
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v83);
          boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
            this,
            5,
            v50,
            v51,
            v50);
          goto LABEL_3;
        }
        *((_QWORD *)this + 16) = v39 + 1;
      }
      return 1;
    case ':':
      if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x203) == 0 )
      {
        v18 = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                this,
                (boost::re_detail_500::syntax_element_type)0,
                0x18u);
        *((_DWORD *)v18 + 4) = -5;
        *((_BYTE *)v18 + 20) = (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x100000) != 0;
        *(_QWORD *)(*(_QWORD *)this + 360LL) = *(_QWORD *)(*(_QWORD *)this + 352LL)
                                             + ((*(_QWORD *)(*(_QWORD *)this + 360LL)
                                               - *(_QWORD *)(*(_QWORD *)this + 352LL)
                                               + 7LL)
                                              & 0xFFFFFFFFFFFFFFF8uLL);
        *((_QWORD *)this + 16) += 2LL;
        return 1;
      }
      goto LABEL_24;
    case ';':
      if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x203) != 0 )
      {
LABEL_24:
        v11 = boost::w32_regex_traits<unsigned short>::lookup_classname(
                *((boost::re_detail_500::w32_regex_traits_implementation<unsigned short> ***)this + 1),
                *((const unsigned __int16 **)this + 16),
                (const unsigned __int16 *)(*((_QWORD *)this + 16) + 2LL));
        if ( v11 != 0 )
        {
          boost::re_detail_500::basic_char_set<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::basic_char_set<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>((boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)v78);
          if ( v7 != 0 )
            v79 = 1;
          v80 |= v11;
          v81 = 0;
          v12 = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_set(
                  this,
                  (const boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)v78,
                  nullptr);
          v13 = *((_QWORD *)this + 16);
          if ( v12 != nullptr )
          {
            *((_QWORD *)this + 16) = v13 + 2;
            v6 = 1;
          }
          else
          {
            boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
              this,
              4u,
              (v13 - *((_QWORD *)this + 14)) >> 1);
          }
LABEL_125:
          boost::re_detail_500::basic_char_set<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::~basic_char_set<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>((boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)v78);
          return v6;
        }
LABEL_126:
        v52 = boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::unescape_character(this);
        boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_literal(
          this,
          v52);
        return 1;
      }
      v14 = *((_QWORD *)this + 16);
      v15 = *((_QWORD *)this + 15);
      v16 = *((_QWORD *)this + 14);
      *((_QWORD *)this + 16) = `boost::re_detail_500::get_escape_R_string<unsigned short>'::`2'::e1;
      *((_QWORD *)this + 14) = `boost::re_detail_500::get_escape_R_string<unsigned short>'::`2'::e1;
      v17 = -1;
      do
        ++v17;
      while ( `boost::re_detail_500::get_escape_R_string<unsigned short>'::`2'::e1[v17] != 0 );
      *((_QWORD *)this + 15) = &`boost::re_detail_500::get_escape_R_string<unsigned short>'::`2'::e1[v17];
      result = boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_all(
                 this,
                 v9);
      *((_QWORD *)this + 16) = v14 + 2;
      *((_QWORD *)this + 15) = v15;
      *((_QWORD *)this + 14) = v16;
      return result;
    default:
      goto LABEL_126;
  }
}

// ==================== 0x180015060: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse_inner_set(boost::re_detail_500::basic_char_set<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>> &) ====================
// Hidden C++ exception states: #wind=10
char __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_inner_set(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *a2)
{
  __int64 v4; // r10
  unsigned __int16 *v5; // r8
  __int64 v6; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // rcx
  __int64 *v10; // r11
  unsigned __int16 v11; // r9
  __int64 *v12; // rdx
  __int64 *v13; // rax
  __int64 *v14; // rcx
  char v15; // al
  const unsigned __int16 *v16; // rbx
  __int64 v17; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // rax
  unsigned __int16 *v19; // rcx
  unsigned __int16 v20; // r10
  __int64 *v21; // r9
  __int64 *v22; // rax
  __int64 *v23; // rdx
  __int64 v24; // r9
  unsigned __int16 v25; // r8
  __int64 v26; // r10
  __int64 *v27; // rdx
  __int64 *v28; // rax
  __int64 *v29; // rcx
  __int16 *v30; // rax
  __int128 *v31; // rax
  const unsigned __int16 *v32; // rbx
  unsigned __int16 *v33; // rax
  __int64 v34; // r9
  unsigned __int16 v35; // dx
  __int64 *v36; // rcx
  __int64 *v37; // rax
  __int64 v38; // r15
  __int64 v39; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // rax
  unsigned __int16 v41; // dx
  __int64 v42; // r8
  __int64 *v43; // rcx
  __int64 *v44; // rax
  __int64 v45; // rdx
  unsigned __int16 v46; // cx
  __int64 *v47; // r14
  __int64 *v48; // rax
  char v49; // r14
  int v50; // eax
  unsigned __int16 *v51; // rcx
  __int64 v52; // r8
  unsigned __int16 v53; // dx
  __int64 *v54; // rcx
  __int64 *v55; // rax
  boost::re_detail_500::syntax_element_type v56; // edx
  __int16 v57; // [rsp+38h] [rbp-49h] BYREF
  __int16 v58; // [rsp+3Ah] [rbp-47h]
  _BYTE v59[32]; // [rsp+40h] [rbp-41h] BYREF
  __int64 v60; // [rsp+60h] [rbp-21h]
  __int128 v61; // [rsp+68h] [rbp-19h] BYREF
  __m128i v62; // [rsp+78h] [rbp-9h]
  _DWORD v63[8]; // [rsp+88h] [rbp+7h] BYREF

  v60 = -2;
  v4 = *((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = v4 + 2;
  v5 = *((unsigned __int16 **)this + 15);
  if ( v5 == (unsigned __int16 *)(v4 + 2) )
  {
    v61 = 0;
    v62 = 0;
    std::string::_Construct<1,char const *>(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v61,
      "Character class declaration starting with [ terminated prematurely - either no ] was found or the set had no content.",
      0x75u);
    v6 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
    v7 = std::string::string(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v61);
    boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
      this,
      7,
      v6,
      v7,
      v6);
LABEL_3:
    v8 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v61;
LABEL_4:
    std::string::~string(v8);
    return 0;
  }
  v10 = *((__int64 **)this + 1);
  v11 = *(_WORD *)(v4 + 2);
  v12 = *(__int64 **)(*v10 + 8);
  v13 = (__int64 *)v12[1];
  v63[3] = 0;
  v14 = v12;
  while ( *((_BYTE *)v13 + 25) == 0 )
  {
    if ( *((_WORD *)v13 + 13) >= v11 )
    {
      v14 = v13;
      v13 = (__int64 *)*v13;
    }
    else
    {
      v13 = (__int64 *)v13[2];
    }
  }
  if ( *((_BYTE *)v14 + 25) != 0 || v11 < *((_WORD *)v14 + 13) || v14 == v12 )
    v15 = 0;
  else
    v15 = *((_BYTE *)v14 + 28);
  if ( v15 == 5 )
  {
    *((_QWORD *)this + 16) -= 2LL;
    goto LABEL_123;
  }
  if ( v15 == 36 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x103) == 0x101 )
    {
      *((_QWORD *)this + 16) = v4;
      goto LABEL_123;
    }
    v32 = (const unsigned __int16 *)(v4 + 4);
    *((_QWORD *)this + 16) = v4 + 4;
    if ( *((_QWORD *)this + 15) != v4 + 4 )
    {
      v33 = (unsigned __int16 *)(v4 + 6);
      *((_QWORD *)this + 16) = v4 + 6;
      if ( *((_QWORD *)this + 15) != v4 + 6 )
      {
        v34 = *((_QWORD *)this + 1);
        do
        {
          v35 = *v33;
          v36 = *(__int64 **)(*(_QWORD *)v34 + 8LL);
          v37 = (__int64 *)v36[1];
          while ( *((_BYTE *)v37 + 25) == 0 )
          {
            if ( *((_WORD *)v37 + 13) >= v35 )
            {
              v36 = v37;
              v37 = (__int64 *)*v37;
            }
            else
            {
              v37 = (__int64 *)v37[2];
            }
          }
          if ( *((_BYTE *)v36 + 25) == 0
            && v35 >= *((_WORD *)v36 + 13)
            && v36 != *(__int64 **)(*(_QWORD *)v34 + 8LL)
            && *((_BYTE *)v36 + 28) == 36 )
          {
            break;
          }
          v33 = (unsigned __int16 *)(*((_QWORD *)this + 16) + 2LL);
          *((_QWORD *)this + 16) = v33;
        }
        while ( v33 != *((unsigned __int16 **)this + 15) );
        v38 = *((_QWORD *)this + 16);
        if ( *((_QWORD *)this + 15) != v38 )
        {
          *((_QWORD *)this + 16) = v38 + 2;
          if ( *((_QWORD *)this + 15) != v38 + 2 )
          {
            v41 = *(_WORD *)(v38 + 2);
            v42 = **((_QWORD **)this + 1);
            v43 = *(__int64 **)(v42 + 8);
            v44 = (__int64 *)v43[1];
            while ( *((_BYTE *)v44 + 25) == 0 )
            {
              if ( *((_WORD *)v44 + 13) >= v41 )
              {
                v43 = v44;
                v44 = (__int64 *)*v44;
              }
              else
              {
                v44 = (__int64 *)v44[2];
              }
            }
            if ( *((_BYTE *)v43 + 25) == 0
              && v41 >= *((_WORD *)v43 + 13)
              && v43 != *(__int64 **)(v42 + 8)
              && *((_BYTE *)v43 + 28) == 10 )
            {
              v45 = **((_QWORD **)this + 1);
              v46 = *v32;
              v47 = *(__int64 **)(v45 + 8);
              v48 = (__int64 *)v47[1];
              while ( *((_BYTE *)v48 + 25) == 0 )
              {
                if ( *((_WORD *)v48 + 13) >= v46 )
                {
                  v47 = v48;
                  v48 = (__int64 *)*v48;
                }
                else
                {
                  v48 = (__int64 *)v48[2];
                }
              }
              if ( *((_BYTE *)v47 + 25) != 0 || v46 < *((_WORD *)v47 + 13) || v47 == *(__int64 **)(v45 + 8) )
              {
                v49 = 0;
              }
              else
              {
                v49 = *((_BYTE *)v47 + 28);
                if ( v49 == 4 )
                  v32 = (const unsigned __int16 *)(v4 + 6);
              }
              v50 = boost::w32_regex_traits<unsigned short>::lookup_classname(
                      *((boost::re_detail_500::w32_regex_traits_implementation<unsigned short> ***)this + 1),
                      v32,
                      (const unsigned __int16 *)v38);
              if ( v50 != 0 )
              {
                if ( v49 == 4 )
                  *((_DWORD *)a2 + 12) |= v50;
                else
                  *((_DWORD *)a2 + 11) |= v50;
                *((_BYTE *)a2 + 52) = 0;
                *((_QWORD *)this + 16) += 2LL;
                return 1;
              }
              if ( *((_BYTE *)a2 + 52) != 0 && v38 - (_QWORD)v32 == 2 )
              {
                v51 = (unsigned __int16 *)(*((_QWORD *)this + 16) + 2LL);
                *((_QWORD *)this + 16) = v51;
                if ( v51 != *((unsigned __int16 **)this + 15) )
                {
                  v52 = **((_QWORD **)this + 1);
                  v53 = *v51;
                  v54 = *(__int64 **)(v52 + 8);
                  v55 = (__int64 *)v54[1];
                  while ( *((_BYTE *)v55 + 25) == 0 )
                  {
                    if ( *((_WORD *)v55 + 13) >= v53 )
                    {
                      v54 = v55;
                      v55 = (__int64 *)*v55;
                    }
                    else
                    {
                      v55 = (__int64 *)v55[2];
                    }
                  }
                  if ( *((_BYTE *)v54 + 25) == 0
                    && v53 >= *((_WORD *)v54 + 13)
                    && v54 != *(__int64 **)(v52 + 8)
                    && *((_BYTE *)v54 + 28) == 10 )
                  {
                    if ( boost::w32_regex_traits<unsigned short>::escape_syntax_type(*((LCID ***)this + 1), *v32) == 20 )
                    {
                      v56 = 9;
LABEL_113:
                      *((_QWORD *)this + 16) += 2LL;
                      boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                        this,
                        v56,
                        0x10u);
                      return 0;
                    }
                    if ( boost::w32_regex_traits<unsigned short>::escape_syntax_type(*((LCID ***)this + 1), *v32) == 21 )
                    {
                      v56 = 10;
                      goto LABEL_113;
                    }
                  }
                }
              }
              boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
                this,
                4u,
                ((__int64)v32 - *((_QWORD *)this + 14)) >> 1);
              return 0;
            }
          }
        }
      }
    }
    v61 = 0;
    v62 = 0;
    std::string::_Construct<1,char const *>(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v61,
      "Character class declaration starting with [ terminated prematurely - either no ] was found or the set had no content.",
      0x75u);
    v39 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
    v40 = std::string::string(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v61);
    boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
      this,
      7,
      v39,
      v40,
      v39);
    goto LABEL_3;
  }
  if ( v15 != 37 )
  {
    *((_QWORD *)this + 16) = v4;
LABEL_123:
    boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_set_literal(
      this,
      a2);
    return 1;
  }
  v16 = (const unsigned __int16 *)(v4 + 4);
  *((_QWORD *)this + 16) = v4 + 4;
  if ( v5 != (unsigned __int16 *)(v4 + 4) )
  {
    v19 = (unsigned __int16 *)(v4 + 6);
    *((_QWORD *)this + 16) = v4 + 6;
    if ( v5 != (unsigned __int16 *)(v4 + 6) )
    {
      do
      {
        v20 = *v19;
        v21 = *(__int64 **)(*v10 + 8);
        v22 = (__int64 *)v21[1];
        v63[3] = 0;
        v23 = v21;
        while ( *((_BYTE *)v22 + 25) == 0 )
        {
          if ( *((_WORD *)v22 + 13) >= v20 )
          {
            v23 = v22;
            v22 = (__int64 *)*v22;
          }
          else
          {
            v22 = (__int64 *)v22[2];
          }
        }
        if ( *((_BYTE *)v23 + 25) == 0 && v20 >= *((_WORD *)v23 + 13) && v23 != v21 && *((_BYTE *)v23 + 28) == 37 )
          break;
        *((_QWORD *)this + 16) = ++v19;
      }
      while ( v19 != v5 );
      v24 = *((_QWORD *)this + 16);
      if ( v5 != (unsigned __int16 *)v24 )
      {
        *((_QWORD *)this + 16) = v24 + 2;
        if ( v5 != (unsigned __int16 *)(v24 + 2) )
        {
          v25 = *(_WORD *)(v24 + 2);
          v26 = *v10;
          v27 = *(__int64 **)(*v10 + 8);
          v28 = (__int64 *)v27[1];
          v63[3] = 0;
          v29 = v27;
          while ( *((_BYTE *)v28 + 25) == 0 )
          {
            if ( *((_WORD *)v28 + 13) >= v25 )
            {
              v29 = v28;
              v28 = (__int64 *)*v28;
            }
            else
            {
              v28 = (__int64 *)v28[2];
            }
          }
          if ( *((_BYTE *)v29 + 25) == 0 && v25 >= *((_WORD *)v29 + 13) && v29 != v27 && *((_BYTE *)v29 + 28) == 10 )
          {
            boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::lookup_collatename(
              v26,
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v61,
              v16,
              (const unsigned __int16 *)v24);
            if ( (unsigned __int64)(v62.m128i_i64[0] - 1) > 1 )
            {
              boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
                this,
                3u,
                ((__int64)v16 - *((_QWORD *)this + 14)) >> 1);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v61);
              return 0;
            }
            v30 = (__int16 *)&v61;
            if ( v62.m128i_i64[1] > 7uLL )
              v30 = (__int16 *)v61;
            v57 = *v30;
            if ( v62.m128i_i64[0] <= 1uLL )
            {
              v58 = 0;
            }
            else
            {
              v31 = &v61;
              if ( v62.m128i_i64[1] > 7uLL )
                v31 = (__int128 *)v61;
              v58 = *((_WORD *)v31 + 1);
            }
            std::set<boost::re_detail_500::digraph<unsigned short>>::insert<0,0>((char *)a2 + 56, v63, &v57);
            if ( v58 != 0 )
            {
              *((_BYTE *)a2 + 41) = 1;
              std::set<boost::re_detail_500::digraph<unsigned short>>::insert<0,0>(a2, v63, &v57);
              if ( v58 != 0 )
                *((_BYTE *)a2 + 41) = 1;
            }
            *((_BYTE *)a2 + 52) = 0;
            *((_QWORD *)this + 16) += 2LL;
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v61);
            return 1;
          }
        }
      }
    }
  }
  memset(v63, 0, sizeof(v63));
  std::string::_Construct<1,char const *>(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63,
    "Character class declaration starting with [ terminated prematurely - either no ] was found or the set had no content.",
    0x75u);
  v17 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
  v18 = std::string::string(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63);
  boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
    this,
    7,
    v17,
    v18,
    v17);
  v8 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63;
  goto LABEL_4;
}

// ==================== 0x180015910: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse_literal(void) ====================
char __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_literal(
        LCID ***this)
{
  WCHAR **v1; // rbx

  v1 = (WCHAR **)(this + 16);
  if ( ((_DWORD)(*this)[5] & 0xA03) != 0x800
    || !boost::w32_regex_traits<unsigned short>::isctype(*(this + 1), **v1, *((_DWORD *)this + 21)) )
  {
    boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_literal(
      (boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)this,
      **v1);
  }
  ++*v1;
  return 1;
}

// ==================== 0x180015978: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse_match_any(void) ====================
char __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_match_any(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this)
{
  char v1; // bl

  *((_QWORD *)this + 16) += 2LL;
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x2000) != 0 )
    v1 = 0;
  else
    v1 = ((*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x1000) != 0) + 1;
  *((_BYTE *)boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
               this,
               (boost::re_detail_500::syntax_element_type)5,
               0x18u)
  + 16) = v1;
  return 1;
}

// ==================== 0x1800159c4: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse_open_paren(void) ====================
bool __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_open_paren(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this)
{
  boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *v1; // rdi
  unsigned __int16 *v2; // rdx
  __int64 v3; // r8
  __int64 v5; // r11
  unsigned __int16 v6; // r10
  __int64 *v7; // r9
  __int64 *v8; // r8
  __int64 *v9; // rax
  __int64 *v10; // rcx
  __int64 *v11; // rcx
  int v12; // ebp
  struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *> *v13; // rdx
  struct boost::re_detail_500::re_syntax_base *appended; // rax
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r13
  __int64 v19; // rcx
  char v20; // r15
  int v21; // r12d
  int v22; // r14d
  int v23; // esi
  unsigned __int16 *v24; // rcx
  unsigned __int16 *v25; // r8
  unsigned __int16 v26; // dx
  __int64 v27; // r8
  __int64 *v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // r8
  unsigned __int64 v31; // rdx
  __int64 v32; // r9
  struct boost::re_detail_500::re_syntax_base *v33; // rax
  __int128 v34; // [rsp+20h] [rbp-48h] BYREF

  v1 = this;
  v2 = (unsigned __int16 *)(*((_QWORD *)this + 16) + 2LL);
  *((_QWORD *)this + 16) = v2;
  if ( v2 == *((unsigned __int16 **)this + 15) )
  {
    v3 = ((__int64)v2 - *((_QWORD *)this + 14)) >> 1;
LABEL_3:
    boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
      this,
      8u,
      v3);
    return false;
  }
  v5 = *(_QWORD *)this;
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x203) == 0 || (*(_DWORD *)(v5 + 40) & 0x1003) == 0x1001 )
  {
    v6 = *v2;
    v7 = *(__int64 **)(**((_QWORD **)this + 1) + 8LL);
    HIDWORD(v34) = 0;
    v8 = v7;
    v9 = (__int64 *)v7[1];
    v10 = v9;
    while ( *((_BYTE *)v10 + 25) == 0 )
    {
      if ( *((_WORD *)v10 + 13) >= v6 )
      {
        v8 = v10;
        v10 = (__int64 *)*v10;
      }
      else
      {
        v10 = (__int64 *)v10[2];
      }
    }
    if ( *((_BYTE *)v8 + 25) == 0 && v6 >= *((_WORD *)v8 + 13) && v8 != v7 && *((_BYTE *)v8 + 28) == 8 )
      return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_perl_extension(v1);
    HIDWORD(v34) = 0;
    v11 = v7;
    while ( *((_BYTE *)v9 + 25) == 0 )
    {
      if ( *((_WORD *)v9 + 13) >= v6 )
      {
        v11 = v9;
        v9 = (__int64 *)*v9;
      }
      else
      {
        v9 = (__int64 *)v9[2];
      }
    }
    if ( *((_BYTE *)v11 + 25) == 0 && v6 >= *((_WORD *)v11 + 13) && v11 != v7 && *((_BYTE *)v11 + 28) == 6 )
      return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_perl_verb(v1);
  }
  v12 = 0;
  if ( (*(_DWORD *)(v5 + 40) & 0x400000) == 0 )
  {
    v12 = ++*((_DWORD *)v1 + 34);
    if ( (*(_DWORD *)(v5 + 40) & 0x800000) != 0 )
    {
      v34 = (unsigned __int64)((((__int64)v2 - *((_QWORD *)v1 + 14)) >> 1) - 1);
      v13 = *(struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *> **)(v5 + 384);
      if ( v13 == *(struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *> **)(v5 + 392) )
      {
        std::vector<std::pair<bool,boost::re_detail_500::re_syntax_base *>>::_Emplace_reallocate<std::pair<bool,boost::re_detail_500::re_syntax_base *>>(
          (std::vector<struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *>, class std::allocator<struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *>>> *)(v5 + 376),
          v13,
          (struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *> *)&v34);
      }
      else
      {
        *(_OWORD *)v13 = v34;
        *(_QWORD *)(v5 + 384) += 16LL;
      }
    }
  }
  appended = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
               v1,
               (boost::re_detail_500::syntax_element_type)0,
               0x18u);
  *((_DWORD *)appended + 4) = v12;
  *((_BYTE *)appended + 20) = (*(_DWORD *)(*(_QWORD *)v1 + 40LL) & 0x100000) != 0;
  v15 = *(_QWORD *)v1;
  v16 = *((_QWORD *)v1 + 20);
  v17 = *(_QWORD *)(*(_QWORD *)v1 + 352LL);
  v18 = (__int64)appended - v17;
  *(_QWORD *)(v15 + 360) = v17 + ((*(_QWORD *)(v15 + 360) - v17 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
  v19 = *(_QWORD *)v1;
  v20 = *((_BYTE *)v1 + 168);
  v21 = *((_DWORD *)v1 + 35);
  *((_QWORD *)v1 + 20) = *(_QWORD *)(*(_QWORD *)v1 + 360LL) - *(_QWORD *)(*(_QWORD *)v1 + 352LL);
  v22 = *(_DWORD *)(v19 + 40);
  *((_DWORD *)v1 + 35) = -1;
  *((_BYTE *)v1 + 168) = 0;
  boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_all(
    v1,
    v15);
  if ( !boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::unwind_alts(
          v1,
          v18) )
    return false;
  v23 = v22 & 0x100000;
  if ( *((_BYTE *)v1 + 168) != 0 )
    *((_BYTE *)boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                 v1,
                 (boost::re_detail_500::syntax_element_type)28,
                 0x18u)
    + 16) = v23 != 0;
  *(_DWORD *)(*(_QWORD *)v1 + 40LL) = v22;
  if ( *((_BYTE *)v1 + 24) != (v23 != 0) )
    *((_BYTE *)v1 + 24) = v23 != 0;
  v24 = *((unsigned __int16 **)v1 + 16);
  v25 = *((unsigned __int16 **)v1 + 15);
  *((_BYTE *)v1 + 168) = v20;
  *((_DWORD *)v1 + 35) = v21;
  if ( v24 == v25 )
  {
    this = v1;
    v3 = ((__int64)v25 - *((_QWORD *)v1 + 14)) >> 1;
    goto LABEL_3;
  }
  v26 = *v24;
  v27 = **((_QWORD **)v1 + 1);
  v28 = *(__int64 **)(v27 + 8);
  v29 = (__int64 *)v28[1];
  while ( *((_BYTE *)v29 + 25) == 0 )
  {
    if ( *((_WORD *)v29 + 13) >= v26 )
    {
      v28 = v29;
      v29 = (__int64 *)*v29;
    }
    else
    {
      v29 = (__int64 *)v29[2];
    }
  }
  if ( *((_BYTE *)v28 + 25) != 0
    || v26 < *((_WORD *)v28 + 13)
    || v28 == *(__int64 **)(v27 + 8)
    || *((_BYTE *)v28 + 28) != 2 )
  {
    return false;
  }
  if ( v12 != 0 )
  {
    v30 = *(_QWORD *)v1;
    if ( (*(_DWORD *)(*(_QWORD *)v1 + 40LL) & 0x800000) != 0 )
    {
      v31 = (unsigned int)(v12 - 1);
      v32 = *(_QWORD *)(v30 + 376);
      if ( (*(_QWORD *)(v30 + 384) - v32) >> 4 <= v31 )
        std::vector<std::pair<unsigned __int64,unsigned __int64>>::_Xrange();
      *(_QWORD *)(v32 + 16 * v31 + 8) = (__int64)(*((_QWORD *)v1 + 16) - *((_QWORD *)v1 + 14)) >> 1;
    }
  }
  *((_QWORD *)v1 + 16) += 2LL;
  v33 = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
          v1,
          (boost::re_detail_500::syntax_element_type)1,
          0x18u);
  *((_DWORD *)v33 + 4) = v12;
  *((_BYTE *)v33 + 20) = (*(_DWORD *)(*(_QWORD *)v1 + 40LL) & 0x100000) != 0;
  *((_QWORD *)v1 + 19) = v18;
  *((_QWORD *)v1 + 20) = v16;
  return true;
}

// ==================== 0x180015d64: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse_options(void) ====================
__int64 __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_options(
        unsigned __int16 **this)
{
  unsigned int v1; // edx
  unsigned __int16 *v2; // r8
  __int64 v3; // r11
  unsigned __int16 v4; // r10
  __int64 *v5; // r8
  __int64 *v6; // r9
  __int64 *v7; // rax
  unsigned __int16 *v8; // rax
  __int64 v9; // r11
  unsigned __int16 v10; // r10
  __int64 *v11; // r8
  __int64 *v12; // r9
  __int64 *v13; // rax
  __int64 v14; // r8
  unsigned __int16 *v16; // r8
  __int64 v17; // r11
  unsigned __int16 v18; // r10
  __int64 *v19; // r8
  __int64 *v20; // r9
  __int64 *v21; // rax

  v1 = *((_DWORD *)*this + 10);
  while ( 1 )
  {
    v2 = *(this + 16);
    switch ( *v2 )
    {
      case 'i':
        v1 |= 0x100000u;
        goto LABEL_10;
      case 'm':
        v1 &= ~0x400u;
        goto LABEL_10;
      case 's':
        v1 = v1 & 0xFFFFCFFF | 0x1000;
        goto LABEL_10;
      case 'x':
        v1 |= 0x800u;
LABEL_10:
        *(this + 16) = v2 + 1;
        if ( v2 + 1 == *(this + 15) )
        {
          v3 = (__int64)*(this + 1);
          while ( 1 )
          {
            *(this + 16) = v2;
            v4 = *v2;
            v5 = *(__int64 **)(*(_QWORD *)v3 + 8LL);
            v6 = v5;
            v7 = (__int64 *)v5[1];
            while ( *((_BYTE *)v7 + 25) == 0 )
            {
              if ( *((_WORD *)v7 + 13) >= v4 )
              {
                v6 = v7;
                v7 = (__int64 *)*v7;
              }
              else
              {
                v7 = (__int64 *)v7[2];
              }
            }
            if ( *((_BYTE *)v6 + 25) != 0 || v4 < *((_WORD *)v6 + 13) || v6 == v5 )
            {
              v14 = (__int64)*(this + 16);
            }
            else
            {
              v14 = (__int64)*(this + 16);
              if ( *((_BYTE *)v6 + 28) == 1 )
                goto LABEL_25;
            }
            v2 = (unsigned __int16 *)(v14 - 2);
          }
        }
        break;
      default:
        goto LABEL_13;
    }
  }
LABEL_13:
  if ( *v2 == 45 )
  {
    v8 = v2 + 1;
    *(this + 16) = v2 + 1;
    if ( v2 + 1 == *(this + 15) )
    {
      v9 = (__int64)*(this + 1);
      while ( 1 )
      {
        *(this + 16) = v2;
        v10 = *v2;
        v11 = *(__int64 **)(*(_QWORD *)v9 + 8LL);
        v12 = v11;
        v13 = (__int64 *)v11[1];
        while ( *((_BYTE *)v13 + 25) == 0 )
        {
          if ( *((_WORD *)v13 + 13) >= v10 )
          {
            v12 = v13;
            v13 = (__int64 *)*v13;
          }
          else
          {
            v13 = (__int64 *)v13[2];
          }
        }
        if ( *((_BYTE *)v12 + 25) != 0 || v10 < *((_WORD *)v12 + 13) || v12 == v11 )
        {
          v14 = (__int64)*(this + 16);
        }
        else
        {
          v14 = (__int64)*(this + 16);
          if ( *((_BYTE *)v12 + 28) == 1 )
            goto LABEL_25;
        }
        v2 = (unsigned __int16 *)(v14 - 2);
      }
    }
    while ( 1 )
    {
      v16 = v8;
      switch ( *v8 )
      {
        case 'i':
          v1 &= ~0x100000u;
          break;
        case 'm':
          v1 |= 0x400u;
          break;
        case 's':
          v1 = v1 & 0xFFFFCFFF | 0x2000;
          break;
        case 'x':
          v1 &= ~0x800u;
          break;
        default:
          return v1;
      }
      *(this + 16) = ++v8;
      if ( v8 == *(this + 15) )
      {
        v17 = (__int64)*(this + 1);
        while ( 1 )
        {
          *(this + 16) = v16;
          v18 = *v16;
          v19 = *(__int64 **)(*(_QWORD *)v17 + 8LL);
          v20 = v19;
          v21 = (__int64 *)v19[1];
          while ( *((_BYTE *)v21 + 25) == 0 )
          {
            if ( *((_WORD *)v21 + 13) >= v18 )
            {
              v20 = v21;
              v21 = (__int64 *)*v21;
            }
            else
            {
              v21 = (__int64 *)v21[2];
            }
          }
          if ( *((_BYTE *)v20 + 25) != 0 || v18 < *((_WORD *)v20 + 13) || v20 == v19 )
          {
            v14 = (__int64)*(this + 16);
          }
          else
          {
            v14 = (__int64)*(this + 16);
            if ( *((_BYTE *)v20 + 28) == 1 )
            {
LABEL_25:
              boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
                (boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)this,
                8u,
                (v14 - (__int64)*(this + 14)) >> 1);
              return 0;
            }
          }
          v16 = (unsigned __int16 *)(v14 - 2);
        }
      }
    }
  }
  return v1;
}

// ==================== 0x180015f8c: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse_perl_extension(void) ====================
// Hidden C++ exception states: #wind=10
char __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_perl_extension(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this)
{
  const unsigned __int16 **v2; // rsi
  const unsigned __int16 *v3; // r8
  __int64 v4; // r10
  unsigned __int16 v5; // r9
  __int64 *v6; // rdx
  __int64 *v7; // rax
  __int64 *v8; // rcx
  const unsigned __int16 *v9; // r8
  __int64 v10; // r8
  unsigned int v11; // edx
  unsigned __int16 v13; // r8
  __int64 *v14; // rdx
  __int64 *v15; // rax
  __int64 *v16; // rcx
  const unsigned __int16 *v17; // rax
  unsigned __int16 v18; // r8
  __int64 *v19; // rdx
  __int64 *v20; // rax
  __int64 *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r9
  int v24; // r10d
  boost::w32_regex_traits<unsigned short> *v25; // r11
  unsigned __int16 *v26; // rdx
  unsigned __int16 v27; // bx
  __int64 *v28; // r8
  __int64 *v29; // rax
  __int64 *v30; // rcx
  unsigned __int8 v31; // al
  __int64 v32; // r8
  boost::w32_regex_traits<unsigned short> *v33; // rcx
  __int64 v34; // rbx
  unsigned __int16 v35; // r8
  __int64 *v36; // rdx
  __int64 *v37; // rax
  __int64 *v38; // rcx
  __int64 v39; // r9
  unsigned __int16 v40; // r8
  __int64 *v41; // rdx
  __int64 *v42; // rax
  __int64 *v43; // rcx
  __int64 v44; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v45; // rax
  __int64 v46; // rax
  int v47; // eax
  int v48; // ebx
  unsigned __int16 *v49; // r10
  unsigned __int16 *v50; // r10
  __int64 v51; // r9
  unsigned __int16 v52; // r8
  __int64 *v53; // rdx
  __int64 *v54; // rax
  __int64 *v55; // rcx
  int v56; // esi
  __int64 v57; // rbx
  unsigned __int16 v58; // r8
  __int64 *v59; // rdx
  __int64 *v60; // rax
  __int64 *v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // r9
  unsigned __int16 v64; // r8
  __int64 *v65; // rdx
  __int64 *v66; // rax
  __int64 *v67; // rcx
  __int64 v68; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v69; // rax
  unsigned __int16 *i1; // r10
  unsigned __int16 *v71; // r10
  __int64 v72; // rax
  const unsigned __int16 *v73; // r8
  __int64 v74; // rax
  boost::w32_regex_traits<unsigned short> *v75; // rcx
  const unsigned __int16 *v76; // r8
  int v77; // r9d
  const unsigned __int16 *v78; // rbx
  unsigned __int16 *v79; // r10
  unsigned __int16 *v80; // r10
  boost::re_detail_500 *v81; // r11
  unsigned __int16 *v82; // r12
  unsigned __int16 *v83; // r10
  __int64 v84; // rbx
  struct boost::re_detail_500::re_syntax_base *v85; // rax
  int v86; // ebx
  boost::w32_regex_traits<unsigned short> *v87; // r11
  unsigned __int16 *v88; // r10
  unsigned __int16 *n; // r10
  const char *v90; // rcx
  unsigned __int16 *v91; // rdx
  boost::w32_regex_traits<unsigned short> *v92; // r11
  unsigned __int16 *v93; // r10
  unsigned __int16 *k; // r10
  boost::w32_regex_traits<unsigned short> *v95; // r11
  unsigned __int16 *v96; // r10
  boost::w32_regex_traits<unsigned short> *v97; // r11
  unsigned __int16 *v98; // r10
  boost::w32_regex_traits<unsigned short> *v99; // rcx
  unsigned __int8 v100; // al
  unsigned __int16 v101; // dx
  unsigned __int16 *v102; // r10
  boost::w32_regex_traits<unsigned short> *v103; // r11
  boost::w32_regex_traits<unsigned short> *v104; // rcx
  boost::w32_regex_traits<unsigned short> *v105; // r11
  unsigned __int16 *v106; // r10
  boost::w32_regex_traits<unsigned short> *v107; // r11
  const unsigned __int16 *v108; // rax
  unsigned __int16 *v109; // r10
  boost::w32_regex_traits<unsigned short> *v110; // r11
  boost::w32_regex_traits<unsigned short> *v111; // r11
  __int64 v112; // r10
  boost::w32_regex_traits<unsigned short> *v113; // r11
  boost::w32_regex_traits<unsigned short> *v114; // r11
  unsigned __int16 *m; // r10
  boost::re_detail_500 *v116; // rdx
  unsigned __int16 *i; // r10
  int v118; // ebx
  const unsigned __int16 *v119; // r10
  unsigned __int16 *v120; // rbx
  unsigned __int16 *j; // r10
  __int64 v122; // r10
  __int64 v123; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v124; // rax
  boost::w32_regex_traits<unsigned short> *v125; // rsi
  unsigned __int16 *v126; // r10
  unsigned __int16 *v127; // r11
  unsigned __int16 *v128; // rbx
  __int64 v129; // r11
  unsigned __int16 *v130; // r8
  __int64 v131; // r10
  unsigned __int16 v132; // r8
  __int64 *v133; // rcx
  __int64 *v134; // rax
  __int64 *v135; // rdx
  __int64 v136; // r8
  unsigned __int16 v137; // r9
  __int64 *v138; // rdx
  __int64 *v139; // rax
  __int64 *v140; // rcx
  char v141; // al
  struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *> *v142; // rdx
  __int64 v143; // r10
  boost::w32_regex_traits<unsigned short> *v144; // r11
  unsigned __int16 *i3; // r10
  boost::re_detail_500 *v146; // rbx
  unsigned __int16 *v147; // rsi
  unsigned __int16 *v148; // r10
  boost::re_detail_500 *v149; // rdx
  boost::re_detail_500 *v150; // rcx
  unsigned __int16 *v151; // rsi
  unsigned __int16 *i4; // r10
  boost::re_detail_500 *v153; // r10
  unsigned __int16 *v154; // rbx
  unsigned __int16 *v155; // r12
  unsigned __int16 *i5; // r10
  struct boost::re_detail_500::re_syntax_base *v157; // rax
  bool v158; // bl
  int v159; // r10d
  boost::w32_regex_traits<unsigned short> *v160; // r11
  int v161; // r10d
  boost::w32_regex_traits<unsigned short> *v162; // r11
  unsigned __int16 *v163; // r10
  struct boost::re_detail_500::re_syntax_base *v164; // rax
  __int64 v165; // rcx
  unsigned __int16 *v166; // r10
  _WORD *v167; // rax
  const unsigned __int16 *v168; // r8
  unsigned __int16 *i2; // r10
  __int64 v170; // r10
  __int64 v171; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v172; // rax
  __int64 v173; // rax
  unsigned __int16 *nn; // r10
  __int64 v175; // r10
  __int64 v176; // r11
  char v177; // cl
  char *v178; // rdx
  unsigned __int16 *ii; // r10
  __int64 v180; // r10
  __int64 v181; // r9
  __int64 v182; // rbx
  __int64 v183; // rdx
  struct boost::re_detail_500::re_syntax_base *inserted; // rax
  _DWORD *v185; // rax
  unsigned __int16 *mm; // r10
  __int64 v187; // r8
  unsigned __int16 *jj; // r10
  __int64 v189; // r10
  _DWORD *v190; // rdx
  unsigned __int16 *kk; // r10
  __int64 v192; // r10
  __int64 v193; // r10
  struct boost::re_detail_500::re_syntax_base *v194; // rax
  unsigned int v195; // eax
  __int64 v196; // rax
  unsigned __int64 v197; // rdx
  __int64 v198; // r8
  char v199; // [rsp+38h] [rbp-59h]
  char v200; // [rsp+39h] [rbp-58h]
  boost::w32_regex_traits<unsigned short> *appended; // [rsp+40h] [rbp-51h]
  boost::w32_regex_traits<unsigned short> *v202; // [rsp+40h] [rbp-51h]
  __int64 v203; // [rsp+48h] [rbp-49h]
  int v204; // [rsp+50h] [rbp-41h]
  char *v205; // [rsp+58h] [rbp-39h]
  int v206; // [rsp+60h] [rbp-31h]
  int v207; // [rsp+64h] [rbp-2Dh]
  __int64 v208; // [rsp+68h] [rbp-29h]
  _BYTE v209[32]; // [rsp+70h] [rbp-21h] BYREF
  __int64 v210; // [rsp+90h] [rbp-1h]
  __int64 v211; // [rsp+98h] [rbp+7h]
  __int128 v212; // [rsp+A0h] [rbp+Fh] BYREF
  __m128i v213; // [rsp+B0h] [rbp+1Fh]

  v211 = -2;
  v2 = (const unsigned __int16 **)((char *)this + 128);
  v3 = *((const unsigned __int16 **)this + 16);
  *((_QWORD *)this + 16) = v3 + 1;
  v4 = *((_QWORD *)this + 1);
  if ( v3 + 1 == *((const unsigned __int16 **)this + 15) )
  {
    while ( 1 )
    {
      *v2 = v3;
      v5 = *v3;
      v6 = *(__int64 **)(*(_QWORD *)v4 + 8LL);
      v7 = (__int64 *)v6[1];
      v8 = v6;
      while ( *((_BYTE *)v7 + 25) == 0 )
      {
        if ( *((_WORD *)v7 + 13) >= v5 )
        {
          v8 = v7;
          v7 = (__int64 *)*v7;
        }
        else
        {
          v7 = (__int64 *)v7[2];
        }
      }
      if ( *((_BYTE *)v8 + 25) != 0 || v5 < *((_WORD *)v8 + 13) || v8 == v6 )
      {
        v9 = *v2;
      }
      else
      {
        v9 = *v2;
        if ( *((_BYTE *)v8 + 28) == 1 )
        {
          v10 = ((__int64)v9 - *((_QWORD *)this + 14)) >> 1;
          v11 = 20;
          goto LABEL_12;
        }
      }
      v3 = v9 - 1;
    }
  }
  v13 = v3[1];
  v14 = *(__int64 **)(*(_QWORD *)v4 + 8LL);
  v15 = (__int64 *)v14[1];
  HIDWORD(v212) = 0;
  v16 = v14;
  while ( *((_BYTE *)v15 + 25) == 0 )
  {
    if ( *((_WORD *)v15 + 13) >= v13 )
    {
      v16 = v15;
      v15 = (__int64 *)*v15;
    }
    else
    {
      v15 = (__int64 *)v15[2];
    }
  }
  if ( *((_BYTE *)v16 + 25) != 0 || v13 < *((_WORD *)v16 + 13) || v16 == v14 || *((_BYTE *)v16 + 28) != 13 )
  {
    v205 = nullptr;
    appended = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                 this,
                 (boost::re_detail_500::syntax_element_type)0,
                 0x18u);
    *((_BYTE *)appended + 20) = (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x100000) != 0;
    v22 = *(_QWORD *)(*(_QWORD *)this + 352LL);
    v208 = (__int64)appended - v22;
    v203 = *((_QWORD *)this + 20);
    *(_QWORD *)(*(_QWORD *)this + 360LL) = v22
                                         + ((*(_QWORD *)(*(_QWORD *)this + 360LL) - v22 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    v23 = *(_QWORD *)this;
    v210 = *(_QWORD *)(*(_QWORD *)this + 360LL) - *(_QWORD *)(*(_QWORD *)this + 352LL);
    *((_QWORD *)this + 20) = v210;
    v200 = 1;
    v204 = *(_DWORD *)(v23 + 40);
    v199 = *((_BYTE *)this + 168);
    *((_BYTE *)this + 168) = 0;
    v206 = *((_DWORD *)this + 35);
    v207 = *((_DWORD *)this + 36);
    *((_DWORD *)this + 35) = -1;
    v24 = *((_DWORD *)this + 34);
    *((_DWORD *)this + 36) = v24;
    v25 = *((boost::w32_regex_traits<unsigned short> **)this + 1);
    v26 = (unsigned __int16 *)*v2;
    v27 = **v2;
    v28 = *(__int64 **)(*(_QWORD *)v25 + 8LL);
    v29 = (__int64 *)v28[1];
    HIDWORD(v212) = 0;
    v30 = v28;
    while ( *((_BYTE *)v29 + 25) == 0 )
    {
      if ( *((_WORD *)v29 + 13) >= v27 )
      {
        v30 = v29;
        v29 = (__int64 *)*v29;
      }
      else
      {
        v29 = (__int64 *)v29[2];
      }
    }
    if ( *((_BYTE *)v30 + 25) != 0 || v27 < *((_WORD *)v30 + 13) || v30 == v28 )
      v31 = 0;
    else
      v31 = *((_BYTE *)v30 + 28);
    v32 = 38;
    if ( v31 <= 0x14u )
    {
      if ( v31 != 20 )
      {
        switch ( v31 )
        {
          case 1u:
            *((_DWORD *)appended + 4) = -4;
            v71 = (unsigned __int16 *)*v2;
            v72 = (__int64)(*v2 + 1);
            *v2 = (const unsigned __int16 *)v72;
            v73 = *((const unsigned __int16 **)this + 15);
            if ( (const unsigned __int16 *)v72 == v73 )
            {
              while ( 1 )
              {
                *v2 = v71;
                if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                       *((boost::w32_regex_traits<unsigned short> **)this + 1),
                       *v71) == 1 )
                  break;
                v71 = v49 - 1;
              }
              goto LABEL_129;
            }
            v74 = boost::w32_regex_traits<unsigned short>::toi(appended, v2, v73, 10);
            v49 = (unsigned __int16 *)*v2;
            v78 = *((const unsigned __int16 **)this + 15);
            if ( *v2 == v78 )
            {
              do
              {
                v79 = v49 - 1;
                *v2 = v79;
              }
              while ( boost::w32_regex_traits<unsigned short>::syntax_type(
                        *((boost::w32_regex_traits<unsigned short> **)this + 1),
                        *v79) != 1 );
              goto LABEL_129;
            }
            switch ( *v49 )
            {
              case 'R':
                *v2 = ++v49;
                if ( v49 == v78 )
                {
                  do
                  {
                    v80 = v49 - 1;
                    *v2 = v80;
                  }
                  while ( boost::w32_regex_traits<unsigned short>::syntax_type(
                            *((boost::w32_regex_traits<unsigned short> **)this + 1),
                            *v80) != 1 );
                  goto LABEL_129;
                }
                if ( *v49 == 38 )
                {
                  v81 = (boost::re_detail_500 *)(v49 + 1);
                  *v2 = v49 + 1;
                  v49 = (unsigned __int16 *)v81;
                  if ( v81 != (boost::re_detail_500 *)v78 )
                  {
                    v82 = (unsigned __int16 *)v81;
                    do
                    {
                      if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                             *((boost::w32_regex_traits<unsigned short> **)this + 1),
                             *v82) == 2 )
                        break;
                      v49 = v82 + 1;
                      *v2 = v82 + 1;
                      v82 = v49;
                    }
                    while ( v49 != v78 );
                  }
                  if ( v49 == v78 )
                  {
                    do
                    {
                      v83 = v49 - 1;
                      *v2 = v83;
                    }
                    while ( boost::w32_regex_traits<unsigned short>::syntax_type(
                              *((boost::w32_regex_traits<unsigned short> **)this + 1),
                              *v83) != 1 );
                    goto LABEL_129;
                  }
                  v84 = (int)-(__int64)boost::re_detail_500::hash_value_from_capture_name<unsigned short const *>(
                                         v81,
                                         (boost::re_detail_500 *)v49,
                                         v76);
                }
                else
                {
                  v84 = -boost::w32_regex_traits<unsigned short>::toi(v75, v2, v78, v77);
                }
                v85 = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                        this,
                        (boost::re_detail_500::syntax_element_type)27,
                        0x18u);
                if ( v84 >= 0 )
                  v86 = 0;
                else
                  v86 = v84 - 1;
                *((_DWORD *)v85 + 4) = v86;
                if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                       *((boost::w32_regex_traits<unsigned short> **)this + 1),
                       **v2) != 2 )
                {
                  do
                  {
                    v88 = v49 - 1;
                    *v2 = v88;
                  }
                  while ( boost::w32_regex_traits<unsigned short>::syntax_type(v87, *v88) != 1 );
                  goto LABEL_129;
                }
                *v2 = v49 + 1;
                if ( v49 + 1 == *((unsigned __int16 **)this + 15) )
                {
                  while ( 1 )
                  {
                    *v2 = v49;
                    if ( boost::w32_regex_traits<unsigned short>::syntax_type(v87, *v49) == 1 )
                      break;
                    --v49;
                  }
                  goto LABEL_129;
                }
                break;
              case '\'':
              case '<':
                *v2 = v49 + 1;
                v116 = (boost::re_detail_500 *)(v49 + 1);
                if ( v49 + 1 != v78 )
                {
                  v76 = v49 + 1;
                  do
                  {
                    if ( *v76 == 62 )
                      break;
                    if ( *v76 == 39 )
                      break;
                    v116 = (boost::re_detail_500 *)(v76 + 1);
                    *v2 = v76 + 1;
                    v76 = (const unsigned __int16 *)v116;
                  }
                  while ( v116 != (boost::re_detail_500 *)v78 );
                }
                if ( v116 == (boost::re_detail_500 *)v78 )
                {
                  for ( i = (unsigned __int16 *)((char *)v116 - 2); ; i = v49 - 1 )
                  {
                    *v2 = i;
                    if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                           *((boost::w32_regex_traits<unsigned short> **)this + 1),
                           *i) == 1 )
                      break;
                  }
                  goto LABEL_129;
                }
                v118 = boost::re_detail_500::hash_value_from_capture_name<unsigned short const *>(
                         (boost::re_detail_500 *)(v49 + 1),
                         v116,
                         v76);
                *((_DWORD *)boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                              this,
                              (boost::re_detail_500::syntax_element_type)27,
                              0x18u)
                + 4) = v118;
                v119 = *v2;
                if ( **v2 != 62 && (v120 = (unsigned __int16 *)*v2, *v119 != 39)
                  || (v120 = (unsigned __int16 *)(v119 + 1),
                      *v2 = v119 + 1,
                      v119 + 1 == *((const unsigned __int16 **)this + 15)) )
                {
                  for ( j = v120 - 1; ; j = (unsigned __int16 *)(v122 - 2) )
                  {
                    *((_QWORD *)this + 16) = j;
                    if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                           *((boost::w32_regex_traits<unsigned short> **)this + 1),
                           *j) == 1 )
                      break;
                  }
                  v212 = 0;
                  v213 = 0;
                  std::string::_Construct<1,char const *>(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v212,
                    "Unterminated named capture.",
                    0x1Bu);
                  v123 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
                  v124 = std::string::string(
                           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v209,
                           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v212);
                  boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
                    this,
                    20,
                    v123,
                    v124,
                    v123);
                  goto LABEL_75;
                }
                v125 = *((boost::w32_regex_traits<unsigned short> **)this + 1);
                if ( boost::w32_regex_traits<unsigned short>::syntax_type(v125, *v120) != 2 )
                {
                  while ( 1 )
                  {
                    *((_QWORD *)this + 16) = v126;
                    if ( boost::w32_regex_traits<unsigned short>::syntax_type(v125, *v126) == 1 )
                      break;
                    v126 = v49 - 1;
                  }
                  goto LABEL_129;
                }
                v128 = v120 + 1;
                *((_QWORD *)this + 16) = v128;
                if ( v128 == *((unsigned __int16 **)this + 15) )
                {
                  while ( 1 )
                  {
                    *((_QWORD *)this + 16) = v127;
                    if ( boost::w32_regex_traits<unsigned short>::syntax_type(v125, *v127) == 1 )
                      break;
                    v127 = (unsigned __int16 *)(v129 - 2);
                  }
                  v10 = (v129 - *((_QWORD *)this + 14)) >> 1;
LABEL_251:
                  v11 = 20;
                  goto LABEL_12;
                }
                break;
              case 'D':
                v90 = "DEFINE";
                do
                {
                  v91 = v49;
                  if ( v49 == v78 )
                    break;
                  if ( *v49 != *v90 )
                    goto LABEL_165;
                  *v2 = ++v49;
                  ++v90;
                  v91 = v49;
                }
                while ( *v90 != 0 );
                if ( v91 != v78 )
                {
LABEL_165:
                  if ( *v90 == 0 )
                  {
                    *((_DWORD *)boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                                  this,
                                  (boost::re_detail_500::syntax_element_type)27,
                                  0x18u)
                    + 4) = 9999;
                    if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                           *((boost::w32_regex_traits<unsigned short> **)this + 1),
                           **v2) == 2 )
                    {
                      *v2 = v49 + 1;
                      if ( v49 + 1 != *((unsigned __int16 **)this + 15) )
                        break;
                      while ( 1 )
                      {
                        *v2 = v49;
                        if ( boost::w32_regex_traits<unsigned short>::syntax_type(v92, *v49) == 1 )
                          break;
                        --v49;
                      }
                    }
                    else
                    {
                      do
                      {
                        v93 = v49 - 1;
                        *v2 = v93;
                      }
                      while ( boost::w32_regex_traits<unsigned short>::syntax_type(v92, *v93) != 1 );
                    }
                    goto LABEL_129;
                  }
                }
                for ( k = v91 - 1; ; k = v49 - 1 )
                {
                  *v2 = k;
                  if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                         *((boost::w32_regex_traits<unsigned short> **)this + 1),
                         *k) == 1 )
                    break;
                }
                goto LABEL_129;
              default:
                if ( v74 <= 0 )
                {
                  if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                         *((boost::w32_regex_traits<unsigned short> **)this + 1),
                         *v49) != 8 )
                  {
                    do
                    {
                      v98 = v49 - 1;
                      *v2 = v98;
                    }
                    while ( boost::w32_regex_traits<unsigned short>::syntax_type(v97, *v98) != 1 );
                    goto LABEL_129;
                  }
                  *v2 = ++v49;
                  v99 = v97;
                  if ( v49 == v78 )
                  {
                    while ( 1 )
                    {
                      v109 = v49 - 1;
                      *v2 = v109;
                      if ( boost::w32_regex_traits<unsigned short>::syntax_type(v99, *v109) == 1 )
                        break;
                      v99 = v110;
                    }
                    goto LABEL_129;
                  }
                  v100 = boost::w32_regex_traits<unsigned short>::syntax_type(v97, *v49);
                  v104 = v103;
                  if ( v100 == 20 )
                  {
                    v202 = (boost::w32_regex_traits<unsigned short> *)(v102 + 1);
                    *v2 = v102 + 1;
                    if ( v102 + 1 == v78 )
                    {
                      while ( 1 )
                      {
                        *v2 = v102;
                        if ( boost::w32_regex_traits<unsigned short>::syntax_type(v104, *v102) == 1 )
                          break;
                        v102 = v49 - 1;
                        v104 = v111;
                      }
                      goto LABEL_129;
                    }
                    if ( boost::w32_regex_traits<unsigned short>::syntax_type(v103, v102[1]) != 37
                      && boost::w32_regex_traits<unsigned short>::syntax_type(v105, (unsigned __int16)v26) != 53 )
                    {
                      while ( 1 )
                      {
                        *v2 = v106;
                        if ( boost::w32_regex_traits<unsigned short>::syntax_type(v107, *v106) == 1 )
                          break;
                        v106 = v49 - 1;
                      }
                      goto LABEL_129;
                    }
                    v108 = (const unsigned __int16 *)((char *)v202 - 6);
                  }
                  else
                  {
                    if ( boost::w32_regex_traits<unsigned short>::syntax_type(v103, v101) != 37
                      && boost::w32_regex_traits<unsigned short>::syntax_type(v113, (unsigned __int16)v26) != 53 )
                    {
                      for ( m = (unsigned __int16 *)(v112 - 2); ; m = v49 - 1 )
                      {
                        *v2 = m;
                        if ( boost::w32_regex_traits<unsigned short>::syntax_type(v114, *m) == 1 )
                          break;
                      }
                      goto LABEL_129;
                    }
                    v108 = (const unsigned __int16 *)(v112 - 4);
                  }
                  *v2 = v108;
                }
                else
                {
                  *((_DWORD *)boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                                this,
                                (boost::re_detail_500::syntax_element_type)27,
                                0x18u)
                  + 4) = v74;
                  if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                         *((boost::w32_regex_traits<unsigned short> **)this + 1),
                         **v2) != 2 )
                  {
                    do
                    {
                      v96 = v49 - 1;
                      *v2 = v96;
                    }
                    while ( boost::w32_regex_traits<unsigned short>::syntax_type(v95, *v96) != 1 );
                    goto LABEL_129;
                  }
                  *v2 = v49 + 1;
                  if ( v49 + 1 == *((unsigned __int16 **)this + 15) )
                  {
                    while ( 1 )
                    {
                      *v2 = v49;
                      if ( boost::w32_regex_traits<unsigned short>::syntax_type(v95, *v49) == 1 )
                        break;
                      --v49;
                    }
                    goto LABEL_129;
                  }
                }
                break;
            }
            v56 = -4;
LABEL_152:
            boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_all(
              this,
              (__int64)v26);
            if ( !boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::unwind_alts(
                    this,
                    v208) )
            {
              for ( n = (unsigned __int16 *)(*((_QWORD *)this + 16) - 2LL); ; n = (unsigned __int16 *)(v170 - 2) )
              {
                *((_QWORD *)this + 16) = n;
                if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                       *((boost::w32_regex_traits<unsigned short> **)this + 1),
                       *n) == 1 )
                  break;
              }
              v212 = 0;
              v213 = 0;
              std::string::_Construct<1,char const *>(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v212,
                "Invalid alternation operators within (?...) block.",
                0x32u);
              v171 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
              v172 = std::string::string(
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v209,
                       (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v212);
              boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
                this,
                20,
                v171,
                v172,
                v171);
              goto LABEL_75;
            }
            v173 = *((_QWORD *)this + 16);
            if ( v173 != *((_QWORD *)this + 15) )
            {
              *((_QWORD *)this + 16) = v173 + 2;
              if ( v200 != 0 )
              {
                if ( *((_BYTE *)this + 168) != 0 )
                  *((_BYTE *)boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                               this,
                               (boost::re_detail_500::syntax_element_type)28,
                               0x18u)
                  + 16) = (v204 & 0x100000) != 0;
                *(_DWORD *)(*(_QWORD *)this + 40LL) = v204;
                v177 = (v204 & 0x100000) != 0;
                if ( *((_BYTE *)this + 24) != v177 )
                  *((_BYTE *)this + 24) = v177;
              }
              if ( v205 != nullptr
                && (*(_QWORD *)(*(_QWORD *)this + 360LL) = *(_QWORD *)(*(_QWORD *)this + 352LL)
                                                         + ((*(_QWORD *)(*(_QWORD *)this + 360LL)
                                                           - *(_QWORD *)(*(_QWORD *)this + 352LL)
                                                           + 7LL)
                                                          & 0xFFFFFFFFFFFFFFF8uLL),
                    v178 = &v205[*(_QWORD *)(*(_QWORD *)this + 352LL)],
                    *((_QWORD *)v178 + 2) = *(_QWORD *)(*(_QWORD *)this + 360LL) - (_QWORD)v178,
                    *((char **)this + 2) == v178) )
              {
                if ( v56 != -2 )
                {
                  for ( ii = (unsigned __int16 *)(*((_QWORD *)this + 16) - 2LL); ; ii = (unsigned __int16 *)(v180 - 2) )
                  {
                    *((_QWORD *)this + 16) = ii;
                    if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                           *((boost::w32_regex_traits<unsigned short> **)this + 1),
                           *ii) == 1 )
                      break;
                  }
                  v212 = 0;
                  v213 = 0;
                  std::string::_Construct<1,char const *>(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v212,
                    "Invalid or empty zero width assertion.",
                    0x26u);
                  boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
                    this,
                    (boost::regex_constants::error_type)20,
                    (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1,
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v212);
                  goto LABEL_75;
                }
              }
              else if ( v56 == -4 )
              {
                v181 = *(_QWORD *)(*(_QWORD *)this + 352LL);
                v182 = v210;
                v183 = v181 + v210;
                if ( *(_DWORD *)(v181 + v210) == 17 )
                {
                  v187 = *(_QWORD *)(v183 + 16);
                  if ( *(_QWORD *)(*(_QWORD *)this + 360LL) - v181 > v187 + v210
                    && v187 > 0
                    && *(_DWORD *)(v183 + v187) == 17 )
                  {
                    for ( jj = (unsigned __int16 *)(*((_QWORD *)this + 16) - 2LL); ; jj = (unsigned __int16 *)(v189 - 2) )
                    {
                      *((_QWORD *)this + 16) = jj;
                      if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                             *((boost::w32_regex_traits<unsigned short> **)this + 1),
                             *jj) == 1 )
                        break;
                    }
                    v212 = 0;
                    v213 = 0;
                    std::string::_Construct<1,char const *>(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v212,
                      "More than one alternation operator | was encountered inside a conditional expression.",
                      0x55u);
                    boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
                      this,
                      (boost::regex_constants::error_type)2,
                      (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1,
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v212);
                    goto LABEL_75;
                  }
                  v190 = (_DWORD *)(*(_QWORD *)(v183 + 8) + v183);
                  if ( *v190 == 27 && v190[4] == 9999 )
                  {
                    for ( kk = (unsigned __int16 *)(*((_QWORD *)this + 16) - 2LL); ; kk = (unsigned __int16 *)(v192 - 2) )
                    {
                      *((_QWORD *)this + 16) = kk;
                      if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                             *((boost::w32_regex_traits<unsigned short> **)this + 1),
                             *kk) == 1 )
                        break;
                    }
                    v212 = 0;
                    v213 = 0;
                    std::string::_Construct<1,char const *>(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v212,
                      "Alternation operators are not allowed inside a DEFINE block.",
                      0x3Cu);
                    boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
                      this,
                      (boost::regex_constants::error_type)2,
                      (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1,
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v212);
                    goto LABEL_75;
                  }
                }
                else
                {
                  inserted = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::insert_state(
                               this,
                               v210,
                               (boost::re_detail_500::syntax_element_type)17,
                               0x120u);
                  *((_QWORD *)inserted + 2) = *(_QWORD *)(*(_QWORD *)this + 360LL) - (_QWORD)inserted;
                }
                v185 = (_DWORD *)(*(_QWORD *)(v182 + *(_QWORD *)(*(_QWORD *)this + 352LL) + 8)
                                + v182
                                + *(_QWORD *)(*(_QWORD *)this + 352LL));
                if ( *v185 != 27 && *v185 != 0 )
                {
                  for ( mm = (unsigned __int16 *)(*((_QWORD *)this + 16) - 2LL); ; mm = (unsigned __int16 *)(v193 - 2) )
                  {
                    *((_QWORD *)this + 16) = mm;
                    if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                           *((boost::w32_regex_traits<unsigned short> **)this + 1),
                           *mm) == 1 )
                      break;
                  }
                  v212 = 0;
                  v213 = 0;
                  std::string::_Construct<1,char const *>(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v212,
                    "A repetition operator cannot be applied to a zero-width assertion.",
                    0x42u);
                  boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
                    this,
                    (boost::regex_constants::error_type)13,
                    (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1,
                    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v212);
                  goto LABEL_75;
                }
              }
              v194 = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                       this,
                       (boost::re_detail_500::syntax_element_type)1,
                       0x18u);
              *((_DWORD *)v194 + 4) = v56;
              *((_BYTE *)v194 + 20) = (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x100000) != 0;
              *((_QWORD *)this + 19) = v208;
              *((_QWORD *)this + 20) = v203;
              *((_BYTE *)this + 168) = v199;
              v195 = *((_DWORD *)this + 36);
              if ( v195 > *((_DWORD *)this + 34) )
                *((_DWORD *)this + 34) = v195;
              *((_DWORD *)this + 35) = v206;
              *((_DWORD *)this + 36) = v207;
              if ( v56 > 0 )
              {
                v196 = *(_QWORD *)this;
                if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x800000) != 0 )
                {
                  v197 = v56 - 1LL;
                  v198 = *(_QWORD *)(v196 + 376);
                  if ( (*(_QWORD *)(v196 + 384) - v198) >> 4 <= v197 )
                    std::vector<std::pair<unsigned __int64,unsigned __int64>>::_Xrange();
                  *(_QWORD *)(v198 + 16 * v197 + 8) = ((__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1)
                                                    - 1;
                }
              }
              return 1;
            }
            for ( nn = (unsigned __int16 *)(v173 - 2); ; nn = (unsigned __int16 *)(v175 - 2) )
            {
              *((_QWORD *)this + 16) = nn;
              if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                     *((boost::w32_regex_traits<unsigned short> **)this + 1),
                     *nn) == 1 )
                break;
            }
            v10 = (v176 - *((_QWORD *)this + 14)) >> 1;
            v11 = 8;
LABEL_12:
            boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
              this,
              v11,
              v10);
            return 0;
          case 2u:
            for ( i1 = v26 - 1; ; i1 = v49 - 1 )
            {
              *v2 = i1;
              if ( boost::w32_regex_traits<unsigned short>::syntax_type(v25, *i1) == 1 )
                break;
            }
            goto LABEL_129;
          case 7u:
            *v2 = v26 + 1;
            v57 = boost::w32_regex_traits<unsigned short>::toi(
                    (boost::w32_regex_traits<unsigned short> *)((unsigned int)v31 - 7),
                    v2,
                    *((const unsigned __int16 **)this + 15),
                    10);
            if ( v57 <= 0 )
              goto LABEL_108;
            v58 = **v2;
            v59 = *(__int64 **)(**((_QWORD **)this + 1) + 8LL);
            v60 = (__int64 *)v59[1];
            HIDWORD(v212) = 0;
            v61 = v59;
            while ( *((_BYTE *)v60 + 25) == 0 )
            {
              if ( *((_WORD *)v60 + 13) >= v58 )
              {
                v61 = v60;
                v60 = (__int64 *)*v60;
              }
              else
              {
                v60 = (__int64 *)v60[2];
              }
            }
            if ( *((_BYTE *)v61 + 25) != 0 || v58 < *((_WORD *)v61 + 13) || v61 == v59 || *((_BYTE *)v61 + 28) != 2 )
            {
LABEL_108:
              v63 = *((_QWORD *)this + 1);
              do
              {
                v64 = *--*v2;
                v65 = *(__int64 **)(*(_QWORD *)v63 + 8LL);
                v66 = (__int64 *)v65[1];
                HIDWORD(v212) = 0;
                v67 = v65;
                while ( *((_BYTE *)v66 + 25) == 0 )
                {
                  if ( *((_WORD *)v66 + 13) >= v64 )
                  {
                    v67 = v66;
                    v66 = (__int64 *)*v66;
                  }
                  else
                  {
                    v66 = (__int64 *)v66[2];
                  }
                }
              }
              while ( *((_BYTE *)v67 + 25) != 0 || v64 < *((_WORD *)v67 + 13) || v67 == v65 || *((_BYTE *)v67 + 28) != 1 );
            }
            else
            {
              v62 = *((unsigned int *)this + 34);
              if ( 0x7FFFFFFFFFFFFFFFLL - v62 >= v57 )
              {
                v34 = v62 + v57;
                goto LABEL_310;
              }
            }
            goto LABEL_118;
          default:
            break;
        }
        if ( v31 != 11 )
        {
          v33 = (boost::w32_regex_traits<unsigned short> *)((unsigned int)v31 - 14);
          if ( v31 != 14 )
          {
            if ( v31 == 17 )
            {
              v34 = boost::w32_regex_traits<unsigned short>::toi(v33, v2, *((const unsigned __int16 **)this + 15), 10);
              if ( v34 >= 0 )
              {
                v35 = **v2;
                v36 = *(__int64 **)(**((_QWORD **)this + 1) + 8LL);
                v37 = (__int64 *)v36[1];
                HIDWORD(v212) = 0;
                v38 = v36;
                while ( *((_BYTE *)v37 + 25) == 0 )
                {
                  if ( *((_WORD *)v37 + 13) >= v35 )
                  {
                    v38 = v37;
                    v37 = (__int64 *)*v37;
                  }
                  else
                  {
                    v37 = (__int64 *)v37[2];
                  }
                }
                if ( *((_BYTE *)v38 + 25) == 0 && v35 >= *((_WORD *)v38 + 13) && v38 != v36 && *((_BYTE *)v38 + 28) == 2 )
                  goto LABEL_310;
              }
              v39 = *((_QWORD *)this + 1);
              do
              {
                v40 = *--*v2;
                v41 = *(__int64 **)(*(_QWORD *)v39 + 8LL);
                v42 = (__int64 *)v41[1];
                HIDWORD(v212) = 0;
                v43 = v41;
                while ( *((_BYTE *)v42 + 25) == 0 )
                {
                  if ( *((_WORD *)v42 + 13) >= v40 )
                  {
                    v43 = v42;
                    v42 = (__int64 *)*v42;
                  }
                  else
                  {
                    v42 = (__int64 *)v42[2];
                  }
                }
              }
              while ( *((_BYTE *)v43 + 25) != 0 || v40 < *((_WORD *)v43 + 13) || v43 == v41 || *((_BYTE *)v43 + 28) != 1 );
              v212 = 0;
              v213 = 0;
              std::string::_Construct<1,char const *>(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v212,
                "The recursive sub-expression refers to an invalid marking group, or is unterminated.",
                0x54u);
              v44 = ((__int64)*v2 - *((_QWORD *)this + 14)) >> 1;
              v45 = std::string::string(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v209,
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v212);
              boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
                this,
                20,
                v44,
                v45,
                v44);
              goto LABEL_75;
            }
            goto LABEL_277;
          }
          *v2 = v26 + 1;
          v46 = boost::w32_regex_traits<unsigned short>::toi(v33, v2, *((const unsigned __int16 **)this + 15), 10);
          if ( v46 <= 0 )
          {
            --*v2;
            goto LABEL_78;
          }
          v34 = *((unsigned int *)this + 34) - v46 + 1;
          if ( v34 > 0 )
            goto LABEL_310;
          v51 = *((_QWORD *)this + 1);
          do
          {
            v52 = *--*v2;
            v53 = *(__int64 **)(*(_QWORD *)v51 + 8LL);
            v54 = (__int64 *)v53[1];
            HIDWORD(v212) = 0;
            v55 = v53;
            while ( *((_BYTE *)v54 + 25) == 0 )
            {
              if ( *((_WORD *)v54 + 13) >= v52 )
              {
                v55 = v54;
                v54 = (__int64 *)*v54;
              }
              else
              {
                v54 = (__int64 *)v54[2];
              }
            }
          }
          while ( *((_BYTE *)v55 + 25) != 0 || v52 < *((_WORD *)v55 + 13) || v55 == v53 || *((_BYTE *)v55 + 28) != 1 );
LABEL_118:
          v212 = 0;
          v213 = 0;
          std::string::_Construct<1,char const *>(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v212,
            "An invalid or unterminated recursive sub-expression.",
            0x34u);
          v68 = ((__int64)*v2 - *((_QWORD *)this + 14)) >> 1;
          v69 = std::string::string(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v209,
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v212);
          boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
            this,
            20,
            v68,
            v69,
            v68);
LABEL_75:
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v212);
          return 0;
        }
        *((_DWORD *)this + 35) = v24;
        goto LABEL_94;
      }
      v130 = v26 + 1;
      *((_QWORD *)this + 16) = v26 + 1;
      v131 = *((_QWORD *)this + 1);
      if ( v26 + 1 == *((unsigned __int16 **)this + 15) )
      {
        while ( 1 )
        {
          *((_QWORD *)this + 16) = v26;
          v132 = *v26;
          v133 = *(__int64 **)(*(_QWORD *)v131 + 8LL);
          v134 = (__int64 *)v133[1];
          v135 = v133;
          if ( *((_BYTE *)v134 + 25) == 0 )
          {
            do
            {
              if ( *((_WORD *)v134 + 13) >= v132 )
              {
                v133 = v134;
                v134 = (__int64 *)*v134;
              }
              else
              {
                v134 = (__int64 *)v134[2];
              }
            }
            while ( *((_BYTE *)v134 + 25) == 0 );
            v135 = *(__int64 **)(*(_QWORD *)v131 + 8LL);
          }
          if ( *((_BYTE *)v133 + 25) != 0 || v132 < *((_WORD *)v133 + 13) || v133 == v135 )
          {
            v136 = *((_QWORD *)this + 16);
          }
          else
          {
            v136 = *((_QWORD *)this + 16);
            if ( *((_BYTE *)v133 + 28) == 1 )
            {
              v10 = (v136 - *((_QWORD *)this + 14)) >> 1;
              goto LABEL_251;
            }
          }
          v26 = (unsigned __int16 *)(v136 - 2);
        }
      }
      v137 = *v130;
      v138 = *(__int64 **)(*(_QWORD *)v131 + 8LL);
      v139 = (__int64 *)v138[1];
      HIDWORD(v212) = 0;
      v140 = v138;
      while ( *((_BYTE *)v139 + 25) == 0 )
      {
        if ( *((_WORD *)v139 + 13) >= v137 )
        {
          v140 = v139;
          v139 = (__int64 *)*v139;
        }
        else
        {
          v139 = (__int64 *)v139[2];
        }
      }
      if ( *((_BYTE *)v140 + 25) == 0 && v137 >= *((_WORD *)v140 + 13) && v140 != v138 )
      {
        v141 = *((_BYTE *)v140 + 28);
        if ( v141 == 53 )
        {
          v56 = -2;
LABEL_266:
          *((_DWORD *)appended + 4) = v56;
          *((_QWORD *)this + 16) += 2LL;
          v205 = (char *)boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                           this,
                           (boost::re_detail_500::syntax_element_type)16,
                           0x18u)
               - *(_QWORD *)(*(_QWORD *)this + 352LL);
          boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
            this,
            (boost::re_detail_500::syntax_element_type)26,
            0x18u);
          v26 = *(unsigned __int16 **)this;
          *(_QWORD *)(*(_QWORD *)this + 360LL) = *(_QWORD *)(*(_QWORD *)this + 352LL)
                                               + ((*(_QWORD *)(*(_QWORD *)this + 360LL)
                                                 - *(_QWORD *)(*(_QWORD *)this + 352LL)
                                                 + 7LL)
                                                & 0xFFFFFFFFFFFFFFF8uLL);
LABEL_328:
          *((_QWORD *)this + 20) = *(_QWORD *)(*(_QWORD *)this + 360LL) - *(_QWORD *)(*(_QWORD *)this + 352LL);
          goto LABEL_152;
        }
        if ( v141 == 37 )
        {
          v56 = -1;
          goto LABEL_266;
        }
      }
      v27 = 62;
      v26 = v130 - 1;
      *((_QWORD *)this + 16) = v130 - 1;
      v23 = *(_QWORD *)this;
      v24 = *((_DWORD *)this + 34);
LABEL_268:
      v56 = 0;
      if ( (*(_DWORD *)(v23 + 40) & 0x400000) == 0 )
      {
        v56 = v24 + 1;
        *((_DWORD *)this + 34) = v24 + 1;
        if ( (*(_DWORD *)(v23 + 40) & 0x800000) != 0 )
        {
          v212 = (unsigned __int64)((((__int64)v26 - *((_QWORD *)this + 14)) >> 1) - 2);
          v142 = *(struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *> **)(v23 + 384);
          if ( v142 == *(struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *> **)(v23 + 392) )
          {
            std::vector<std::pair<bool,boost::re_detail_500::re_syntax_base *>>::_Emplace_reallocate<std::pair<bool,boost::re_detail_500::re_syntax_base *>>(
              (std::vector<struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *>, class std::allocator<struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *>>> *)(v23 + 376),
              v142,
              (struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *> *)&v212);
          }
          else
          {
            *(_OWORD *)v142 = v212;
            *(_QWORD *)(v23 + 384) += 16LL;
          }
        }
      }
      *((_DWORD *)appended + 4) = v56;
      v166 = *((unsigned __int16 **)this + 16);
      *((_QWORD *)this + 16) = v166 + 1;
      if ( v166 + 1 == *((unsigned __int16 **)this + 15) )
      {
        while ( 1 )
        {
          *((_QWORD *)this + 16) = v166;
          if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                 *((boost::w32_regex_traits<unsigned short> **)this + 1),
                 *v166) == 1 )
            break;
          v166 = v49 - 1;
        }
        goto LABEL_129;
      }
      v167 = v166 + 1;
      v168 = v166 + 1;
      do
      {
        if ( *v167 == v27 )
          break;
        v168 = ++v167;
        *((_QWORD *)this + 16) = v167;
      }
      while ( v167 != *((_WORD **)this + 15) );
      if ( v168 == *((const unsigned __int16 **)this + 15) )
      {
        for ( i2 = (unsigned __int16 *)(v168 - 1); ; i2 = v49 - 1 )
        {
          *((_QWORD *)this + 16) = i2;
          if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                 *((boost::w32_regex_traits<unsigned short> **)this + 1),
                 *i2) == 1 )
            break;
        }
        goto LABEL_129;
      }
      boost::re_detail_500::named_subexpressions::set_name<unsigned short>(
        *(boost::re_detail_500::named_subexpressions **)this,
        v166 + 1,
        v168,
        v56);
      goto LABEL_95;
    }
    switch ( v31 )
    {
      case 0x15u:
        v56 = -3;
        break;
      case 0x19u:
        goto LABEL_268;
      case 0x24u:
LABEL_94:
        v56 = 0;
        *((_DWORD *)appended + 4) = 0;
LABEL_95:
        *((_QWORD *)this + 16) += 2LL;
        goto LABEL_152;
      case 0x25u:
        v56 = -1;
        break;
      case 0x35u:
        v56 = -2;
        break;
      default:
LABEL_277:
        switch ( v27 )
        {
          case 'R':
            *((_QWORD *)this + 16) = v26 + 1;
            v34 = 0;
            if ( boost::w32_regex_traits<unsigned short>::syntax_type(v25, v26[1]) != 2 )
            {
              for ( i3 = (unsigned __int16 *)(v143 - 2); ; i3 = v49 - 1 )
              {
                *((_QWORD *)this + 16) = i3;
                if ( boost::w32_regex_traits<unsigned short>::syntax_type(v144, *i3) == 1 )
                  break;
              }
              goto LABEL_129;
            }
LABEL_310:
            v56 = 0;
            *((_DWORD *)appended + 4) = 0;
            v157 = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                     this,
                     (boost::re_detail_500::syntax_element_type)29,
                     0x20u);
            *((_QWORD *)v157 + 2) = v34;
            *((_DWORD *)v157 + 6) = 0;
            v158 = (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x100000) != 0;
LABEL_311:
            *((_BYTE *)boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                         this,
                         (boost::re_detail_500::syntax_element_type)28,
                         0x18u)
            + 16) = v158;
            goto LABEL_152;
          case '&':
            v146 = (boost::re_detail_500 *)(v26 + 1);
            *((_QWORD *)this + 16) = v26 + 1;
            v49 = v26 + 1;
            if ( v26 + 1 != *((unsigned __int16 **)this + 15) )
            {
              v147 = v26 + 1;
              do
              {
                if ( boost::w32_regex_traits<unsigned short>::syntax_type(v25, *v147) == 2 )
                  break;
                v49 = v147 + 1;
                *((_QWORD *)this + 16) = v147 + 1;
                v147 = v49;
              }
              while ( v49 != *((unsigned __int16 **)this + 15) );
            }
            if ( v49 == *((unsigned __int16 **)this + 15) )
            {
              do
              {
                v148 = v49 - 1;
                *((_QWORD *)this + 16) = v148;
              }
              while ( boost::w32_regex_traits<unsigned short>::syntax_type(v25, *v148) != 1 );
              goto LABEL_129;
            }
            v149 = (boost::re_detail_500 *)v49;
            v150 = v146;
            goto LABEL_309;
          case 'P':
            *((_QWORD *)this + 16) = v26 + 1;
            v151 = *((unsigned __int16 **)this + 15);
            if ( v26 + 1 == v151 )
            {
              for ( i4 = v26; ; i4 = v49 - 1 )
              {
                *((_QWORD *)this + 16) = i4;
                if ( boost::w32_regex_traits<unsigned short>::syntax_type(v25, *i4) == 1 )
                  break;
              }
              goto LABEL_129;
            }
            if ( v26[1] == 62 )
            {
              v153 = (boost::re_detail_500 *)(v26 + 2);
              *((_QWORD *)this + 16) = v26 + 2;
              v154 = v26 + 2;
              if ( v26 + 2 != v151 )
              {
                v155 = v26 + 2;
                do
                {
                  if ( boost::w32_regex_traits<unsigned short>::syntax_type(v25, *v155) == 2 )
                    break;
                  v154 = v155 + 1;
                  *((_QWORD *)this + 16) = v155 + 1;
                  v155 = v154;
                }
                while ( v154 != v151 );
              }
              if ( v154 == v151 )
              {
                for ( i5 = v154 - 1; ; i5 = v49 - 1 )
                {
                  *((_QWORD *)this + 16) = i5;
                  if ( boost::w32_regex_traits<unsigned short>::syntax_type(v25, *i5) == 1 )
                    break;
                }
                goto LABEL_129;
              }
              v149 = (boost::re_detail_500 *)v154;
              v150 = v153;
LABEL_309:
              v34 = (int)boost::re_detail_500::hash_value_from_capture_name<unsigned short const *>(
                           v150,
                           v149,
                           (const unsigned __int16 *)v32);
              goto LABEL_310;
            }
            break;
          default:
            break;
        }
LABEL_78:
        v47 = boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_options((unsigned __int16 **)this);
        v48 = v47;
        v49 = *((unsigned __int16 **)this + 16);
        if ( v49 != *((unsigned __int16 **)this + 15) )
        {
          *((_BYTE *)this + 168) = (v47 & 0x100000) != (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x100000);
          v56 = 0;
          *((_DWORD *)appended + 4) = 0;
          if ( boost::w32_regex_traits<unsigned short>::syntax_type(
                 *((boost::w32_regex_traits<unsigned short> **)this + 1),
                 **((_WORD **)this + 16)) == 2 )
          {
            *(_DWORD *)(*(_QWORD *)this + 40LL) = v48;
            v158 = v159 != 0;
            if ( *((_BYTE *)this + 24) != (v159 != 0) )
              *((_BYTE *)this + 24) = v158;
            v200 = 0;
            v199 |= *((_BYTE *)this + 168);
          }
          else
          {
            if ( boost::w32_regex_traits<unsigned short>::syntax_type(v160, (unsigned __int16)v26) != 36 )
            {
              v49 = *((unsigned __int16 **)this + 16);
              do
              {
                v163 = v49 - 1;
                *((_QWORD *)this + 16) = v163;
              }
              while ( boost::w32_regex_traits<unsigned short>::syntax_type(v162, *v163) != 1 );
              goto LABEL_129;
            }
            *(_DWORD *)(*(_QWORD *)this + 40LL) = v48;
            v158 = v161 != 0;
            if ( *((_BYTE *)this + 24) != (v161 != 0) )
              *((_BYTE *)this + 24) = v158;
            *((_QWORD *)this + 16) += 2LL;
          }
          if ( *((_BYTE *)this + 168) == 0 )
            goto LABEL_152;
          goto LABEL_311;
        }
        do
        {
          v50 = v49 - 1;
          *((_QWORD *)this + 16) = v50;
        }
        while ( boost::w32_regex_traits<unsigned short>::syntax_type(
                  *((boost::w32_regex_traits<unsigned short> **)this + 1),
                  *v50) != 1 );
LABEL_129:
        v10 = ((__int64)v49 - *((_QWORD *)this + 14)) >> 1;
        goto LABEL_251;
    }
    *((_DWORD *)appended + 4) = v56;
    *((_QWORD *)this + 16) += 2LL;
    v164 = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
             this,
             (boost::re_detail_500::syntax_element_type)16,
             0x18u);
    v26 = *(unsigned __int16 **)this;
    v165 = *(_QWORD *)(*(_QWORD *)this + 352LL);
    v205 = (char *)v164 - v165;
    *(_QWORD *)(*(_QWORD *)this + 360LL) = v165
                                         + ((*(_QWORD *)(*(_QWORD *)this + 360LL) - v165 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    goto LABEL_328;
  }
  do
  {
    v17 = *v2;
    if ( *v2 == *((const unsigned __int16 **)this + 15) )
      break;
    v18 = *v17;
    *v2 = v17 + 1;
    v19 = *(__int64 **)(**((_QWORD **)this + 1) + 8LL);
    v20 = (__int64 *)v19[1];
    v21 = v19;
    while ( *((_BYTE *)v20 + 25) == 0 )
    {
      if ( *((_WORD *)v20 + 13) >= v18 )
      {
        v21 = v20;
        v20 = (__int64 *)*v20;
      }
      else
      {
        v20 = (__int64 *)v20[2];
      }
    }
  }
  while ( *((_BYTE *)v21 + 25) != 0 || v18 < *((_WORD *)v21 + 13) || v21 == v19 || *((_BYTE *)v21 + 28) != 2 );
  return 1;
}

// ==================== 0x180017764: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse_perl_verb(void) ====================
char __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_perl_verb(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this)
{
  unsigned __int16 *v1; // r8
  unsigned __int16 *v3; // rdx
  unsigned __int16 *v4; // r10
  __int64 v5; // r9
  unsigned __int16 v6; // dx
  __int64 *v7; // r8
  __int64 *v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r8
  unsigned __int16 *v12; // r10
  boost::w32_regex_traits<unsigned short> *v13; // rcx
  __int64 v14; // r10
  unsigned __int16 *k; // r10
  boost::w32_regex_traits<unsigned short> *v16; // rcx
  __int64 v17; // r9
  unsigned __int16 v18; // dx
  __int64 *v19; // rcx
  __int64 *v20; // rax
  unsigned __int16 *v21; // rcx
  unsigned __int16 v22; // dx
  __int64 v23; // r8
  __int64 *v24; // rcx
  __int64 *v25; // rax
  unsigned __int16 *j; // r10
  __int64 v27; // r9
  unsigned __int16 v28; // dx
  __int64 *v29; // rcx
  __int64 *v30; // rax
  unsigned __int16 *v31; // rcx
  unsigned __int16 v32; // dx
  __int64 v33; // r8
  __int64 *v34; // rcx
  __int64 *v35; // rax
  unsigned __int16 *v36; // rdx
  __int64 v37; // r10
  unsigned __int16 v38; // r8
  __int64 *v39; // rcx
  __int64 *v40; // rax
  __int64 v41; // r9
  unsigned __int16 v42; // dx
  __int64 *v43; // rcx
  __int64 *v44; // rax
  unsigned __int16 v45; // dx
  __int64 *v46; // rcx
  __int64 *v47; // rax
  unsigned __int16 *v48; // rcx
  unsigned __int16 v49; // dx
  __int64 v50; // r8
  __int64 *v51; // rcx
  __int64 *v52; // rax
  boost::re_detail_500::syntax_element_type v53; // edx
  __int64 v55; // r10
  unsigned __int16 *i; // rcx
  unsigned __int16 v57; // r8
  __int64 *v58; // rdx
  __int64 *v59; // rax
  __int64 v60; // r9
  unsigned __int16 v61; // dx
  __int64 *v62; // rcx
  __int64 *v63; // rax
  unsigned __int16 *v64; // rcx
  unsigned __int16 v65; // dx
  __int64 v66; // r8
  __int64 *v67; // rcx
  __int64 *v68; // rax
  unsigned __int16 *v69; // rdx
  __int64 v70; // r10
  unsigned __int16 v71; // r8
  __int64 *v72; // rcx
  __int64 *v73; // rax
  __int64 v74; // r9
  unsigned __int16 v75; // dx
  __int64 *v76; // rcx
  __int64 *v77; // rax
  unsigned __int16 *v78; // rcx
  unsigned __int16 v79; // dx
  __int64 v80; // r8
  __int64 *v81; // rcx
  __int64 *v82; // rax
  unsigned __int16 *v83; // rdx
  __int64 v84; // r10
  unsigned __int16 v85; // r8
  __int64 *v86; // rcx
  __int64 *v87; // rax
  unsigned __int16 *m; // r10
  boost::w32_regex_traits<unsigned short> *v89; // rcx

  v1 = *((unsigned __int16 **)this + 16);
  v3 = *((unsigned __int16 **)this + 15);
  v4 = v1 + 1;
  *((_QWORD *)this + 16) = v1 + 1;
  if ( v1 + 1 == v3 )
  {
    v5 = *((_QWORD *)this + 1);
    for ( *((_QWORD *)this + 16) = v1; ; *((_QWORD *)this + 16) = v1 )
    {
      v6 = *v1;
      v7 = *(__int64 **)(*(_QWORD *)v5 + 8LL);
      v8 = v7;
      v9 = (__int64 *)v7[1];
      while ( *((_BYTE *)v9 + 25) == 0 )
      {
        if ( *((_WORD *)v9 + 13) >= v6 )
        {
          v8 = v9;
          v9 = (__int64 *)*v9;
        }
        else
        {
          v9 = (__int64 *)v9[2];
        }
      }
      if ( *((_BYTE *)v8 + 25) != 0 || v6 < *((_WORD *)v8 + 13) || v8 == v7 )
      {
        v10 = *((_QWORD *)this + 16);
      }
      else
      {
        v10 = *((_QWORD *)this + 16);
        if ( *((_BYTE *)v8 + 28) == 1 )
          goto LABEL_12;
      }
      v1 = (unsigned __int16 *)(v10 - 2);
    }
  }
  switch ( *v4 )
  {
    case 'A':
      *((_QWORD *)this + 16) = v1 + 2;
      if ( v1 + 2 == v3 )
      {
        v74 = *((_QWORD *)this + 1);
        while ( 1 )
        {
          *((_QWORD *)this + 16) = v4;
          v75 = *v4;
          v76 = *(__int64 **)(*(_QWORD *)v74 + 8LL);
          v77 = (__int64 *)v76[1];
          while ( *((_BYTE *)v77 + 25) == 0 )
          {
            if ( *((_WORD *)v77 + 13) >= v75 )
            {
              v76 = v77;
              v77 = (__int64 *)*v77;
            }
            else
            {
              v77 = (__int64 *)v77[2];
            }
          }
          if ( *((_BYTE *)v76 + 25) != 0 || v75 < *((_WORD *)v76 + 13) || v76 == *(__int64 **)(*(_QWORD *)v74 + 8LL) )
          {
            v10 = *((_QWORD *)this + 16);
          }
          else
          {
            v10 = *((_QWORD *)this + 16);
            if ( *((_BYTE *)v76 + 28) == 1 )
              goto LABEL_12;
          }
          v4 = (unsigned __int16 *)(v10 - 2);
        }
      }
      if ( boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::match_verb(
             this,
             "CCEPT") == 0 )
        break;
      v78 = *((unsigned __int16 **)this + 16);
      if ( v78 != *((unsigned __int16 **)this + 15) )
      {
        v79 = *v78;
        v80 = **((_QWORD **)this + 1);
        v81 = *(__int64 **)(v80 + 8);
        v82 = (__int64 *)v81[1];
        while ( *((_BYTE *)v82 + 25) == 0 )
        {
          if ( *((_WORD *)v82 + 13) >= v79 )
          {
            v81 = v82;
            v82 = (__int64 *)*v82;
          }
          else
          {
            v82 = (__int64 *)v82[2];
          }
        }
        if ( *((_BYTE *)v81 + 25) == 0
          && v79 >= *((_WORD *)v81 + 13)
          && v81 != *(__int64 **)(v80 + 8)
          && *((_BYTE *)v81 + 28) == 2 )
        {
          v53 = 31;
LABEL_135:
          *((_QWORD *)this + 16) += 2LL;
          boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
            this,
            v53,
            0x10u);
          return 1;
        }
      }
      *((_QWORD *)this + 16) -= 2LL;
      v83 = *((unsigned __int16 **)this + 16);
      v84 = *((_QWORD *)this + 1);
      while ( 1 )
      {
        v85 = *v83;
        v86 = *(__int64 **)(*(_QWORD *)v84 + 8LL);
        v87 = (__int64 *)v86[1];
        while ( *((_BYTE *)v87 + 25) == 0 )
        {
          if ( *((_WORD *)v87 + 13) >= v85 )
          {
            v86 = v87;
            v87 = (__int64 *)*v87;
          }
          else
          {
            v87 = (__int64 *)v87[2];
          }
        }
        if ( *((_BYTE *)v86 + 25) == 0
          && v85 >= *((_WORD *)v86 + 13)
          && v86 != *(__int64 **)(*(_QWORD *)v84 + 8LL)
          && *((_BYTE *)v86 + 28) == 1 )
        {
          break;
        }
        *((_QWORD *)this + 16) = --v83;
      }
      goto LABEL_100;
    case 'C':
      *((_QWORD *)this + 16) = v1 + 2;
      if ( v1 + 2 == v3 )
      {
        v60 = *((_QWORD *)this + 1);
        while ( 1 )
        {
          *((_QWORD *)this + 16) = v4;
          v61 = *v4;
          v62 = *(__int64 **)(*(_QWORD *)v60 + 8LL);
          v63 = (__int64 *)v62[1];
          while ( *((_BYTE *)v63 + 25) == 0 )
          {
            if ( *((_WORD *)v63 + 13) >= v61 )
            {
              v62 = v63;
              v63 = (__int64 *)*v63;
            }
            else
            {
              v63 = (__int64 *)v63[2];
            }
          }
          if ( *((_BYTE *)v62 + 25) != 0 || v61 < *((_WORD *)v62 + 13) || v62 == *(__int64 **)(*(_QWORD *)v60 + 8LL) )
          {
            v10 = *((_QWORD *)this + 16);
          }
          else
          {
            v10 = *((_QWORD *)this + 16);
            if ( *((_BYTE *)v62 + 28) == 1 )
              goto LABEL_12;
          }
          v4 = (unsigned __int16 *)(v10 - 2);
        }
      }
      if ( boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::match_verb(
             this,
             "OMMIT") == 0 )
        break;
      v64 = *((unsigned __int16 **)this + 16);
      if ( v64 != *((unsigned __int16 **)this + 15) )
      {
        v65 = *v64;
        v66 = **((_QWORD **)this + 1);
        v67 = *(__int64 **)(v66 + 8);
        v68 = (__int64 *)v67[1];
        while ( *((_BYTE *)v68 + 25) == 0 )
        {
          if ( *((_WORD *)v68 + 13) >= v65 )
          {
            v67 = v68;
            v68 = (__int64 *)*v68;
          }
          else
          {
            v68 = (__int64 *)v68[2];
          }
        }
        if ( *((_BYTE *)v67 + 25) == 0
          && v65 >= *((_WORD *)v67 + 13)
          && v67 != *(__int64 **)(v66 + 8)
          && *((_BYTE *)v67 + 28) == 2 )
        {
          *((_QWORD *)this + 16) += 2LL;
          *((_DWORD *)boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                        this,
                        (boost::re_detail_500::syntax_element_type)32,
                        0x18u)
          + 4) = 2;
          goto LABEL_174;
        }
      }
      *((_QWORD *)this + 16) -= 2LL;
      v69 = *((unsigned __int16 **)this + 16);
      v70 = *((_QWORD *)this + 1);
      while ( 1 )
      {
        v71 = *v69;
        v72 = *(__int64 **)(*(_QWORD *)v70 + 8LL);
        v73 = (__int64 *)v72[1];
        while ( *((_BYTE *)v73 + 25) == 0 )
        {
          if ( *((_WORD *)v73 + 13) >= v71 )
          {
            v72 = v73;
            v73 = (__int64 *)*v73;
          }
          else
          {
            v73 = (__int64 *)v73[2];
          }
        }
        if ( *((_BYTE *)v72 + 25) == 0
          && v71 >= *((_WORD *)v72 + 13)
          && v72 != *(__int64 **)(*(_QWORD *)v70 + 8LL)
          && *((_BYTE *)v72 + 28) == 1 )
        {
          break;
        }
        *((_QWORD *)this + 16) = --v69;
      }
      goto LABEL_100;
    case 'F':
      v41 = *((_QWORD *)this + 1);
      *((_QWORD *)this + 16) = v1 + 2;
      if ( v1 + 2 == v3 )
      {
        while ( 1 )
        {
          *((_QWORD *)this + 16) = v4;
          v42 = *v4;
          v43 = *(__int64 **)(*(_QWORD *)v41 + 8LL);
          v44 = (__int64 *)v43[1];
          while ( *((_BYTE *)v44 + 25) == 0 )
          {
            if ( *((_WORD *)v44 + 13) >= v42 )
            {
              v43 = v44;
              v44 = (__int64 *)*v44;
            }
            else
            {
              v44 = (__int64 *)v44[2];
            }
          }
          if ( *((_BYTE *)v43 + 25) != 0 || v42 < *((_WORD *)v43 + 13) || v43 == *(__int64 **)(*(_QWORD *)v41 + 8LL) )
          {
            v10 = *((_QWORD *)this + 16);
          }
          else
          {
            v10 = *((_QWORD *)this + 16);
            if ( *((_BYTE *)v43 + 28) == 1 )
              goto LABEL_12;
          }
          v4 = (unsigned __int16 *)(v10 - 2);
        }
      }
      v45 = v1[2];
      v46 = *(__int64 **)(*(_QWORD *)v41 + 8LL);
      v47 = (__int64 *)v46[1];
      while ( *((_BYTE *)v47 + 25) == 0 )
      {
        if ( *((_WORD *)v47 + 13) >= v45 )
        {
          v46 = v47;
          v47 = (__int64 *)*v47;
        }
        else
        {
          v47 = (__int64 *)v47[2];
        }
      }
      if ( (*((_BYTE *)v46 + 25) != 0
         || v45 < *((_WORD *)v46 + 13)
         || v46 == *(__int64 **)(*(_QWORD *)v41 + 8LL)
         || *((_BYTE *)v46 + 28) != 2)
        && boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::match_verb(
             this,
             "AIL") == 0 )
      {
        break;
      }
      v48 = *((unsigned __int16 **)this + 16);
      if ( v48 != *((unsigned __int16 **)this + 15) )
      {
        v49 = *v48;
        v50 = **((_QWORD **)this + 1);
        v51 = *(__int64 **)(v50 + 8);
        v52 = (__int64 *)v51[1];
        while ( *((_BYTE *)v52 + 25) == 0 )
        {
          if ( *((_WORD *)v52 + 13) >= v49 )
          {
            v51 = v52;
            v52 = (__int64 *)*v52;
          }
          else
          {
            v52 = (__int64 *)v52[2];
          }
        }
        if ( *((_BYTE *)v51 + 25) == 0
          && v49 >= *((_WORD *)v51 + 13)
          && v51 != *(__int64 **)(v50 + 8)
          && *((_BYTE *)v51 + 28) == 2 )
        {
          v53 = 30;
          goto LABEL_135;
        }
      }
      v55 = *((_QWORD *)this + 1);
      for ( i = (unsigned __int16 *)(*((_QWORD *)this + 16) - 2LL); ; --i )
      {
        *((_QWORD *)this + 16) = i;
        v57 = *i;
        v58 = *(__int64 **)(*(_QWORD *)v55 + 8LL);
        v59 = (__int64 *)v58[1];
        while ( *((_BYTE *)v59 + 25) == 0 )
        {
          if ( *((_WORD *)v59 + 13) >= v57 )
          {
            v58 = v59;
            v59 = (__int64 *)*v59;
          }
          else
          {
            v59 = (__int64 *)v59[2];
          }
        }
        if ( *((_BYTE *)v58 + 25) == 0
          && v57 >= *((_WORD *)v58 + 13)
          && v58 != *(__int64 **)(*(_QWORD *)v55 + 8LL)
          && *((_BYTE *)v58 + 28) == 1 )
        {
          break;
        }
      }
      goto LABEL_100;
    case 'P':
      *((_QWORD *)this + 16) = v1 + 2;
      if ( v1 + 2 == v3 )
      {
        v27 = *((_QWORD *)this + 1);
        while ( 1 )
        {
          *((_QWORD *)this + 16) = v4;
          v28 = *v4;
          v29 = *(__int64 **)(*(_QWORD *)v27 + 8LL);
          v30 = (__int64 *)v29[1];
          while ( *((_BYTE *)v30 + 25) == 0 )
          {
            if ( *((_WORD *)v30 + 13) >= v28 )
            {
              v29 = v30;
              v30 = (__int64 *)*v30;
            }
            else
            {
              v30 = (__int64 *)v30[2];
            }
          }
          if ( *((_BYTE *)v29 + 25) != 0 || v28 < *((_WORD *)v29 + 13) || v29 == *(__int64 **)(*(_QWORD *)v27 + 8LL) )
          {
            v10 = *((_QWORD *)this + 16);
          }
          else
          {
            v10 = *((_QWORD *)this + 16);
            if ( *((_BYTE *)v29 + 28) == 1 )
              goto LABEL_12;
          }
          v4 = (unsigned __int16 *)(v10 - 2);
        }
      }
      if ( boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::match_verb(
             this,
             "RUNE") == 0 )
        break;
      v31 = *((unsigned __int16 **)this + 16);
      if ( v31 != *((unsigned __int16 **)this + 15) )
      {
        v32 = *v31;
        v33 = **((_QWORD **)this + 1);
        v34 = *(__int64 **)(v33 + 8);
        v35 = (__int64 *)v34[1];
        while ( *((_BYTE *)v35 + 25) == 0 )
        {
          if ( *((_WORD *)v35 + 13) >= v32 )
          {
            v34 = v35;
            v35 = (__int64 *)*v35;
          }
          else
          {
            v35 = (__int64 *)v35[2];
          }
        }
        if ( *((_BYTE *)v34 + 25) == 0
          && v32 >= *((_WORD *)v34 + 13)
          && v34 != *(__int64 **)(v33 + 8)
          && *((_BYTE *)v34 + 28) == 2 )
        {
          *((_QWORD *)this + 16) += 2LL;
          *((_DWORD *)boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                        this,
                        (boost::re_detail_500::syntax_element_type)32,
                        0x18u)
          + 4) = 0;
          goto LABEL_174;
        }
      }
      *((_QWORD *)this + 16) -= 2LL;
      v36 = *((unsigned __int16 **)this + 16);
      v37 = *((_QWORD *)this + 1);
      while ( 1 )
      {
        v38 = *v36;
        v39 = *(__int64 **)(*(_QWORD *)v37 + 8LL);
        v40 = (__int64 *)v39[1];
        while ( *((_BYTE *)v40 + 25) == 0 )
        {
          if ( *((_WORD *)v40 + 13) >= v38 )
          {
            v39 = v40;
            v40 = (__int64 *)*v40;
          }
          else
          {
            v40 = (__int64 *)v40[2];
          }
        }
        if ( *((_BYTE *)v39 + 25) == 0
          && v38 >= *((_WORD *)v39 + 13)
          && v39 != *(__int64 **)(*(_QWORD *)v37 + 8LL)
          && *((_BYTE *)v39 + 28) == 1 )
        {
          break;
        }
        *((_QWORD *)this + 16) = --v36;
      }
LABEL_100:
      v10 = *((_QWORD *)this + 16);
LABEL_12:
      v11 = (v10 - *((_QWORD *)this + 14)) >> 1;
      goto LABEL_227;
    case 'S':
      *((_QWORD *)this + 16) = v1 + 2;
      if ( v1 + 2 == v3 )
      {
        v17 = *((_QWORD *)this + 1);
        while ( 1 )
        {
          *((_QWORD *)this + 16) = v4;
          v18 = *v4;
          v19 = *(__int64 **)(*(_QWORD *)v17 + 8LL);
          v20 = (__int64 *)v19[1];
          while ( *((_BYTE *)v20 + 25) == 0 )
          {
            if ( *((_WORD *)v20 + 13) >= v18 )
            {
              v19 = v20;
              v20 = (__int64 *)*v20;
            }
            else
            {
              v20 = (__int64 *)v20[2];
            }
          }
          if ( *((_BYTE *)v19 + 25) != 0 || v18 < *((_WORD *)v19 + 13) || v19 == *(__int64 **)(*(_QWORD *)v17 + 8LL) )
          {
            v10 = *((_QWORD *)this + 16);
          }
          else
          {
            v10 = *((_QWORD *)this + 16);
            if ( *((_BYTE *)v19 + 28) == 1 )
              goto LABEL_12;
          }
          v4 = (unsigned __int16 *)(v10 - 2);
        }
      }
      if ( boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::match_verb(
             this,
             "KIP") == 0 )
        break;
      v21 = *((unsigned __int16 **)this + 16);
      if ( v21 != *((unsigned __int16 **)this + 15) )
      {
        v22 = *v21;
        v23 = **((_QWORD **)this + 1);
        v24 = *(__int64 **)(v23 + 8);
        v25 = (__int64 *)v24[1];
        while ( *((_BYTE *)v25 + 25) == 0 )
        {
          if ( *((_WORD *)v25 + 13) >= v22 )
          {
            v24 = v25;
            v25 = (__int64 *)*v25;
          }
          else
          {
            v25 = (__int64 *)v25[2];
          }
        }
        if ( *((_BYTE *)v24 + 25) == 0
          && v22 >= *((_WORD *)v24 + 13)
          && v24 != *(__int64 **)(v23 + 8)
          && *((_BYTE *)v24 + 28) == 2 )
        {
          *((_QWORD *)this + 16) += 2LL;
          *((_DWORD *)boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                        this,
                        (boost::re_detail_500::syntax_element_type)32,
                        0x18u)
          + 4) = 1;
LABEL_174:
          *(_BYTE *)(*(_QWORD *)this + 401LL) = 1;
          return 1;
        }
      }
      *((_QWORD *)this + 16) -= 2LL;
      for ( j = *((unsigned __int16 **)this + 16);
            boost::w32_regex_traits<unsigned short>::syntax_type(
              *((boost::w32_regex_traits<unsigned short> **)this + 1),
              *j) != 1;
            *((_QWORD *)this + 16) = j )
      {
        j = (unsigned __int16 *)(v14 - 2);
      }
      goto LABEL_226;
    case 'T':
      *((_QWORD *)this + 16) = v1 + 2;
      if ( v1 + 2 == v3 )
      {
        while ( 1 )
        {
          v13 = *((boost::w32_regex_traits<unsigned short> **)this + 1);
          *((_QWORD *)this + 16) = v4;
          if ( boost::w32_regex_traits<unsigned short>::syntax_type(v13, *v4) == 1 )
            break;
          v4 = (unsigned __int16 *)(v14 - 2);
        }
        goto LABEL_226;
      }
      if ( boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::match_verb(
             this,
             "HEN") != 0 )
      {
        v12 = *((unsigned __int16 **)this + 16);
        if ( v12 != *((unsigned __int16 **)this + 15)
          && boost::w32_regex_traits<unsigned short>::syntax_type(
               *((boost::w32_regex_traits<unsigned short> **)this + 1),
               *v12) == 2 )
        {
          *((_QWORD *)this + 16) = v12 + 1;
          boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
            this,
            (boost::re_detail_500::syntax_element_type)33,
            0x10u);
          *(_BYTE *)(*(_QWORD *)this + 401LL) = 1;
          return 1;
        }
        for ( k = v12 - 1; ; k = (unsigned __int16 *)(v14 - 2) )
        {
          v16 = *((boost::w32_regex_traits<unsigned short> **)this + 1);
          *((_QWORD *)this + 16) = k;
          if ( boost::w32_regex_traits<unsigned short>::syntax_type(v16, *k) == 1 )
            break;
        }
        goto LABEL_226;
      }
      break;
    default:
      break;
  }
  for ( m = (unsigned __int16 *)(*((_QWORD *)this + 16) - 2LL); ; m = (unsigned __int16 *)(v14 - 2) )
  {
    v89 = *((boost::w32_regex_traits<unsigned short> **)this + 1);
    *((_QWORD *)this + 16) = m;
    if ( boost::w32_regex_traits<unsigned short>::syntax_type(v89, *m) == 1 )
      break;
  }
LABEL_226:
  v11 = (v14 - *((_QWORD *)this + 14)) >> 1;
LABEL_227:
  boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
    this,
    0x14u,
    v11);
  return 0;
}

// ==================== 0x180018080: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse_repeat(unsigned __int64,unsigned __int64) ====================
// Hidden C++ exception states: #wind=1
char __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_repeat(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        __int64 a2,
        __int64 a3)
{
  char v6; // r15
  char v7; // r14
  unsigned __int16 *v8; // rdx
  int v9; // ecx
  unsigned __int16 *v10; // rdx
  unsigned __int16 v11; // r9
  __int64 *v12; // r8
  __int64 *v13; // rax
  __int64 *v14; // rcx
  unsigned __int16 *v15; // rdx
  unsigned __int16 v16; // r9
  __int64 *v17; // r8
  __int64 *v18; // rax
  __int64 *v19; // rcx
  int *v20; // rsi
  __int64 v21; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // rax
  int v23; // ecx
  __int64 v24; // rsi
  unsigned int v25; // eax
  __int64 v26; // rcx
  __int16 v27; // bx
  struct boost::re_detail_500::re_syntax_base *appended; // rax
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  bool v34; // zf
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  struct boost::re_detail_500::re_syntax_base *inserted; // rax
  char *v42; // rbx
  struct boost::re_detail_500::re_syntax_base *v43; // rax
  unsigned __int16 *v44; // rdx
  unsigned __int16 *v45; // rcx
  __int64 v46; // rdx
  unsigned __int16 v47; // r8
  __int64 *v48; // rcx
  __int64 *v49; // rax
  __int64 *v50; // rdx
  char v51; // al
  __int64 v52; // rcx
  __int64 v53; // r9
  unsigned __int16 v54; // r8
  __int64 *v55; // rax
  __int64 *v56; // rcx
  unsigned __int16 v57; // dx
  __int64 *v58; // rax
  unsigned __int16 v59; // r8
  __int64 v60; // rdx
  __int64 *v61; // rcx
  __int64 *v62; // rax
  struct boost::re_detail_500::re_syntax_base *v63; // rax
  struct boost::re_detail_500::re_syntax_base *v64; // rax
  struct boost::re_detail_500::re_syntax_base *v65; // rax
  char v67[32]; // [rsp+48h] [rbp-19h] BYREF
  _DWORD v68[8]; // [rsp+68h] [rbp+7h] BYREF

  v6 = 1;
  v7 = 0;
  v8 = *((unsigned __int16 **)this + 16);
  if ( v8 != *((unsigned __int16 **)this + 15) )
  {
    v9 = *(_DWORD *)(*(_QWORD *)this + 40LL);
    if ( (v9 & 0x203) == 0 || (v9 & 0x1003) == 0x1001 )
    {
      if ( (v9 & 0xA03) == 0x800 )
      {
        do
        {
          if ( !boost::w32_regex_traits<unsigned short>::isctype(*((LCID ***)this + 1), *v8, *((_DWORD *)this + 21)) )
            break;
          v8 = (unsigned __int16 *)(*((_QWORD *)this + 16) + 2LL);
          *((_QWORD *)this + 16) = v8;
        }
        while ( v8 != *((unsigned __int16 **)this + 15) );
      }
      v10 = *((unsigned __int16 **)this + 16);
      if ( v10 != *((unsigned __int16 **)this + 15) )
      {
        v11 = *v10;
        v12 = *(__int64 **)(**((_QWORD **)this + 1) + 8LL);
        v13 = (__int64 *)v12[1];
        v68[3] = 0;
        v14 = v12;
        while ( *((_BYTE *)v13 + 25) == 0 )
        {
          if ( *((_WORD *)v13 + 13) >= v11 )
          {
            v14 = v13;
            v13 = (__int64 *)*v13;
          }
          else
          {
            v13 = (__int64 *)v13[2];
          }
        }
        if ( *((_BYTE *)v14 + 25) == 0 && v11 >= *((_WORD *)v14 + 13) && v14 != v12 && *((_BYTE *)v14 + 28) == 8 )
        {
          v6 = 0;
          *((_QWORD *)this + 16) = v10 + 1;
        }
      }
      v15 = *((unsigned __int16 **)this + 16);
      if ( v15 != *((unsigned __int16 **)this + 15) && (*(_DWORD *)(*(_QWORD *)this + 40LL) & 3) == 0 )
      {
        v16 = *v15;
        v17 = *(__int64 **)(**((_QWORD **)this + 1) + 8LL);
        v18 = (__int64 *)v17[1];
        v68[3] = 0;
        v19 = v17;
        while ( *((_BYTE *)v18 + 25) == 0 )
        {
          if ( *((_WORD *)v18 + 13) >= v16 )
          {
            v19 = v18;
            v18 = (__int64 *)*v18;
          }
          else
          {
            v18 = (__int64 *)v18[2];
          }
        }
        if ( *((_BYTE *)v19 + 25) == 0 && v16 >= *((_WORD *)v19 + 13) && v19 != v17 && *((_BYTE *)v19 + 28) == 7 )
        {
          v7 = 1;
          *((_QWORD *)this + 16) = v15 + 1;
        }
      }
    }
  }
  v20 = *((int **)this + 2);
  if ( v20 == nullptr )
  {
    memset(v68, 0, sizeof(v68));
    std::string::_Construct<1,char const *>(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68,
      "Nothing to repeat.",
      0x12u);
    v21 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
    v22 = std::string::string(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68);
    boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
      this,
      13,
      v21,
      v22,
      v21);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68);
    return 0;
  }
  v23 = *v20;
  if ( *v20 != 1 )
  {
    if ( v23 == 2 )
    {
      v25 = v20[4];
      if ( v25 > 1 )
      {
        v26 = v25 - 1;
        v27 = *((_WORD *)v20 + v26 + 12);
        v20[4] = v26;
        appended = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                     this,
                     (boost::re_detail_500::syntax_element_type)2,
                     0x1Au);
        *((_DWORD *)appended + 4) = 1;
        *((_WORD *)appended + 12) = v27;
        v20 = *((int **)this + 2);
LABEL_54:
        v24 = (__int64)v20 - *(_QWORD *)(*(_QWORD *)this + 352LL);
        goto LABEL_55;
      }
    }
    if ( v23 > 11 )
    {
      v35 = v23 - 12;
      if ( v35 == 0 )
        goto LABEL_111;
      v36 = v35 - 4;
      if ( v36 == 0 )
        goto LABEL_111;
      v37 = v36 - 1;
      if ( v37 == 0 )
        goto LABEL_111;
      v38 = v37 - 3;
      if ( v38 == 0 )
        goto LABEL_111;
      v39 = v38 - 1;
      if ( v39 == 0 )
        goto LABEL_111;
      v40 = v39 - 5;
      if ( v40 == 0 )
        goto LABEL_111;
      v34 = v40 == 2;
    }
    else
    {
      if ( v23 == 11 )
        goto LABEL_111;
      if ( v23 == 0 )
        goto LABEL_111;
      v29 = v23 - 3;
      if ( v29 == 0 )
        goto LABEL_111;
      v30 = v29 - 1;
      if ( v30 == 0 )
        goto LABEL_111;
      v31 = v30 - 3;
      if ( v31 == 0 )
        goto LABEL_111;
      v32 = v31 - 1;
      if ( v32 == 0 )
        goto LABEL_111;
      v33 = v32 - 1;
      if ( v33 == 0 )
        goto LABEL_111;
      v34 = v33 == 1;
    }
    if ( !v34 )
      goto LABEL_54;
LABEL_111:
    boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
      this,
      0xDu,
      (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1);
    return 0;
  }
  v24 = *((_QWORD *)this + 19);
LABEL_55:
  inserted = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::insert_state(
               this,
               v24,
               (boost::re_detail_500::syntax_element_type)18,
               0x138u);
  *((_QWORD *)inserted + 36) = a2;
  *((_QWORD *)inserted + 37) = a3;
  *((_BYTE *)inserted + 309) = v6;
  *((_BYTE *)inserted + 308) = 0;
  v42 = (char *)inserted - *(_QWORD *)(*(_QWORD *)this + 352LL);
  v43 = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
          this,
          (boost::re_detail_500::syntax_element_type)16,
          0x18u);
  *((_QWORD *)v43 + 2) = &v42[*(_QWORD *)(*(_QWORD *)this + 352LL) - (_QWORD)v43];
  *(_QWORD *)(*(_QWORD *)this + 360LL) = *(_QWORD *)(*(_QWORD *)this + 352LL)
                                       + ((*(_QWORD *)(*(_QWORD *)this + 360LL)
                                         - *(_QWORD *)(*(_QWORD *)this + 352LL)
                                         + 7LL)
                                        & 0xFFFFFFFFFFFFFFF8uLL);
  *(_QWORD *)&v42[*(_QWORD *)(*(_QWORD *)this + 352LL) + 16] = *(_QWORD *)(*(_QWORD *)this + 360LL)
                                                             - *(_QWORD *)(*(_QWORD *)this + 352LL)
                                                             - (_QWORD)v42;
  if ( v7 != 0 )
  {
    v44 = *((unsigned __int16 **)this + 16);
    if ( v44 != *((unsigned __int16 **)this + 15) )
    {
      while ( 1 )
      {
LABEL_57:
        if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0xA03) == 0x800 )
        {
          while ( v44 != *((unsigned __int16 **)this + 15)
               && boost::w32_regex_traits<unsigned short>::isctype(*((LCID ***)this + 1), *v44, *((_DWORD *)this + 21)) )
          {
            v44 = (unsigned __int16 *)(*((_QWORD *)this + 16) + 2LL);
            *((_QWORD *)this + 16) = v44;
          }
        }
        v45 = *((unsigned __int16 **)this + 16);
        if ( v45 == *((unsigned __int16 **)this + 15) )
          break;
        v46 = **((_QWORD **)this + 1);
        v47 = *v45;
        v48 = *(__int64 **)(v46 + 8);
        v49 = (__int64 *)v48[1];
        while ( *((_BYTE *)v49 + 25) == 0 )
        {
          if ( *((_WORD *)v49 + 13) >= v47 )
          {
            v48 = v49;
            v49 = (__int64 *)*v49;
          }
          else
          {
            v49 = (__int64 *)v49[2];
          }
        }
        if ( *((_BYTE *)v48 + 25) != 0 || v47 < *((_WORD *)v48 + 13) )
          v48 = *(__int64 **)(v46 + 8);
        v50 = *(__int64 **)(v46 + 8);
        v51 = 0;
        if ( v48 != v50 )
          v51 = *((_BYTE *)v48 + 28);
        if ( v51 != 1 )
        {
          if ( v51 == 6 || v51 == 7 || v51 == 8 || v51 == 15 )
            goto LABEL_111;
          break;
        }
        v52 = *((_QWORD *)this + 16);
        if ( (unsigned __int64)(v52 + 4) >= *((_QWORD *)this + 15) )
          break;
        v53 = **((_QWORD **)this + 1);
        v54 = *(_WORD *)(v52 + 2);
        v55 = (__int64 *)v50[1];
        while ( *((_BYTE *)v55 + 25) == 0 )
        {
          if ( *((_WORD *)v55 + 13) >= v54 )
          {
            v50 = v55;
            v55 = (__int64 *)*v55;
          }
          else
          {
            v55 = (__int64 *)v55[2];
          }
        }
        if ( *((_BYTE *)v50 + 25) != 0 || v54 < *((_WORD *)v50 + 13) )
          v50 = *(__int64 **)(v53 + 8);
        v56 = *(__int64 **)(v53 + 8);
        if ( v50 == v56 )
          break;
        if ( *((_BYTE *)v50 + 28) != 8 )
          break;
        v57 = *(_WORD *)(*((_QWORD *)this + 16) + 4LL);
        v58 = (__int64 *)v56[1];
        while ( *((_BYTE *)v58 + 25) == 0 )
        {
          if ( *((_WORD *)v58 + 13) >= v57 )
          {
            v56 = v58;
            v58 = (__int64 *)*v58;
          }
          else
          {
            v58 = (__int64 *)v58[2];
          }
        }
        if ( *((_BYTE *)v56 + 25) != 0
          || v57 < *((_WORD *)v56 + 13)
          || v56 == *(__int64 **)(**((_QWORD **)this + 1) + 8LL)
          || *((_BYTE *)v56 + 28) != 13 )
        {
          break;
        }
        while ( 1 )
        {
          v44 = *((unsigned __int16 **)this + 16);
          if ( v44 == *((unsigned __int16 **)this + 15) )
            break;
          v59 = *v44;
          *((_QWORD *)this + 16) = v44 + 1;
          v60 = **((_QWORD **)this + 1);
          v61 = *(__int64 **)(v60 + 8);
          v62 = (__int64 *)v61[1];
          while ( *((_BYTE *)v62 + 25) == 0 )
          {
            if ( *((_WORD *)v62 + 13) >= v59 )
            {
              v61 = v62;
              v62 = (__int64 *)*v62;
            }
            else
            {
              v62 = (__int64 *)v62[2];
            }
          }
          if ( *((_BYTE *)v61 + 25) == 0
            && v59 >= *((_WORD *)v61 + 13)
            && v61 != *(__int64 **)(v60 + 8)
            && *((_BYTE *)v61 + 28) == 2 )
          {
            v44 = *((unsigned __int16 **)this + 16);
            goto LABEL_57;
          }
        }
      }
    }
    v63 = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::insert_state(
            this,
            v24,
            (boost::re_detail_500::syntax_element_type)0,
            0x18u);
    *((_DWORD *)v63 + 4) = -3;
    *((_BYTE *)v63 + 20) = (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x100000) != 0;
    v64 = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::insert_state(
            this,
            v24 + 24,
            (boost::re_detail_500::syntax_element_type)16,
            0x18u);
    *(_QWORD *)(*(_QWORD *)this + 360LL) = *(_QWORD *)(*(_QWORD *)this + 352LL)
                                         + ((*(_QWORD *)(*(_QWORD *)this + 360LL)
                                           - *(_QWORD *)(*(_QWORD *)this + 352LL)
                                           + 7LL)
                                          & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)v64 + 2) = *(_QWORD *)(*(_QWORD *)this + 360LL) - (_QWORD)v64;
    v65 = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
            this,
            (boost::re_detail_500::syntax_element_type)1,
            0x18u);
    *((_DWORD *)v65 + 4) = -3;
    *((_BYTE *)v65 + 20) = (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x100000) != 0;
  }
  return 1;
}

// ==================== 0x180018708: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse_repeat_range(bool) ====================
// Hidden C++ exception states: #wind=7
char __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_repeat_range(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        char a2)
{
  const unsigned __int16 **v4; // rbx
  unsigned __int16 *i; // rax
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // r8
  __int64 v8; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // rax
  __int64 v11; // r10
  unsigned __int16 v12; // r9
  __int64 *v13; // r8
  __int64 *v14; // rax
  __int64 *v15; // rcx
  __int64 v16; // r14
  unsigned __int16 *j; // rax
  const unsigned __int16 *v18; // rdx
  __int64 v19; // r10
  unsigned __int16 v20; // r9
  __int64 *v21; // r8
  __int64 *v22; // rax
  __int64 *v23; // rcx
  unsigned __int16 v24; // r8
  boost::w32_regex_traits<unsigned short> *v25; // r9
  boost::w32_regex_traits<unsigned short> *v26; // rax
  boost::w32_regex_traits<unsigned short> *v27; // rcx
  unsigned __int16 *v28; // rax
  const unsigned __int16 *v29; // rdx
  const unsigned __int16 *v30; // r8
  __int64 v31; // r10
  unsigned __int16 v32; // r9
  __int64 *v33; // r8
  __int64 *v34; // rax
  __int64 *v35; // rcx
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rsi
  unsigned __int16 *k; // rax
  const unsigned __int16 *v39; // rdx
  __int64 v40; // r10
  unsigned __int16 v41; // r9
  __int64 *v42; // r8
  __int64 *v43; // rax
  __int64 *v44; // rcx
  unsigned __int16 v45; // r8
  __int64 *v46; // r9
  __int64 *v47; // rax
  __int64 *v48; // rcx
  LCID **v49; // r10
  unsigned __int16 v50; // r8
  __int64 *v51; // r9
  __int64 *v52; // rax
  __int64 *v53; // rcx
  const unsigned __int16 *v54; // rdx
  unsigned __int16 *v55; // rdx
  LCID **m; // rcx
  unsigned __int16 v57; // r9
  __int64 *v58; // r8
  __int64 *v59; // rax
  __int64 *v60; // rcx
  const unsigned __int16 *v61; // rdx
  __int64 v62; // r10
  unsigned __int16 v63; // r9
  __int64 *v64; // r8
  __int64 *v65; // rax
  __int64 *v66; // rcx
  char v67[32]; // [rsp+40h] [rbp-21h] BYREF
  __int64 v68; // [rsp+60h] [rbp-1h]
  _DWORD v69[8]; // [rsp+68h] [rbp+7h] BYREF

  v68 = -2;
  v4 = (const unsigned __int16 **)((char *)this + 128);
  for ( i = *((unsigned __int16 **)this + 16); i != *((unsigned __int16 **)this + 15); *v4 = i )
  {
    if ( !boost::w32_regex_traits<unsigned short>::isctype(*((LCID ***)this + 1), *i, *((_DWORD *)this + 21)) )
      break;
    i = (unsigned __int16 *)(*v4 + 1);
  }
  v6 = *v4;
  v7 = *((const unsigned __int16 **)this + 15);
  if ( *v4 == v7 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x203) != 0 )
    {
LABEL_6:
      memset(v69, 0, sizeof(v69));
      std::string::_Construct<1,char const *>(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v69,
        "Missing } in quantified repetition.",
        0x23u);
      v8 = ((__int64)*v4 - *((_QWORD *)this + 14)) >> 1;
      v9 = std::string::string(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67,
             (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v69);
      boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
        this,
        9,
        v8,
        v9,
        v8);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v69);
      return 0;
    }
    v11 = *((_QWORD *)this + 1);
    do
    {
      *v4 = --v6;
      v12 = *v6;
      v13 = *(__int64 **)(*(_QWORD *)v11 + 8LL);
      v14 = (__int64 *)v13[1];
      v15 = v13;
      while ( *((_BYTE *)v14 + 25) == 0 )
      {
        if ( *((_WORD *)v14 + 13) >= v12 )
        {
          v15 = v14;
          v14 = (__int64 *)*v14;
        }
        else
        {
          v14 = (__int64 *)v14[2];
        }
      }
    }
    while ( *((_BYTE *)v15 + 25) != 0 || v12 < *((_WORD *)v15 + 13) || v15 == v13 || *((_BYTE *)v15 + 28) != 15 );
    return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_literal((LCID ***)this);
  }
  v16 = boost::w32_regex_traits<unsigned short>::toi(this, v4, v7, 10);
  if ( v16 < 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x203) != 0 )
      goto LABEL_6;
    v61 = *v4;
    v62 = *((_QWORD *)this + 1);
    do
    {
      *v4 = --v61;
      v63 = *v61;
      v64 = *(__int64 **)(*(_QWORD *)v62 + 8LL);
      v65 = (__int64 *)v64[1];
      v66 = v64;
      while ( *((_BYTE *)v65 + 25) == 0 )
      {
        if ( *((_WORD *)v65 + 13) >= v63 )
        {
          v66 = v65;
          v65 = (__int64 *)*v65;
        }
        else
        {
          v65 = (__int64 *)v65[2];
        }
      }
    }
    while ( *((_BYTE *)v66 + 25) != 0 || v63 < *((_WORD *)v66 + 13) || v66 == v64 || *((_BYTE *)v66 + 28) != 15 );
    return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_literal((LCID ***)this);
  }
  for ( j = (unsigned __int16 *)*v4;
        j != *((unsigned __int16 **)this + 15)
     && boost::w32_regex_traits<unsigned short>::isctype(*((LCID ***)this + 1), *j, *((_DWORD *)this + 21));
        *v4 = j )
  {
    j = (unsigned __int16 *)(*v4 + 1);
  }
  v18 = *v4;
  if ( *v4 == *((const unsigned __int16 **)this + 15) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x203) != 0 )
      goto LABEL_6;
    v19 = *((_QWORD *)this + 1);
    do
    {
      *v4 = --v18;
      v20 = *v18;
      v21 = *(__int64 **)(*(_QWORD *)v19 + 8LL);
      v22 = (__int64 *)v21[1];
      v23 = v21;
      while ( *((_BYTE *)v22 + 25) == 0 )
      {
        if ( *((_WORD *)v22 + 13) >= v20 )
        {
          v23 = v22;
          v22 = (__int64 *)*v22;
        }
        else
        {
          v22 = (__int64 *)v22[2];
        }
      }
    }
    while ( *((_BYTE *)v23 + 25) != 0 || v20 < *((_WORD *)v23 + 13) || v23 == v21 || *((_BYTE *)v23 + 28) != 15 );
    return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_literal((LCID ***)this);
  }
  v24 = *v18;
  v25 = *(boost::w32_regex_traits<unsigned short> **)(**((_QWORD **)this + 1) + 8LL);
  v26 = *((boost::w32_regex_traits<unsigned short> **)v25 + 1);
  v69[3] = 0;
  v27 = v25;
  while ( *((_BYTE *)v26 + 25) == 0 )
  {
    if ( *((_WORD *)v26 + 13) >= v24 )
    {
      v27 = v26;
      v26 = *(boost::w32_regex_traits<unsigned short> **)v26;
    }
    else
    {
      v26 = *((boost::w32_regex_traits<unsigned short> **)v26 + 2);
    }
  }
  if ( *((_BYTE *)v27 + 25) != 0 || v24 < *((_WORD *)v27 + 13) || v27 == v25 || *((_BYTE *)v27 + 28) != 27 )
  {
    v37 = v16;
  }
  else
  {
    v28 = (unsigned __int16 *)(v18 + 1);
    *v4 = v18 + 1;
    while ( v28 != *((unsigned __int16 **)this + 15)
         && boost::w32_regex_traits<unsigned short>::isctype(*((LCID ***)this + 1), *v28, *((_DWORD *)this + 21)) )
      v28 = (unsigned __int16 *)++*v4;
    v29 = *v4;
    v30 = *((const unsigned __int16 **)this + 15);
    if ( *v4 == v30 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x203) != 0 )
        goto LABEL_6;
      v31 = *((_QWORD *)this + 1);
      do
      {
        *v4 = --v29;
        v32 = *v29;
        v33 = *(__int64 **)(*(_QWORD *)v31 + 8LL);
        v34 = (__int64 *)v33[1];
        v35 = v33;
        while ( *((_BYTE *)v34 + 25) == 0 )
        {
          if ( *((_WORD *)v34 + 13) >= v32 )
          {
            v35 = v34;
            v34 = (__int64 *)*v34;
          }
          else
          {
            v34 = (__int64 *)v34[2];
          }
        }
      }
      while ( *((_BYTE *)v35 + 25) != 0 || v32 < *((_WORD *)v35 + 13) || v35 == v33 || *((_BYTE *)v35 + 28) != 15 );
      return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_literal((LCID ***)this);
    }
    v36 = boost::w32_regex_traits<unsigned short>::toi(v27, v4, v30, 10);
    v37 = -1;
    if ( v36 <= 0x7FFFFFFFFFFFFFFELL )
      v37 = v36;
  }
  for ( k = (unsigned __int16 *)*v4;
        k != *((unsigned __int16 **)this + 15)
     && boost::w32_regex_traits<unsigned short>::isctype(*((LCID ***)this + 1), *k, *((_DWORD *)this + 21));
        *v4 = k )
  {
    k = (unsigned __int16 *)(*v4 + 1);
  }
  v39 = *v4;
  if ( *v4 == *((const unsigned __int16 **)this + 15) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x203) != 0 )
      goto LABEL_6;
    v40 = *((_QWORD *)this + 1);
    do
    {
      *v4 = --v39;
      v41 = *v39;
      v42 = *(__int64 **)(*(_QWORD *)v40 + 8LL);
      v43 = (__int64 *)v42[1];
      v44 = v42;
      while ( *((_BYTE *)v43 + 25) == 0 )
      {
        if ( *((_WORD *)v43 + 13) >= v41 )
        {
          v44 = v43;
          v43 = (__int64 *)*v43;
        }
        else
        {
          v43 = (__int64 *)v43[2];
        }
      }
    }
    while ( *((_BYTE *)v44 + 25) != 0 || v41 < *((_WORD *)v44 + 13) || v44 == v42 || *((_BYTE *)v44 + 28) != 15 );
    return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_literal((LCID ***)this);
  }
  if ( a2 != 0 )
  {
    v45 = *v39;
    v46 = *(__int64 **)(**((_QWORD **)this + 1) + 8LL);
    v47 = (__int64 *)v46[1];
    v69[3] = 0;
    v48 = v46;
    while ( *((_BYTE *)v47 + 25) == 0 )
    {
      if ( *((_WORD *)v47 + 13) >= v45 )
      {
        v48 = v47;
        v47 = (__int64 *)*v47;
      }
      else
      {
        v47 = (__int64 *)v47[2];
      }
    }
    if ( *((_BYTE *)v48 + 25) != 0 )
      goto LABEL_6;
    if ( v45 < *((_WORD *)v48 + 13) )
      goto LABEL_6;
    if ( v48 == v46 )
      goto LABEL_6;
    if ( *((_BYTE *)v48 + 28) != 12 )
      goto LABEL_6;
    *v4 = ++v39;
    if ( v39 == *((const unsigned __int16 **)this + 15) )
      goto LABEL_6;
  }
  v49 = *((LCID ***)this + 1);
  v50 = *v39;
  v51 = *((__int64 **)*v49 + 1);
  v52 = (__int64 *)v51[1];
  v53 = v51;
  if ( *((_BYTE *)v52 + 25) == 0 )
  {
    do
    {
      if ( *((_WORD *)v52 + 13) >= v50 )
      {
        v53 = v52;
        v52 = (__int64 *)*v52;
      }
      else
      {
        v52 = (__int64 *)v52[2];
      }
    }
    while ( *((_BYTE *)v52 + 25) == 0 );
    v39 = *((const unsigned __int16 **)this + 16);
  }
  if ( *((_BYTE *)v53 + 25) != 0 || v50 < *((_WORD *)v53 + 13) || v53 == v51 || *((_BYTE *)v53 + 28) != 16 )
  {
    do
    {
      *v4 = --v39;
      v57 = *v39;
      v58 = *((__int64 **)*v49 + 1);
      v59 = (__int64 *)v58[1];
      v60 = v58;
      while ( *((_BYTE *)v59 + 25) == 0 )
      {
        if ( *((_WORD *)v59 + 13) >= v57 )
        {
          v60 = v59;
          v59 = (__int64 *)*v59;
        }
        else
        {
          v59 = (__int64 *)v59[2];
        }
      }
    }
    while ( *((_BYTE *)v60 + 25) != 0 || v57 < *((_WORD *)v60 + 13) || v60 == v58 || *((_BYTE *)v60 + 28) != 15 );
    return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_literal((LCID ***)this);
  }
  v54 = v39 + 1;
  *v4 = v54;
  if ( v16 > v37 )
  {
    v55 = (unsigned __int16 *)(v54 - 2);
    *v4 = v55;
    for ( m = v49;
          boost::w32_regex_traits<unsigned short>::isctype(m, *v55, *((_DWORD *)this + 20));
          m = *((LCID ***)this + 1) )
    {
      v55 = (unsigned __int16 *)--*v4;
    }
    boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
      this,
      0xAu,
      ((__int64)++*v4 - *((_QWORD *)this + 14)) >> 1);
    return 0;
  }
  return boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_repeat(
           this,
           v16,
           v37);
}

// ==================== 0x180018eec: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse_set(void) ====================
// Hidden C++ exception states: #wind=2
bool __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_set(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rax
  unsigned __int16 *v6; // rsi
  unsigned __int16 *v7; // r14
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rdx
  bool v10; // bl
  LCID **v11; // r10
  unsigned __int16 v12; // r8
  __int64 *v13; // r9
  __int64 *v14; // rax
  __int64 *v15; // rcx
  char v16; // al
  WCHAR *v17; // rdx
  unsigned __int8 v18; // al
  const unsigned __int16 *v19; // rdx
  boost::re_detail_500::w32_regex_traits_implementation<unsigned short> **v20; // rcx
  int v21; // eax
  int v22; // eax
  boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *v23; // rcx
  _BYTE v24[44]; // [rsp+38h] [rbp-69h] BYREF
  int v25; // [rsp+64h] [rbp-3Dh]
  int v26; // [rsp+68h] [rbp-39h]
  char v27; // [rsp+6Ch] [rbp-35h]
  __int64 v28; // [rsp+88h] [rbp-19h]
  _BYTE v29[32]; // [rsp+98h] [rbp-9h] BYREF
  _QWORD v30[4]; // [rsp+B8h] [rbp+17h] BYREF

  v28 = -2;
  v2 = *((_QWORD *)this + 16) + 2LL;
  *((_QWORD *)this + 16) = v2;
  if ( v2 == *((_QWORD *)this + 15) )
  {
    memset(v30, 0, sizeof(v30));
    std::string::_Construct<1,char const *>(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
      "Character set declaration starting with [ terminated prematurely - either no ] was found or the set had no content.",
      0x73u);
    v3 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
    v4 = std::string::string(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
    boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
      this,
      7,
      v3,
      v4,
      v3);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
    return false;
  }
  boost::re_detail_500::basic_char_set<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::basic_char_set<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>((boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)v24);
  v6 = *((unsigned __int16 **)this + 16);
  v7 = v6;
  v8 = *((unsigned __int16 **)this + 15);
  if ( v6 == v8 )
  {
LABEL_31:
    v10 = v6 != v8;
    goto LABEL_32;
  }
  v9 = *((unsigned __int16 **)this + 16);
  v10 = false;
  while ( 1 )
  {
    v11 = *((LCID ***)this + 1);
    v12 = *v9;
    v13 = *((__int64 **)*v11 + 1);
    v14 = (__int64 *)v13[1];
    v15 = v13;
    while ( *((_BYTE *)v14 + 25) == 0 )
    {
      if ( *((_WORD *)v14 + 13) >= v12 )
      {
        v15 = v14;
        v14 = (__int64 *)*v14;
      }
      else
      {
        v14 = (__int64 *)v14[2];
      }
    }
    if ( *((_BYTE *)v15 + 25) != 0 || v12 < *((_WORD *)v15 + 13) || v15 == v13 )
      v16 = 0;
    else
      v16 = *((_BYTE *)v15 + 28);
    switch ( v16 )
    {
      case 4:
        if ( v9 == v6 )
        {
          v24[40] = 1;
          v7 = v9 + 1;
          *((_QWORD *)this + 16) = v9 + 1;
          goto LABEL_29;
        }
LABEL_27:
        v23 = this;
LABEL_28:
        boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_set_literal(
          v23,
          (boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)v24);
        goto LABEL_29;
      case 9:
        if ( boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_inner_set(
               this,
               (boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)v24) == 0 )
          goto LABEL_37;
        goto LABEL_29;
      case 10:
        goto LABEL_33;
      case 12:
        v17 = v9 + 1;
        *((_QWORD *)this + 16) = v17;
        v18 = boost::w32_regex_traits<unsigned short>::escape_syntax_type(v11, *v17);
        v19 = *((const unsigned __int16 **)this + 16);
        v20 = *((boost::re_detail_500::w32_regex_traits_implementation<unsigned short> ***)this + 1);
        if ( v18 == 22 )
        {
          v21 = boost::w32_regex_traits<unsigned short>::lookup_classname(v20, v19, v19 + 1);
          if ( v21 == 0 )
            goto LABEL_26;
          v25 |= v21;
        }
        else
        {
          if ( boost::w32_regex_traits<unsigned short>::escape_syntax_type((LCID **)v20, *v19) != 23
            || (v22 = boost::w32_regex_traits<unsigned short>::lookup_classname(
                        *((boost::re_detail_500::w32_regex_traits_implementation<unsigned short> ***)this + 1),
                        *((const unsigned __int16 **)this + 16),
                        (const unsigned __int16 *)(*((_QWORD *)this + 16) + 2LL))) == 0 )
          {
LABEL_26:
            *((_QWORD *)this + 16) -= 2LL;
            goto LABEL_27;
          }
          v26 |= v22;
        }
        v27 = 0;
        *((_QWORD *)this + 16) += 2LL;
LABEL_29:
        v9 = *((unsigned __int16 **)this + 16);
        v8 = *((unsigned __int16 **)this + 15);
        if ( v9 == v8 )
        {
          v6 = *((unsigned __int16 **)this + 16);
          goto LABEL_31;
        }
        break;
      default:
        goto LABEL_27;
    }
  }
LABEL_33:
  v23 = this;
  if ( v9 == v7 )
    goto LABEL_28;
  *((_QWORD *)this + 16) = v9 + 1;
  if ( boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_set(
         this,
         (const boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)v24,
         nullptr) == nullptr )
  {
    boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
      this,
      4u,
      (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1);
    goto LABEL_32;
  }
LABEL_37:
  v10 = true;
LABEL_32:
  boost::re_detail_500::basic_char_set<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::~basic_char_set<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>((boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)v24);
  return v10;
}

// ==================== 0x18001917c: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::parse_set_literal(boost::re_detail_500::basic_char_set<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>> &) ====================
void __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse_set_literal(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        boost::re_detail_500::basic_char_set<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *a2)
{
  unsigned __int16 **v4; // rdi
  unsigned __int16 *v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edx
  __int64 *v8; // r10
  unsigned __int16 v9; // r9
  __int64 *v10; // r8
  __int64 *v11; // rdx
  __int64 *v12; // rax
  unsigned __int16 *v13; // rax
  unsigned __int16 v14; // r9
  __int64 v15; // rax
  __int64 *v16; // r8
  __int64 *v17; // rdx
  __int64 *v18; // rax
  unsigned __int16 **v19; // r14
  __int64 v20; // r11
  unsigned __int16 v21; // dx
  __int64 *v22; // r8
  __int64 *v23; // rcx
  __int64 *v24; // rax
  unsigned __int16 *v25; // r9
  unsigned __int16 *v26; // r8
  unsigned __int16 v27; // r10
  __int64 *v28; // rdx
  __int64 *v29; // rcx
  __int64 *v30; // rax
  _BYTE v31[12]; // [rsp+20h] [rbp-38h] BYREF
  int v32; // [rsp+2Ch] [rbp-2Ch]
  char v33; // [rsp+60h] [rbp+8h] BYREF
  __int16 v34; // [rsp+62h] [rbp+Ah]
  char v35; // [rsp+70h] [rbp+18h] BYREF

  boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::get_next_set_literal(
    this,
    (__int64)&v33,
    (__int64)a2);
  v4 = (unsigned __int16 **)((char *)this + 128);
  v5 = *((unsigned __int16 **)this + 16);
  if ( *((unsigned __int16 **)this + 15) == v5 )
  {
    v6 = ((__int64)v5 - *((_QWORD *)this + 14)) >> 1;
LABEL_3:
    v7 = 7;
LABEL_4:
    boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
      this,
      v7,
      v6);
    return;
  }
  v8 = *((__int64 **)this + 1);
  v9 = *v5;
  v32 = 0;
  v10 = *(__int64 **)(*v8 + 8);
  v11 = v10;
  v12 = (__int64 *)v10[1];
  while ( *((_BYTE *)v12 + 25) == 0 )
  {
    if ( *((_WORD *)v12 + 13) >= v9 )
    {
      v11 = v12;
      v12 = (__int64 *)*v12;
    }
    else
    {
      v12 = (__int64 *)v12[2];
    }
  }
  if ( *((_BYTE *)v11 + 25) != 0 || v9 < *((_WORD *)v11 + 13) || v11 == v10 || *((_BYTE *)v11 + 28) != 14 )
    goto LABEL_26;
  v13 = v5 + 1;
  *v4 = v5 + 1;
  if ( *((unsigned __int16 **)this + 15) == v5 + 1 )
  {
    v6 = ((__int64)v13 - *((_QWORD *)this + 14)) >> 1;
    goto LABEL_3;
  }
  v14 = *v13;
  v15 = *v8;
  v32 = 0;
  v16 = *(__int64 **)(v15 + 8);
  v17 = v16;
  v18 = (__int64 *)v16[1];
  while ( *((_BYTE *)v18 + 25) == 0 )
  {
    if ( *((_WORD *)v18 + 13) >= v14 )
    {
      v17 = v18;
      v18 = (__int64 *)*v18;
    }
    else
    {
      v18 = (__int64 *)v18[2];
    }
  }
  if ( *((_BYTE *)v17 + 25) != 0 || v14 < *((_WORD *)v17 + 13) || v17 == v16 )
  {
    v19 = (unsigned __int16 **)((char *)this + 128);
  }
  else
  {
    v19 = (unsigned __int16 **)((char *)this + 128);
    if ( *((_BYTE *)v17 + 28) == 10 )
    {
      *v4 = v5;
LABEL_26:
      std::set<boost::re_detail_500::digraph<unsigned short>>::insert<0,0>(a2, v31, &v33);
      if ( v34 != 0 )
        *((_BYTE *)a2 + 41) = 1;
      *((_BYTE *)a2 + 52) = 0;
      return;
    }
  }
  boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::get_next_set_literal(
    this,
    (__int64)&v35,
    (__int64)a2);
  boost::re_detail_500::basic_char_set<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::add_range(
    a2,
    (const struct boost::re_detail_500::digraph<unsigned short> *)&v33,
    (const struct boost::re_detail_500::digraph<unsigned short> *)&v35);
  v20 = *((_QWORD *)this + 1);
  v21 = **v19;
  v22 = *(__int64 **)(*(_QWORD *)v20 + 8LL);
  v23 = v22;
  v24 = (__int64 *)v22[1];
  while ( *((_BYTE *)v24 + 25) == 0 )
  {
    if ( *((_WORD *)v24 + 13) >= v21 )
    {
      v23 = v24;
      v24 = (__int64 *)*v24;
    }
    else
    {
      v24 = (__int64 *)v24[2];
    }
  }
  if ( *((_BYTE *)v23 + 25) == 0 && v21 >= *((_WORD *)v23 + 13) && v23 != v22 && *((_BYTE *)v23 + 28) == 14 )
  {
    v25 = *v4;
    v26 = *v4 + 1;
    *v4 = v26;
    if ( *((unsigned __int16 **)this + 15) == v26 )
    {
      v6 = ((__int64)v26 - *((_QWORD *)this + 14)) >> 1;
      goto LABEL_3;
    }
    v27 = *v26;
    v28 = *(__int64 **)(*(_QWORD *)v20 + 8LL);
    v29 = v28;
    v30 = (__int64 *)v28[1];
    while ( *((_BYTE *)v30 + 25) == 0 )
    {
      if ( *((_WORD *)v30 + 13) >= v27 )
      {
        v29 = v30;
        v30 = (__int64 *)*v30;
      }
      else
      {
        v30 = (__int64 *)v30[2];
      }
    }
    if ( *((_BYTE *)v29 + 25) != 0 || v27 < *((_WORD *)v29 + 13) || v29 == v28 || *((_BYTE *)v29 + 28) != 10 )
    {
      v7 = 11;
      v6 = ((__int64)v26 - *((_QWORD *)this + 14)) >> 1;
      goto LABEL_4;
    }
    *v4 = v25;
  }
}

// ==================== 0x18001a18c: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::unescape_character(void) ====================
// Hidden C++ exception states: #wind=9
unsigned __int64 __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::unescape_character(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this)
{
  const unsigned __int16 **v2; // rbx
  WCHAR *v3; // rdx
  __int64 v4; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // rax
  unsigned __int64 result; // rax
  unsigned __int8 v7; // al
  unsigned __int16 v8; // r10
  const unsigned __int16 *v9; // r14
  __int64 v10; // rsi
  boost::w32_regex_traits<unsigned short> *v11; // rcx
  int v12; // r9d
  const unsigned __int16 *v13; // r14
  __int64 v14; // r9
  unsigned __int16 v15; // r8
  __int64 *v16; // rdx
  __int64 *v17; // rax
  __int64 *v18; // rcx
  __int64 v19; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // rax
  __int64 v21; // r9
  unsigned __int16 v22; // r8
  __int64 *v23; // rdx
  __int64 *v24; // rax
  __int64 *v25; // rcx
  __int64 v26; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // rax
  const unsigned __int16 *v28; // r8
  __int64 v29; // rdx
  __int64 *v30; // r14
  unsigned __int16 v31; // r9
  __int64 *v32; // rdx
  __int64 *v33; // rax
  __int64 *v34; // rcx
  const unsigned __int16 *v35; // r8
  __int64 v36; // r8
  unsigned __int16 v37; // r9
  __int64 *v38; // r8
  __int64 *v39; // rax
  __int64 *v40; // rcx
  char v41; // al
  unsigned __int16 *v42; // r8
  unsigned __int16 v43; // r10
  __int64 *v44; // r9
  __int64 *v45; // rax
  __int64 *v46; // rcx
  const unsigned __int16 *v47; // r9
  const unsigned __int16 *i; // r8
  unsigned __int16 v49; // r9
  __int64 *v50; // rdx
  __int64 *v51; // rax
  __int64 *v52; // rcx
  const unsigned __int16 *v53; // r8
  __int64 v54; // r11
  unsigned __int16 v55; // r9
  __int64 *v56; // rdx
  __int64 *v57; // rax
  __int64 *v58; // rcx
  const unsigned __int16 *v59; // r8
  unsigned __int16 *v60; // rbx
  unsigned __int16 v61; // bx
  char v62; // al
  __int64 v63; // r11
  char v64; // r10
  unsigned __int16 *v65; // r11
  const unsigned __int16 *v66; // rax
  const unsigned __int16 *v67; // rcx
  __int64 v68; // r9
  unsigned __int16 v69; // r8
  __int64 *v70; // rdx
  __int64 *v71; // rax
  __int64 *v72; // rcx
  __int64 v73; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v74; // rax
  const unsigned __int16 *v75; // rax
  boost::w32_regex_traits<unsigned short> *v76; // rcx
  const unsigned __int16 *v77; // rdx
  __int64 v78; // r9
  unsigned __int16 v79; // r8
  __int64 *v80; // rdx
  __int64 *v81; // rax
  __int64 *v82; // rcx
  __int64 v83; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v84; // rax
  unsigned __int16 v85; // r10
  __int64 *v86; // r9
  __int64 *v87; // rax
  __int64 *v88; // r8
  __int64 v89; // r9
  unsigned __int16 v90; // r8
  __int64 *v91; // rdx
  __int64 *v92; // rax
  __int64 *v93; // rcx
  __int64 v94; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v95; // rax
  unsigned __int64 v96; // rax
  unsigned __int16 v97; // r9
  const unsigned __int16 *v98; // r8
  unsigned __int16 v99; // r11
  __int64 *v100; // r10
  __int64 *v101; // rax
  __int64 *v102; // rcx
  const unsigned __int16 *v103; // rax
  __int64 v104; // r9
  unsigned __int16 v105; // r8
  __int64 *v106; // rdx
  __int64 *v107; // rax
  __int64 *v108; // rcx
  __int64 v109; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v110; // rax
  __int64 v111; // rdx
  __int64 v112; // rsi
  __int64 v113; // rax
  __int64 v114; // r9
  unsigned __int16 v115; // r8
  __int64 *v116; // rdx
  __int64 *v117; // rax
  __int64 *v118; // rcx
  __int64 v119; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v120; // rax
  unsigned __int16 *v121; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v122[12]; // [rsp+40h] [rbp-11h] BYREF
  int v123; // [rsp+4Ch] [rbp-5h]
  __int64 v124; // [rsp+60h] [rbp+Fh]
  __int128 v125; // [rsp+68h] [rbp+17h] BYREF
  __m128i v126; // [rsp+78h] [rbp+27h]

  v124 = -2;
  v2 = (const unsigned __int16 **)((char *)this + 128);
  v3 = *((WCHAR **)this + 16);
  if ( v3 == *((WCHAR **)this + 15) )
  {
    v125 = 0;
    v126 = 0;
    std::string::_Construct<1,char const *>(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v125,
      "Escape sequence terminated prematurely.",
      0x27u);
    v4 = ((__int64)*v2 - *((_QWORD *)this + 14)) >> 1;
    v5 = std::string::string(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v122,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v125);
    boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
      this,
      5,
      v4,
      v5,
      v4);
LABEL_3:
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v125);
    return 0;
  }
  v7 = boost::w32_regex_traits<unsigned short>::escape_syntax_type(*((LCID ***)this + 1), *v3);
  switch ( v7 )
  {
    case 0x11u:
      v9 = *v2;
      v10 = (__int64)(*((_QWORD *)this + 15) - (_QWORD)*v2) >> 1;
      if ( v10 > 4 )
        v10 = 4;
      v121 = (unsigned __int16 *)*v2;
      if ( boost::w32_regex_traits<unsigned short>::toi(
             (boost::w32_regex_traits<unsigned short> *)((unsigned int)v7 - 17),
             (const unsigned __int16 **)&v121,
             v9 + 1,
             8) != 0 )
      {
        v13 = v9 - 1;
        *v2 = v13;
        v14 = *((_QWORD *)this + 1);
        while ( 1 )
        {
          v15 = *v13;
          v16 = *(__int64 **)(*(_QWORD *)v14 + 8LL);
          v17 = (__int64 *)v16[1];
          v123 = 0;
          v18 = v16;
          while ( *((_BYTE *)v17 + 25) == 0 )
          {
            if ( *((_WORD *)v17 + 13) >= v15 )
            {
              v18 = v17;
              v17 = (__int64 *)*v17;
            }
            else
            {
              v17 = (__int64 *)v17[2];
            }
          }
          if ( *((_BYTE *)v18 + 25) == 0 && v15 >= *((_WORD *)v18 + 13) && v18 != v16 && *((_BYTE *)v18 + 28) == 12 )
            break;
          v13 = --*v2;
        }
        v125 = 0;
        v126 = 0;
        std::string::_Construct<1,char const *>(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v125,
          "Invalid octal escape sequence.",
          0x1Eu);
        v19 = ((__int64)*v2 - *((_QWORD *)this + 14)) >> 1;
        v20 = std::string::string(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v122,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v125);
        boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
          this,
          5,
          v19,
          v20,
          v19);
        goto LABEL_3;
      }
      result = boost::w32_regex_traits<unsigned short>::toi(v11, v2, &v9[v10], v12);
      if ( result > 0xFFFF )
      {
        v21 = *((_QWORD *)this + 1);
        do
        {
          v22 = *--*v2;
          v23 = *(__int64 **)(*(_QWORD *)v21 + 8LL);
          v24 = (__int64 *)v23[1];
          v123 = 0;
          v25 = v23;
          while ( *((_BYTE *)v24 + 25) == 0 )
          {
            if ( *((_WORD *)v24 + 13) >= v22 )
            {
              v25 = v24;
              v24 = (__int64 *)*v24;
            }
            else
            {
              v24 = (__int64 *)v24[2];
            }
          }
        }
        while ( *((_BYTE *)v25 + 25) != 0 || v22 < *((_WORD *)v25 + 13) || v25 == v23 || *((_BYTE *)v25 + 28) != 12 );
        v125 = 0;
        v126 = 0;
        std::string::_Construct<1,char const *>(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v125,
          "Octal escape sequence is invalid.",
          0x21u);
        v26 = ((__int64)*v2 - *((_QWORD *)this + 14)) >> 1;
        v27 = std::string::string(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v122,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v125);
        boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
          this,
          5,
          v26,
          v27,
          v26);
        goto LABEL_3;
      }
      break;
    case 0x12u:
      v8 = 8;
      goto LABEL_216;
    case 0x1Cu:
      v8 = 7;
      goto LABEL_216;
    case 0x1Du:
      v8 = 12;
      goto LABEL_216;
    case 0x1Eu:
      v8 = 10;
      goto LABEL_216;
    case 0x1Fu:
      v8 = 13;
LABEL_216:
      ++*v2;
      return v8;
    case 0x20u:
      v8 = 9;
      goto LABEL_216;
    case 0x21u:
      v8 = 11;
      goto LABEL_216;
    case 0x22u:
      v75 = *v2;
      v76 = (boost::w32_regex_traits<unsigned short> *)(*v2 + 1);
      *v2 = (const unsigned __int16 *)v76;
      v77 = *((const unsigned __int16 **)this + 15);
      v78 = *((_QWORD *)this + 1);
      if ( v76 == (boost::w32_regex_traits<unsigned short> *)v77 )
      {
        for ( *v2 = v75; ; v75 = *v2 )
        {
          v79 = *v75;
          v80 = *(__int64 **)(*(_QWORD *)v78 + 8LL);
          v81 = (__int64 *)v80[1];
          v123 = 0;
          v82 = v80;
          while ( *((_BYTE *)v81 + 25) == 0 )
          {
            if ( *((_WORD *)v81 + 13) >= v79 )
            {
              v82 = v81;
              v81 = (__int64 *)*v81;
            }
            else
            {
              v81 = (__int64 *)v81[2];
            }
          }
          if ( *((_BYTE *)v82 + 25) == 0 && v79 >= *((_WORD *)v82 + 13) && v82 != v80 && *((_BYTE *)v82 + 28) == 12 )
            break;
          --*v2;
        }
        v125 = 0;
        v126 = 0;
        std::string::_Construct<1,char const *>(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v125,
          "Hexadecimal escape sequence terminated prematurely.",
          0x33u);
        v83 = ((__int64)*v2 - *((_QWORD *)this + 14)) >> 1;
        v84 = std::string::string(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v122,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v125);
        boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
          this,
          5,
          v83,
          v84,
          v83);
        goto LABEL_3;
      }
      v85 = *(_WORD *)v76;
      v86 = *(__int64 **)(*(_QWORD *)v78 + 8LL);
      v87 = (__int64 *)v86[1];
      v123 = 0;
      v88 = v86;
      while ( *((_BYTE *)v87 + 25) == 0 )
      {
        if ( *((_WORD *)v87 + 13) >= v85 )
        {
          v88 = v87;
          v87 = (__int64 *)*v87;
        }
        else
        {
          v87 = (__int64 *)v87[2];
        }
      }
      if ( *((_BYTE *)v88 + 25) != 0 || v85 < *((_WORD *)v88 + 13) || v88 == v86 || *((_BYTE *)v88 + 28) != 15 )
      {
        v111 = ((char *)v77 - (char *)v76) >> 1;
        v112 = 2;
        if ( v111 < 2 )
          v112 = v111;
        v113 = boost::w32_regex_traits<unsigned short>::toi(v76, v2, (const unsigned __int16 *)v76 + v112, 16);
        v97 = v113;
        if ( v113 < 0 || (v113 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        {
          v114 = *((_QWORD *)this + 1);
          do
          {
            v115 = *--*v2;
            v116 = *(__int64 **)(*(_QWORD *)v114 + 8LL);
            v117 = (__int64 *)v116[1];
            v123 = 0;
            v118 = v116;
            while ( *((_BYTE *)v117 + 25) == 0 )
            {
              if ( *((_WORD *)v117 + 13) >= v115 )
              {
                v118 = v117;
                v117 = (__int64 *)*v117;
              }
              else
              {
                v117 = (__int64 *)v117[2];
              }
            }
          }
          while ( *((_BYTE *)v118 + 25) != 0
               || v115 < *((_WORD *)v118 + 13)
               || v118 == v116
               || *((_BYTE *)v118 + 28) != 12 );
          v125 = 0;
          v126 = 0;
          std::string::_Construct<1,char const *>(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v125,
            "Escape sequence did not encode a valid character.",
            0x31u);
          v119 = ((__int64)*v2 - *((_QWORD *)this + 14)) >> 1;
          v120 = std::string::string(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v122,
                   (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v125);
          boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
            this,
            5,
            v119,
            v120,
            v119);
          goto LABEL_3;
        }
      }
      else
      {
        *v2 = (const unsigned __int16 *)((char *)v76 + 2);
        if ( (const unsigned __int16 *)((char *)v76 + 2) == v77 )
        {
          *v2 = (const unsigned __int16 *)v76;
          v89 = *((_QWORD *)this + 1);
          while ( 1 )
          {
            v90 = *(_WORD *)v76;
            v91 = *(__int64 **)(*(_QWORD *)v89 + 8LL);
            v92 = (__int64 *)v91[1];
            v123 = 0;
            v93 = v91;
            while ( *((_BYTE *)v92 + 25) == 0 )
            {
              if ( *((_WORD *)v92 + 13) >= v90 )
              {
                v93 = v92;
                v92 = (__int64 *)*v92;
              }
              else
              {
                v92 = (__int64 *)v92[2];
              }
            }
            if ( *((_BYTE *)v93 + 25) == 0 && v90 >= *((_WORD *)v93 + 13) && v93 != v91 && *((_BYTE *)v93 + 28) == 12 )
              break;
            v76 = (boost::w32_regex_traits<unsigned short> *)--*v2;
          }
          v125 = 0;
          v126 = 0;
          std::string::_Construct<1,char const *>(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v125,
            "Missing } in hexadecimal escape sequence.",
            0x29u);
          v94 = ((__int64)*v2 - *((_QWORD *)this + 14)) >> 1;
          v95 = std::string::string(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v122,
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v125);
          boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
            this,
            5,
            v94,
            v95,
            v94);
          goto LABEL_3;
        }
        v96 = boost::w32_regex_traits<unsigned short>::toi(v76, v2, v77, 16);
        v97 = v96;
        v98 = *v2;
        if ( *v2 == *((const unsigned __int16 **)this + 15) )
          goto LABEL_187;
        if ( v96 > 0xFFFF )
          goto LABEL_187;
        v99 = *v98;
        v100 = *(__int64 **)(**((_QWORD **)this + 1) + 8LL);
        v101 = (__int64 *)v100[1];
        v123 = 0;
        v102 = v100;
        while ( *((_BYTE *)v101 + 25) == 0 )
        {
          if ( *((_WORD *)v101 + 13) >= v99 )
          {
            v102 = v101;
            v101 = (__int64 *)*v101;
          }
          else
          {
            v101 = (__int64 *)v101[2];
          }
        }
        if ( *((_BYTE *)v102 + 25) != 0 || v99 < *((_WORD *)v102 + 13) || v102 == v100 || *((_BYTE *)v102 + 28) != 16 )
        {
LABEL_187:
          v103 = v98 - 1;
          *v2 = v98 - 1;
          v104 = *((_QWORD *)this + 1);
          while ( 1 )
          {
            v105 = *v103;
            v106 = *(__int64 **)(*(_QWORD *)v104 + 8LL);
            v107 = (__int64 *)v106[1];
            v123 = 0;
            v108 = v106;
            while ( *((_BYTE *)v107 + 25) == 0 )
            {
              if ( *((_WORD *)v107 + 13) >= v105 )
              {
                v108 = v107;
                v107 = (__int64 *)*v107;
              }
              else
              {
                v107 = (__int64 *)v107[2];
              }
            }
            if ( *((_BYTE *)v108 + 25) == 0
              && v105 >= *((_WORD *)v108 + 13)
              && v108 != v106
              && *((_BYTE *)v108 + 28) == 12 )
            {
              break;
            }
            v103 = --*v2;
          }
          v125 = 0;
          v126 = 0;
          std::string::_Construct<1,char const *>(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v125,
            "Hexadecimal escape sequence was invalid.",
            0x28u);
          v109 = ((__int64)*v2 - *((_QWORD *)this + 14)) >> 1;
          v110 = std::string::string(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v122,
                   (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v125);
          boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
            this,
            10,
            v109,
            v110,
            v109);
          goto LABEL_3;
        }
        *v2 = v98 + 1;
      }
      return v97;
    case 0x23u:
      v66 = *v2;
      v67 = *v2 + 1;
      *v2 = v67;
      if ( v67 == *((const unsigned __int16 **)this + 15) )
      {
        *v2 = v66;
        v68 = *((_QWORD *)this + 1);
        while ( 1 )
        {
          v69 = *v66;
          v70 = *(__int64 **)(*(_QWORD *)v68 + 8LL);
          v71 = (__int64 *)v70[1];
          v123 = 0;
          v72 = v70;
          while ( *((_BYTE *)v71 + 25) == 0 )
          {
            if ( *((_WORD *)v71 + 13) >= v69 )
            {
              v72 = v71;
              v71 = (__int64 *)*v71;
            }
            else
            {
              v71 = (__int64 *)v71[2];
            }
          }
          if ( *((_BYTE *)v72 + 25) == 0 && v69 >= *((_WORD *)v72 + 13) && v72 != v70 && *((_BYTE *)v72 + 28) == 12 )
            break;
          v66 = --*v2;
        }
        v125 = 0;
        v126 = 0;
        std::string::_Construct<1,char const *>(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v125,
          "ASCII escape sequence terminated prematurely.",
          0x2Du);
        v73 = ((__int64)*v2 - *((_QWORD *)this + 14)) >> 1;
        v74 = std::string::string(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v122,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v125);
        boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
          this,
          5,
          v73,
          v74,
          v73);
        goto LABEL_3;
      }
      v8 = *v67 & 0x1F;
      goto LABEL_216;
    case 0x26u:
      v8 = 27;
      goto LABEL_216;
    case 0x38u:
      v28 = *v2;
      v29 = (__int64)(*v2 + 1);
      *v2 = (const unsigned __int16 *)v29;
      v30 = *((__int64 **)this + 1);
      if ( v29 == *((_QWORD *)this + 15) )
      {
        while ( 1 )
        {
          *v2 = v28;
          v31 = *v28;
          v32 = *(__int64 **)(*v30 + 8);
          v33 = (__int64 *)v32[1];
          v34 = v32;
          while ( *((_BYTE *)v33 + 25) == 0 )
          {
            if ( *((_WORD *)v33 + 13) >= v31 )
            {
              v34 = v33;
              v33 = (__int64 *)*v33;
            }
            else
            {
              v33 = (__int64 *)v33[2];
            }
          }
          if ( *((_BYTE *)v34 + 25) != 0 || v31 < *((_WORD *)v34 + 13) || v34 == v32 )
          {
            v35 = *v2;
          }
          else
          {
            v35 = *v2;
            if ( *((_BYTE *)v34 + 28) == 12 )
              goto LABEL_62;
          }
          v28 = v35 - 1;
        }
      }
      v37 = *(_WORD *)v29;
      v38 = *(__int64 **)(*v30 + 8);
      v39 = (__int64 *)v38[1];
      v40 = v38;
      while ( *((_BYTE *)v39 + 25) == 0 )
      {
        if ( *((_WORD *)v39 + 13) >= v37 )
        {
          v40 = v39;
          v39 = (__int64 *)*v39;
        }
        else
        {
          v39 = (__int64 *)v39[2];
        }
      }
      if ( *((_BYTE *)v40 + 25) != 0 || v37 < *((_WORD *)v40 + 13) || v40 == v38 )
        v41 = 0;
      else
        v41 = *((_BYTE *)v40 + 28);
      if ( v41 == 15 )
      {
        v42 = (unsigned __int16 *)v29;
        do
        {
          v43 = *v42;
          v44 = *(__int64 **)(*v30 + 8);
          v45 = (__int64 *)v44[1];
          v46 = v44;
          while ( *((_BYTE *)v45 + 25) == 0 )
          {
            if ( *((_WORD *)v45 + 13) >= v43 )
            {
              v46 = v45;
              v45 = (__int64 *)*v45;
            }
            else
            {
              v45 = (__int64 *)v45[2];
            }
          }
          if ( *((_BYTE *)v46 + 25) == 0 && v43 >= *((_WORD *)v46 + 13) && v46 != v44 && *((_BYTE *)v46 + 28) == 16 )
            break;
          *v2 = ++v42;
        }
        while ( v42 != *((unsigned __int16 **)this + 15) );
        v47 = *v2;
        if ( *v2 == *((const unsigned __int16 **)this + 15) )
        {
          for ( i = v47 - 1; ; i = v35 - 1 )
          {
            *v2 = i;
            v49 = *i;
            v50 = *(__int64 **)(*v30 + 8);
            v51 = (__int64 *)v50[1];
            v52 = v50;
            while ( *((_BYTE *)v51 + 25) == 0 )
            {
              if ( *((_WORD *)v51 + 13) >= v49 )
              {
                v52 = v51;
                v51 = (__int64 *)*v51;
              }
              else
              {
                v51 = (__int64 *)v51[2];
              }
            }
            if ( *((_BYTE *)v52 + 25) != 0 || v49 < *((_WORD *)v52 + 13) || v52 == v50 )
            {
              v35 = *v2;
            }
            else
            {
              v35 = *v2;
              if ( *((_BYTE *)v52 + 28) == 12 )
              {
LABEL_62:
                v36 = ((__int64)v35 - *((_QWORD *)this + 14)) >> 1;
                goto LABEL_63;
              }
            }
          }
        }
        *v2 = v47 + 1;
        boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::lookup_collatename(
          *v30,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v125,
          (const unsigned __int16 *)(v29 + 2),
          v47);
        if ( v126.m128i_i64[0] == 0 )
        {
          v53 = --*v2;
          v54 = *((_QWORD *)this + 1);
          while ( 1 )
          {
            v55 = *v53;
            v56 = *(__int64 **)(*(_QWORD *)v54 + 8LL);
            v57 = (__int64 *)v56[1];
            v58 = v56;
            while ( *((_BYTE *)v57 + 25) == 0 )
            {
              if ( *((_WORD *)v57 + 13) >= v55 )
              {
                v58 = v57;
                v57 = (__int64 *)*v57;
              }
              else
              {
                v57 = (__int64 *)v57[2];
              }
            }
            if ( *((_BYTE *)v58 + 25) != 0 || v55 < *((_WORD *)v58 + 13) || v58 == v56 )
            {
              v59 = *v2;
            }
            else
            {
              v59 = *v2;
              if ( *((_BYTE *)v58 + 28) == 12 )
              {
                boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
                  this,
                  3u,
                  ((__int64)v59 - *((_QWORD *)this + 14)) >> 1);
                std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v125);
                return 0;
              }
            }
            v53 = v59 - 1;
            *v2 = v53;
          }
        }
        if ( v126.m128i_i64[0] == 1 )
        {
          v60 = (unsigned __int16 *)&v125;
          if ( v126.m128i_i64[1] > 7uLL )
            v60 = (unsigned __int16 *)v125;
          v61 = *v60;
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v125);
          return v61;
        }
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v125);
      }
      v62 = boost::w32_regex_traits<unsigned short>::syntax_type(
              *((boost::w32_regex_traits<unsigned short> **)this + 1),
              *--*v2);
      v64 = 12;
      while ( v62 != v64 )
      {
        v65 = (unsigned __int16 *)(v63 - 2);
        *v2 = v65;
        v62 = boost::w32_regex_traits<unsigned short>::syntax_type(
                *((boost::w32_regex_traits<unsigned short> **)this + 1),
                *v65);
      }
      v36 = (v63 - *((_QWORD *)this + 14)) >> 1;
LABEL_63:
      boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
        this,
        5u,
        v36);
      return 0;
    default:
      v8 = **v2;
      goto LABEL_216;
  }
  return result;
}

// ==================== 0x18001ad5c: boost::re_detail_500::basic_regex_parser<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::unwind_alts(__int64) ====================
// Hidden C++ exception states: #wind=6
char __fastcall boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::unwind_alts(
        boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rbx
  const struct std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // rax
  __int64 *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // rax
  const boost::regex_error *v15; // rdx
  _BYTE v16[32]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v17[40]; // [rsp+68h] [rbp+7h] BYREF
  __int128 v18; // [rsp+90h] [rbp+2Fh] BYREF
  __m128i v19; // [rsp+A0h] [rbp+3Fh]

  v3 = *(_QWORD *)this;
  if ( *((_QWORD *)this + 20) == *(_QWORD *)(v3 + 360) - *(_QWORD *)(v3 + 352)
    && (v4 = *((_QWORD *)this + 24), *((_QWORD *)this + 23) != v4)
    && *(_QWORD *)(v4 - 8) > a2
    && (*(_DWORD *)(v3 + 40) & 0x1000003) != 0 )
  {
    v18 = 0;
    v19 = 0;
    std::string::_Construct<1,char const *>(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v18,
      "Can't terminate a sub-expression with an alternation operator |.",
      0x40u);
    v5 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
    v6 = std::string::string(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v18);
    v7 = *(_QWORD *)this;
    if ( *(_DWORD *)(*(_QWORD *)this + 44LL) == 0 )
    {
      *(_DWORD *)(v7 + 44) = 17;
      v7 = *(_QWORD *)this;
    }
    *((_QWORD *)this + 16) = *((_QWORD *)this + 15);
    if ( (*(_DWORD *)(v7 + 40) & 0x40000) == 0 )
    {
      boost::regex_error::regex_error((boost::regex_error *)v17, v6, (enum boost::regex_constants::error_type)17, v5);
      boost::re_detail_500::raise_runtime_error<boost::regex_error>((boost::re_detail_500 *)v17, v15);
    }
    std::string::~string(v6);
LABEL_9:
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v18);
    return 0;
  }
  else
  {
    while ( 1 )
    {
      v9 = *((_QWORD *)this + 24);
      if ( *((_QWORD *)this + 23) == v9 )
        return 1;
      v10 = (__int64 *)(v9 - 8);
      v11 = *v10;
      if ( *v10 <= a2 )
        return 1;
      *((_QWORD *)this + 24) = v10;
      *(_QWORD *)(*(_QWORD *)this + 360LL) = *(_QWORD *)(*(_QWORD *)this + 352LL)
                                           + ((*(_QWORD *)(*(_QWORD *)this + 360LL)
                                             - *(_QWORD *)(*(_QWORD *)this + 352LL)
                                             + 7LL)
                                            & 0xFFFFFFFFFFFFFFF8uLL);
      v12 = *(_QWORD *)(*(_QWORD *)this + 352LL);
      if ( *(_DWORD *)(v12 + v11) != 16 )
      {
        v18 = 0;
        v19 = 0;
        std::string::_Construct<1,char const *>(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v18,
          "Internal logic failed while compiling the expression, probably you added a repeat to something non-repeatable!",
          0x6Eu);
        v13 = (__int64)(*((_QWORD *)this + 16) - *((_QWORD *)this + 14)) >> 1;
        v14 = std::string::string(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v18);
        boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fail(
          this,
          21,
          v13,
          v14,
          v13);
        goto LABEL_9;
      }
      *(_QWORD *)(v12 + v11 + 16) = *(_QWORD *)(*(_QWORD *)this + 360LL) - v12 - v11;
    }
  }
}


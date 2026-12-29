// Binary: bindfltapi.dll
// Group:  boost/re_detail_500/basic_regex_creator.c
// Functions: 13

// ==================== 0x180009678: boost::re_detail_500::basic_regex_creator<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::~basic_regex_creator<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>(void) ====================
void __fastcall boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::~basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>(
        boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this)
{
  char *v2; // rcx
  unsigned __int64 v3; // rdx
  char *v4; // r8
  unsigned __int64 v5; // rdx
  char *v6; // rcx

  v2 = *((char **)this + 7);
  if ( v2 != nullptr )
  {
    v3 = *((_QWORD *)this + 9) - (_QWORD)v2;
    if ( v3 >= 0x1000 )
    {
      v4 = *((char **)v2 - 1);
      v5 = v3 + 39;
      v6 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v6 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v6, v5);
        __debugbreak();
      }
      v2 = v4;
    }
    operator delete(v2);
    *((_QWORD *)this + 7) = 0;
    *((_QWORD *)this + 8) = 0;
    *((_QWORD *)this + 9) = 0;
  }
}

// ==================== 0x18000bad0: boost::re_detail_500::basic_regex_creator<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::append_literal(ushort) ====================
struct boost::re_detail_500::re_literal *__fastcall boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_literal(
        boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        WCHAR a2)
{
  _DWORD *v2; // rbx
  char *v5; // rbx
  _QWORD *v6; // rsi
  __int64 v7; // rdx
  struct boost::re_detail_500::re_syntax_base *appended; // rbx
  bool v9; // zf
  LCID **v10; // rax
  int v11; // eax
  LCID **v12; // rcx
  int v13; // eax
  WCHAR SrcStr; // [rsp+50h] [rbp+8h] BYREF
  WCHAR DestStr; // [rsp+60h] [rbp+18h] BYREF

  v2 = *((_DWORD **)this + 2);
  if ( v2 != nullptr && *v2 == 2 )
  {
    v5 = (char *)v2 - *(_QWORD *)(*(_QWORD *)this + 352LL);
    v6 = (_QWORD *)(*(_QWORD *)this + 344LL);
    v7 = *(_QWORD *)(*(_QWORD *)this + 360LL);
    if ( (unsigned __int64)(*v6 - v7) < 2 )
      boost::re_detail_500::raw_storage::resize(
        (boost::re_detail_500::raw_storage *)(*(_QWORD *)this + 344LL),
        v7 - *(_QWORD *)(*(_QWORD *)this + 352LL) + 2);
    v6[2] += 2LL;
    appended = (struct boost::re_detail_500::re_syntax_base *)&v5[*(_QWORD *)(*(_QWORD *)this + 352LL)];
    v9 = *((_BYTE *)this + 24) == 0;
    *((_QWORD *)this + 2) = appended;
    if ( !v9 )
    {
      v10 = *((LCID ***)this + 1);
      SrcStr = a2;
      v11 = LCMapStringW(**v10, 0x100u, &SrcStr, 1, &DestStr, 1);
      a2 = DestStr;
      if ( v11 == 0 )
        a2 = SrcStr;
    }
    *((_WORD *)appended + (unsigned int)(*((_DWORD *)appended + 4))++ + 12) = a2;
  }
  else
  {
    appended = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
                 this,
                 (boost::re_detail_500::syntax_element_type)2,
                 0x1Au);
    *((_DWORD *)appended + 4) = 1;
    if ( *((_BYTE *)this + 24) != 0 )
    {
      v12 = *((LCID ***)this + 1);
      SrcStr = a2;
      v13 = LCMapStringW(**v12, 0x100u, &SrcStr, 1, &DestStr, 1);
      a2 = DestStr;
      if ( v13 == 0 )
        a2 = SrcStr;
    }
    *((_WORD *)appended + 12) = a2;
  }
  return appended;
}

// ==================== 0x18000c5cc: boost::re_detail_500::basic_regex_creator<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::append_state(boost::re_detail_500::syntax_element_type,unsigned __int64) ====================
struct boost::re_detail_500::re_syntax_base *__fastcall boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
        boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        boost::re_detail_500::syntax_element_type a2,
        unsigned __int64 a3)
{
  __int64 v6; // rdx
  _QWORD *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx

  if ( a2 == 13 )
    *((_BYTE *)this + 32) = 1;
  *(_QWORD *)(*(_QWORD *)this + 360LL) = *(_QWORD *)(*(_QWORD *)this + 352LL)
                                       + ((*(_QWORD *)(*(_QWORD *)this + 360LL)
                                         - *(_QWORD *)(*(_QWORD *)this + 352LL)
                                         + 7LL)
                                        & 0xFFFFFFFFFFFFFFF8uLL);
  v6 = *((_QWORD *)this + 2);
  if ( v6 != 0 )
    *(_QWORD *)(v6 + 8) = *(_QWORD *)(*(_QWORD *)this + 360LL) - v6;
  v7 = (_QWORD *)(*(_QWORD *)this + 344LL);
  v8 = *(_QWORD *)(*(_QWORD *)this + 360LL);
  if ( *v7 - v8 < a3 )
    boost::re_detail_500::raw_storage::resize(
      (boost::re_detail_500::raw_storage *)(*(_QWORD *)this + 344LL),
      a3 + v8 - *(_QWORD *)(*(_QWORD *)this + 352LL));
  v9 = v7[2];
  v7[2] = v9 + a3;
  *((_QWORD *)this + 2) = v9;
  *(_QWORD *)(v9 + 8) = 0;
  **((_DWORD **)this + 2) = a2;
  return *((struct boost::re_detail_500::re_syntax_base **)this + 2);
}

// ==================== 0x18000c7c0: boost::re_detail_500::basic_regex_creator<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::calculate_backstep(boost::re_detail_500::re_syntax_base *) ====================
__int64 __fastcall boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::calculate_backstep(
        boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        struct boost::re_detail_500::re_syntax_base *a2)
{
  unsigned int v2; // edi
  struct boost::re_detail_500::re_syntax_base *v3; // rbx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  unsigned __int64 v9; // rcx
  int v10; // ecx
  int v11; // ecx
  int v13; // ecx
  enum boost::re_detail_500::syntax_element_type repeat_type; // edx
  unsigned __int64 v15; // rcx
  int v16; // esi
  int v17; // eax

  v2 = 0;
  v3 = a2;
  if ( a2 == nullptr )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v5 = *(_DWORD *)v3;
    if ( *(int *)v3 > 17 )
    {
      v9 = (unsigned int)(v5 - 18);
      if ( (_DWORD)v9 == 0
        || (_DWORD)(v9 = (unsigned int)(v9 - 1)) == 0
        || (_DWORD)(v9 = (unsigned int)(v9 - 3)) == 0
        || (_DWORD)(v9 = (unsigned int)(v9 - 1)) == 0
        || (_DWORD)(v9 = (unsigned int)(v9 - 1)) == 0
        || (unsigned int)(v9 = (unsigned int)(v9 - 1)) < 2 )
      {
LABEL_29:
        repeat_type = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::get_repeat_type(
                        (boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)v9,
                        v3);
        *(_DWORD *)v3 = repeat_type;
        if ( (unsigned int)(repeat_type - 22) <= 2 )
        {
          v15 = *((_QWORD *)v3 + 36);
          if ( *((_QWORD *)v3 + 37) != v15 || (int)(0x7FFFFFFF - v2) < v15 )
            return 0xFFFFFFFFLL;
        }
        else if ( repeat_type != 25
               || *(_BYTE *)(*((_QWORD *)v3 + 1) + 37LL) == 0
               || *((_QWORD *)v3 + 37) != *((_QWORD *)v3 + 36) )
        {
          return 0xFFFFFFFFLL;
        }
        v2 += *((_DWORD *)v3 + 72);
LABEL_37:
        v3 = *((struct boost::re_detail_500::re_syntax_base **)v3 + 2);
        goto LABEL_38;
      }
      goto LABEL_28;
    }
    if ( v5 == 17 )
      break;
    if ( v5 != 0 )
    {
      v6 = v5 - 1;
      if ( v6 != 0 )
      {
        v7 = v6 - 1;
        if ( v7 != 0 )
        {
          v8 = v7 - 3;
          if ( v8 != 0 )
          {
            v9 = (unsigned int)(v8 - 8);
            if ( (_DWORD)v9 == 0 )
              goto LABEL_29;
            v10 = v9 - 1;
            if ( v10 != 0 )
            {
              v11 = v10 - 1;
              if ( v11 != 0 )
              {
                if ( v11 == 1 )
                  goto LABEL_37;
                goto LABEL_28;
              }
            }
            else if ( *((_BYTE *)v3 + 37) == 0 )
            {
              return 0xFFFFFFFFLL;
            }
          }
          ++v2;
        }
        else
        {
          v2 += *((_DWORD *)v3 + 4);
        }
      }
      else if ( (unsigned int)(*((_DWORD *)v3 + 4) + 2) <= 1 )
      {
        return v2;
      }
LABEL_28:
      v3 = *((struct boost::re_detail_500::re_syntax_base **)v3 + 1);
      goto LABEL_38;
    }
    v13 = *((_DWORD *)v3 + 4);
    if ( (unsigned int)(v13 + 2) <= 1 )
    {
      v3 = *(struct boost::re_detail_500::re_syntax_base **)(*(_QWORD *)(*((_QWORD *)v3 + 1) + 16LL) + 8LL);
    }
    else
    {
      if ( v13 != -3 )
        goto LABEL_28;
      v3 = *(struct boost::re_detail_500::re_syntax_base **)(*((_QWORD *)v3 + 1) + 8LL);
    }
LABEL_38:
    if ( v3 == nullptr )
      return 0xFFFFFFFFLL;
  }
  v16 = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::calculate_backstep(
          this,
          *((struct boost::re_detail_500::re_syntax_base **)v3 + 1));
  v17 = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::calculate_backstep(
          this,
          *((struct boost::re_detail_500::re_syntax_base **)v3 + 2));
  if ( v16 < 0 || v16 != v17 )
    return 0xFFFFFFFFLL;
  return v16 + v2;
}

// ==================== 0x18000ce20: boost::re_detail_500::basic_regex_creator<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::create_startmap(boost::re_detail_500::re_syntax_base *,uchar *,uint *,uchar) ====================
// Hidden C++ exception states: #wind=3
void __fastcall boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::create_startmap(
        unsigned __int64 this,
        struct boost::re_detail_500::re_syntax_base *a2,
        unsigned __int8 *a3,
        unsigned int *a4,
        unsigned __int8 a5)
{
  unsigned __int64 v8; // r13
  _QWORD *v9; // r9
  unsigned int v10; // esi
  size_t v11; // rbx
  void *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // r12
  size_t v16; // rbx
  struct boost::re_detail_500::re_syntax_base *v17; // r12
  __int64 v18; // r10
  struct boost::re_detail_500::re_syntax_base *v19; // r11
  int v20; // edx
  int v21; // edx
  int v22; // edx
  int v23; // edx
  int v24; // edx
  bool v25; // zf
  __int64 v26; // rax
  __int64 v27; // rdx
  char v28; // al
  int v29; // edx
  int v30; // edx
  int v31; // edx
  int v32; // edx
  unsigned int j; // r14d
  LCID *v34; // rax
  int v35; // eax
  unsigned __int8 v36; // cl
  int v37; // eax
  __int64 v38; // rax
  __int64 n; // r12
  __int64 v40; // rdx
  __int64 v41; // r8
  char v42; // al
  unsigned __int8 *v43; // r8
  struct boost::re_detail_500::re_syntax_base *v44; // rdx
  __int16 v45; // r15
  unsigned int m; // r14d
  LCID *v47; // rax
  int v48; // eax
  WCHAR v49; // cx
  unsigned int k; // r14d
  unsigned int i; // r14d
  unsigned int v52; // eax
  __int64 v53; // rax
  int v54; // edx
  int v55; // edx
  int v56; // edx
  unsigned int v57; // eax
  const boost::regex_error *v58; // rdx
  const boost::re_detail_500::regex_data<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *lpDestStr; // [rsp+20h] [rbp-A1h]
  char v60; // [rsp+30h] [rbp-91h]
  wchar_t SrcStr[4]; // [rsp+38h] [rbp-89h] BYREF
  WCHAR v62; // [rsp+40h] [rbp-81h] BYREF
  unsigned __int16 v63; // [rsp+42h] [rbp-7Fh] BYREF
  WCHAR DestStr[2]; // [rsp+44h] [rbp-7Dh] BYREF
  struct boost::re_detail_500::re_syntax_base *v65; // [rsp+48h] [rbp-79h] BYREF
  __m128i v66; // [rsp+50h] [rbp-71h] BYREF
  char *v67; // [rsp+60h] [rbp-61h]
  _QWORD *v68; // [rsp+68h] [rbp-59h]
  __int64 v69; // [rsp+70h] [rbp-51h]
  _BYTE v70[40]; // [rsp+78h] [rbp-49h] BYREF
  _BYTE v71[32]; // [rsp+A0h] [rbp-21h] BYREF

  v69 = -2;
  v8 = this;
  v9 = (_QWORD *)(this + 56);
  v66 = 0;
  v10 = 0;
  v67 = nullptr;
  v11 = *(_QWORD *)(this + 64) - *(_QWORD *)(this + 56);
  if ( v11 != 0 )
  {
    if ( v11 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<boost::re_detail_500::recursion_info<boost::match_results<unsigned short const *,std::allocator<boost::sub_match<unsigned short const *>>>>>::_Xlength();
    if ( v11 < 0x1000 )
    {
      v15 = operator new(v11);
    }
    else
    {
      if ( v11 + 39 < v11 )
        __scrt_throw_std_bad_array_new_length();
      v12 = operator new(v11 + 39);
      if ( v12 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v14, v13);
        __debugbreak();
      }
      v15 = (_QWORD *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v15 - 1) = v12;
    }
    v66.m128i_i64[0] = (__int64)v15;
    v66.m128i_i64[1] = (__int64)v15;
    v67 = (char *)v15 + v11;
    v16 = *(_QWORD *)(v8 + 64) - *(_QWORD *)(v8 + 56);
    memmove_0(v15, *(const void **)(v8 + 56), v16);
    v66.m128i_i64[1] = (__int64)v15 + v16;
    v65 = nullptr;
    std::_Tidy_guard<std::vector<unsigned char>>::~_Tidy_guard<std::vector<unsigned char>>((std::_Tidy_guard<class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v65);
    v9 = (_QWORD *)(v8 + 56);
  }
  v68 = v9;
  wcscpy(SrcStr, L"\x01");
  v17 = nullptr;
  LODWORD(v18) = 0;
  *(_DWORD *)DestStr = 0;
  v19 = nullptr;
  v65 = nullptr;
  LOBYTE(this) = *(_BYTE *)(v8 + 24);
  v60 = this;
  if ( a2 == nullptr )
    goto LABEL_25;
  while ( 1 )
  {
    v20 = *(_DWORD *)a2;
    if ( *(int *)a2 > 16 )
      break;
    if ( v20 == 16 )
    {
      a2 = *((struct boost::re_detail_500::re_syntax_base **)a2 + 2);
      v37 = -1;
      goto LABEL_82;
    }
    if ( v20 > 9 )
    {
      v29 = v20 - 10;
      if ( v29 == 0 )
      {
        boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::create_startmap(
          (boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)v8,
          *((struct boost::re_detail_500::re_syntax_base **)a2 + 1),
          a3,
          a4,
          a5);
        if ( a3 != nullptr )
        {
          *a3 |= 4u;
          for ( i = 0; i < 0x100; ++i )
          {
            if ( boost::w32_regex_traits<unsigned short>::isctype(
                   *(boost::w32_regex_traits<unsigned short> **)(v8 + 8),
                   i,
                   *(_DWORD *)(v8 + 80)) )
            {
              *a3 &= ~a5;
            }
            ++a3;
          }
        }
        goto LABEL_25;
      }
      v30 = v29 - 2;
      if ( v30 == 0 )
        goto LABEL_22;
      v31 = v30 - 1;
      if ( v31 == 0 )
        goto LABEL_130;
      v32 = v31 - 1;
      if ( v32 == 0 )
      {
        if ( a3 == nullptr )
          goto LABEL_25;
        if ( *((_BYTE *)a2 + 37) != 0 )
        {
          *a3 |= 4u;
          do
          {
            v62 = v10;
            LOBYTE(lpDestStr) = this;
            if ( &v62 != boost::re_detail_500::re_is_set_member<unsigned short const *,unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>,unsigned int>(
                           &v62,
                           (boost::re_detail_500 *)&v63,
                           (const unsigned __int16 *)a2,
                           *(const struct boost::re_detail_500::re_set_long<unsigned int> **)v8,
                           lpDestStr) )
              *a3 |= a5;
            ++v10;
            ++a3;
            LOBYTE(this) = v60;
          }
          while ( v10 < 0x100 );
          goto LABEL_25;
        }
LABEL_132:
        boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::set_all_masks(
          (boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)this,
          a3,
          a5);
        goto LABEL_25;
      }
      if ( v32 == 1 )
      {
        if ( a3 != nullptr )
        {
          *a3 |= 4u;
          for ( j = 0; j < 0x100; ++j )
          {
            if ( (_BYTE)this != 0 )
            {
              v34 = **(LCID ***)(v8 + 8);
              SrcStr[0] = j;
              v35 = LCMapStringW(*v34, 0x100u, SrcStr, 1, DestStr, 1);
              v36 = DestStr[0];
              if ( v35 == 0 )
                v36 = SrcStr[0];
            }
            else
            {
              v36 = j;
            }
            if ( *((_BYTE *)a2 + v36 + 16) != 0 )
              *a3 |= a5;
            ++a3;
            LOBYTE(this) = v60;
          }
        }
        goto LABEL_25;
      }
      goto LABEL_80;
    }
    if ( v20 == 9 )
    {
      boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::create_startmap(
        (boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)v8,
        *((struct boost::re_detail_500::re_syntax_base **)a2 + 1),
        a3,
        a4,
        a5);
      if ( a3 != nullptr )
      {
        *a3 |= 4u;
        for ( k = 0; k < 0x100; ++k )
        {
          if ( !boost::w32_regex_traits<unsigned short>::isctype(
                  *(boost::w32_regex_traits<unsigned short> **)(v8 + 8),
                  k,
                  *(_DWORD *)(v8 + 80)) )
            *a3 &= ~a5;
          ++a3;
        }
      }
      goto LABEL_25;
    }
    if ( v20 != 0 )
    {
      v21 = v20 - 1;
      if ( v21 != 0 )
      {
        v22 = v21 - 1;
        if ( v22 == 0 )
        {
          if ( a3 != nullptr )
          {
            *a3 |= 4u;
            v45 = *((_WORD *)a2 + 12);
            for ( m = 0; m < 0x100; ++m )
            {
              if ( (_BYTE)this != 0 )
              {
                v47 = **(LCID ***)(v8 + 8);
                SrcStr[0] = m;
                v48 = LCMapStringW(*v47, 0x100u, SrcStr, 1, DestStr, 1);
                v49 = DestStr[0];
                if ( v48 == 0 )
                  v49 = SrcStr[0];
              }
              else
              {
                v49 = m;
              }
              if ( v49 == v45 )
                *a3 |= a5;
              ++a3;
              LOBYTE(this) = v60;
            }
          }
          goto LABEL_25;
        }
        v23 = v22 - 2;
        if ( v23 == 0 )
        {
          if ( a3 != nullptr )
          {
            *a3 |= 4u;
            a3[10] |= a5;
            a3[13] |= a5;
            a3[12] |= a5;
            a3[133] |= a5;
          }
          if ( a4 == nullptr )
            goto LABEL_25;
          v43 = nullptr;
          v44 = *((struct boost::re_detail_500::re_syntax_base **)a2 + 1);
LABEL_88:
          boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::create_startmap(
            (boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)v8,
            v44,
            v43,
            a4,
            a5);
          goto LABEL_25;
        }
        v24 = v23 - 1;
        if ( v24 == 0 )
          goto LABEL_132;
        if ( v24 == 1 )
          goto LABEL_21;
        goto LABEL_80;
      }
      v26 = *((int *)a2 + 4);
      if ( (int)v26 < 0 )
        goto LABEL_21;
      if ( v17 == nullptr || (_DWORD)v18 == 0 || (_DWORD)v18 != (_DWORD)v26 )
      {
        if ( *(_BYTE *)(*(_QWORD *)v8 + 400LL) != 0 && (_DWORD)v26 != 0 )
        {
          v27 = *(_QWORD *)(*(_QWORD *)v8 + 72LL);
          if ( v27 != 0 )
          {
            while ( 1 )
            {
              if ( *(_DWORD *)v27 == 29 )
              {
                this = *(_QWORD *)(v27 + 16);
                if ( *(_DWORD *)this == 0 && *(_DWORD *)(this + 16) == (_DWORD)v26 )
                  break;
              }
              v27 = *(_QWORD *)(v27 + 8);
              if ( v27 == 0 )
                goto LABEL_41;
            }
            this = *((int *)a2 + 4);
            v28 = *(_BYTE *)(v26 + *v9);
            if ( (v28 & 2) == 0 )
            {
              *(_BYTE *)(this + *v9) = v28 | 2;
              boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::create_startmap(
                (boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)v8,
                *(struct boost::re_detail_500::re_syntax_base **)(v27 + 8),
                a3,
                a4,
                a5);
              LODWORD(v18) = *(_DWORD *)DestStr;
              v19 = v65;
            }
            goto LABEL_41;
          }
        }
LABEL_80:
        a2 = *((struct boost::re_detail_500::re_syntax_base **)a2 + 1);
        goto LABEL_81;
      }
      v17 = nullptr;
      a2 = v19;
    }
    else
    {
      if ( *((_DWORD *)a2 + 4) != -3 )
        goto LABEL_80;
      a2 = *(struct boost::re_detail_500::re_syntax_base **)(*((_QWORD *)a2 + 1) + 8LL);
    }
LABEL_81:
    v37 = *(_DWORD *)SrcStr;
LABEL_82:
    *(_DWORD *)SrcStr = v37 + 1;
    if ( a2 == nullptr )
      goto LABEL_25;
    v9 = (_QWORD *)(v8 + 56);
  }
  if ( v20 > 24 )
  {
    if ( v20 == 25 )
      goto LABEL_62;
    this = (unsigned int)(v20 - 28);
    if ( v20 == 28 )
    {
      LODWORD(this) = *((unsigned __int8 *)a2 + 16);
      v60 = *((_BYTE *)a2 + 16);
      goto LABEL_80;
    }
    this = (unsigned int)(v20 - 29);
    if ( v20 == 29 )
    {
      v40 = *((_QWORD *)a2 + 2);
      *(_DWORD *)DestStr = *(_DWORD *)(v40 + 16);
      v18 = *(int *)DestStr;
      v41 = *v9;
      v42 = *(_BYTE *)(*(int *)DestStr + *v9);
      if ( (v42 & 1) != 0 )
      {
        if ( *(_DWORD *)(*(_QWORD *)v8 + 44LL) == 0 )
          *(_DWORD *)(*(_QWORD *)v8 + 44LL) = 2;
        *(_QWORD *)(*(_QWORD *)v8 + 48LL) = 0;
        *(_QWORD *)(*(_QWORD *)v8 + 56LL) = 0;
        if ( (*(_DWORD *)(*(_QWORD *)v8 + 40LL) & 0x40000) == 0 )
        {
          std::string::string(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
            "Encountered an infinite recursion.");
          boost::regex_error::regex_error(
            (boost::regex_error *)v70,
            (const struct std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v71,
            (enum boost::regex_constants::error_type)2,
            0);
          boost::re_detail_500::raise_runtime_error<boost::regex_error>((boost::re_detail_500 *)v70, v58);
        }
LABEL_129:
        *(_BYTE *)(*v9 + v18) |= 1u;
LABEL_130:
        if ( a4 != nullptr )
          *a4 |= a5;
        goto LABEL_132;
      }
      if ( v17 != nullptr )
        goto LABEL_129;
      v17 = a2;
      v19 = *((struct boost::re_detail_500::re_syntax_base **)a2 + 1);
      v65 = v19;
      a2 = (struct boost::re_detail_500::re_syntax_base *)v40;
      *(_BYTE *)(*(int *)DestStr + v41) = v42 | 1;
      LOBYTE(this) = v60;
      goto LABEL_81;
    }
    this = (unsigned int)(v20 - 31);
    if ( v20 == 31 )
      goto LABEL_21;
    if ( v20 == 32 )
    {
      boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::set_all_masks(
        (boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)this,
        a3,
        a5);
      LOBYTE(this) = v60;
      LODWORD(v18) = *(_DWORD *)DestStr;
      v19 = v65;
      goto LABEL_80;
    }
    goto LABEL_41;
  }
  if ( v20 != 24 && v20 != 17 && v20 != 18 )
  {
    if ( v20 != 20 )
    {
      this = (unsigned int)(v20 - 22);
      if ( (unsigned int)this <= 1 )
        goto LABEL_62;
LABEL_41:
      LOBYTE(this) = v60;
      goto LABEL_80;
    }
    if ( a3 != nullptr )
    {
      *a3 |= 4u;
      a3[10] |= a5;
      a3[13] |= a5;
    }
LABEL_22:
    v25 = a4 == nullptr;
    goto LABEL_23;
  }
LABEL_62:
  if ( (*((_BYTE *)a2 + 24) & 4) == 0 )
  {
    this = (unsigned int)(v20 - 18);
    if ( v20 != 18
      && (this = (unsigned int)(v20 - 22), v20 != 22)
      && (this = (unsigned int)(v20 - 23), v20 != 23)
      && (unsigned int)(this = (unsigned int)(v20 - 24)) > 1
      || (v52 = *((_DWORD *)a2 + 76)) < 0x40
      && (this = v52, v53 = *(_QWORD *)(v8 + 40), !_bittest64(&v53, (unsigned __int8)this)) )
    {
      v54 = v20 - 18;
      if ( v54 == 0 || (v55 = v54 - 4) == 0 || (v56 = v55 - 1) == 0 || (unsigned int)(v56 - 1) <= 1 )
      {
        v57 = *((_DWORD *)a2 + 76);
        if ( v57 <= 0x40 )
          *(_QWORD *)(v8 + 40) |= 1LL << v57;
      }
      boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::create_startmap(
        (boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)v8,
        *((struct boost::re_detail_500::re_syntax_base **)a2 + 1),
        a3,
        a4,
        a5);
      if ( *(_DWORD *)a2 == 17 || *((_QWORD *)a2 + 36) == 0 || *(_DWORD *)SrcStr == 0 )
      {
        v43 = a3;
        v44 = *((struct boost::re_detail_500::re_syntax_base **)a2 + 2);
        goto LABEL_88;
      }
      goto LABEL_25;
    }
LABEL_21:
    boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::set_all_masks(
      (boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)this,
      a3,
      a5);
    goto LABEL_22;
  }
  if ( a3 != nullptr )
  {
    *a3 |= 4u;
    v38 = a2 - (struct boost::re_detail_500::re_syntax_base *)a3;
    for ( n = 256; n != 0; --n )
    {
      if ( (a3[v38 + 24] & 3) != 0 )
        *a3 |= a5;
      ++a3;
    }
  }
  if ( a4 != nullptr )
  {
    v25 = (*((_BYTE *)a2 + 280) & 3) == 0;
LABEL_23:
    if ( !v25 )
      *a4 |= a5;
  }
LABEL_25:
  boost::re_detail_500::recursion_saver::~recursion_saver((boost::re_detail_500::recursion_saver *)&v66);
}

// ==================== 0x18000d57c: boost::re_detail_500::basic_regex_creator<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::create_startmaps(boost::re_detail_500::re_syntax_base *) ====================
// Hidden C++ exception states: #wind=3
void __fastcall boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::create_startmaps(
        boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        struct boost::re_detail_500::re_syntax_base *a2)
{
  struct boost::re_detail_500::re_syntax_base *v2; // rsi
  char v4; // r13
  __int64 v5; // r14
  __int64 v6; // rdi
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rsi
  boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *v10; // rcx
  const boost::regex_error *v11; // rdx
  unsigned __int8 v12[8]; // [rsp+38h] [rbp-59h] BYREF
  __int64 v13; // [rsp+40h] [rbp-51h] BYREF
  __int64 v14; // [rsp+48h] [rbp-49h]
  __int64 v15; // [rsp+50h] [rbp-41h]
  __int64 v16; // [rsp+58h] [rbp-39h]
  _BYTE v17[40]; // [rsp+60h] [rbp-31h] BYREF
  _QWORD v18[4]; // [rsp+88h] [rbp-9h] BYREF

  v16 = -2;
  v2 = a2;
  v4 = *((_BYTE *)this + 24);
  v5 = 0;
  v13 = 0;
  v6 = 0;
  v14 = 0;
  v7 = 0;
  v15 = 0;
  if ( a2 != nullptr )
  {
    do
    {
      switch ( *(_DWORD *)v2 )
      {
        case 0x11:
        case 0x12:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
          LOBYTE(v18[0]) = *((_BYTE *)this + 24);
          v18[1] = v2;
          if ( v6 == v7 )
          {
            std::vector<std::pair<bool,boost::re_detail_500::re_syntax_base *>>::_Emplace_reallocate<std::pair<bool,boost::re_detail_500::re_syntax_base *>>(
              (std::vector<struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *>, class std::allocator<struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *>>> *)&v13,
              (struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *> *const)v6,
              (struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *> *)v18);
            v7 = v15;
            v6 = v14;
          }
          else
          {
            *(_OWORD *)v6 = *(_OWORD *)v18;
            v6 += 16;
            v14 = v6;
          }
          break;
        case 0x1A:
          v8 = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::calculate_backstep(
                 this,
                 *((struct boost::re_detail_500::re_syntax_base **)v2 + 1));
          *((_DWORD *)v2 + 4) = v8;
          if ( v8 < 0 )
          {
            if ( *(_DWORD *)(*(_QWORD *)this + 44LL) == 0 )
              *(_DWORD *)(*(_QWORD *)this + 44LL) = 2;
            *(_QWORD *)(*(_QWORD *)this + 48LL) = 0;
            *(_QWORD *)(*(_QWORD *)this + 56LL) = 0;
            if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x40000) == 0 )
            {
              std::string::string(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
                "Invalid lookbehind assertion encountered in the regular expression.");
              boost::regex_error::regex_error(
                (boost::regex_error *)v17,
                (const struct std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
                (enum boost::regex_constants::error_type)2,
                0);
              boost::re_detail_500::raise_runtime_error<boost::regex_error>((boost::re_detail_500 *)v17, v11);
            }
          }
          break;
        case 0x1C:
          *((_BYTE *)this + 24) = *((_BYTE *)v2 + 16);
          break;
        default:
          break;
      }
      v2 = *((struct boost::re_detail_500::re_syntax_base **)v2 + 1);
    }
    while ( v2 != nullptr );
    v5 = v13;
  }
  while ( v5 != v6 )
  {
    if ( *((_BYTE *)this + 48) != 0 )
    {
      v12[0] = 0;
      std::vector<unsigned char>::assign(
        (boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)((char *)this + 56),
        *(_QWORD *)(*(_QWORD *)this + 64LL) + 1LL,
        v12);
    }
    v6 -= 16;
    *((_BYTE *)this + 24) = *(_BYTE *)v6;
    v9 = *(_QWORD *)(v6 + 8);
    v14 = v6;
    *((_QWORD *)this + 5) = 0;
    boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::create_startmap(
      (unsigned __int64)this,
      *(struct boost::re_detail_500::re_syntax_base **)(v9 + 8),
      (unsigned __int8 *)(v9 + 24),
      (unsigned int *)(v9 + 280),
      1u);
    *((_QWORD *)this + 5) = 0;
    if ( *((_BYTE *)this + 48) != 0 )
    {
      v12[0] = 0;
      std::vector<unsigned char>::assign(
        (boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)((char *)this + 56),
        *(_QWORD *)(*(_QWORD *)this + 64LL) + 1LL,
        v12);
    }
    boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::create_startmap(
      (unsigned __int64)this,
      *(struct boost::re_detail_500::re_syntax_base **)(v9 + 16),
      (unsigned __int8 *)(v9 + 24),
      (unsigned int *)(v9 + 280),
      2u);
    *(_DWORD *)v9 = boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::get_repeat_type(
                      v10,
                      (struct boost::re_detail_500::re_syntax_base *)v9);
  }
  *((_BYTE *)this + 24) = v4;
  std::vector<std::pair<bool,boost::re_detail_500::re_syntax_base *>>::~vector<std::pair<bool,boost::re_detail_500::re_syntax_base *>>((std::vector<struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *>, class std::allocator<struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *>>> *)&v13);
}

// ==================== 0x18000eea0: boost::re_detail_500::basic_regex_creator<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::finalize(ushort const *,ushort const *) ====================
void __fastcall boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::finalize(
        boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        char *Src,
        char *a3)
{
  signed __int64 v6; // rbp
  _QWORD *v7; // rsi
  unsigned __int64 v8; // r15
  __int64 v9; // rdx
  char *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // ebx
  __int64 i; // rdx
  unsigned __int8 v15; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_DWORD *)(*(_QWORD *)this + 44LL) == 0 )
  {
    boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::append_state(
      this,
      (boost::re_detail_500::syntax_element_type)6,
      0x10u);
    v6 = a3 - Src;
    *(_QWORD *)(*(_QWORD *)this + 56LL) = v6 >> 1;
    v7 = (_QWORD *)(*(_QWORD *)this + 344LL);
    v8 = 2 * (v6 >> 1) + 2;
    v9 = *(_QWORD *)(*(_QWORD *)this + 360LL);
    if ( *v7 - v9 < v8 )
      boost::re_detail_500::raw_storage::resize(
        (boost::re_detail_500::raw_storage *)(*(_QWORD *)this + 344LL),
        v8 + v9 - *(_QWORD *)(*(_QWORD *)this + 352LL));
    v10 = (char *)v7[2];
    v7[2] = &v10[v8];
    *(_QWORD *)(*(_QWORD *)this + 48LL) = v10;
    memmove_0(v10, Src, v6);
    *(_WORD *)&v10[2 * (v6 >> 1)] = 0;
    *(_DWORD *)(*(_QWORD *)this + 44LL) = 0;
    *(_QWORD *)(*(_QWORD *)this + 72LL) = *(_QWORD *)(*(_QWORD *)this + 352LL);
    boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fixup_pointers(
      this,
      *(struct boost::re_detail_500::re_syntax_base **)(*(_QWORD *)this + 72LL));
    v11 = *(_QWORD *)this;
    if ( *((_BYTE *)this + 48) != 0 )
    {
      *(_BYTE *)(v11 + 400) = 1;
      boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fixup_recursions(
        this,
        *(struct boost::re_detail_500::re_syntax_base **)(*(_QWORD *)this + 72LL));
      if ( *(_DWORD *)(*(_QWORD *)this + 44LL) != 0 )
        return;
    }
    else
    {
      *(_BYTE *)(v11 + 400) = 0;
    }
    boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::create_startmaps(
      this,
      *(struct boost::re_detail_500::re_syntax_base **)(*(_QWORD *)this + 72LL));
    memset_0((void *)(*(_QWORD *)this + 84LL), 0, 0x100u);
    *(_DWORD *)(*(_QWORD *)this + 340LL) = 0;
    *((_QWORD *)this + 5) = 0;
    if ( *((_BYTE *)this + 48) != 0 )
    {
      v12 = *(_QWORD *)this;
      v15 = 0;
      std::vector<unsigned char>::assign(
        (boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)((char *)this + 56),
        *(_QWORD *)(v12 + 64) + 1LL,
        &v15);
    }
    v13 = 3;
    boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::create_startmap(
      (unsigned __int64)this,
      *(struct boost::re_detail_500::re_syntax_base **)(*(_QWORD *)this + 72LL),
      (unsigned __int8 *)(*(_QWORD *)this + 84LL),
      (unsigned int *)(*(_QWORD *)this + 340LL),
      3u);
    for ( i = *(_QWORD *)(*(_QWORD *)this + 72LL); ; i = *(_QWORD *)(i + 8) )
    {
      if ( i == 0 )
        goto LABEL_14;
      if ( *(_DWORD *)i > 1u )
        break;
    }
    switch ( *(_DWORD *)i )
    {
      case 3:
        v13 = 2;
        break;
      case 9:
        v13 = 1;
        break;
      case 0xB:
        break;
      case 0x15:
        v13 = 4;
        break;
      default:
LABEL_14:
        v13 = 0;
        break;
    }
    *(_DWORD *)(*(_QWORD *)this + 80LL) = v13;
    boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::probe_leading_repeat(
      this,
      *(struct boost::re_detail_500::re_syntax_base **)(*(_QWORD *)this + 72LL));
  }
}

// ==================== 0x18000f694: boost::re_detail_500::basic_regex_creator<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::fixup_pointers(boost::re_detail_500::re_syntax_base *) ====================
void __fastcall boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fixup_pointers(
        boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        struct boost::re_detail_500::re_syntax_base *a2)
{
  __int64 v2; // rbx
  __int64 *v4; // rdx
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rax

  if ( a2 != nullptr )
  {
    v2 = (__int64)a2;
    while ( 1 )
    {
      if ( *(_DWORD *)v2 == 16 )
        goto LABEL_14;
      if ( *(_DWORD *)v2 == 17 )
        goto LABEL_13;
      if ( *(_DWORD *)v2 == 18
        || *(_DWORD *)v2 == 22
        || *(_DWORD *)v2 == 23
        || *(_DWORD *)v2 == 24
        || *(_DWORD *)v2 == 25 )
      {
        break;
      }
      if ( *(_DWORD *)v2 == 29 )
      {
        v4 = (__int64 *)(v2 + 8);
        *((_BYTE *)this + 48) = 1;
        v2 = (*(_QWORD *)(v2 + 8) + v2) & -(__int64)(*(_QWORD *)(v2 + 8) != 0);
        v5 = v2;
        goto LABEL_17;
      }
LABEL_15:
      v4 = (__int64 *)(v2 + 8);
      v7 = *(_QWORD *)(v2 + 8);
      if ( v7 == 0 )
      {
        *v4 = 0;
        return;
      }
      v5 = v2 + v7;
      v2 = v5;
LABEL_17:
      *v4 = v5;
      if ( v2 == 0 )
        return;
    }
    v6 = *((_DWORD *)this + 7);
    *((_DWORD *)this + 7) = v6 + 1;
    *(_DWORD *)(v2 + 304) = v6;
LABEL_13:
    memset_0((void *)(v2 + 24), 0, 0x100u);
    *(_DWORD *)(v2 + 280) = 0;
LABEL_14:
    *(_QWORD *)(v2 + 16) += v2;
    goto LABEL_15;
  }
}

// ==================== 0x18000f760: boost::re_detail_500::basic_regex_creator<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::fixup_recursions(boost::re_detail_500::re_syntax_base *) ====================
// Hidden C++ exception states: #wind=4
void __fastcall boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::fixup_recursions(
        int ***this,
        struct boost::re_detail_500::re_syntax_base *a2)
{
  struct boost::re_detail_500::re_syntax_base *i; // r8
  struct boost::re_detail_500::re_syntax_base *v5; // rdx
  __int64 v6; // r10
  int *v7; // rcx
  unsigned __int64 v8; // r9
  int *v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  int v12; // r9d
  bool v13; // cc
  int v14; // r9d
  int v15; // r9d
  int **v16; // r11
  int *v17; // rdx
  unsigned __int64 v18; // rcx
  int *v19; // rax
  const boost::regex_error *v20; // rdx
  const boost::regex_error *v21; // rdx
  _BYTE v22[40]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v23[32]; // [rsp+58h] [rbp-30h] BYREF

  if ( a2 != nullptr )
  {
    for ( i = a2; i != nullptr; i = *((struct boost::re_detail_500::re_syntax_base **)i + 1) )
    {
      if ( *(_DWORD *)i == 27 )
      {
        v14 = *((_DWORD *)i + 4);
        if ( v14 < 0 )
        {
          v15 = ~v14;
          if ( v15 >= 0x40000000 )
          {
            v16 = *this;
            v17 = **this;
            v18 = ((char *)(*this)[1] - (char *)v17) >> 3;
            while ( (__int64)v18 > 0 )
            {
              v19 = &v17[2 * (v18 >> 1)];
              if ( v19[1] >= v15 )
              {
                v18 >>= 1;
              }
              else
              {
                v17 = v19 + 2;
                v18 += -1LL - (v18 >> 1);
              }
            }
            if ( v17 == v16[1] || v17[1] != v15 || *v17 <= 0 )
            {
              if ( *((_DWORD *)v16 + 11) == 0 )
                *((_DWORD *)v16 + 11) = 2;
              (*this)[6] = nullptr;
              (*this)[7] = nullptr;
              if ( ((_DWORD)(*this)[5] & 0x40000) == 0 )
              {
                std::string::string(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
                  "Encountered a forward reference to a marked sub-expression that does not exist.");
                boost::regex_error::regex_error(
                  (boost::regex_error *)v22,
                  (const struct std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
                  (enum boost::regex_constants::error_type)2,
                  0);
                boost::re_detail_500::raise_runtime_error<boost::regex_error>((boost::re_detail_500 *)v22, v20);
              }
            }
          }
        }
      }
      else if ( *(_DWORD *)i == 29 )
      {
        v5 = a2;
        v6 = *((_QWORD *)i + 2);
        if ( v6 >= 0x40000000 )
        {
          v7 = **this;
          v8 = ((char *)(*this)[1] - (char *)v7) >> 3;
          while ( (__int64)v8 > 0 )
          {
            v9 = &v7[2 * (v8 >> 1)];
            if ( v9[1] >= (int)v6 )
            {
              v8 >>= 1;
            }
            else
            {
              v7 = v9 + 2;
              v8 += -1LL - (v8 >> 1);
            }
          }
          if ( v7 == (*this)[1] || v7[1] != (_DWORD)v6 )
            v10 = -1;
          else
            v10 = *v7;
          v6 = v10;
        }
        if ( v6 < 0 )
        {
LABEL_20:
          if ( *((_DWORD *)*this + 11) == 0 )
            *((_DWORD *)*this + 11) = 2;
          (*this)[6] = nullptr;
          (*this)[7] = nullptr;
          if ( ((_DWORD)(*this)[5] & 0x40000) == 0 )
          {
            std::string::string(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
              "Encountered a forward reference to a recursive sub-expression that does not exist.");
            boost::regex_error::regex_error(
              (boost::regex_error *)v22,
              (const struct std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
              (enum boost::regex_constants::error_type)2,
              0);
            boost::re_detail_500::raise_runtime_error<boost::regex_error>((boost::re_detail_500 *)v22, v21);
          }
        }
        else
        {
          while ( *(_DWORD *)v5 != 0 || *((_DWORD *)v5 + 4) != v6 )
          {
            v5 = *((struct boost::re_detail_500::re_syntax_base **)v5 + 1);
            if ( v5 == nullptr )
              goto LABEL_20;
          }
          *((_QWORD *)i + 2) = v5;
          v11 = *((_QWORD *)v5 + 1);
          v12 = 0;
          if ( v11 != 0 )
          {
            do
            {
              if ( *(_DWORD *)v11 == 1 )
              {
                if ( *(_DWORD *)(v11 + 16) == v6 )
                  goto LABEL_50;
              }
              else if ( *(_DWORD *)v11 == 18
                     || *(_DWORD *)v11 == 22
                     || *(_DWORD *)v11 == 23
                     || (unsigned int)(*(_DWORD *)v11 - 24) <= 1 )
              {
                v12 = *(_DWORD *)(v11 + 304);
                v13 = v12 <= 0;
                if ( v12 != 0 )
                  goto LABEL_35;
              }
              v11 = *(_QWORD *)(v11 + 8);
            }
            while ( v11 != 0 );
            v13 = true;
LABEL_35:
            if ( !v13 )
              *((_DWORD *)i + 6) = v12 - 1;
          }
        }
      }
LABEL_50:
      ;
    }
  }
}

// ==================== 0x1800103c4: boost::re_detail_500::basic_regex_creator<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::get_repeat_type(boost::re_detail_500::re_syntax_base *) ====================
__int64 __fastcall boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::get_repeat_type(
        boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        struct boost::re_detail_500::re_syntax_base *a2)
{
  __int64 v2; // r8

  if ( *(_DWORD *)a2 == 18 )
  {
    v2 = *((_QWORD *)a2 + 1);
    if ( *(_QWORD *)(*(_QWORD *)(v2 + 8) + 8LL) == *((_QWORD *)a2 + 2) )
    {
      switch ( *(_DWORD *)v2 )
      {
        case 2:
          return 23;
        case 5:
          return 22;
        case 0xE:
          if ( *(_BYTE *)(v2 + 37) != 0 )
            return 25;
          break;
        case 0xF:
          return 24;
        default:
          break;
      }
    }
  }
  return *(unsigned int *)a2;
}

// ==================== 0x180010970: boost::re_detail_500::basic_regex_creator<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::insert_state(__int64,boost::re_detail_500::syntax_element_type,unsigned __int64) ====================
struct boost::re_detail_500::re_syntax_base *__fastcall boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::insert_state(
        boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        __int64 a2,
        boost::re_detail_500::syntax_element_type a3,
        unsigned __int64 a4)
{
  __int64 v8; // rdx
  _QWORD *v9; // rsi
  __int64 v10; // rdx
  unsigned __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // rbx

  *(_QWORD *)(*(_QWORD *)this + 360LL) = *(_QWORD *)(*(_QWORD *)this + 352LL)
                                       + ((*(_QWORD *)(*(_QWORD *)this + 360LL)
                                         - *(_QWORD *)(*(_QWORD *)this + 352LL)
                                         + 7LL)
                                        & 0xFFFFFFFFFFFFFFF8uLL);
  v8 = *((_QWORD *)this + 2);
  if ( v8 != 0 )
    *(_QWORD *)(v8 + 8) = *(_QWORD *)(*(_QWORD *)this + 360LL) - v8;
  v9 = (_QWORD *)(*(_QWORD *)this + 344LL);
  v10 = *(_QWORD *)(*(_QWORD *)this + 360LL);
  v11 = a4 + *((_QWORD *)this + 2) - *(_QWORD *)(*(_QWORD *)this + 352LL);
  if ( *v9 - v10 < a4 )
    boost::re_detail_500::raw_storage::resize(
      (boost::re_detail_500::raw_storage *)(*(_QWORD *)this + 344LL),
      a4 + v10 - *(_QWORD *)(*(_QWORD *)this + 352LL));
  v12 = v9[1];
  v13 = v12 + a2;
  memmove_0((void *)(v12 + a2 + a4), (const void *)(v12 + a2), v9[2] - v12 - a2);
  v9[2] += a4;
  *(_QWORD *)(v13 + 8) = a4;
  *(_DWORD *)v13 = a3;
  *((_QWORD *)this + 2) = v11 + *(_QWORD *)(*(_QWORD *)this + 352LL);
  return (struct boost::re_detail_500::re_syntax_base *)v13;
}

// ==================== 0x18001942c: boost::re_detail_500::basic_regex_creator<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::probe_leading_repeat(boost::re_detail_500::re_syntax_base *) ====================
void __fastcall boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::probe_leading_repeat(
        boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        struct boost::re_detail_500::re_syntax_base *a2)
{
  int v3; // r8d
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // ecx
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d

  while ( 1 )
  {
    v3 = *(_DWORD *)a2;
    if ( *(int *)a2 > 10 )
      break;
    if ( v3 != 10 )
    {
      if ( v3 != 0 )
      {
        v4 = v3 - 1;
        if ( v4 != 0 )
        {
          v5 = v4 - 2;
          if ( v5 != 0 )
          {
            v6 = v5 - 1;
            if ( v6 != 0 )
            {
              v7 = v6 - 3;
              if ( v7 != 0 && (unsigned int)(v7 - 1) > 1 )
                return;
            }
          }
        }
      }
      else
      {
        v8 = *((_DWORD *)a2 + 4);
        if ( v8 < 0 )
        {
          if ( (unsigned int)(v8 + 2) <= 1 )
          {
            a2 = *(struct boost::re_detail_500::re_syntax_base **)(*(_QWORD *)(*((_QWORD *)a2 + 1) + 16LL) + 8LL);
          }
          else
          {
            if ( v8 != -3 )
              return;
            a2 = *(struct boost::re_detail_500::re_syntax_base **)(*((_QWORD *)a2 + 1) + 8LL);
          }
          goto LABEL_19;
        }
      }
    }
LABEL_18:
    a2 = *((struct boost::re_detail_500::re_syntax_base **)a2 + 1);
LABEL_19:
    if ( a2 == nullptr )
      return;
  }
  v9 = v3 - 11;
  if ( v9 == 0 )
    goto LABEL_18;
  v10 = v9 - 1;
  if ( v10 == 0 )
    goto LABEL_18;
  v11 = v10 - 9;
  if ( v11 == 0 )
    goto LABEL_18;
  v12 = v11 - 1;
  if ( (v12 == 0 || (v13 = v12 - 1) == 0 || (unsigned int)(v13 - 1) <= 1) && *((_BYTE *)this + 32) == 0 )
    *((_BYTE *)a2 + 308) = 1;
}

// ==================== 0x180019a4c: boost::re_detail_500::basic_regex_creator<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::set_all_masks(uchar *,uchar) ====================
void __fastcall boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::set_all_masks(
        boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        __m128 *a2,
        unsigned __int8 a3)
{
  __m128i v4; // xmm1
  __m128i v5; // xmm1
  __m128 v6; // xmm1
  __m128 *v7; // rax
  __int64 i; // rcx

  if ( a2 != nullptr )
  {
    v4 = _mm_cvtsi32_si128((char)a3);
    v5 = _mm_unpacklo_epi8(v4, v4);
    v6 = (__m128)_mm_shuffle_epi32(_mm_unpacklo_epi16(v5, v5), 0);
    if ( a2->m128_i8[0] != 0 )
    {
      v7 = a2;
      for ( i = 16; i != 0; --i )
      {
        *v7 = _mm_or_ps(*v7, v6);
        ++v7;
      }
    }
    else
    {
      memset_0(a2, a3, 0x100u);
    }
    a2->m128_i8[0] |= 4u;
  }
}


// Binary: bindfltapi.dll
// Group:  boost/re_detail_500/w32_regex_traits_char_layer.c
// Functions: 2

// ==================== 0x180007618: boost::re_detail_500::w32_regex_traits_char_layer<ushort>::w32_regex_traits_char_layer<ushort>(ulong) ====================
// Hidden C++ exception states: #wind=10
boost::re_detail_500::w32_regex_traits_char_layer<unsigned short> *__fastcall boost::re_detail_500::w32_regex_traits_char_layer<unsigned short>::w32_regex_traits_char_layer<unsigned short>(
        boost::re_detail_500::w32_regex_traits_char_layer<unsigned short> *this,
        int a2)
{
  boost::re_detail_500::w32_regex_traits_char_layer<unsigned short> *v2; // r13
  unsigned int v3; // edi
  __int64 *v4; // r14
  _QWORD *v5; // rax
  unsigned __int8 v6; // dl
  __int64 v7; // rcx
  __int64 *v8; // rax
  unsigned __int8 v9; // dl
  __int64 v10; // rsi
  boost::re_detail_500 *v11; // rcx
  volatile signed __int32 *v12; // rbx
  char i; // bl
  const char *default_syntax; // rsi
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  int v17; // edi
  __int16 v18; // r8
  __int128 *p_Src; // rax
  unsigned __int64 j; // rsi
  _WORD *v21; // r15
  __int64 v22; // r13
  __int64 v23; // rax
  __int64 inserted; // rcx
  unsigned __int16 v25; // dx
  _WORD *v26; // rax
  char k; // di
  const char *m; // rsi
  unsigned __int16 v30; // r15
  __int64 v31; // rax
  __int64 v32; // rbx
  _WORD *v33; // rax
  const struct std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // rax
  const std::runtime_error *v35; // rdx
  __m128i v36; // [rsp+38h] [rbp-C8h]
  __m128i v37; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h]
  __m128i v39; // [rsp+60h] [rbp-A0h]
  __int64 v40; // [rsp+70h] [rbp-90h]
  __int64 *v41; // [rsp+78h] [rbp-88h]
  __int64 v42; // [rsp+80h] [rbp-80h]
  __int64 v43; // [rsp+88h] [rbp-78h]
  boost::re_detail_500::w32_regex_traits_char_layer<unsigned short> *v44; // [rsp+90h] [rbp-70h]
  char v45[8]; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v46; // [rsp+A0h] [rbp-60h]
  __m128i v47; // [rsp+B0h] [rbp-50h] BYREF
  __int128 Src; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v49; // [rsp+D0h] [rbp-30h]
  __int64 v50; // [rsp+D8h] [rbp-28h]
  _QWORD v51[4]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v52[2]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v53; // [rsp+110h] [rbp+10h]
  unsigned __int64 v54; // [rsp+118h] [rbp+18h]
  _BYTE v55[16]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v56; // [rsp+130h] [rbp+30h]
  __m128i v57[2]; // [rsp+140h] [rbp+40h] BYREF

  v43 = -2;
  v2 = this;
  v51[0] = this;
  v44 = this;
  v3 = 0;
  *(_DWORD *)this = a2;
  v4 = (__int64 *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  v5 = operator new(0x20u);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *v4 = (__int64)v5;
  v36 = 0;
  boost::w32_regex_traits<unsigned short>::get_catalog_name((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55);
  if ( v56 != 0 )
  {
    v8 = (__int64 *)boost::re_detail_500::w32_cat_open(v45, v55);
    v10 = *v8;
    v11 = (boost::re_detail_500 *)v8[1];
    *v8 = 0;
    v8[1] = 0;
    v36.m128i_i64[1] = (__int64)v11;
    v12 = v46;
    if ( v46 != nullptr )
    {
      if ( _InterlockedExchangeAdd(v46 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
        if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
      }
      v3 = 0;
    }
    if ( v10 == 0 )
    {
      std::string::string(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57,
        "Unable to open message catalog: ");
      v34 = (const struct std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)std::operator+<char>(v51);
      std::runtime_error::runtime_error((std::runtime_error *)&v37, v34);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51);
      boost::re_detail_500::raise_runtime_error<std::runtime_error>((boost::re_detail_500 *)&v37, v35);
    }
    for ( i = 1; (unsigned __int8)i < 0x3Cu; ++i )
    {
      LOBYTE(v11) = i;
      default_syntax = boost::re_detail_500::get_default_syntax(v11, v9);
      Src = 0;
      v15 = 0;
      v49 = 0;
      v16 = 7;
      v50 = 7;
      LOWORD(Src) = 0;
      v17 = v3 | 1;
      if ( default_syntax != nullptr )
      {
        while ( *default_syntax != 0 )
        {
          v18 = *default_syntax;
          if ( v16 == v15 )
          {
            std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
              &Src,
              v18);
          }
          else
          {
            v49 = v15 + 1;
            p_Src = &Src;
            if ( v16 > 7 )
              p_Src = (__int128 *)Src;
            *((_WORD *)p_Src + v15) = v18;
            *((_WORD *)p_Src + v15 + 1) = 0;
          }
          if ( ++default_syntax == nullptr )
            break;
          v16 = v50;
          v15 = v49;
        }
      }
      boost::re_detail_500::w32_cat_get(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v52,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Src);
      v3 = v17 & 0xFFFFFFFE;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Src);
      for ( j = 0; j < v53; ++j )
      {
        v21 = v52;
        if ( v54 > 7 )
          v21 = (_WORD *)v52[0];
        v22 = *v4;
        v23 = *(_QWORD *)(*v4 + 8);
        v39 = (__m128i)(unsigned __int64)v23;
        inserted = v22;
        v40 = v22;
        if ( *(_BYTE *)(v23 + 25) == 0 )
        {
          v25 = v21[j];
          do
          {
            v39.m128i_i64[0] = v23;
            if ( *(_WORD *)(v23 + 26) >= v25 )
            {
              v39.m128i_i32[2] = 1;
              inserted = v23;
              v40 = v23;
              v23 = *(_QWORD *)v23;
            }
            else
            {
              v39.m128i_i32[2] = 0;
              v23 = *(_QWORD *)(v23 + 16);
            }
          }
          while ( *(_BYTE *)(v23 + 25) == 0 );
        }
        if ( *(_BYTE *)(inserted + 25) != 0 || v21[j] < *(_WORD *)(inserted + 26) )
        {
          if ( v4[1] == 0x7FFFFFFFFFFFFFFLL )
            std::_Throw_tree_length_error();
          v41 = v4;
          v42 = 0;
          v26 = operator new(0x20u);
          v26[13] = v21[j];
          *((_BYTE *)v26 + 28) = 0;
          *(_QWORD *)v26 = v22;
          *((_QWORD *)v26 + 1) = v22;
          *((_QWORD *)v26 + 2) = v22;
          v26[12] = 0;
          v42 = 0;
          v47 = v39;
          inserted = std::_Tree_val<std::_Tree_simple_types<boost::re_detail_500::digraph<unsigned short>>>::_Insert_node(
                       v4,
                       &v47,
                       v26);
        }
        *(_BYTE *)(inserted + 28) = i;
      }
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v52);
    }
    v2 = (boost::re_detail_500::w32_regex_traits_char_layer<unsigned short> *)v51[0];
  }
  else
  {
    for ( k = 1; (unsigned __int8)k < 0x3Cu; ++k )
    {
      LOBYTE(v7) = k;
      for ( m = boost::re_detail_500::get_default_syntax((boost::re_detail_500 *)v7, v6); m != nullptr; ++m )
      {
        if ( *m == 0 )
          break;
        v30 = *m;
        v7 = *v4;
        v31 = *(_QWORD *)(*v4 + 8);
        v37 = (__m128i)(unsigned __int64)v31;
        v38 = v7;
        while ( *(_BYTE *)(v31 + 25) == 0 )
        {
          v37.m128i_i64[0] = v31;
          if ( *(_WORD *)(v31 + 26) >= v30 )
          {
            v37.m128i_i32[2] = 1;
            v7 = v31;
            v38 = v31;
            v31 = *(_QWORD *)v31;
          }
          else
          {
            v37.m128i_i32[2] = 0;
            v31 = *(_QWORD *)(v31 + 16);
          }
        }
        if ( *(_BYTE *)(v7 + 25) != 0 || v30 < *(_WORD *)(v7 + 26) )
        {
          if ( v4[1] == 0x7FFFFFFFFFFFFFFLL )
            std::_Throw_tree_length_error();
          v32 = *v4;
          v51[0] = v4;
          v33 = operator new(0x20u);
          v33[13] = v30;
          *((_BYTE *)v33 + 28) = 0;
          *(_QWORD *)v33 = v32;
          *((_QWORD *)v33 + 1) = v32;
          *((_QWORD *)v33 + 2) = v32;
          v33[12] = 0;
          v51[1] = 0;
          v57[0] = v37;
          v7 = std::_Tree_val<std::_Tree_simple_types<boost::re_detail_500::digraph<unsigned short>>>::_Insert_node(
                 v4,
                 v57,
                 v33);
        }
        *(_BYTE *)(v7 + 28) = k;
      }
    }
  }
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55);
  if ( v36.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v36.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(__int64))v36.m128i_i64[1])(v36.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v36.m128i_i64[1] + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36.m128i_i64[1] + 8LL))(v36.m128i_i64[1]);
  }
  return v2;
}

// ==================== 0x180009f90: boost::re_detail_500::w32_regex_traits_char_layer<ushort>::~w32_regex_traits_char_layer<ushort>(void) ====================
void __fastcall boost::re_detail_500::w32_regex_traits_char_layer<unsigned short>::~w32_regex_traits_char_layer<unsigned short>(
        boost::re_detail_500::w32_regex_traits_char_layer<unsigned short> *this)
{
  std::_Tree_val<struct std::_Tree_simple_types<struct boost::re_detail_500::digraph<unsigned short>>> *v1; // rdi
  _QWORD *v2; // rbx
  void *v3; // rcx

  v1 = (boost::re_detail_500::w32_regex_traits_char_layer<unsigned short> *)((char *)this + 8);
  v2 = *(_QWORD **)(*((_QWORD *)this + 1) + 8LL);
  while ( *((_BYTE *)v2 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<boost::re_detail_500::digraph<unsigned short>>>::_Erase_tree<std::allocator<std::_Tree_node<boost::re_detail_500::digraph<unsigned short>,void *>>>(
      v1,
      v1,
      (struct std::_Tree_node<struct boost::re_detail_500::digraph<unsigned short>, void *> *)v2[2]);
    v3 = v2;
    v2 = (_QWORD *)*v2;
    operator delete(v3);
  }
  operator delete(*(void **)v1);
}


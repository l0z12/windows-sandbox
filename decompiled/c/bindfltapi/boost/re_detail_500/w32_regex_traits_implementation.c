// Binary: bindfltapi.dll
// Group:  boost/re_detail_500/w32_regex_traits_implementation.c
// Functions: 5

// ==================== 0x180007aec: boost::re_detail_500::w32_regex_traits_implementation<ushort>::w32_regex_traits_implementation<ushort>(ulong) ====================
// Hidden C++ exception states: #wind=15
boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *__fastcall boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::w32_regex_traits_implementation<unsigned short>(
        boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *this,
        int a2)
{
  boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *v2; // r13
  __int64 *v3; // r12
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  unsigned __int16 *v7; // r8
  __int64 *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rbx
  int v12; // ebx
  char **v13; // r14
  char *v14; // rdi
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  char v17; // al
  __int16 v18; // r8
  __int128 *v19; // rax
  __int64 v20; // r8
  size_t v21; // rdi
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // r15
  _BYTE *v24; // r8
  __int64 v25; // rsi
  __int64 v26; // rax
  __int64 inserted; // rcx
  char *v28; // rax
  void **v29; // rcx
  void **v30; // r9
  void *v31; // rsi
  unsigned int v32; // esi
  int *v33; // r15
  int v34; // r12d
  __int64 v35; // r14
  __int64 v36; // rbx
  __int64 v37; // rdi
  _DWORD *v38; // rdi
  const struct std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // rax
  const std::runtime_error *v41; // rdx
  __m128i v42; // [rsp+40h] [rbp-C8h]
  __m128i v43; // [rsp+50h] [rbp-B8h]
  __m128i v44; // [rsp+68h] [rbp-A0h]
  char v46[8]; // [rsp+B8h] [rbp-50h] BYREF
  volatile signed __int32 *v47; // [rsp+C0h] [rbp-48h]
  __m128i v48; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v49; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v50[24]; // [rsp+E8h] [rbp-20h] BYREF
  void *Src[2]; // [rsp+100h] [rbp-8h] BYREF
  size_t v52; // [rsp+110h] [rbp+8h]
  unsigned __int64 v53; // [rsp+118h] [rbp+10h]
  __int128 v54; // [rsp+120h] [rbp+18h] BYREF
  __int64 v55; // [rsp+130h] [rbp+28h]
  __int64 v56; // [rsp+138h] [rbp+30h]
  _QWORD v57[2]; // [rsp+140h] [rbp+38h] BYREF
  unsigned __int64 v58; // [rsp+150h] [rbp+48h]
  unsigned __int64 v59; // [rsp+158h] [rbp+50h]
  _BYTE v60[16]; // [rsp+160h] [rbp+58h] BYREF
  __int64 v61; // [rsp+170h] [rbp+68h]
  _BYTE v62[16]; // [rsp+180h] [rbp+78h] BYREF
  __int64 v63; // [rsp+190h] [rbp+88h]
  char v64[32]; // [rsp+1A0h] [rbp+98h] BYREF
  _BYTE v65[32]; // [rsp+1C0h] [rbp+B8h] BYREF

  v2 = this;
  boost::re_detail_500::w32_regex_traits_char_layer<unsigned short>::w32_regex_traits_char_layer<unsigned short>(
    this,
    a2);
  v3 = (__int64 *)((char *)v2 + 24);
  *((_QWORD *)v2 + 3) = 0;
  *((_QWORD *)v2 + 4) = 0;
  v4 = operator new(0x48u);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *((_QWORD *)v2 + 3) = v4;
  *((_QWORD *)v2 + 5) = 0;
  *((_QWORD *)v2 + 6) = 0;
  v5 = operator new(0x48u);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *((_QWORD *)v2 + 5) = v5;
  *((_QWORD *)v2 + 7) = 0;
  *((_QWORD *)v2 + 8) = 0;
  v6 = operator new(0x60u);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *((_QWORD *)v2 + 7) = v6;
  v42 = 0;
  boost::w32_regex_traits<unsigned short>::get_catalog_name((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62);
  if ( v63 != 0 )
  {
    v8 = (__int64 *)boost::re_detail_500::w32_cat_open(v46, v62);
    v9 = *v8;
    v10 = v8[1];
    *v8 = 0;
    v8[1] = 0;
    v42.m128i_i64[1] = v10;
    v11 = v47;
    if ( v47 != nullptr && _InterlockedExchangeAdd(v47 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
    if ( v9 == 0 )
    {
      std::string::string(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64,
        "Unable to open message catalog: ");
      v40 = (const struct std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)std::operator+<char>(v65);
      std::runtime_error::runtime_error((std::runtime_error *)v50, v40);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65);
      boost::re_detail_500::raise_runtime_error<std::runtime_error>((boost::re_detail_500 *)v50, v41);
    }
    v12 = 0;
    v13 = `boost::re_detail_500::get_default_error_string'::`2'::s_default_error_messages;
    do
    {
      v14 = *v13;
      v54 = 0;
      v15 = 0;
      v55 = 0;
      v16 = 7;
      v56 = 7;
      LOWORD(v54) = 0;
      v17 = *v14;
      if ( *v14 != 0 )
      {
        while ( 1 )
        {
          v18 = v17;
          if ( v16 == v15 )
          {
            std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
              &v54,
              v17);
          }
          else
          {
            v55 = v15 + 1;
            v19 = &v54;
            if ( v16 > 7 )
              v19 = (__int128 *)v54;
            *((_WORD *)v19 + v15) = v18;
            *((_WORD *)v19 + v15 + 1) = 0;
          }
          v17 = *++v14;
          if ( *v14 == 0 )
            break;
          v16 = v56;
          v15 = v55;
        }
      }
      boost::re_detail_500::w32_cat_get(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v57,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v54);
      *(_OWORD *)Src = 0;
      v21 = 0;
      v52 = 0;
      v53 = 15;
      LOBYTE(Src[0]) = 0;
      v22 = 0;
      v23 = v58;
      if ( v58 != 0 )
      {
        do
        {
          v24 = v57;
          if ( v59 > 7 )
            v24 = (_BYTE *)v57[0];
          std::string::append(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Src,
            1u,
            v24[2 * v22++]);
        }
        while ( v22 < v23 );
        v21 = v52;
      }
      v25 = *v3;
      v26 = *(_QWORD *)(*v3 + 8);
      v43 = (__m128i)(unsigned __int64)v26;
      inserted = *v3;
      while ( *(_BYTE *)(v26 + 25) == 0 )
      {
        v43.m128i_i64[0] = v26;
        if ( *(_DWORD *)(v26 + 32) >= v12 )
        {
          v43.m128i_i32[2] = 1;
          inserted = v26;
          v26 = *(_QWORD *)v26;
        }
        else
        {
          v43.m128i_i32[2] = 0;
          v26 = *(_QWORD *)(v26 + 16);
        }
      }
      if ( *(_BYTE *)(inserted + 25) != 0 || v12 < *(_DWORD *)(inserted + 32) )
      {
        if ( *((_QWORD *)v2 + 4) == 0x38E38E38E38E38ELL )
          std::_Throw_tree_length_error();
        v28 = (char *)operator new(0x48u);
        *((_DWORD *)v28 + 8) = v12;
        *(_OWORD *)(v28 + 40) = 0;
        *((_QWORD *)v28 + 7) = 0;
        *((_QWORD *)v28 + 8) = 15;
        v28[40] = 0;
        *(_QWORD *)v28 = v25;
        *((_QWORD *)v28 + 1) = v25;
        *((_QWORD *)v28 + 2) = v25;
        *((_WORD *)v28 + 12) = 0;
        v48 = v43;
        inserted = std::_Tree_val<std::_Tree_simple_types<boost::re_detail_500::digraph<unsigned short>>>::_Insert_node(
                     (char *)v2 + 24,
                     &v48,
                     v28);
        v21 = v52;
      }
      v29 = (void **)(inserted + 40);
      if ( v29 != Src )
      {
        v30 = Src;
        if ( v53 > 0xF )
          v30 = (void **)Src[0];
        if ( v21 > (unsigned __int64)v29[3] )
        {
          std::string::_Reallocate_for<<lambda_66f57f934f28d61049862f64df852ff0>,char const *>(v29, v21, v20, v30);
        }
        else
        {
          v31 = v29;
          if ( (unsigned __int64)v29[3] > 0xF )
            v31 = *v29;
          v29[2] = (void *)v21;
          memmove_0(v31, v30, v21);
          *((_BYTE *)v31 + v21) = 0;
        }
      }
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Src);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v57);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v54);
      ++v12;
      ++v13;
    }
    while ( v12 <= 21 );
    if ( ?$TSS0_?L_???0?$w32_regex_traits_implementation_G_re_detail_500_boost__QEAA_K_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
    {
      Init_thread_header(&?$TSS0_?L_???0?$w32_regex_traits_implementation_G_re_detail_500_boost__QEAA_K_Z_4HA);
      if ( ?$TSS0_?L_???0?$w32_regex_traits_implementation_G_re_detail_500_boost__QEAA_K_Z_4HA == -1 )
      {
        `boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::w32_regex_traits_implementation<unsigned short>'::`11'::null_string = 0;
        xmmword_180034508 = _xmm;
        `boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::w32_regex_traits_implementation<unsigned short>'::`11'::null_string = 0;
        atexit(`boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::w32_regex_traits_implementation<unsigned short>'::`11'::`dynamic atexit destructor for 'null_string'');
        Init_thread_footer(&?$TSS0_?L_???0?$w32_regex_traits_implementation_G_re_detail_500_boost__QEAA_K_Z_4HA);
      }
    }
    v32 = 0;
    v33 = (int *)&`boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::w32_regex_traits_implementation<unsigned short>'::`11'::masks;
    do
    {
      boost::re_detail_500::w32_cat_get(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&`boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::w32_regex_traits_implementation<unsigned short>'::`11'::null_string);
      if ( v61 != 0 )
      {
        v34 = *v33;
        v35 = *((_QWORD *)v2 + 5);
        v36 = *(_QWORD *)(v35 + 8);
        v44 = (__m128i)(unsigned __int64)v36;
        v37 = v35;
        if ( *(_BYTE *)(v36 + 25) == 0 )
        {
          do
          {
            v44.m128i_i64[0] = v36;
            if ( std::operator<<unsigned short>(
                   (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v36 + 32),
                   (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60) )
            {
              v44.m128i_i32[2] = 0;
              v36 = *(_QWORD *)(v36 + 16);
            }
            else
            {
              v44.m128i_i32[2] = 1;
              v37 = v36;
              v36 = *(_QWORD *)v36;
            }
          }
          while ( *(_BYTE *)(v36 + 25) == 0 );
          v2 = this;
        }
        if ( *(_BYTE *)(v37 + 25) != 0
          || std::operator<<unsigned short>(
               (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60,
               (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v37 + 32)) )
        {
          if ( *((_QWORD *)v2 + 6) == 0x38E38E38E38E38ELL )
            std::_Throw_tree_length_error();
          v38 = operator new(0x48u);
          std::wstring::wstring(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v38 + 8),
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60);
          v38[16] = 0;
          *(_QWORD *)v38 = v35;
          *((_QWORD *)v38 + 1) = v35;
          *((_QWORD *)v38 + 2) = v35;
          *((_WORD *)v38 + 12) = 0;
          v49 = v44;
          v37 = std::_Tree_val<std::_Tree_simple_types<boost::re_detail_500::digraph<unsigned short>>>::_Insert_node(
                  (char *)v2 + 40,
                  &v49,
                  v38);
        }
        *(_DWORD *)(v37 + 64) = v34;
      }
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60);
      ++v32;
      ++v33;
    }
    while ( v32 <= 0xD );
  }
  *((_DWORD *)v2 + 18) = boost::re_detail_500::find_sort_syntax<boost::re_detail_500::w32_regex_traits_implementation<unsigned short>,unsigned short>(
                           (LCID *)v2,
                           (boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *)((char *)v2 + 76),
                           v7);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62);
  if ( v42.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v42.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(__int64))v42.m128i_i64[1])(v42.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v42.m128i_i64[1] + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42.m128i_i64[1] + 8LL))(v42.m128i_i64[1]);
  }
  return v2;
}

// ==================== 0x180009fec: boost::re_detail_500::w32_regex_traits_implementation<ushort>::~w32_regex_traits_implementation<ushort>(void) ====================
void __fastcall boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::~w32_regex_traits_implementation<unsigned short>(
        boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *this)
{
  std::_Tree_val<struct std::_Tree_simple_types<struct boost::re_detail_500::digraph<unsigned short>>> *v2; // rdi
  _QWORD *v3; // rbx
  void *v4; // rcx

  std::map<std::wstring,std::wstring>::~map<std::wstring,std::wstring>((boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *)((char *)this + 56));
  std::map<std::wstring,unsigned int>::~map<std::wstring,unsigned int>((boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *)((char *)this + 40));
  std::map<int,std::string>::~map<int,std::string>((boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *)((char *)this + 24));
  v2 = (boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *)((char *)this + 8);
  v3 = *(_QWORD **)(*((_QWORD *)this + 1) + 8LL);
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<boost::re_detail_500::digraph<unsigned short>>>::_Erase_tree<std::allocator<std::_Tree_node<boost::re_detail_500::digraph<unsigned short>,void *>>>(
      v2,
      v2,
      (struct std::_Tree_node<struct boost::re_detail_500::digraph<unsigned short>, void *> *)v3[2]);
    v4 = v3;
    v3 = (_QWORD *)*v3;
    operator delete(v4);
  }
  operator delete(*(void **)v2);
}

// ==================== 0x180010cd8: boost::re_detail_500::w32_regex_traits_implementation<ushort>::lookup_classname_imp(ushort const *,ushort const *) ====================
__int64 __fastcall boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::lookup_classname_imp(
        boost::re_detail_500::w32_regex_traits_implementation<unsigned short> *this,
        unsigned __int16 *a2,
        char *a3)
{
  __int64 *v6; // rbp
  __int64 *v7; // rdi
  __int64 *v8; // rbx
  unsigned __int64 v10; // rax
  __int128 v11; // [rsp+38h] [rbp-50h] BYREF
  __m128i v12; // [rsp+48h] [rbp-40h]

  if ( *((_QWORD *)this + 6) != 0 )
  {
    v11 = 0;
    v12 = 0;
    if ( a2 == (unsigned __int16 *)a3 )
    {
      v12.m128i_i64[1] = 7;
      LOWORD(v11) = 0;
    }
    else
    {
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v11,
        a2,
        (a3 - (char *)a2) >> 1);
    }
    v6 = *((__int64 **)this + 5);
    v7 = v6;
    v8 = (__int64 *)v6[1];
    while ( *((_BYTE *)v8 + 25) == 0 )
    {
      if ( std::operator<<unsigned short>(
             (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v8 + 4),
             (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v11) )
      {
        v8 = (__int64 *)v8[2];
      }
      else
      {
        v7 = v8;
        v8 = (__int64 *)*v8;
      }
    }
    if ( *((_BYTE *)v7 + 25) != 0
      || std::operator<<unsigned short>(
           (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v11,
           (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v7 + 4)) )
    {
      v7 = v6;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v11);
    if ( v7 != *((__int64 **)this + 5) )
      return *((unsigned int *)v7 + 16);
  }
  v10 = (int)boost::re_detail_500::get_default_class_id<unsigned short>(
               (boost::re_detail_500 *)a2,
               a3,
               (const unsigned __int16 *)a3)
      + 1LL;
  if ( v10 >= 0x16 )
    return 0;
  else
    return `boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::lookup_classname_imp'::`2'::masks[v10];
}

// ==================== 0x180010dfc: boost::re_detail_500::w32_regex_traits_implementation<ushort>::lookup_collatename(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::lookup_collatename(
        __int64 a1,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v8; // r13
  __int64 *v9; // rdi
  _BYTE *v10; // rsi
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // rax
  __int128 *v12; // r8
  char *v13; // r8
  __int128 *v14; // rdx
  unsigned __int16 v15; // ax
  __int128 v17; // [rsp+58h] [rbp-29h] BYREF
  __m128i v18; // [rsp+68h] [rbp-19h]
  __int128 v19; // [rsp+78h] [rbp-9h] BYREF
  __m128i v20; // [rsp+88h] [rbp+7h]

  if ( *(_QWORD *)(a1 + 64) == 0 )
    goto LABEL_15;
  v19 = 0;
  v20 = 0;
  if ( a3 == a4 )
  {
    v20.m128i_i64[1] = 7;
    LOWORD(v19) = 0;
  }
  else
  {
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19,
      a3,
      a4 - a3);
  }
  v8 = *(_QWORD *)(a1 + 56);
  v9 = *(__int64 **)(v8 + 8);
  v10 = (_BYTE *)v8;
  while ( *((_BYTE *)v9 + 25) == 0 )
  {
    if ( std::operator<<unsigned short>(
           (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v9 + 4),
           (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19) )
    {
      v9 = (__int64 *)v9[2];
    }
    else
    {
      v10 = v9;
      v9 = (__int64 *)*v9;
    }
  }
  if ( v10[25] != 0
    || std::operator<<unsigned short>(
         (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19,
         (const struct std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v10 + 32)) )
  {
    v10 = (_BYTE *)v8;
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19);
  if ( v10 == *(_BYTE **)(a1 + 56) )
  {
LABEL_15:
    v17 = 0;
    v18 = 0;
    if ( a3 == a4 )
    {
      v18 = (__m128i)_xmm;
      LOBYTE(v17) = 0;
    }
    else
    {
      std::string::_Construct_from_iter<unsigned short const *,unsigned short const *,unsigned __int64>(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v17,
        a3,
        a4,
        a4 - a3);
    }
    v11 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)boost::re_detail_500::lookup_default_collate_name((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v19);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v17,
      v11);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v19);
    if ( v18.m128i_i64[0] != 0 )
    {
      v12 = &v17;
      if ( v18.m128i_i64[1] > 0xFuLL )
        v12 = (__int128 *)v17;
      v13 = (char *)v12 + v18.m128i_i64[0];
      v14 = &v17;
      if ( v18.m128i_i64[1] > 0xFuLL )
        v14 = (__int128 *)v17;
      std::wstring::wstring(a2, v14, v13);
    }
    else if ( a4 - a3 == 1 )
    {
      v15 = *a3;
      *(_OWORD *)a2 = 0;
      *((_QWORD *)a2 + 2) = 1;
      *((_QWORD *)a2 + 3) = 7;
      *(_DWORD *)a2 = v15;
    }
    else
    {
      *(_OWORD *)a2 = 0;
      *((_QWORD *)a2 + 2) = 0;
      *((_QWORD *)a2 + 3) = 7;
      *(_WORD *)a2 = 0;
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v17);
  }
  else
  {
    std::wstring::wstring(
      a2,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v10 + 64));
  }
  return a2;
}

// ==================== 0x180019f1c: boost::re_detail_500::w32_regex_traits_implementation<ushort>::transform_primary(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall boost::re_detail_500::w32_regex_traits_implementation<unsigned short>::transform_primary(
        __int64 a1,
        _QWORD *a2,
        void *a3,
        __int64 a4)
{
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  unsigned __int64 v9; // r10
  __int64 v10; // rbx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  unsigned __int64 i; // rbx
  _QWORD *v16; // rax
  int v17; // eax
  WCHAR v18; // cx
  _QWORD *v19; // rax
  unsigned __int16 *v20; // r8
  WCHAR SrcStr; // [rsp+30h] [rbp-50h] BYREF
  int v23; // [rsp+38h] [rbp-48h]
  WCHAR DestStr; // [rsp+3Ch] [rbp-44h] BYREF
  __int64 v25; // [rsp+40h] [rbp-40h]
  _QWORD *v26; // [rsp+48h] [rbp-38h]
  _OWORD v27[2]; // [rsp+50h] [rbp-30h] BYREF

  v25 = -2;
  v26 = a2;
  *(_OWORD *)a2 = 0;
  a2[2] = 0;
  a2[3] = 7;
  *(_WORD *)a2 = 0;
  v23 = 1;
  v6 = *(_DWORD *)(a1 + 72);
  if ( v6 == 0 )
  {
LABEL_5:
    v9 = (a4 - (__int64)a3) >> 1;
    if ( v9 > 7 )
    {
      std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(a2, v9, a3, a3);
    }
    else
    {
      a2[2] = v9;
      v10 = 2 * v9;
      memmove_0(a2, a3, 2 * v9);
      *(_WORD *)((char *)a2 + v10) = 0;
    }
    for ( i = 0; i < a2[2]; ++i )
    {
      v16 = a2;
      if ( a2[3] > 7u )
        v16 = (_QWORD *)*a2;
      SrcStr = *((_WORD *)v16 + i);
      v17 = LCMapStringW(*(_DWORD *)a1, 0x100u, &SrcStr, 1, &DestStr, 1);
      v18 = DestStr;
      if ( v17 == 0 )
        v18 = SrcStr;
      v19 = a2;
      if ( a2[3] > 7u )
        v19 = (_QWORD *)*a2;
      *((_WORD *)v19 + i) = v18;
    }
    v20 = (unsigned __int16 *)a2;
    if ( a2[3] > 7u )
      v20 = (unsigned __int16 *)*a2;
    boost::re_detail_500::w32_transform(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
      *(_DWORD *)a1,
      v20);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a2,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
    goto LABEL_30;
  }
  v7 = v6 - 1;
  if ( v7 == 0 )
  {
    boost::re_detail_500::w32_transform(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
      *(_DWORD *)a1,
      (unsigned __int16 *)a3);
    v23 = 5;
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a2,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
    v11 = *(unsigned __int16 *)(a1 + 76);
    if ( a2[2] >= v11 )
      goto LABEL_13;
LABEL_33:
    std::_String_val<std::_Simple_types<char>>::_Xran();
  }
  v8 = v7 - 1;
  if ( v8 != 0 )
  {
    if ( v8 != 1 )
      goto LABEL_30;
    goto LABEL_5;
  }
  boost::re_detail_500::w32_transform(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
    *(_DWORD *)a1,
    (unsigned __int16 *)a3);
  v23 = 9;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a2,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
  v11 = 0;
  v12 = a2[2];
  if ( v12 != 0 )
  {
    do
    {
      v13 = a2;
      if ( a2[3] > 7u )
        v13 = (_QWORD *)*a2;
      if ( *((_WORD *)v13 + v11) == *(_WORD *)(a1 + 76) )
        break;
      ++v11;
    }
    while ( v11 < v12 );
    if ( v12 < v11 )
      goto LABEL_33;
  }
LABEL_13:
  v14 = a2;
  if ( a2[3] > 7u )
    v14 = (_QWORD *)*a2;
  a2[2] = v11;
  *((_WORD *)v14 + v11) = 0;
LABEL_30:
  if ( a2[2] == 0 )
  {
    v27[0] = 0;
    v27[1] = _xmm;
    LODWORD(v27[0]) = 0;
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a2,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
  }
  return a2;
}


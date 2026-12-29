// Binary: HyperVSysprepProvider.dll
// Group:  HyperVSysprepProvider.c
// Functions: 540

// ==================== 0x180001340: initialize_legacy_wide_specifiers ====================
__int64 initialize_legacy_wide_specifiers()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *v1; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 4u;
  v1 = _local_stdio_scanf_options();
  *v1 |= 2u;
  return 0;
}


// ==================== 0x180001364: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001380: initialize_msvcrt_compatibility ====================
__int64 initialize_msvcrt_compatibility()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *v1; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 0x18u;
  v1 = _local_stdio_scanf_options();
  *v1 |= 4u;
  return 0;
}


// ==================== 0x1800013a4: common_vsprintf<__crt_stdio_output::format_validation_base,wchar_t> ====================
__int64 __fastcall common_vsprintf<__crt_stdio_output::format_validation_base,wchar_t>(
        __int64 a1,
        _WORD *a2,
        unsigned __int64 a3,
        __int64 a4,
        struct __crt_cached_ptd_host *a5,
        __int64 a6)
{
  char v8; // r15
  int v10; // eax
  unsigned __int64 v11; // rbx
  __int64 v12; // rax
  _QWORD v13[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h]
  char v15; // [rsp+48h] [rbp-B8h]
  int v16; // [rsp+49h] [rbp-B7h]
  __int16 v17; // [rsp+4Dh] [rbp-B3h]
  char v18; // [rsp+4Fh] [rbp-B1h]
  _QWORD v19[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+70h] [rbp-90h]
  char v21; // [rsp+74h] [rbp-8Ch]
  __int64 v22; // [rsp+78h] [rbp-88h]
  int v23; // [rsp+80h] [rbp-80h]
  char v24; // [rsp+88h] [rbp-78h]
  __int16 v25; // [rsp+8Ah] [rbp-76h]
  int v26; // [rsp+98h] [rbp-68h]
  char v27; // [rsp+9Ch] [rbp-64h]
  void *Block[2]; // [rsp+4A0h] [rbp+3A0h]
  _QWORD *v29; // [rsp+4B0h] [rbp+3B0h]
  int v30; // [rsp+4B8h] [rbp+3B8h]

  v8 = a1;
  if ( a4 == 0 || a3 != 0 && a2 == nullptr )
  {
    *((_BYTE *)a5 + 48) = 1;
    *((_DWORD *)a5 + 11) = 22;
    invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, a5);
    return 0xFFFFFFFFLL;
  }
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v13[0] = a2;
  v13[1] = a3;
  v14 = 0;
  if ( (a1 & 2) != 0 || (v15 = 0, a2 == nullptr) )
    v15 = 1;
  v19[1] = a5;
  v20 = 0;
  v29 = v13;
  v19[3] = a6;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  *(__m128i *)Block = 0;
  v19[0] = a1;
  v19[2] = a4;
  v30 = 0;
  v10 = __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::format_validation_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::process((__crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::format_validation_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *)v19);
  v11 = v10;
  if ( a2 != nullptr )
  {
    if ( (v8 & 1) != 0 )
    {
      if ( a3 == 0 && v10 != 0 )
        goto LABEL_12;
      v12 = v14;
      if ( v14 == a3 )
      {
        if ( (v11 & 0x80000000) != 0LL || v11 <= a3 )
          goto LABEL_23;
        goto LABEL_12;
      }
      goto LABEL_22;
    }
    if ( (v8 & 2) != 0 )
    {
      if ( a3 == 0 )
        goto LABEL_23;
      if ( v10 < 0 )
      {
        *a2 = 0;
        goto LABEL_23;
      }
      v12 = v14;
      if ( v14 != a3 )
        goto LABEL_22;
    }
    else
    {
      if ( a3 == 0 )
      {
LABEL_12:
        LODWORD(v11) = -1;
        goto LABEL_23;
      }
      v12 = v14;
      if ( v14 != a3 )
      {
LABEL_22:
        a2[v12] = 0;
        goto LABEL_23;
      }
      LODWORD(v11) = -2;
    }
    a2[a3 - 1] = 0;
  }
LABEL_23:
  free_base(Block[1]);
  return (unsigned int)v11;
}


// ==================== 0x180001560: ??$ensure_buffer_is_big_enough@D@formatting_buffer@__crt_stdio_output@@QEAA_N_KAEAV__crt_cached_ptd_host@@@Z ====================
char __fastcall __crt_stdio_output::formatting_buffer::ensure_buffer_is_big_enough<char>(
        void **this,
        unsigned __int64 a2,
        struct __crt_cached_ptd_host *a3)
{
  char v5; // di
  unsigned __int64 v6; // rsi
  void *v7; // rbx

  if ( a2 <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v5 = 0;
    v6 = 2 * a2;
    if ( (*(this + 129) != nullptr || v6 > 0x400) && v6 > (unsigned __int64)*(this + 128) )
    {
      v7 = malloc_base(2 * a2);
      if ( v7 != nullptr )
      {
        free_base(*(this + 129));
        *(this + 129) = v7;
        v5 = 1;
        *(this + 128) = (void *)v6;
      }
      free_base(nullptr);
      return v5;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    *((_BYTE *)a3 + 48) = 1;
    *((_DWORD *)a3 + 11) = 12;
    return 0;
  }
}


// ==================== 0x180001610: ??$ensure_buffer_is_big_enough@_W@formatting_buffer@__crt_stdio_output@@QEAA_N_KAEAV__crt_cached_ptd_host@@@Z ====================
char __fastcall __crt_stdio_output::formatting_buffer::ensure_buffer_is_big_enough<wchar_t>(
        void **this,
        unsigned __int64 a2,
        struct __crt_cached_ptd_host *a3)
{
  char v5; // di
  unsigned __int64 v6; // rsi
  void *v7; // rbx

  if ( a2 <= 0x3FFFFFFFFFFFFFFFLL )
  {
    v5 = 0;
    v6 = 4 * a2;
    if ( (*(this + 129) != nullptr || v6 > 0x400) && v6 > (unsigned __int64)*(this + 128) )
    {
      v7 = malloc_base(4 * a2);
      if ( v7 != nullptr )
      {
        free_base(*(this + 129));
        *(this + 129) = v7;
        v5 = 1;
        *(this + 128) = (void *)v6;
      }
      free_base(nullptr);
      return v5;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    *((_BYTE *)a3 + 48) = 1;
    *((_DWORD *)a3 + 11) = 12;
    return 0;
  }
}


// ==================== 0x1800016c4: ??$is_wide_character_specifier@_W@__crt_stdio_output@@YA_N_K_WW4length_modifier@0@@Z ====================
char __fastcall __crt_stdio_output::is_wide_character_specifier<wchar_t>(
        __crt_stdio_output *this,
        __int16 a2,
        int a3,
        enum __crt_stdio_output::length_modifier a4)
{
  __int64 v4; // rcx
  char result; // al

  if ( a3 == 2 )
    return 0;
  if ( a3 == 3 || a3 == 12 || a3 == 13 )
    return 1;
  v4 = (unsigned __int8)this & 4;
  result = (_DWORD)v4 != 0;
  if ( ((a2 - 99) & 0xFFEF) != 0 )
    return v4 == 0;
  return result;
}


// ==================== 0x180001708: ??$parse_integer@KV?$c_string_character_source@_W@__crt_strtox@@$0A@@__crt_strtox@@YAKAEAV__crt_cached_ptd_host@@V?$c_string_character_source@_W@0@H_N@Z ====================
__int64 __fastcall __crt_strtox::parse_integer<unsigned long,__crt_strtox::c_string_character_source<wchar_t>,0>(
        struct __crt_cached_ptd_host *a1,
        __int16 **a2,
        unsigned int a3,
        char a4)
{
  __int16 *v4; // r15
  unsigned int v5; // r14d
  __int16 *v7; // rcx
  unsigned __int16 v8; // bx
  unsigned int v9; // ebp
  char v10; // si
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  unsigned int v14; // eax
  __int16 *v15; // rcx
  __int16 v16; // dx
  __int16 *v17; // r8
  int v18; // eax
  int v19; // eax
  unsigned int v20; // r9d
  unsigned int v21; // ecx
  int v22; // eax
  int v23; // ecx
  __int16 *v24; // r8
  unsigned int v25; // edx
  bool v26; // cl
  bool v27; // cf
  bool v28; // zf
  __int16 *v29; // rax
  __int64 result; // rax
  __int16 *v31; // rdx
  __int16 *v32; // rdx
  __int16 *v33; // [rsp+90h] [rbp-48h]

  v4 = *a2;
  v33 = *a2;
  v5 = a3;
  if ( *a2 == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    goto LABEL_6;
  }
  if ( a3 != 0 && a3 - 2 > 0x22 )
  {
    *((_BYTE *)a1 + 48) = 1;
    *((_DWORD *)a1 + 11) = 22;
    invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, a1);
LABEL_6:
    v7 = a2[1];
    if ( v7 != nullptr )
      *(_QWORD *)v7 = *a2;
    return 0;
  }
  v8 = *v4;
  v9 = 0;
  *a2 = v4 + 1;
  v10 = a4 | 2;
  if ( v8 != 45 )
    v10 = a4;
  if ( ((v8 - 43) & 0xFFFD) == 0 )
  {
    v8 = v4[1];
    *a2 = v4 + 2;
  }
  v11 = 48;
  if ( (a3 & 0xFFFFFFEF) != 0 )
    goto LABEL_75;
  if ( v8 >= 0x30u )
  {
    if ( v8 < 0x3Au )
    {
LABEL_15:
      v12 = v8 - v11;
      goto LABEL_56;
    }
    if ( v8 >= 0xFF10u )
    {
      if ( v8 < 0xFF1Au )
      {
        v12 = v8 - 65296;
LABEL_56:
        if ( v12 != -1 )
          goto LABEL_62;
      }
    }
    else if ( v8 >= 0x660u )
    {
      if ( v8 < 0x66Au )
      {
        v12 = v8 - 1632;
        goto LABEL_56;
      }
      if ( v8 >= 0x6F0u )
      {
        if ( v8 < 0x6FAu )
        {
          v12 = v8 - 1776;
          goto LABEL_56;
        }
        if ( v8 >= 0x966u )
        {
          if ( v8 < 0x970u )
          {
            v12 = v8 - 2406;
            goto LABEL_56;
          }
          if ( v8 >= 0x9E6u )
          {
            if ( v8 < 0x9F0u )
            {
              v12 = v8 - 2534;
              goto LABEL_56;
            }
            if ( v8 >= 0xA66u )
            {
              if ( v8 < 0xA70u )
              {
                v12 = v8 - 2662;
                goto LABEL_56;
              }
              v11 = 2790;
              if ( v8 >= 0xAE6u )
              {
                if ( v8 < 0xAF0u )
                  goto LABEL_15;
                v11 = 2918;
                if ( v8 >= 0xB66u )
                {
                  if ( v8 < 0xB70u )
                    goto LABEL_15;
                  v11 = 3174;
                  if ( v8 >= 0xC66u )
                  {
                    if ( v8 < 0xC70u )
                      goto LABEL_15;
                    v11 = 3302;
                    if ( v8 >= 0xCE6u )
                    {
                      if ( v8 < 0xCF0u )
                        goto LABEL_15;
                      v11 = 3430;
                      if ( v8 >= 0xD66u )
                      {
                        if ( v8 < 0xD70u )
                          goto LABEL_15;
                        v11 = 3664;
                        if ( v8 >= 0xE50u )
                        {
                          if ( v8 < 0xE5Au )
                            goto LABEL_15;
                          v11 = 3792;
                          if ( v8 >= 0xED0u )
                          {
                            if ( v8 < 0xEDAu )
                              goto LABEL_15;
                            v11 = 3872;
                            if ( v8 >= 0xF20u )
                            {
                              if ( v8 < 0xF2Au )
                                goto LABEL_15;
                              v11 = 4160;
                              if ( v8 >= 0x1040u )
                              {
                                if ( v8 < 0x104Au )
                                  goto LABEL_15;
                                v11 = 6112;
                                if ( v8 >= 0x17E0u )
                                {
                                  if ( v8 < 0x17EAu )
                                    goto LABEL_15;
                                  v11 = 6160;
                                  if ( (unsigned __int16)(v8 - 6160) <= 9u )
                                    goto LABEL_15;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v13 = v8;
  v14 = v8 - 97;
  if ( (unsigned int)v8 - 65 > 0x19 && v14 > 0x19 )
    goto LABEL_71;
  if ( v14 <= 0x19 )
    v13 = v8 - 32;
  v12 = v13 - 55;
LABEL_62:
  if ( v12 != 0 )
  {
LABEL_71:
    v19 = 10;
    goto LABEL_72;
  }
  v15 = *a2;
  v16 = **a2;
  v17 = *a2 + 1;
  *a2 = v17;
  if ( ((v16 - 88) & 0xFFDF) == 0 )
  {
    v8 = *v17;
    *a2 = v17 + 1;
    v19 = 16;
LABEL_72:
    if ( v5 != 0 )
      v19 = v5;
    v5 = v19;
    goto LABEL_75;
  }
  *a2 = v15;
  v18 = 8;
  if ( v5 != 0 )
    v18 = v5;
  v5 = v18;
  if ( v16 != 0 && *v15 != v16 )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
  }
LABEL_75:
  v20 = 0xFFFFFFFF / v5;
  while ( 1 )
  {
    if ( v8 >= 0x30u )
    {
      if ( v8 < 0x3Au )
      {
        v21 = v8 - 48;
        goto LABEL_117;
      }
      if ( v8 >= 0xFF10u )
      {
        if ( v8 < 0xFF1Au )
        {
          v21 = v8 - 65296;
LABEL_117:
          if ( v21 != -1 )
            goto LABEL_126;
        }
      }
      else if ( v8 >= 0x660u )
      {
        if ( v8 < 0x66Au )
        {
          v21 = v8 - 1632;
          goto LABEL_117;
        }
        if ( v8 >= 0x6F0u )
        {
          if ( v8 < 0x6FAu )
          {
            v21 = v8 - 1776;
            goto LABEL_117;
          }
          v22 = 2406;
          if ( v8 >= 0x966u )
          {
            if ( v8 < 0x970u )
              goto LABEL_88;
            v22 = 2534;
            if ( v8 >= 0x9E6u )
            {
              if ( v8 < 0x9F0u )
                goto LABEL_88;
              v22 = 2662;
              if ( v8 >= 0xA66u )
              {
                if ( v8 < 0xA70u )
                  goto LABEL_88;
                v22 = 2790;
                if ( v8 >= 0xAE6u )
                {
                  if ( v8 < 0xAF0u )
                    goto LABEL_88;
                  v22 = 2918;
                  if ( v8 >= 0xB66u )
                  {
                    if ( v8 < 0xB70u )
                      goto LABEL_88;
                    v22 = 3174;
                    if ( v8 >= 0xC66u )
                    {
                      if ( v8 < 0xC70u )
                        goto LABEL_88;
                      v22 = 3302;
                      if ( v8 >= 0xCE6u )
                      {
                        if ( v8 < 0xCF0u )
                          goto LABEL_88;
                        v22 = 3430;
                        if ( v8 >= 0xD66u )
                        {
                          if ( v8 < 0xD70u )
                            goto LABEL_88;
                          v22 = 3664;
                          if ( v8 >= 0xE50u )
                          {
                            if ( v8 < 0xE5Au )
                              goto LABEL_88;
                            v22 = 3792;
                            if ( v8 >= 0xED0u )
                            {
                              if ( v8 < 0xEDAu )
                                goto LABEL_88;
                              v22 = 3872;
                              if ( v8 >= 0xF20u )
                              {
                                if ( v8 < 0xF2Au )
                                  goto LABEL_88;
                                v22 = 4160;
                                if ( v8 >= 0x1040u )
                                {
                                  if ( v8 < 0x104Au )
                                    goto LABEL_88;
                                  v22 = 6112;
                                  if ( v8 >= 0x17E0u )
                                  {
                                    if ( v8 < 0x17EAu )
                                    {
LABEL_88:
                                      v21 = v8 - v22;
                                      goto LABEL_117;
                                    }
                                    if ( (unsigned __int16)(v8 - 6160) <= 9u )
                                    {
                                      v21 = v8 - 6160;
                                      goto LABEL_117;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( ((v23 = v8, v8 < 0x41u) || v8 > 0x5Au) && (v8 < 0x61u || v8 > 0x7Au) )
    {
      v21 = 0xFFFFFFFF;
    }
    else
    {
      if ( (unsigned __int16)(v8 - 97) <= 0x19u )
        v23 = v8 - 32;
      v21 = v23 - 55;
    }
LABEL_126:
    v24 = *a2;
    if ( v21 >= v5 )
      break;
    v8 = *v24;
    v25 = v5 * v9 + v21;
    v26 = v25 < v5 * v9;
    v27 = v9 < v20;
    v28 = v9 == v20;
    v9 = v25;
    *a2 = v24 + 1;
    v10 |= (4 * (!v27 && !v28 || v26)) | 8;
  }
  *a2 = v24 - 1;
  if ( v8 != 0 && *(v24 - 1) != v8 )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
  }
  if ( (v10 & 8) != 0 )
  {
    result = 0x7FFFFFFF;
    if ( (v10 & 4) != 0 )
      goto LABEL_139;
    if ( (v10 & 1) != 0 )
    {
      if ( (v10 & 2) == 0 )
      {
        if ( v9 <= 0x7FFFFFFF )
          goto LABEL_141;
        goto LABEL_139;
      }
      if ( v9 > 0x80000000 )
      {
LABEL_139:
        *((_BYTE *)a1 + 48) = 1;
        *((_DWORD *)a1 + 11) = 34;
        if ( (v10 & 1) != 0 )
        {
          v32 = a2[1];
          if ( (v10 & 2) != 0 )
          {
            if ( v32 != nullptr )
              *(_QWORD *)v32 = *a2;
            return 0x80000000LL;
          }
          else if ( v32 != nullptr )
          {
            *(_QWORD *)v32 = *a2;
          }
          return result;
        }
        v9 = 0xFFFFFFFF;
LABEL_141:
        v31 = a2[1];
        if ( v31 != nullptr )
          *(_QWORD *)v31 = *a2;
        return v9;
      }
    }
    else if ( (v10 & 2) == 0 )
    {
      goto LABEL_141;
    }
    v9 = -v9;
    goto LABEL_141;
  }
  v29 = a2[1];
  *a2 = v33;
  if ( v29 != nullptr )
    *(_QWORD *)v29 = v33;
  return 0;
}


// ==================== 0x180001e78: ??$type_case_integer@$07@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$format_validation_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAA_N_N@Z ====================
char __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::format_validation_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer<8>(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::format_validation_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this,
        bool a2)
{
  int v2; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // edx
  __int64 v9; // rdi
  __int64 *v10; // rcx
  __int64 v11; // rsi
  unsigned __int16 *v12; // rcx
  unsigned __int8 *v13; // rcx
  int v14; // r8d
  int v15; // r8d
  __int64 v16; // rax
  unsigned int *v18; // rcx
  struct __crt_cached_ptd_host *v19; // r8

  v2 = *((_DWORD *)this + 13);
  if ( v2 > 5 )
  {
    v14 = v2 - 6;
    if ( v14 != 0 )
    {
      v15 = v14 - 1;
      if ( v15 != 0 )
      {
        v6 = v15 - 2;
        if ( v6 != 0 )
          goto LABEL_6;
      }
    }
  }
  else if ( v2 != 5 )
  {
    if ( v2 == 0 )
      goto LABEL_25;
    v5 = v2 - 1;
    if ( v5 == 0 )
    {
      v8 = *((_DWORD *)this + 10);
      v9 = 1;
      v13 = *((unsigned __int8 **)this + 3);
      *((_QWORD *)this + 3) = v13 + 8;
      if ( (v8 & 0x10) != 0 )
        v11 = (char)*v13;
      else
        v11 = *v13;
      goto LABEL_9;
    }
    v6 = v5 - 1;
    if ( v6 == 0 )
    {
      v8 = *((_DWORD *)this + 10);
      v9 = 2;
      v12 = *((unsigned __int16 **)this + 3);
      *((_QWORD *)this + 3) = v12 + 4;
      if ( (v8 & 0x10) != 0 )
        v11 = (__int16)*v12;
      else
        v11 = *v12;
      goto LABEL_9;
    }
LABEL_6:
    v7 = v6 - 1;
    if ( v7 != 0 )
    {
      if ( v7 != 1 )
      {
        v16 = *((_QWORD *)this + 1);
        *(_BYTE *)(v16 + 48) = 1;
        *(_DWORD *)(v16 + 44) = 22;
        invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, *((struct __crt_cached_ptd_host **)this + 1));
        return 0;
      }
      goto LABEL_8;
    }
LABEL_25:
    v8 = *((_DWORD *)this + 10);
    v9 = 4;
    v18 = *((unsigned int **)this + 3);
    *((_QWORD *)this + 3) = v18 + 2;
    if ( (v8 & 0x10) != 0 )
      v11 = (int)*v18;
    else
      v11 = *v18;
    goto LABEL_9;
  }
LABEL_8:
  v8 = *((_DWORD *)this + 10);
  v9 = 8;
  v10 = *((__int64 **)this + 3);
  *((_QWORD *)this + 3) = v10 + 1;
  v11 = *v10;
LABEL_9:
  if ( (v8 & 0x10) != 0 && v11 < 0 )
  {
    v11 = -v11;
    v8 |= 0x40u;
    *((_DWORD *)this + 10) = v8;
  }
  if ( *((int *)this + 12) >= 0 )
  {
    v19 = *((struct __crt_cached_ptd_host **)this + 1);
    *((_DWORD *)this + 10) = v8 & 0xFFFFFFF7;
    __crt_stdio_output::formatting_buffer::ensure_buffer_is_big_enough<wchar_t>(
      (void **)this + 10,
      *((int *)this + 12),
      v19);
  }
  else
  {
    *((_DWORD *)this + 12) = 1;
  }
  if ( v11 == 0 )
    *((_DWORD *)this + 10) &= ~0x20u;
  *((_BYTE *)this + 76) = 1;
  if ( v9 == 8 )
    __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer_parse_into_buffer<unsigned __int64,8>(
      this,
      v11,
      a2);
  else
    __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer_parse_into_buffer<unsigned int,8>(
      this,
      v11,
      a2);
  if ( (*((_DWORD *)this + 10) & 0x80) != 0 && (*((_DWORD *)this + 18) == 0 || **((_WORD **)this + 8) != 48) )
  {
    *((_QWORD *)this + 8) -= 2LL;
    **((_WORD **)this + 8) = 48;
    ++*((_DWORD *)this + 18);
  }
  return 1;
}


// ==================== 0x180002088: ??$type_case_integer@$09@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$standard_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAA_N_N@Z ====================
char __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer<10>(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::standard_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this,
        bool a2)
{
  int v2; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // edx
  __int64 v9; // rdi
  __int64 *v10; // rcx
  __int64 v11; // rsi
  unsigned __int16 *v12; // rcx
  unsigned __int8 *v13; // rcx
  int v14; // r8d
  int v15; // r8d
  __int64 v16; // rax
  unsigned int *v18; // rcx
  struct __crt_cached_ptd_host *v19; // r8

  v2 = *((_DWORD *)this + 13);
  if ( v2 > 5 )
  {
    v14 = v2 - 6;
    if ( v14 != 0 )
    {
      v15 = v14 - 1;
      if ( v15 != 0 )
      {
        v6 = v15 - 2;
        if ( v6 != 0 )
          goto LABEL_6;
      }
    }
  }
  else if ( v2 != 5 )
  {
    if ( v2 == 0 )
      goto LABEL_25;
    v5 = v2 - 1;
    if ( v5 == 0 )
    {
      v8 = *((_DWORD *)this + 10);
      v9 = 1;
      v13 = *((unsigned __int8 **)this + 3);
      *((_QWORD *)this + 3) = v13 + 8;
      if ( (v8 & 0x10) != 0 )
        v11 = (char)*v13;
      else
        v11 = *v13;
      goto LABEL_9;
    }
    v6 = v5 - 1;
    if ( v6 == 0 )
    {
      v8 = *((_DWORD *)this + 10);
      v9 = 2;
      v12 = *((unsigned __int16 **)this + 3);
      *((_QWORD *)this + 3) = v12 + 4;
      if ( (v8 & 0x10) != 0 )
        v11 = (__int16)*v12;
      else
        v11 = *v12;
      goto LABEL_9;
    }
LABEL_6:
    v7 = v6 - 1;
    if ( v7 != 0 )
    {
      if ( v7 != 1 )
      {
        v16 = *((_QWORD *)this + 1);
        *(_BYTE *)(v16 + 48) = 1;
        *(_DWORD *)(v16 + 44) = 22;
        invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, *((struct __crt_cached_ptd_host **)this + 1));
        return 0;
      }
      goto LABEL_8;
    }
LABEL_25:
    v8 = *((_DWORD *)this + 10);
    v9 = 4;
    v18 = *((unsigned int **)this + 3);
    *((_QWORD *)this + 3) = v18 + 2;
    if ( (v8 & 0x10) != 0 )
      v11 = (int)*v18;
    else
      v11 = *v18;
    goto LABEL_9;
  }
LABEL_8:
  v8 = *((_DWORD *)this + 10);
  v9 = 8;
  v10 = *((__int64 **)this + 3);
  *((_QWORD *)this + 3) = v10 + 1;
  v11 = *v10;
LABEL_9:
  if ( (v8 & 0x10) != 0 && v11 < 0 )
  {
    v11 = -v11;
    v8 |= 0x40u;
    *((_DWORD *)this + 10) = v8;
  }
  if ( *((int *)this + 12) >= 0 )
  {
    v19 = *((struct __crt_cached_ptd_host **)this + 1);
    *((_DWORD *)this + 10) = v8 & 0xFFFFFFF7;
    __crt_stdio_output::formatting_buffer::ensure_buffer_is_big_enough<wchar_t>(
      (void **)this + 10,
      *((int *)this + 12),
      v19);
  }
  else
  {
    *((_DWORD *)this + 12) = 1;
  }
  if ( v11 == 0 )
    *((_DWORD *)this + 10) &= ~0x20u;
  *((_BYTE *)this + 76) = 1;
  if ( v9 == 8 )
    __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::format_validation_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer_parse_into_buffer<unsigned __int64,10>(
      this,
      v11,
      a2);
  else
    __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer_parse_into_buffer<unsigned int,10>(
      this,
      v11,
      a2);
  if ( (*((_DWORD *)this + 10) & 0x80) != 0 && (*((_DWORD *)this + 18) == 0 || **((_WORD **)this + 8) != 48) )
  {
    *((_QWORD *)this + 8) -= 2LL;
    **((_WORD **)this + 8) = 48;
    ++*((_DWORD *)this + 18);
  }
  return 1;
}


// ==================== 0x180002298: ??$type_case_integer@$0BA@@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$format_validation_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAA_N_N@Z ====================
char __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::format_validation_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer<16>(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::format_validation_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this,
        bool a2)
{
  int v2; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // edx
  __int64 v9; // rdi
  __int64 *v10; // rcx
  __int64 v11; // rsi
  unsigned __int16 *v12; // rcx
  unsigned __int8 *v13; // rcx
  int v14; // r8d
  int v15; // r8d
  __int64 v16; // rax
  unsigned int *v18; // rcx
  struct __crt_cached_ptd_host *v19; // r8

  v2 = *((_DWORD *)this + 13);
  if ( v2 > 5 )
  {
    v14 = v2 - 6;
    if ( v14 != 0 )
    {
      v15 = v14 - 1;
      if ( v15 != 0 )
      {
        v6 = v15 - 2;
        if ( v6 != 0 )
          goto LABEL_6;
      }
    }
  }
  else if ( v2 != 5 )
  {
    if ( v2 == 0 )
      goto LABEL_25;
    v5 = v2 - 1;
    if ( v5 == 0 )
    {
      v8 = *((_DWORD *)this + 10);
      v9 = 1;
      v13 = *((unsigned __int8 **)this + 3);
      *((_QWORD *)this + 3) = v13 + 8;
      if ( (v8 & 0x10) != 0 )
        v11 = (char)*v13;
      else
        v11 = *v13;
      goto LABEL_9;
    }
    v6 = v5 - 1;
    if ( v6 == 0 )
    {
      v8 = *((_DWORD *)this + 10);
      v9 = 2;
      v12 = *((unsigned __int16 **)this + 3);
      *((_QWORD *)this + 3) = v12 + 4;
      if ( (v8 & 0x10) != 0 )
        v11 = (__int16)*v12;
      else
        v11 = *v12;
      goto LABEL_9;
    }
LABEL_6:
    v7 = v6 - 1;
    if ( v7 != 0 )
    {
      if ( v7 != 1 )
      {
        v16 = *((_QWORD *)this + 1);
        *(_BYTE *)(v16 + 48) = 1;
        *(_DWORD *)(v16 + 44) = 22;
        invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, *((struct __crt_cached_ptd_host **)this + 1));
        return 0;
      }
      goto LABEL_8;
    }
LABEL_25:
    v8 = *((_DWORD *)this + 10);
    v9 = 4;
    v18 = *((unsigned int **)this + 3);
    *((_QWORD *)this + 3) = v18 + 2;
    if ( (v8 & 0x10) != 0 )
      v11 = (int)*v18;
    else
      v11 = *v18;
    goto LABEL_9;
  }
LABEL_8:
  v8 = *((_DWORD *)this + 10);
  v9 = 8;
  v10 = *((__int64 **)this + 3);
  *((_QWORD *)this + 3) = v10 + 1;
  v11 = *v10;
LABEL_9:
  if ( (v8 & 0x10) != 0 && v11 < 0 )
  {
    v11 = -v11;
    v8 |= 0x40u;
    *((_DWORD *)this + 10) = v8;
  }
  if ( *((int *)this + 12) >= 0 )
  {
    v19 = *((struct __crt_cached_ptd_host **)this + 1);
    *((_DWORD *)this + 10) = v8 & 0xFFFFFFF7;
    __crt_stdio_output::formatting_buffer::ensure_buffer_is_big_enough<wchar_t>(
      (void **)this + 10,
      *((int *)this + 12),
      v19);
  }
  else
  {
    *((_DWORD *)this + 12) = 1;
  }
  if ( v11 == 0 )
    *((_DWORD *)this + 10) &= ~0x20u;
  *((_BYTE *)this + 76) = 1;
  if ( v9 == 8 )
    __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer_parse_into_buffer<unsigned __int64,16>(
      this,
      v11,
      a2);
  else
    __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::format_validation_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer_parse_into_buffer<unsigned int,16>(
      this,
      v11,
      a2);
  if ( (*((_DWORD *)this + 10) & 0x80) != 0 && (*((_DWORD *)this + 18) == 0 || **((_WORD **)this + 8) != 48) )
  {
    *((_QWORD *)this + 8) -= 2LL;
    **((_WORD **)this + 8) = 48;
    ++*((_DWORD *)this + 18);
  }
  return 1;
}


// ==================== 0x1800024a8: ??$type_case_integer_parse_into_buffer@I$07@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$standard_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAAXI_N@Z ====================
void __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer_parse_into_buffer<unsigned int,8>(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::standard_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this,
        unsigned int a2)
{
  char *v2; // rax
  char *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  _WORD *v7; // rax
  _WORD *i; // r11
  int v9; // r10d
  char v10; // r9

  v2 = *((char **)this + 139);
  v4 = (char *)this + 80;
  if ( v2 != nullptr )
  {
    v4 = v2;
    v5 = *((_QWORD *)this + 138) >> 2;
  }
  else
  {
    v5 = 256;
  }
  v6 = (__int64)&v4[2 * v5 - 2];
  *((_QWORD *)this + 8) = v6;
  v7 = (_WORD *)v6;
  for ( i = (_WORD *)v6; ; i = v7 )
  {
    v9 = *((_DWORD *)this + 12);
    v10 = a2;
    if ( v9 <= 0 && a2 == 0 )
      break;
    a2 >>= 3;
    *((_DWORD *)this + 12) = v9 - 1;
    *i = (v10 & 7) + 48;
    *((_QWORD *)this + 8) -= 2LL;
    v7 = *((_WORD **)this + 8);
  }
  *((_DWORD *)this + 18) = (v6 - (__int64)v7) >> 1;
  *((_QWORD *)this + 8) = v7 + 1;
}


// ==================== 0x180002534: ??$type_case_integer_parse_into_buffer@I$09@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$standard_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAAXI_N@Z ====================
void __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer_parse_into_buffer<unsigned int,10>(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::standard_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this,
        unsigned int a2,
        char a3)
{
  char *v3; // rax
  char *v5; // rcx
  __int64 v8; // rax
  char *v9; // r8
  char *v10; // rax
  char *i; // r11
  int v12; // ecx
  unsigned __int16 v13; // cx

  v3 = *((char **)this + 139);
  v5 = (char *)this + 80;
  if ( v3 != nullptr )
  {
    v5 = v3;
    v8 = *((_QWORD *)this + 138) >> 2;
  }
  else
  {
    v8 = 256;
  }
  v9 = &v5[2 * v8 - 2];
  *((_QWORD *)this + 8) = v9;
  v10 = v9;
  for ( i = v9; ; i = v10 )
  {
    v12 = *((_DWORD *)this + 12);
    if ( v12 <= 0 && a2 == 0 )
      break;
    *((_DWORD *)this + 12) = v12 - 1;
    v13 = a2 % 0xA + 48;
    a2 /= 0xAu;
    if ( v13 > 0x39u )
      LOBYTE(v13) = v13 + 32 * (a3 ^ 1) + 7;
    *(_WORD *)i = (char)v13;
    *((_QWORD *)this + 8) -= 2LL;
    v10 = *((char **)this + 8);
  }
  *((_DWORD *)this + 18) = (v9 - v10) >> 1;
  *((_QWORD *)this + 8) = v10 + 2;
}


// ==================== 0x1800025f8: ??$type_case_integer_parse_into_buffer@I$0BA@@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$format_validation_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAAXI_N@Z ====================
void __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::format_validation_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer_parse_into_buffer<unsigned int,16>(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::format_validation_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this,
        unsigned int a2,
        char a3)
{
  char *v3; // r9
  __int64 v6; // rax
  char *v7; // rdx
  char *v8; // rax
  char *i; // r9
  int v10; // r8d
  int v11; // eax
  __int16 v12; // r8
  unsigned __int16 v13; // r8

  v3 = (char *)this + 80;
  if ( *((_QWORD *)this + 139) != 0 )
  {
    v3 = *((char **)this + 139);
    v6 = *((_QWORD *)this + 138) >> 2;
  }
  else
  {
    v6 = 256;
  }
  v7 = &v3[2 * v6 - 2];
  *((_QWORD *)this + 8) = v7;
  v8 = v7;
  for ( i = v7; ; i = v8 )
  {
    v10 = *((_DWORD *)this + 12);
    if ( v10 <= 0 && a2 == 0 )
      break;
    v11 = v10 - 1;
    v12 = a2 & 0xF;
    a2 >>= 4;
    v13 = v12 + 48;
    *((_DWORD *)this + 12) = v11;
    if ( v13 > 0x39u )
      v13 = (unsigned __int8)(v13 + 32 * (a3 ^ 1) + 7);
    *(_WORD *)i = v13;
    *((_QWORD *)this + 8) -= 2LL;
    v8 = *((char **)this + 8);
  }
  *((_DWORD *)this + 18) = (v7 - v8) >> 1;
  *((_QWORD *)this + 8) = v8 + 2;
}


// ==================== 0x1800026a0: ??$type_case_integer_parse_into_buffer@_K$07@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$standard_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAAX_K_N@Z ====================
void __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer_parse_into_buffer<unsigned __int64,8>(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::standard_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this,
        unsigned __int64 a2)
{
  char *v2; // rax
  char *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  _WORD *v7; // rax
  _WORD *i; // r11
  int v9; // r10d
  char v10; // r9

  v2 = *((char **)this + 139);
  v4 = (char *)this + 80;
  if ( v2 != nullptr )
  {
    v4 = v2;
    v5 = *((_QWORD *)this + 138) >> 2;
  }
  else
  {
    v5 = 256;
  }
  v6 = (__int64)&v4[2 * v5 - 2];
  *((_QWORD *)this + 8) = v6;
  v7 = (_WORD *)v6;
  for ( i = (_WORD *)v6; ; i = v7 )
  {
    v9 = *((_DWORD *)this + 12);
    v10 = a2;
    if ( v9 <= 0 && a2 == 0 )
      break;
    a2 >>= 3;
    *((_DWORD *)this + 12) = v9 - 1;
    *i = (v10 & 7) + 48;
    *((_QWORD *)this + 8) -= 2LL;
    v7 = *((_WORD **)this + 8);
  }
  *((_DWORD *)this + 18) = (v6 - (__int64)v7) >> 1;
  *((_QWORD *)this + 8) = v7 + 1;
}


// ==================== 0x18000272c: ??$type_case_integer_parse_into_buffer@_K$09@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$format_validation_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAAX_K_N@Z ====================
void __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::format_validation_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer_parse_into_buffer<unsigned __int64,10>(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::format_validation_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this,
        unsigned __int64 a2,
        char a3)
{
  char *v3; // rax
  char *v5; // rcx
  __int64 v8; // rax
  char *v9; // r8
  char *v10; // rax
  char *i; // r11
  int v12; // ecx
  unsigned __int16 v13; // cx

  v3 = *((char **)this + 139);
  v5 = (char *)this + 80;
  if ( v3 != nullptr )
  {
    v5 = v3;
    v8 = *((_QWORD *)this + 138) >> 2;
  }
  else
  {
    v8 = 256;
  }
  v9 = &v5[2 * v8 - 2];
  *((_QWORD *)this + 8) = v9;
  v10 = v9;
  for ( i = v9; ; i = v10 )
  {
    v12 = *((_DWORD *)this + 12);
    if ( v12 <= 0 && a2 == 0 )
      break;
    *((_DWORD *)this + 12) = v12 - 1;
    v13 = a2 % 0xA + 48;
    a2 /= 0xAu;
    if ( v13 > 0x39u )
      LOBYTE(v13) = v13 + 32 * (a3 ^ 1) + 7;
    *(_WORD *)i = (char)v13;
    *((_QWORD *)this + 8) -= 2LL;
    v10 = *((char **)this + 8);
  }
  *((_DWORD *)this + 18) = (v9 - v10) >> 1;
  *((_QWORD *)this + 8) = v10 + 2;
}


// ==================== 0x1800027f8: ??$type_case_integer_parse_into_buffer@_K$0BA@@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$standard_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAAX_K_N@Z ====================
void __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer_parse_into_buffer<unsigned __int64,16>(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::standard_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this,
        unsigned __int64 a2,
        char a3)
{
  char *v3; // r9
  __int64 v6; // rax
  char *v7; // rdx
  char *v8; // rax
  char *i; // r9
  int v10; // r8d
  int v11; // eax
  __int16 v12; // r8
  unsigned __int16 v13; // r8

  v3 = (char *)this + 80;
  if ( *((_QWORD *)this + 139) != 0 )
  {
    v3 = *((char **)this + 139);
    v6 = *((_QWORD *)this + 138) >> 2;
  }
  else
  {
    v6 = 256;
  }
  v7 = &v3[2 * v6 - 2];
  *((_QWORD *)this + 8) = v7;
  v8 = v7;
  for ( i = v7; ; i = v8 )
  {
    v10 = *((_DWORD *)this + 12);
    if ( v10 <= 0 && a2 == 0 )
      break;
    v11 = v10 - 1;
    v12 = a2 & 0xF;
    a2 >>= 4;
    v13 = v12 + 48;
    *((_DWORD *)this + 12) = v11;
    if ( v13 > 0x39u )
      v13 = (unsigned __int8)(v13 + 32 * (a3 ^ 1) + 7);
    *(_WORD *)i = v13;
    *((_QWORD *)this + 8) -= 2LL;
    v8 = *((char **)this + 8);
  }
  *((_DWORD *)this + 18) = (v7 - v8) >> 1;
  *((_QWORD *)this + 8) = v8 + 2;
}


// ==================== 0x1800028a0: ?crop_zeroes@__crt_stdio_output@@YAXPEADQEAU__crt_locale_pointers@@@Z ====================
void __fastcall __crt_stdio_output::crop_zeroes(__crt_stdio_output *this, char *a2, __crt_locale_pointers *const a3)
{
  char v3; // r9
  char v4; // al
  char v5; // dl
  _BYTE *v6; // rcx
  _BYTE *v7; // r8
  _BYTE *v8; // rdx
  __int64 v9; // r8
  char v10; // al

  v3 = ***(_BYTE ***)(*(_QWORD *)a2 + 248LL);
  v4 = *(_BYTE *)this;
  if ( *(_BYTE *)this != 0 )
  {
    v5 = *(_BYTE *)this;
    do
    {
      v4 = v5;
      if ( v5 == v3 )
        break;
      this = (__crt_stdio_output *)((char *)this + 1);
      v4 = *(_BYTE *)this;
      v5 = *(_BYTE *)this;
    }
    while ( *(_BYTE *)this != 0 );
  }
  v6 = (char *)this + 1;
  if ( v4 != 0 )
  {
    while ( *v6 != 0 && ((*v6 - 69) & 0xDF) != 0 )
      ++v6;
    v7 = v6;
    do
      --v6;
    while ( *v6 == 48 );
    v8 = v6 - 1;
    if ( *v6 != v3 )
      v8 = v6;
    v9 = v7 - v8;
    do
    {
      v10 = (v8++)[v9];
      *v8 = v10;
    }
    while ( v10 != 0 );
  }
}


// ==================== 0x180002910: ?get_raw_ptd@__crt_cached_ptd_host@@QEAAPEAU__acrt_ptd@@XZ ====================
struct __acrt_ptd *__fastcall __crt_cached_ptd_host::get_raw_ptd(__crt_cached_ptd_host *this)
{
  DWORD LastError; // eax
  bool v3; // zf
  __int64 v4; // rax
  DWORD v5; // ecx
  __int64 v6; // rbx
  DWORD dwErrCode; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)this == 0 )
  {
    LastError = GetLastError();
    v3 = *((_BYTE *)this + 16) == 0;
    dwErrCode = LastError;
    if ( v3 )
    {
      *((_BYTE *)this + 16) = 1;
      *((_QWORD *)this + 1) = 0;
    }
    v4 = _acrt_getptd_noexit_explicit(&dwErrCode);
    v5 = dwErrCode;
    v6 = v4;
    *(_QWORD *)this = v4;
    SetLastError(v5);
    if ( v6 == 0 )
      abort();
  }
  return *(struct __acrt_ptd **)this;
}


// ==================== 0x180002980: ?parse_int_from_format_string@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$format_validation_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAA_NQEAH@Z ====================
char __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::format_validation_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::parse_int_from_format_string(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::format_validation_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this,
        int *const a2)
{
  __int64 v2; // rbp
  __int16 *v4; // rax
  __int64 v5; // rbx
  char v6; // cl
  __int64 v7; // rax
  __int16 *v9[3]; // [rsp+20h] [rbp-18h] BYREF
  __int16 *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 1);
  v4 = (__int16 *)(*((_QWORD *)this + 2) - 2LL);
  v9[1] = (__int16 *)&v10;
  v5 = *(_QWORD *)(v2 + 44);
  v10 = v4;
  v9[0] = v4;
  *a2 = __crt_strtox::parse_integer<unsigned long,__crt_strtox::c_string_character_source<wchar_t>,0>(
          (struct __crt_cached_ptd_host *)v2,
          v9,
          0xAu,
          1);
  v6 = 0;
  v7 = *((_QWORD *)this + 1);
  if ( (*(_BYTE *)(v7 + 48) == 0 || *(_DWORD *)(v7 + 44) != 34) && (unsigned __int64)v10 >= *((_QWORD *)this + 2) )
  {
    *((_QWORD *)this + 2) = v10;
    v6 = 1;
  }
  *(_QWORD *)(v2 + 44) = v5;
  return v6;
}


// ==================== 0x180002a14: ?process@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$format_validation_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@QEAAHXZ ====================
__int64 __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::format_validation_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::process(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::format_validation_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this)
{
  __int64 v1; // rax
  int v4; // eax
  int v5; // r8d
  unsigned __int8 v6; // cl
  int v7; // eax
  char v8; // al
  int *v9; // rdx
  int *v10; // rcx
  int v11; // eax
  int *v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  __int16 *v15; // rax
  __int16 v16; // dx
  char v17; // al
  __int64 v18; // rax

  v1 = *((_QWORD *)this + 1);
  if ( *((_QWORD *)this + 140) == 0 )
  {
    *(_BYTE *)(v1 + 48) = 1;
    *(_DWORD *)(v1 + 44) = 22;
LABEL_57:
    invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, (struct __crt_cached_ptd_host *)v1);
    return 0xFFFFFFFFLL;
  }
  if ( *((_QWORD *)this + 2) == 0 )
  {
    *(_BYTE *)(v1 + 48) = 1;
    *(_DWORD *)(v1 + 44) = 22;
    invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, *((struct __crt_cached_ptd_host **)this + 1));
    return 0xFFFFFFFFLL;
  }
  v4 = *((_DWORD *)this + 282) + 1;
  *((_DWORD *)this + 282) = v4;
  if ( v4 == 2 )
    return *((unsigned int *)this + 8);
  while ( 2 )
  {
    *((_DWORD *)this + 18) = 0;
    *((_BYTE *)this + 36) = 0;
    while ( 1 )
    {
      v15 = *((__int16 **)this + 2);
      v16 = *v15;
      *((_QWORD *)this + 2) = v15 + 1;
      *((_WORD *)this + 29) = v16;
      if ( v16 == 0 )
        break;
      v5 = *((_DWORD *)this + 8);
      if ( v5 < 0 )
        break;
      if ( (unsigned __int16)(v16 - 32) > 0x5Au )
        v6 = 0;
      else
        v6 = __crt_stdio_output::format_validation_lookup_table_spectre[2 * (((_BYTE)v16 - 32) & 0x7F) + 1];
      v7 = __crt_stdio_output::format_validation_lookup_table_spectre[2 * ((*((_BYTE *)this + 36) + 9 * v6) & 0x7F)];
      *((_BYTE *)this + 36) = v7;
      if ( (unsigned __int8)v7 >= 8u )
        goto LABEL_56;
      if ( (_BYTE)v7 != 0 )
      {
        if ( v7 == 1 )
        {
          *((_QWORD *)this + 5) = 0;
          *((_BYTE *)this + 56) = 0;
          *((_DWORD *)this + 12) = -1;
          *((_DWORD *)this + 13) = 0;
          *((_BYTE *)this + 76) = 0;
        }
        else if ( v7 == 2 )
        {
          switch ( v16 )
          {
            case ' ':
              *((_DWORD *)this + 10) |= 2u;
              break;
            case '#':
              *((_DWORD *)this + 10) |= 0x20u;
              break;
            case '+':
              *((_DWORD *)this + 10) |= 1u;
              break;
            case '-':
              *((_DWORD *)this + 10) |= 4u;
              break;
            case '0':
              *((_DWORD *)this + 10) |= 8u;
              break;
            default:
              break;
          }
        }
        else if ( v7 == 3 )
        {
          if ( v16 == 42 )
          {
            v12 = *((int **)this + 3);
            *((_QWORD *)this + 3) = v12 + 2;
            v13 = *v12;
            *((_DWORD *)this + 11) = *v12;
            if ( v13 < 0 )
            {
              *((_DWORD *)this + 10) |= 4u;
              *((_DWORD *)this + 11) = -v13;
            }
            goto LABEL_32;
          }
          v9 = (int *)((char *)this + 44);
LABEL_24:
          v8 = __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::format_validation_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::parse_int_from_format_string(
                 this,
                 v9);
LABEL_33:
          if ( v8 == 0 )
            return 0xFFFFFFFFLL;
        }
        else
        {
          if ( v7 != 4 )
          {
            if ( v7 != 5 )
            {
              if ( v7 == 6 )
                v8 = __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::state_case_size(this);
              else
                v8 = __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::state_case_type(this);
              goto LABEL_33;
            }
            if ( v16 == 42 )
            {
              v10 = *((int **)this + 3);
              *((_QWORD *)this + 3) = v10 + 2;
              v11 = *v10;
              *((_DWORD *)this + 12) = *v10;
              if ( v11 < 0 )
                *((_DWORD *)this + 12) = -1;
LABEL_32:
              v8 = 1;
              goto LABEL_33;
            }
            v9 = (int *)((char *)this + 48);
            goto LABEL_24;
          }
          *((_DWORD *)this + 12) = 0;
        }
      }
      else
      {
        *((_BYTE *)this + 76) = 1;
        v14 = *((_QWORD *)this + 140);
        if ( *(_QWORD *)(v14 + 16) == *(_QWORD *)(v14 + 8) )
        {
          if ( *(_BYTE *)(v14 + 24) != 0 )
            *((_DWORD *)this + 8) = v5 + 1;
          else
            *((_DWORD *)this + 8) = -1;
        }
        else
        {
          *((_DWORD *)this + 8) = v5 + 1;
          ++*(_QWORD *)(v14 + 16);
          ***((_WORD ***)this + 140) = v16;
          **((_QWORD **)this + 140) += 2LL;
        }
      }
    }
    v17 = *((_BYTE *)this + 36);
    if ( v17 != 0 && v17 != 7 )
    {
LABEL_56:
      v18 = *((_QWORD *)this + 1);
      *(_BYTE *)(v18 + 48) = 1;
      *(_DWORD *)(v18 + 44) = 22;
      v1 = *((_QWORD *)this + 1);
      goto LABEL_57;
    }
    if ( ++*((_DWORD *)this + 282) != 2 )
      continue;
    return *((unsigned int *)this + 8);
  }
}


// ==================== 0x180002cd4: ?process@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$standard_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@QEAAHXZ ====================
__int64 __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::process(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::standard_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this)
{
  __int64 v1; // rax
  __int16 *v3; // rcx
  int v5; // eax
  __int16 v6; // r8
  int v7; // r9d
  unsigned __int8 v8; // cl
  int v9; // eax
  char v10; // al
  int *v11; // rdx
  int *v12; // rcx
  int v13; // eax
  int *v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int16 *v17; // rax
  __int64 v18; // rax

  v1 = *((_QWORD *)this + 1);
  if ( *((_QWORD *)this + 140) == 0 )
  {
    *(_BYTE *)(v1 + 48) = 1;
    *(_DWORD *)(v1 + 44) = 22;
LABEL_56:
    invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, (struct __crt_cached_ptd_host *)v1);
    return 0xFFFFFFFFLL;
  }
  v3 = *((__int16 **)this + 2);
  if ( v3 == nullptr )
  {
    *(_BYTE *)(v1 + 48) = 1;
    *(_DWORD *)(v1 + 44) = 22;
    invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, *((struct __crt_cached_ptd_host **)this + 1));
    return 0xFFFFFFFFLL;
  }
  v5 = *((_DWORD *)this + 282) + 1;
  *((_DWORD *)this + 282) = v5;
  if ( v5 == 2 )
    return *((unsigned int *)this + 8);
  while ( 2 )
  {
    *((_DWORD *)this + 18) = 0;
    *((_BYTE *)this + 36) = 0;
    v6 = *v3;
    for ( ++v3; ; v3 = v17 + 1 )
    {
      *((_QWORD *)this + 2) = v3;
      *((_WORD *)this + 29) = v6;
      if ( v6 == 0 )
        break;
      v7 = *((_DWORD *)this + 8);
      if ( v7 < 0 )
        break;
      if ( (unsigned __int16)(v6 - 32) > 0x5Au )
        v8 = 0;
      else
        v8 = __crt_stdio_output::standard_lookup_table_spectre[2 * (((_BYTE)v6 - 32) & 0x7F) + 1];
      v9 = __crt_stdio_output::standard_lookup_table_spectre[2 * ((*((_BYTE *)this + 36) + 8 * v8) & 0x7F)];
      *((_BYTE *)this + 36) = v9;
      if ( (unsigned __int8)v9 >= 8u )
      {
        v18 = *((_QWORD *)this + 1);
        *(_BYTE *)(v18 + 48) = 1;
        *(_DWORD *)(v18 + 44) = 22;
        v1 = *((_QWORD *)this + 1);
        goto LABEL_56;
      }
      if ( (_BYTE)v9 == 0 )
      {
        *((_BYTE *)this + 76) = 1;
        v16 = *((_QWORD *)this + 140);
        if ( *(_QWORD *)(v16 + 16) == *(_QWORD *)(v16 + 8) )
        {
          if ( *(_BYTE *)(v16 + 24) != 0 )
            *((_DWORD *)this + 8) = v7 + 1;
          else
            *((_DWORD *)this + 8) = -1;
        }
        else
        {
          *((_DWORD *)this + 8) = v7 + 1;
          ++*(_QWORD *)(v16 + 16);
          ***((_WORD ***)this + 140) = v6;
          **((_QWORD **)this + 140) += 2LL;
        }
        goto LABEL_51;
      }
      switch ( v9 )
      {
        case 1:
          *((_QWORD *)this + 5) = 0;
          *((_BYTE *)this + 56) = 0;
          *((_DWORD *)this + 12) = -1;
          *((_DWORD *)this + 13) = 0;
          *((_BYTE *)this + 76) = 0;
          goto LABEL_51;
        case 2:
          switch ( v6 )
          {
            case ' ':
              *((_DWORD *)this + 10) |= 2u;
              break;
            case '#':
              *((_DWORD *)this + 10) |= 0x20u;
              break;
            case '+':
              *((_DWORD *)this + 10) |= 1u;
              break;
            case '-':
              *((_DWORD *)this + 10) |= 4u;
              break;
            case '0':
              *((_DWORD *)this + 10) |= 8u;
              break;
            default:
              break;
          }
          goto LABEL_51;
        case 3:
          if ( v6 != 42 )
          {
            v11 = (int *)((char *)this + 44);
            goto LABEL_24;
          }
          v14 = *((int **)this + 3);
          *((_QWORD *)this + 3) = v14 + 2;
          v15 = *v14;
          *((_DWORD *)this + 11) = *v14;
          if ( v15 < 0 )
          {
            *((_DWORD *)this + 10) |= 4u;
            *((_DWORD *)this + 11) = -v15;
          }
          goto LABEL_32;
        case 4:
          *((_DWORD *)this + 12) = 0;
          goto LABEL_51;
        case 5:
          if ( v6 != 42 )
          {
            v11 = (int *)((char *)this + 48);
LABEL_24:
            v10 = __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::format_validation_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::parse_int_from_format_string(
                    this,
                    v11);
            break;
          }
          v12 = *((int **)this + 3);
          *((_QWORD *)this + 3) = v12 + 2;
          v13 = *v12;
          *((_DWORD *)this + 12) = *v12;
          if ( v13 < 0 )
            *((_DWORD *)this + 12) = -1;
LABEL_32:
          v10 = 1;
          break;
        case 6:
          v10 = __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::state_case_size(this);
          break;
        default:
          v10 = __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::state_case_type(this);
          break;
      }
      if ( v10 == 0 )
        return 0xFFFFFFFFLL;
LABEL_51:
      v17 = *((__int16 **)this + 2);
      v6 = *v17;
    }
    if ( ++*((_DWORD *)this + 282) != 2 )
      continue;
    return *((unsigned int *)this + 8);
  }
}


// ==================== 0x180002fa0: ?state_case_size@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$standard_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAA_NXZ ====================
bool __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::state_case_size(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::standard_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this)
{
  __int16 v1; // ax
  __int64 v3; // rax
  _WORD *v4; // rax
  int v5; // eax
  _WORD *v6; // rax
  __int16 *v7; // r8
  __int16 v8; // ax
  unsigned __int16 v9; // ax
  __int64 v10; // rdx

  v1 = *((_WORD *)this + 29);
  if ( v1 == 70 )
  {
    if ( (*(_BYTE *)this & 8) == 0 )
    {
      *((_BYTE *)this + 36) = 7;
      return __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::state_case_type(this);
    }
    return true;
  }
  if ( v1 == 78 )
  {
    if ( (*(_BYTE *)this & 8) == 0 )
    {
      *((_BYTE *)this + 36) = 8;
LABEL_7:
      v3 = *((_QWORD *)this + 1);
      *(_BYTE *)(v3 + 48) = 1;
      *(_DWORD *)(v3 + 44) = 22;
      invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, *((struct __crt_cached_ptd_host **)this + 1));
      return false;
    }
  }
  else
  {
    if ( *((_DWORD *)this + 13) != 0 )
      goto LABEL_7;
    switch ( v1 )
    {
      case 'I':
        v7 = *((__int16 **)this + 2);
        v8 = *v7;
        if ( *(_DWORD *)v7 == 3276851 )
        {
          *((_DWORD *)this + 13) = 10;
          *((_QWORD *)this + 2) = v7 + 2;
        }
        else if ( v8 == 54 )
        {
          if ( v7[1] == 52 )
          {
            *((_DWORD *)this + 13) = 11;
            *((_QWORD *)this + 2) = v7 + 2;
          }
        }
        else
        {
          v9 = v8 - 88;
          if ( v9 <= 0x20u )
          {
            v10 = 0x120821001LL;
            if ( _bittest64(&v10, (unsigned __int8)v9) )
              *((_DWORD *)this + 13) = 9;
          }
        }
        return true;
      case 'L':
        *((_DWORD *)this + 13) = 8;
        return true;
      case 'T':
        *((_DWORD *)this + 13) = 13;
        return true;
      case 'h':
        v6 = *((_WORD **)this + 2);
        if ( *v6 == 104 )
        {
          *((_QWORD *)this + 2) = v6 + 1;
          v5 = 1;
        }
        else
        {
          v5 = 2;
        }
        break;
      case 'j':
        *((_DWORD *)this + 13) = 5;
        return true;
      case 'l':
        v4 = *((_WORD **)this + 2);
        if ( *v4 == 108 )
        {
          *((_QWORD *)this + 2) = v4 + 1;
          v5 = 4;
        }
        else
        {
          v5 = 3;
        }
        break;
      default:
        switch ( v1 )
        {
          case 't':
            *((_DWORD *)this + 13) = 7;
            break;
          case 'w':
            *((_DWORD *)this + 13) = 12;
            break;
          case 'z':
            *((_DWORD *)this + 13) = 6;
            break;
          default:
            break;
        }
        return true;
    }
    *((_DWORD *)this + 13) = v5;
  }
  return true;
}


// ==================== 0x180003154: ?state_case_type@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$standard_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAA_NXZ ====================
// Hidden C++ exception states: #wind=1
char __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::state_case_type(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::standard_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this)
{
  unsigned int v2; // edx
  wchar_t v3; // di
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  char v7; // al
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  int v12; // ecx
  bool v13; // dl
  __int64 v15; // r8
  int v16; // ecx
  wchar_t v17; // ax
  __int16 v18; // dx
  char v19; // r9
  int v20; // r13d
  int v21; // r9d
  int v22; // edx
  __int64 v23; // rcx
  int v24; // edx
  char *v25; // r14
  int *v26; // rdi
  int v27; // ecx
  int v28; // r8d
  int v29; // edx
  _QWORD *v30; // rcx
  int v31; // edx
  __int64 v32; // rsi
  int v33; // esi
  int v34; // eax
  unsigned __int64 v35; // rdx
  __int16 v36; // r8
  __int64 v37; // rcx
  __int16 v38; // dx
  __int64 v39; // rcx
  __int64 v40; // rsi
  wchar_t *v41; // r12
  int v42; // r15d
  int v43; // eax
  __int16 v44; // r8
  __int64 v45; // rcx
  int v46; // ecx
  int *v47; // r8
  int i; // r9d
  __int64 v49; // rdx
  int v50; // ecx
  struct __crt_cached_ptd_host *v51; // [rsp+28h] [rbp-38h]
  int v52; // [rsp+30h] [rbp-30h] BYREF
  wchar_t v53[4]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v54; // [rsp+40h] [rbp-20h]
  wchar_t v55[4]; // [rsp+48h] [rbp-18h] BYREF

  v54 = -2;
  v2 = *((unsigned __int16 *)this + 29);
  v3 = 120;
  if ( v2 <= 0x64 )
  {
    if ( v2 != 100 )
    {
      if ( v2 <= 0x53 )
      {
        if ( v2 != 83 )
        {
          v4 = v2 - 65;
          if ( v4 != 0 )
          {
            v5 = v4 - 2;
            if ( v5 != 0 )
            {
              v6 = v5 - 2;
              if ( v6 != 0 && v6 - 1 > 1 )
                return 0;
              goto LABEL_9;
            }
            goto LABEL_14;
          }
LABEL_9:
          v7 = __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_a(this);
          goto LABEL_38;
        }
        goto LABEL_34;
      }
      switch ( v2 )
      {
        case 'X':
          goto LABEL_36;
        case 'Z':
          v7 = __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::format_validation_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_Z(this);
          goto LABEL_38;
        case 'a':
          goto LABEL_9;
        case 'c':
LABEL_14:
          v7 = __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_c_tchar(
                 this,
                 0);
          goto LABEL_38;
        default:
          return 0;
      }
    }
    goto LABEL_24;
  }
  if ( v2 > 0x6F )
  {
    switch ( v2 )
    {
      case 'p':
        *((_DWORD *)this + 12) = 16;
        *((_DWORD *)this + 13) = 11;
LABEL_36:
        v13 = true;
LABEL_37:
        v7 = __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::format_validation_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer<16>(
               this,
               v13);
        goto LABEL_38;
      case 's':
LABEL_34:
        v7 = __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_s(this);
        goto LABEL_38;
      case 'u':
LABEL_25:
        v7 = __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer<10>(
               this,
               false);
        goto LABEL_38;
      case 'x':
        v13 = false;
        goto LABEL_37;
      default:
        return 0;
    }
  }
  if ( v2 != 111 )
  {
    v8 = v2 - 101;
    if ( v8 == 0 )
      goto LABEL_9;
    v9 = v8 - 1;
    if ( v9 == 0 )
      goto LABEL_9;
    v10 = v9 - 1;
    if ( v10 == 0 )
      goto LABEL_9;
    v11 = v10 - 2;
    if ( v11 != 0 )
    {
      if ( v11 == 5 )
      {
        v7 = __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::format_validation_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_n(this);
        goto LABEL_38;
      }
      return 0;
    }
LABEL_24:
    *((_DWORD *)this + 10) |= 0x10u;
    goto LABEL_25;
  }
  v12 = *((_DWORD *)this + 10);
  if ( (v12 & 0x20) != 0 )
    *((_DWORD *)this + 10) = v12 | 0x80;
  v7 = __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::format_validation_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_integer<8>(
         this,
         false);
LABEL_38:
  if ( v7 == 0 )
    return 0;
  if ( *((_BYTE *)this + 56) == 0 )
  {
    *(_DWORD *)v55 = 0;
    v55[2] = 0;
    v15 = 0;
    v16 = *((_DWORD *)this + 10);
    if ( (v16 & 0x10) != 0 )
    {
      if ( (v16 & 0x40) != 0 )
      {
        v17 = 45;
LABEL_44:
        v55[0] = v17;
LABEL_49:
        v15 = 1;
        goto LABEL_50;
      }
      if ( (*((_BYTE *)this + 40) & 1) != 0 )
      {
        v17 = 43;
        goto LABEL_44;
      }
      if ( (v16 & 2) != 0 )
      {
        v55[0] = 32;
        goto LABEL_49;
      }
    }
LABEL_50:
    v18 = *((_WORD *)this + 29);
    if ( ((v18 - 88) & 0xFFDF) != 0 || (v19 = 1, (v16 & 0x20) == 0) )
      v19 = 0;
    if ( v19 != 0 || ((v18 - 65) & 0xFFDF) == 0 )
    {
      v55[v15++] = 48;
      if ( v18 == 88 || v18 == 65 )
        v3 = 88;
      v55[v15] = v3;
      LODWORD(v15) = v15 + 1;
    }
    v20 = *((_DWORD *)this + 11) - v15 - *((_DWORD *)this + 18);
    if ( (v16 & 0xC) == 0 )
    {
      v21 = 0;
      if ( v20 > 0 )
      {
        v22 = *((_DWORD *)this + 8);
        do
        {
          v23 = *((_QWORD *)this + 140);
          if ( *(_QWORD *)(v23 + 16) == *(_QWORD *)(v23 + 8) )
          {
            if ( *(_BYTE *)(v23 + 24) != 0 )
              v24 = v22 + 1;
            else
              v24 = -1;
            *((_DWORD *)this + 8) = v24;
          }
          else
          {
            *((_DWORD *)this + 8) = v22 + 1;
            ++*(_QWORD *)(v23 + 16);
            ***((_WORD ***)this + 140) = 32;
            **((_QWORD **)this + 140) += 2LL;
          }
          v22 = *((_DWORD *)this + 8);
          if ( v22 == -1 )
            break;
          ++v21;
        }
        while ( v21 < v20 );
      }
    }
    v25 = (char *)this + 1120;
    v26 = (int *)((char *)this + 32);
    __crt_stdio_output::string_output_adapter<wchar_t>::write_string(
      (__crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::standard_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *)((char *)this + 1120),
      v55,
      v15,
      (int *const)this + 8,
      *((struct __crt_cached_ptd_host **)this + 1));
    v27 = *((_DWORD *)this + 10);
    if ( (v27 & 8) != 0 && (v27 & 4) == 0 )
    {
      v28 = 0;
      if ( v20 > 0 )
      {
        v29 = *v26;
        do
        {
          v30 = *(_QWORD **)v25;
          if ( *(_QWORD *)(*(_QWORD *)v25 + 16LL) == *(_QWORD *)(*(_QWORD *)v25 + 8LL) )
          {
            if ( *((_BYTE *)v30 + 24) != 0 )
              v31 = v29 + 1;
            else
              v31 = -1;
            *v26 = v31;
          }
          else
          {
            *v26 = v29 + 1;
            ++v30[2];
            ***(_WORD ***)v25 = 48;
            **(_QWORD **)v25 += 2LL;
          }
          v29 = *v26;
          if ( *v26 == -1 )
            break;
          ++v28;
        }
        while ( v28 < v20 );
      }
    }
    if ( *((_BYTE *)this + 76) != 0 || *((int *)this + 18) <= 0 )
    {
      __crt_stdio_output::string_output_adapter<wchar_t>::write_string(
        (__crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::standard_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *)((char *)this + 1120),
        *((const wchar_t *const *)this + 8),
        *((_DWORD *)this + 18),
        (int *const)this + 8,
        *((struct __crt_cached_ptd_host **)this + 1));
      goto LABEL_116;
    }
    v32 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v32 + 40) == 0 )
      __crt_cached_ptd_host::update_locale_slow(*((__crt_cached_ptd_host **)this + 1));
    if ( *(_DWORD *)(*(_QWORD *)(v32 + 24) + 12LL) == 65001 )
    {
      *(_QWORD *)v53 = *((_QWORD *)this + 8);
      *(_QWORD *)v55 = 0;
      v33 = 0;
      v34 = *((_DWORD *)this + 18);
      if ( v34 == 0 )
      {
LABEL_116:
        v46 = *((_DWORD *)this + 8);
        if ( v46 >= 0 && (*((_DWORD *)this + 10) & 4) != 0 )
        {
          v47 = (int *)((char *)this + 32);
          for ( i = 0; i < v20; ++i )
          {
            v49 = *((_QWORD *)this + 140);
            if ( *(_QWORD *)(v49 + 16) == *(_QWORD *)(v49 + 8) )
            {
              if ( *(_BYTE *)(v49 + 24) != 0 )
                v50 = v46 + 1;
              else
                v50 = -1;
              *v47 = v50;
            }
            else
            {
              *v47 = v46 + 1;
              ++*(_QWORD *)(v49 + 16);
              ***((_WORD ***)this + 140) = 32;
              **((_QWORD **)this + 140) += 2LL;
            }
            v46 = *v47;
            if ( *v47 == -1 )
              break;
          }
        }
        return 1;
      }
      while ( 1 )
      {
        v52 = 0;
        v35 = __crt_mbstring::__mbsrtowcs_utf8(
                (__crt_mbstring *)&v52,
                v53,
                (const char **)((v33 != v34 - 1) + 1LL),
                (unsigned __int64)v55,
                *((_Mbstatet **)this + 1),
                v51);
        if ( v35 == -1 )
          break;
        v36 = v52;
        v37 = *(_QWORD *)v25;
        if ( *(_QWORD *)(*(_QWORD *)v25 + 16LL) == *(_QWORD *)(*(_QWORD *)v25 + 8LL) )
        {
          if ( *(_BYTE *)(v37 + 24) != 0 )
            ++*v26;
          else
            *v26 = -1;
        }
        else
        {
          ++*v26;
          ++*(_QWORD *)(v37 + 16);
          ***(_WORD ***)v25 = v36;
          **(_QWORD **)v25 += 2LL;
        }
        if ( v35 == 2 )
        {
          v38 = HIWORD(v52);
          v39 = *(_QWORD *)v25;
          if ( *(_QWORD *)(*(_QWORD *)v25 + 16LL) == *(_QWORD *)(*(_QWORD *)v25 + 8LL) )
          {
            if ( *(_BYTE *)(v39 + 24) != 0 )
              ++*v26;
            else
              *v26 = -1;
          }
          else
          {
            ++*v26;
            ++*(_QWORD *)(v39 + 16);
            ***(_WORD ***)v25 = v38;
            **(_QWORD **)v25 += 2LL;
          }
          ++v33;
        }
        ++v33;
        v34 = *((_DWORD *)this + 18);
        if ( v33 == v34 )
          goto LABEL_116;
      }
    }
    else
    {
      v40 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v40 + 40) == 0 )
        __crt_cached_ptd_host::update_locale_slow(*((__crt_cached_ptd_host **)this + 1));
      v41 = *((wchar_t **)this + 8);
      v42 = 0;
      if ( *((_DWORD *)this + 18) == 0 )
        goto LABEL_116;
      while ( 1 )
      {
        LOWORD(v52) = 0;
        v43 = mbtowc_internal(
                (__crt_mbstring *)&v52,
                v41,
                (char *)*(int *)(*(_QWORD *)(v40 + 24) + 8LL),
                *((__crt_cached_ptd_host **)this + 1));
        if ( v43 <= 0 )
          break;
        v44 = v52;
        v45 = *(_QWORD *)v25;
        if ( *(_QWORD *)(*(_QWORD *)v25 + 16LL) == *(_QWORD *)(*(_QWORD *)v25 + 8LL) )
        {
          if ( *(_BYTE *)(v45 + 24) != 0 )
            ++*v26;
          else
            *v26 = -1;
        }
        else
        {
          ++*v26;
          ++*(_QWORD *)(v45 + 16);
          ***(_WORD ***)v25 = v44;
          **(_QWORD **)v25 += 2LL;
        }
        v41 = (wchar_t *)((char *)v41 + v43);
        if ( ++v42 == *((_DWORD *)this + 18) )
          goto LABEL_116;
      }
    }
    *v26 = -1;
    goto LABEL_116;
  }
  return 1;
}


// ==================== 0x1800036dc: ?type_case_Z@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$format_validation_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAA_NXZ ====================
char __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::format_validation_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_Z(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::format_validation_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this)
{
  unsigned __int16 **v1; // rdx
  unsigned __int16 *v3; // rax
  __int64 v4; // r9
  int v5; // r8d
  __int16 v6; // dx
  __crt_stdio_output *v7; // rcx
  unsigned int v8; // edi
  bool v9; // zf
  int v10; // eax

  v1 = *((unsigned __int16 ***)this + 3);
  *((_QWORD *)this + 3) = v1 + 1;
  v3 = *v1;
  if ( *v1 == nullptr || (v4 = *((_QWORD *)v3 + 1)) == 0 )
  {
    v10 = 6;
    *((_QWORD *)this + 8) = "(null)";
    goto LABEL_6;
  }
  v5 = *((_DWORD *)this + 13);
  v6 = *((_WORD *)this + 29);
  v7 = *(__crt_stdio_output **)this;
  *((_QWORD *)this + 8) = v4;
  v8 = *v3;
  v9 = __crt_stdio_output::is_wide_character_specifier<wchar_t>(
         v7,
         v6,
         v5,
         (enum __crt_stdio_output::length_modifier)v4) == 0;
  v10 = v8;
  if ( v9 )
  {
LABEL_6:
    *((_BYTE *)this + 76) = 0;
    goto LABEL_7;
  }
  *((_BYTE *)this + 76) = 1;
  v10 = v8 >> 1;
LABEL_7:
  *((_DWORD *)this + 18) = v10;
  return 1;
}


// ==================== 0x180003758: ?type_case_a@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$standard_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAA_NXZ ====================
char __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_a(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::standard_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this)
{
  int v2; // eax
  char *v3; // rdi
  char is_big; // al
  char **v5; // rdx
  int v6; // r10d
  __int64 v7; // rax
  int v8; // r8d
  char *v9; // rax
  __int64 *v10; // rcx
  char *v11; // rdx
  struct __crt_cached_ptd_host *v12; // r11
  __int64 v13; // rdi
  int v14; // esi
  __int64 v15; // rcx
  unsigned __int64 v16; // r8
  __int64 v17; // rdi
  unsigned __int8 *v18; // r9
  __int64 v19; // r10
  __int64 v20; // rax
  bool v21; // zf
  _BYTE *v22; // rdx
  char *v23; // rdx
  char v24; // al
  char v25; // cl
  __int64 v26; // rdi
  char *v27; // rcx
  char v28; // al
  unsigned __int8 v29; // al
  __int64 v30; // rdx
  __int64 v31; // rdx
  size_t v33; // [rsp+30h] [rbp-28h]
  __int64 v34; // [rsp+60h] [rbp+8h] BYREF

  *((_DWORD *)this + 10) |= 0x10u;
  v2 = *((_DWORD *)this + 12);
  if ( v2 >= 0 )
  {
    if ( v2 == 0 && (*((_WORD *)this + 29) == 103 || *((_WORD *)this + 29) == 71) )
    {
      *((_DWORD *)this + 12) = 1;
      v2 = 1;
    }
  }
  else
  {
    v2 = ((*((_WORD *)this + 29) - 65) & 0xFFDF) != 0 ? 6 : 13;
    *((_DWORD *)this + 12) = v2;
  }
  v3 = (char *)this + 80;
  is_big = __crt_stdio_output::formatting_buffer::ensure_buffer_is_big_enough<char>(
             (void **)this + 10,
             v2 + 349,
             *((struct __crt_cached_ptd_host **)this + 1));
  v5 = (char **)((char *)this + 1112);
  v6 = 512;
  if ( is_big != 0 )
  {
    v8 = *((_DWORD *)this + 12);
  }
  else
  {
    if ( *v5 != nullptr )
      v7 = *((_QWORD *)this + 138) >> 1;
    else
      LODWORD(v7) = 512;
    v8 = v7 - 349;
    *((_DWORD *)this + 12) = v7 - 349;
  }
  v9 = *((char **)v3 + 129);
  if ( v9 == nullptr )
    v9 = v3;
  *((_QWORD *)this + 8) = v9;
  v10 = *((__int64 **)this + 3);
  v34 = 0;
  *((_QWORD *)this + 3) = v10 + 1;
  v11 = *v5;
  v12 = *((struct __crt_cached_ptd_host **)this + 1);
  v13 = *(_QWORD *)this;
  v14 = *((char *)this + 58);
  v34 = *v10;
  if ( v11 != nullptr )
  {
    v15 = *((_QWORD *)this + 138) >> 1;
    v6 = v15;
  }
  else
  {
    v11 = (char *)this + 80;
    v15 = 512;
  }
  LODWORD(v33) = v8;
  _acrt_fp_format((int)&v34, v11, v6, v15, v14, v33, v13, 1, v12);
  if ( (*((_DWORD *)this + 10) & 0x20) != 0 && *((_DWORD *)this + 12) == 0 )
  {
    v17 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v17 + 40) == 0 )
      __crt_cached_ptd_host::update_locale_slow(*((__crt_cached_ptd_host **)this + 1));
    v18 = *((unsigned __int8 **)this + 8);
    v19 = *(_QWORD *)(v17 + 24);
    v16 = *v18;
    if ( *(_BYTE *)(v16 + *(_QWORD *)(v19 + 272)) != 101 )
    {
      do
        v16 = *++v18;
      while ( (*(_BYTE *)(*(_QWORD *)v19 + 2 * v16) & 4) != 0 );
    }
    v20 = *(_QWORD *)(v19 + 272);
    v21 = *(_BYTE *)((unsigned __int8)v16 + v20) == 120;
    if ( *(_BYTE *)((unsigned __int8)v16 + v20) == 120 )
      LOBYTE(v16) = v18[2];
    v22 = v18 + 2;
    if ( !v21 )
      v22 = v18;
    *v22 = ***(_BYTE ***)(v19 + 248);
    v23 = v22 + 1;
    do
    {
      v24 = *v23;
      v25 = v16;
      *v23++ = v16;
      LOBYTE(v16) = v24;
    }
    while ( v25 != 0 );
  }
  if ( ((*((_WORD *)this + 29) - 71) & 0xFFDF) == 0 && (*((_DWORD *)this + 10) & 0x20) == 0 )
  {
    v26 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v26 + 40) == 0 )
      __crt_cached_ptd_host::update_locale_slow(*((__crt_cached_ptd_host **)this + 1));
    __crt_stdio_output::crop_zeroes(
      *((__crt_stdio_output **)this + 8),
      (char *)(v26 + 24),
      (__crt_locale_pointers *const)v16);
  }
  v27 = *((char **)this + 8);
  v28 = *v27;
  if ( *v27 == 45 )
  {
    *((_DWORD *)this + 10) |= 0x40u;
    *((_QWORD *)this + 8) = ++v27;
    v28 = *v27;
  }
  v29 = v28 - 73;
  if ( v29 <= 0x25u )
  {
    v30 = 0x2100000021LL;
    if ( _bittest64(&v30, v29) )
    {
      *((_DWORD *)this + 10) &= ~8u;
      *((_WORD *)this + 29) = 115;
    }
  }
  v31 = -1;
  do
    ++v31;
  while ( v27[v31] != 0 );
  *((_DWORD *)this + 18) = v31;
  return 1;
}


// ==================== 0x1800039d8: ?type_case_c_tchar@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$standard_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAA_N_W@Z ====================
bool __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_c_tchar(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::standard_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this,
        __int64 a2,
        __int64 a3,
        enum __crt_stdio_output::length_modifier a4)
{
  __int16 *v5; // rdx
  __int16 v6; // si
  __int64 v7; // rsi
  char *v8; // rdi
  __crt_mbstring *v9; // rcx
  _WORD *v10; // rcx
  char *v11; // rcx
  bool result; // al
  wchar_t v13; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 76) = 1;
  v5 = *((__int16 **)this + 3);
  *((_QWORD *)this + 3) = v5 + 4;
  v6 = *v5;
  if ( __crt_stdio_output::is_wide_character_specifier<wchar_t>(
         *(__crt_stdio_output **)this,
         *((_WORD *)this + 29),
         *((_DWORD *)this + 13),
         a4) != 0 )
  {
    v8 = (char *)this + 80;
    v10 = *((_WORD **)this + 139);
    if ( v10 == nullptr )
      v10 = (_WORD *)((char *)this + 80);
    *v10 = v6;
  }
  else
  {
    v13 = (unsigned __int8)v6;
    v7 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v7 + 40) == 0 )
      __crt_cached_ptd_host::update_locale_slow(*((__crt_cached_ptd_host **)this + 1));
    v8 = (char *)this + 80;
    v9 = *((__crt_mbstring **)this + 139);
    if ( v9 == nullptr )
      v9 = (__crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::standard_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *)((char *)this + 80);
    if ( (int)mbtowc_internal(v9, &v13, (char *)*(int *)(*(_QWORD *)(v7 + 24) + 8LL), (__crt_cached_ptd_host *)v7) < 0 )
      *((_BYTE *)this + 56) = 1;
  }
  v11 = *((char **)v8 + 129);
  result = true;
  *((_DWORD *)this + 18) = 1;
  if ( v11 == nullptr )
    v11 = v8;
  *((_QWORD *)this + 8) = v11;
  return result;
}


// ==================== 0x180003aa4: ?type_case_n@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$format_validation_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAA_NXZ ====================
char __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::format_validation_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_n(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::format_validation_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rdi
  __int64 v4; // rax
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx

  v1 = *((_QWORD ***)this + 3);
  *((_QWORD *)this + 3) = v1 + 1;
  v3 = *v1;
  if ( get_printf_count_output() == 0 )
    goto LABEL_2;
  v6 = *((_DWORD *)this + 13);
  if ( v6 > 5 )
  {
    v9 = v6 - 6;
    if ( v9 != 0 )
    {
      v10 = v9 - 1;
      if ( v10 != 0 )
      {
        v8 = v10 - 2;
        if ( v8 != 0 )
          goto LABEL_13;
      }
    }
LABEL_15:
    *v3 = *((int *)this + 8);
    goto LABEL_16;
  }
  if ( v6 == 5 )
    goto LABEL_15;
  if ( v6 == 0 )
    goto LABEL_17;
  v7 = v6 - 1;
  if ( v7 == 0 )
  {
    *(_BYTE *)v3 = *((_BYTE *)this + 32);
    goto LABEL_16;
  }
  v8 = v7 - 1;
  if ( v8 != 0 )
  {
LABEL_13:
    v11 = v8 - 1;
    if ( v11 != 0 )
    {
      if ( v11 != 1 )
      {
LABEL_2:
        v4 = *((_QWORD *)this + 1);
        *(_BYTE *)(v4 + 48) = 1;
        *(_DWORD *)(v4 + 44) = 22;
        invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, *((struct __crt_cached_ptd_host **)this + 1));
        return 0;
      }
      goto LABEL_15;
    }
LABEL_17:
    *(_DWORD *)v3 = *((_DWORD *)this + 8);
    goto LABEL_16;
  }
  *(_WORD *)v3 = *((_WORD *)this + 16);
LABEL_16:
  *((_BYTE *)this + 56) = 1;
  return 1;
}


// ==================== 0x180003b60: ?type_case_s@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$standard_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAA_NXZ ====================
char __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_s(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::standard_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this,
        __int64 a2,
        __int64 a3,
        enum __crt_stdio_output::length_modifier a4)
{
  const wchar_t **v4; // rdx
  int v6; // esi
  const wchar_t *v7; // rdi
  int v8; // r8d
  __int16 v9; // dx
  int v10; // eax

  v4 = *((const wchar_t ***)this + 3);
  *((_QWORD *)this + 3) = v4 + 1;
  v6 = *((_DWORD *)this + 12);
  v7 = *v4;
  v8 = *((_DWORD *)this + 13);
  if ( v6 == -1 )
    v6 = 0x7FFFFFFF;
  v9 = *((_WORD *)this + 29);
  *((_QWORD *)this + 8) = v7;
  if ( __crt_stdio_output::is_wide_character_specifier<wchar_t>(*(__crt_stdio_output **)this, v9, v8, a4) != 0 )
  {
    if ( v7 == nullptr )
    {
      v7 = L"(null)";
      *((_QWORD *)this + 8) = L"(null)";
    }
    *((_BYTE *)this + 76) = 1;
    v10 = wcsnlen(v7, v6);
  }
  else
  {
    if ( v7 == nullptr )
      *((_QWORD *)this + 8) = "(null)";
    v10 = __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_s_compute_narrow_string_length(
            this,
            v6,
            0);
  }
  *((_DWORD *)this + 18) = v10;
  return 1;
}


// ==================== 0x180003c00: ?type_case_s_compute_narrow_string_length@?$output_processor@_WV?$string_output_adapter@_W@__crt_stdio_output@@V?$standard_base@_WV?$string_output_adapter@_W@__crt_stdio_output@@@2@@__crt_stdio_output@@AEAAHH_W@Z ====================
__int64 __fastcall __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::type_case_s_compute_narrow_string_length(
        __crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::standard_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *this,
        const char *a2)
{
  int v2; // esi
  __int64 v4; // rbx
  __int64 v5; // r9
  __crt_mbstring *v6; // rbx
  unsigned int v7; // edi
  __int64 v8; // rax
  unsigned int v9; // ecx
  int i; // r8d
  __crt_mbstring *v12; // rcx

  v2 = (int)a2;
  v4 = *((_QWORD *)this + 1);
  if ( *(_BYTE *)(v4 + 40) == 0 )
    __crt_cached_ptd_host::update_locale_slow(*((__crt_cached_ptd_host **)this + 1));
  v5 = *(_QWORD *)(v4 + 24);
  v6 = *((__crt_mbstring **)this + 8);
  if ( *(_DWORD *)(v5 + 12) == 65001 )
  {
    v7 = 0;
    if ( v2 > 0 )
    {
      do
      {
        if ( *(_BYTE *)v6 == 0 )
          break;
        LODWORD(v8) = __crt_mbstring::__mblen_utf8(v6, a2);
        a2 = (const char *)(int)v8;
        v8 = (int)v8;
        if ( (unsigned int)(v8 - 1) > 3 )
          v8 = 1;
        v9 = v7 + 1;
        if ( (_DWORD)a2 != 4 )
          v9 = v7;
        v7 = v9 + 1;
        v6 = (__crt_mbstring *)((char *)v6 + v8);
      }
      while ( (int)(v9 + 1) < v2 );
    }
    return v7;
  }
  else
  {
    for ( i = 0; i < v2; ++i )
    {
      if ( *(_BYTE *)v6 == 0 )
        break;
      v12 = (__crt_mbstring *)((char *)v6 + 1);
      if ( (*(_WORD *)(*(_QWORD *)v5 + 2LL * *(unsigned __int8 *)v6) & 0x8000) == 0 )
        v12 = v6;
      v6 = (__crt_mbstring *)((char *)v12 + 1);
    }
    return (unsigned int)i;
  }
}


// ==================== 0x180003cd0: ?update_locale_slow@__crt_cached_ptd_host@@AEAAXXZ ====================
void __fastcall __crt_cached_ptd_host::update_locale_slow(__crt_cached_ptd_host *this)
{
  struct __acrt_ptd *raw_ptd; // rsi
  int v3; // eax

  raw_ptd = __crt_cached_ptd_host::get_raw_ptd(this);
  *((_QWORD *)this + 3) = *((_QWORD *)raw_ptd + 18);
  *((_QWORD *)this + 4) = *((_QWORD *)raw_ptd + 17);
  _acrt_update_locale_info_explicit(raw_ptd, (char *)this + 24, *((_QWORD *)this + 1));
  _acrt_update_multibyte_info_explicit(raw_ptd, (char *)this + 32, *((_QWORD *)this + 1));
  v3 = *((_DWORD *)raw_ptd + 234);
  if ( (v3 & 2) == 0 )
  {
    *((_DWORD *)raw_ptd + 234) = v3 | 2;
    *((_BYTE *)this + 40) = 2;
  }
}


// ==================== 0x180003d4c: ?write_string@?$string_output_adapter@_W@__crt_stdio_output@@QEBAXQEB_WHQEAHAEAV__crt_cached_ptd_host@@@Z ====================
void __fastcall __crt_stdio_output::string_output_adapter<wchar_t>::write_string(
        __crt_stdio_output::string_output_adapter<wchar_t> *this,
        const wchar_t *const a2,
        int a3,
        int *const a4)
{
  __int64 v5; // rsi
  _QWORD *v6; // rcx
  __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r14
  void *v11; // rcx

  if ( a3 != 0 )
  {
    v5 = a3;
    v6 = *(_QWORD **)this;
    v8 = v6[1];
    if ( v6[2] == v8 )
    {
      if ( *((_BYTE *)v6 + 24) != 0 )
        *a4 += a3;
      else
        *a4 = -1;
    }
    else
    {
      v9 = v8 - v6[2];
      v10 = a3;
      v11 = (void *)*v6;
      if ( v9 < a3 )
        v10 = v9;
      memcpy(v11, a2, 2 * v10);
      **(_QWORD **)this += 2 * v10;
      *(_QWORD *)(*(_QWORD *)this + 16LL) += v10;
      if ( *(_BYTE *)(*(_QWORD *)this + 24LL) != 0 )
      {
        *a4 += v5;
      }
      else if ( v10 == v5 )
      {
        *a4 += v10;
      }
      else
      {
        *a4 = -1;
      }
    }
  }
}


// ==================== 0x180003df8: __stdio_common_vsnwprintf_s ====================
int __cdecl _stdio_common_vsnwprintf_s(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        size_t MaxCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  __crt_locale_pointers v10; // xmm0
  int v11; // edi
  __int64 v12; // rbx
  int v13; // eax
  int v14; // ebx
  int v15; // ebx
  _QWORD v17[2]; // [rsp+30h] [rbp-40h] BYREF
  char v18; // [rsp+40h] [rbp-30h]
  __m128i v19; // [rsp+48h] [rbp-28h]
  char v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+5Ch] [rbp-14h]
  int v22; // [rsp+64h] [rbp-Ch]
  char v23; // [rsp+68h] [rbp-8h]

  v17[0] = 0;
  v18 = 0;
  v20 = 0;
  BYTE4(v21) = 0;
  v23 = 0;
  if ( Locale != nullptr )
  {
    v10 = *Locale;
  }
  else
  {
    if ( _acrt_locale_changed_data != 0 )
      goto LABEL_6;
    v10 = *(__crt_locale_pointers *)&_acrt_initial_locale_pointers;
  }
  v20 = 1;
  v19 = (__m128i)v10;
LABEL_6:
  if ( Format == nullptr )
    goto LABEL_25;
  if ( MaxCount != 0 )
  {
    if ( Buffer != nullptr )
      goto LABEL_12;
LABEL_25:
    BYTE4(v21) = 1;
    LODWORD(v21) = 22;
    invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, (struct __crt_cached_ptd_host *)v17);
    v11 = -1;
    goto LABEL_26;
  }
  if ( Buffer == nullptr )
  {
    if ( BufferCount == 0 )
    {
      v11 = 0;
      goto LABEL_26;
    }
    goto LABEL_25;
  }
LABEL_12:
  if ( BufferCount == 0 )
    goto LABEL_25;
  v11 = -1;
  v12 = v21;
  if ( BufferCount > MaxCount )
  {
    v13 = common_vsprintf<__crt_stdio_output::format_validation_base,wchar_t>(
            Options,
            Buffer,
            MaxCount + 1,
            (__int64)Format,
            (struct __crt_cached_ptd_host *)v17,
            (__int64)ArgList);
    if ( v13 == -2 )
    {
LABEL_15:
      if ( BYTE4(v21) != 0 && (_DWORD)v21 == 34 )
        v21 = v12;
      goto LABEL_26;
    }
    goto LABEL_21;
  }
  v13 = common_vsprintf<__crt_stdio_output::format_validation_base,wchar_t>(
          Options,
          Buffer,
          BufferCount,
          (__int64)Format,
          (struct __crt_cached_ptd_host *)v17,
          (__int64)ArgList);
  Buffer[BufferCount - 1] = 0;
  if ( v13 != -2 )
  {
LABEL_21:
    if ( v13 >= 0 )
    {
      v11 = v13;
      goto LABEL_26;
    }
    goto LABEL_22;
  }
  if ( MaxCount == -1 )
    goto LABEL_15;
LABEL_22:
  *Buffer = 0;
  if ( v13 == -2 )
  {
    BYTE4(v21) = 1;
    LODWORD(v21) = 34;
    invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, (struct __crt_cached_ptd_host *)v17);
  }
LABEL_26:
  if ( v20 == 2 )
    *(_DWORD *)(v17[0] + 936LL) &= ~2u;
  if ( BYTE4(v21) != 0 )
  {
    v14 = v21;
    *((_DWORD *)__crt_cached_ptd_host::get_raw_ptd((__crt_cached_ptd_host *)v17) + 8) = v14;
  }
  if ( v23 != 0 )
  {
    v15 = v22;
    *((_DWORD *)__crt_cached_ptd_host::get_raw_ptd((__crt_cached_ptd_host *)v17) + 9) = v15;
  }
  return v11;
}


// ==================== 0x180003fc4: __stdio_common_vswprintf ====================
int __cdecl _stdio_common_vswprintf(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  char v8; // r15
  __crt_locale_pointers v9; // xmm0
  size_t v10; // rdi
  int v11; // eax
  __int64 v12; // rax
  void *v13; // rcx
  int v14; // ebx
  int v15; // ebx
  _QWORD v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h]
  char v19; // [rsp+48h] [rbp-B8h]
  int v20; // [rsp+49h] [rbp-B7h]
  __int16 v21; // [rsp+4Dh] [rbp-B3h]
  char v22; // [rsp+4Fh] [rbp-B1h]
  _QWORD v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v24; // [rsp+60h] [rbp-A0h]
  __m128i v25; // [rsp+68h] [rbp-98h]
  char v26; // [rsp+78h] [rbp-88h]
  int v27; // [rsp+7Ch] [rbp-84h]
  char v28; // [rsp+80h] [rbp-80h]
  int v29; // [rsp+84h] [rbp-7Ch]
  char v30; // [rsp+88h] [rbp-78h]
  _QWORD v31[4]; // [rsp+90h] [rbp-70h] BYREF
  int v32; // [rsp+B0h] [rbp-50h]
  char v33; // [rsp+B4h] [rbp-4Ch]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  int v35; // [rsp+C0h] [rbp-40h]
  char v36; // [rsp+C8h] [rbp-38h]
  __int16 v37; // [rsp+CAh] [rbp-36h]
  int v38; // [rsp+D8h] [rbp-28h]
  char v39; // [rsp+DCh] [rbp-24h]
  void *Block[2]; // [rsp+4E0h] [rbp+3E0h]
  _QWORD *v41; // [rsp+4F0h] [rbp+3F0h]
  int v42; // [rsp+4F8h] [rbp+3F8h]

  v23[0] = 0;
  v24 = 0;
  v26 = 0;
  v8 = Options;
  v28 = 0;
  v30 = 0;
  if ( Locale != nullptr )
  {
    v9 = *Locale;
LABEL_5:
    v26 = 1;
    v25 = (__m128i)v9;
    goto LABEL_6;
  }
  if ( _acrt_locale_changed_data == 0 )
  {
    v9 = *(__crt_locale_pointers *)&_acrt_initial_locale_pointers;
    goto LABEL_5;
  }
LABEL_6:
  if ( Format == nullptr || BufferCount != 0 && Buffer == nullptr )
  {
    v28 = 1;
    v27 = 22;
    invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, (struct __crt_cached_ptd_host *)v23);
LABEL_8:
    LODWORD(v10) = -1;
    goto LABEL_34;
  }
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v17[0] = Buffer;
  v17[1] = BufferCount;
  v18 = 0;
  if ( (Options & 2) != 0 || (v19 = 0, Buffer == nullptr) )
    v19 = 1;
  v32 = 0;
  v31[1] = v23;
  v33 = 0;
  v41 = v17;
  v31[3] = ArgList;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  *(__m128i *)Block = 0;
  v31[0] = Options;
  v31[2] = Format;
  v42 = 0;
  v11 = __crt_stdio_output::output_processor<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>,__crt_stdio_output::standard_base<wchar_t,__crt_stdio_output::string_output_adapter<wchar_t>>>::process((__crt_stdio_output::output_processor<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>, class __crt_stdio_output::standard_base<wchar_t, class __crt_stdio_output::string_output_adapter<wchar_t>>> *)v31);
  v10 = v11;
  if ( Buffer == nullptr )
    goto LABEL_33;
  if ( (v8 & 1) != 0 )
  {
    if ( BufferCount == 0 && v11 != 0 )
      goto LABEL_18;
    v12 = v18;
    if ( v18 == BufferCount )
    {
      if ( (v10 & 0x80000000) == 0LL && v10 > BufferCount )
        goto LABEL_18;
      goto LABEL_33;
    }
    goto LABEL_32;
  }
  if ( (v8 & 2) == 0 )
  {
    if ( BufferCount == 0 )
    {
LABEL_18:
      free_base(Block[1]);
      goto LABEL_8;
    }
    v12 = v18;
    if ( v18 == BufferCount )
    {
      v13 = Block[1];
      Buffer[BufferCount - 1] = 0;
      free_base(v13);
      LODWORD(v10) = -2;
      goto LABEL_34;
    }
    goto LABEL_32;
  }
  if ( BufferCount != 0 )
  {
    if ( v11 < 0 )
    {
      *Buffer = 0;
      goto LABEL_33;
    }
    v12 = v18;
    if ( v18 == BufferCount )
    {
      Buffer[BufferCount - 1] = 0;
      goto LABEL_33;
    }
LABEL_32:
    Buffer[v12] = 0;
  }
LABEL_33:
  free_base(Block[1]);
LABEL_34:
  if ( v26 == 2 )
    *(_DWORD *)(v23[0] + 936LL) &= ~2u;
  if ( v28 != 0 )
  {
    v14 = v27;
    *((_DWORD *)__crt_cached_ptd_host::get_raw_ptd((__crt_cached_ptd_host *)v23) + 8) = v14;
  }
  if ( v30 != 0 )
  {
    v15 = v29;
    *((_DWORD *)__crt_cached_ptd_host::get_raw_ptd((__crt_cached_ptd_host *)v23) + 9) = v15;
  }
  return v10;
}


// ==================== 0x180004224: ?get_raw_ptd_noexit@__crt_cached_ptd_host@@QEAAPEAU__acrt_ptd@@XZ ====================
struct __acrt_ptd *__fastcall __crt_cached_ptd_host::get_raw_ptd_noexit(__crt_cached_ptd_host *this)
{
  __int64 v1; // rsi
  __int64 v3; // rax
  DWORD v4; // ecx
  DWORD dwErrCode; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this == 0 )
  {
    dwErrCode = GetLastError();
    if ( *((_BYTE *)this + 16) == 0 )
    {
      *((_QWORD *)this + 1) = 0;
      *((_BYTE *)this + 16) = 1;
    }
    v3 = _acrt_getptd_noexit_explicit(&dwErrCode);
    v4 = dwErrCode;
    v1 = v3;
    *(_QWORD *)this = v3;
    SetLastError(v4);
  }
  return (struct __acrt_ptd *)v1;
}


// ==================== 0x180004294: ?value@?$dual_state_global@P6AXPEB_W00I_K@Z@__crt_state_management@@QEAAAEAP6AXPEB_W00I_K@ZAEAV__crt_cached_ptd_host@@@Z ====================
void (**__fastcall __crt_state_management::dual_state_global<void (*)(wchar_t const *,wchar_t const *,wchar_t const *,unsigned int,unsigned __int64)>::value(
        __crt_state_management::dual_state_global<void (*)(wchar_t const *, wchar_t const *, wchar_t const *, unsigned int, unsigned __int64)> *this,
        struct __crt_cached_ptd_host *a2))(const wchar_t *, const wchar_t *, const wchar_t *, unsigned int, unsigned __int64)
{
  __int64 v2; // rbx
  DWORD LastError; // eax

  v2 = 0;
  if ( *((_BYTE *)a2 + 16) != 0 )
  {
    v2 = *((_QWORD *)a2 + 1);
  }
  else
  {
    LastError = GetLastError();
    *((_QWORD *)a2 + 1) = 0;
    *((_BYTE *)a2 + 16) = 1;
    SetLastError(LastError);
  }
  return (void (**)(const wchar_t *, const wchar_t *, const wchar_t *, unsigned int, unsigned __int64))((char *)this + 8 * v2);
}


// ==================== 0x1800042e8: __acrt_call_reportfault ====================
LONG __fastcall _acrt_call_reportfault(unsigned int a1, unsigned int a2, unsigned int a3)
{
  ULONG64 Rip; // r14
  struct _RUNTIME_FUNCTION *v7; // rax
  BOOL v8; // edi
  LONG result; // eax
  unsigned __int64 ImageBase; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+48h] [rbp-B8h] BYREF
  PVOID HandlerData; // [rsp+50h] [rbp-B0h] BYREF
  struct _EXCEPTION_POINTERS ExceptionInfo; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v14[20]; // [rsp+70h] [rbp-90h] BYREF
  CONTEXT ContextRecord; // [rsp+110h] [rbp+10h] BYREF
  DWORD64 retaddr; // [rsp+608h] [rbp+508h]
  __int64 v17; // [rsp+610h] [rbp+510h] BYREF

  if ( a1 != -1 )
    ((void (*)(void))_crt_debugger_hook)();
  memset(v14, 0, 0x98u);
  memset(&ContextRecord, 0, sizeof(ContextRecord));
  EstablisherFrame = 0;
  ImageBase = 0;
  HandlerData = nullptr;
  ExceptionInfo.ExceptionRecord = (PEXCEPTION_RECORD)v14;
  ExceptionInfo.ContextRecord = &ContextRecord;
  RtlCaptureContext(&ContextRecord);
  Rip = ContextRecord.Rip;
  v7 = RtlLookupFunctionEntry(ContextRecord.Rip, &ImageBase, nullptr);
  if ( v7 != nullptr )
    RtlVirtualUnwind(0, ImageBase, Rip, v7, &ContextRecord, &HandlerData, &EstablisherFrame, nullptr);
  ContextRecord.Rip = retaddr;
  v14[0] = __PAIR64__(a3, a2);
  ContextRecord.Rsp = (DWORD64)&v17;
  v14[2] = retaddr;
  v8 = IsDebuggerPresent();
  SetUnhandledExceptionFilter(nullptr);
  result = UnhandledExceptionFilter(&ExceptionInfo);
  if ( result == 0 && !v8 && a1 != -1 )
    return _crt_debugger_hook(a1);
  return result;
}


// ==================== 0x18000445c: __acrt_initialize_invalid_parameter_handler ====================
void __fastcall _acrt_initialize_invalid_parameter_handler(__int64 a1)
{
  __acrt_invalid_parameter_handler = a1;
}


// ==================== 0x18000446c: _invalid_parameter ====================
struct __acrt_ptd *__fastcall invalid_parameter(wchar_t *a1, wchar_t *a2, wchar_t *a3, unsigned int a4, uintptr_t a5)
{
  struct __acrt_ptd *result; // rax
  int v6; // ebx
  int v7; // ebx
  _QWORD v8[2]; // [rsp+30h] [rbp-40h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  __m128i v10; // [rsp+48h] [rbp-28h]
  char v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+5Ch] [rbp-14h]
  char v13; // [rsp+60h] [rbp-10h]
  int v14; // [rsp+64h] [rbp-Ch]
  char v15; // [rsp+68h] [rbp-8h]

  v8[0] = 0;
  v9 = 0;
  v11 = 0;
  v13 = 0;
  v15 = 0;
  if ( _acrt_locale_changed_data == 0 )
  {
    v11 = 1;
    v10 = *(__m128i *)&_acrt_initial_locale_pointers;
  }
  result = (struct __acrt_ptd *)invalid_parameter_internal(a1, a2, a3, a4, a5, (struct __crt_cached_ptd_host *)v8);
  if ( v11 == 2 )
  {
    result = (struct __acrt_ptd *)v8[0];
    *(_DWORD *)(v8[0] + 936LL) &= ~2u;
  }
  if ( v13 != 0 )
  {
    v6 = v12;
    result = __crt_cached_ptd_host::get_raw_ptd((__crt_cached_ptd_host *)v8);
    *((_DWORD *)result + 8) = v6;
  }
  if ( v15 != 0 )
  {
    v7 = v14;
    result = __crt_cached_ptd_host::get_raw_ptd((__crt_cached_ptd_host *)v8);
    *((_DWORD *)result + 9) = v7;
  }
  return result;
}


// ==================== 0x180004510: _invalid_parameter_internal ====================
__int64 __fastcall invalid_parameter_internal(
        wchar_t *Expression,
        wchar_t *FunctionName,
        wchar_t *FileName,
        unsigned int LineNo,
        uintptr_t Reserved,
        struct __crt_cached_ptd_host *a6)
{
  struct __acrt_ptd *raw_ptd_noexit; // rax
  __int64 (__fastcall *v11)(wchar_t *, wchar_t *, wchar_t *, _QWORD, uintptr_t); // rax
  __int64 (__fastcall *v13)(wchar_t *, wchar_t *, wchar_t *, _QWORD, uintptr_t); // r10

  raw_ptd_noexit = __crt_cached_ptd_host::get_raw_ptd_noexit(a6);
  if ( raw_ptd_noexit != nullptr )
  {
    v11 = *((__int64 (__fastcall **)(wchar_t *, wchar_t *, wchar_t *, _QWORD, uintptr_t))raw_ptd_noexit + 119);
    if ( v11 != nullptr )
      return v11(Expression, FunctionName, FileName, LineNo, Reserved);
  }
  v13 = (__int64 (__fastcall *)(wchar_t *, wchar_t *, wchar_t *, _QWORD, uintptr_t))__ROR8__(
                                                                                      _security_cookie
                                                                                    ^ (unsigned __int64)*__crt_state_management::dual_state_global<void (*)(wchar_t const *,wchar_t const *,wchar_t const *,unsigned int,unsigned __int64)>::value((__crt_state_management::dual_state_global<void (*)(wchar_t const *, wchar_t const *, wchar_t const *, unsigned int, unsigned __int64)> *)&__acrt_invalid_parameter_handler, a6),
                                                                                      _security_cookie & 0x3F);
  if ( v13 == nullptr )
    invoke_watson(Expression, FunctionName, FileName, LineNo, Reserved);
  return v13(Expression, FunctionName, FileName, LineNo, Reserved);
}


// ==================== 0x1800045d0: _invalid_parameter_noinfo ====================
void __cdecl invalid_parameter_noinfo()
{
  invalid_parameter(nullptr, nullptr, nullptr, 0, 0);
}


// ==================== 0x1800045f4: _invalid_parameter_noinfo_noreturn ====================
void __cdecl __noreturn invalid_parameter_noinfo_noreturn()
{
  invalid_parameter(nullptr, nullptr, nullptr, 0, 0);
  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
}


// ==================== 0x18000462c: _invoke_watson ====================
void __cdecl __noreturn invoke_watson(
        const wchar_t *Expression,
        const wchar_t *FunctionName,
        const wchar_t *FileName,
        unsigned int LineNo,
        uintptr_t Reserved)
{
  HANDLE CurrentProcess; // rax

  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(5u);
  _acrt_call_reportfault(2u, 0xC0000417, 1u);
  CurrentProcess = GetCurrentProcess();
  TerminateProcess(CurrentProcess, 0xC0000417);
}


// ==================== 0x18000467c: __acrt_errno_from_os_error ====================
__int64 __fastcall _acrt_errno_from_os_error(unsigned int a1)
{
  __int64 result; // rax
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r10
  __int64 v5; // rdi
  unsigned __int64 v6; // r8
  bool v7; // zf
  unsigned __int64 v8; // r11
  char *v9; // rax
  bool v10; // cf
  unsigned __int64 v11; // rax

  if ( a1 != 0 )
  {
    if ( a1 <= 0xD )
      return errtable[2 * a1 - 1];
    if ( a1 <= 0x718 )
    {
      v3 = 45;
      v4 = 0;
      v5 = 44;
      while ( 1 )
      {
        v6 = v3 >> 1;
        if ( v3 >> 1 == 0 )
          break;
        v7 = (v3 & 1) == 0;
        v3 = v6 - 1;
        if ( !v7 )
          v3 = v6;
        v8 = v3 + v4;
        v9 = (char *)&errtable[2 * v3 + 2 * v4];
        v10 = a1 < *(_DWORD *)v9;
        if ( a1 == *(_DWORD *)v9 )
          goto LABEL_20;
        if ( a1 >= *(_DWORD *)v9 )
        {
          v4 = v8 + 1;
          v3 = v6;
        }
        v11 = v8 - 1;
        if ( !v10 )
          v11 = v5;
        v5 = v11;
        if ( v4 > v11 )
          goto LABEL_15;
      }
      if ( v3 == 0 )
        goto LABEL_15;
      v9 = (char *)&errtable[2 * v4];
      if ( a1 != *(_DWORD *)v9 )
        v9 = nullptr;
LABEL_20:
      if ( v9 != nullptr )
        return *((unsigned int *)v9 + 1);
    }
  }
LABEL_15:
  if ( a1 - 19 <= 0x11 )
    return 13;
  result = 22;
  if ( a1 - 188 <= 0xE )
    return 8;
  return result;
}


// ==================== 0x180004754: __acrt_errno_map_os_error ====================
int *__fastcall _acrt_errno_map_os_error(unsigned int a1)
{
  int v2; // ebx
  int *result; // rax

  *_doserrno() = a1;
  v2 = _acrt_errno_from_os_error(a1);
  result = errno();
  *result = v2;
  return result;
}


// ==================== 0x180004780: __acrt_errno_map_os_error_ptd ====================
__int64 __fastcall _acrt_errno_map_os_error_ptd(unsigned int a1, __int64 a2)
{
  __int64 result; // rax

  *(_BYTE *)(a2 + 56) = 1;
  *(_DWORD *)(a2 + 52) = a1;
  result = _acrt_errno_from_os_error(a1);
  *(_DWORD *)(a2 + 44) = result;
  *(_BYTE *)(a2 + 48) = 1;
  return result;
}


// ==================== 0x1800047a8: __doserrno ====================
unsigned int *__cdecl _doserrno()
{
  __int64 v0; // rcx
  unsigned int *result; // rax

  v0 = _acrt_getptd_noexit();
  result = (unsigned int *)(v0 + 36);
  if ( v0 == 0 )
    return (unsigned int *)&doserrno_no_memory;
  return result;
}


// ==================== 0x1800047d4: _errno ====================
int *__cdecl errno()
{
  __int64 v0; // rcx
  int *result; // rax

  v0 = _acrt_getptd_noexit();
  result = (int *)(v0 + 32);
  if ( v0 == 0 )
    return (int *)&errno_no_memory;
  return result;
}


// ==================== 0x180004800: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  free_base(Block);
}


// ==================== 0x180004810: malloc ====================
// attributes: thunk
void *__cdecl malloc(size_t Size)
{
  return malloc_base(Size);
}


// ==================== 0x18000481c: try_get_function_slow ====================
FARPROC __fastcall try_get_function_slow(unsigned int a1, const CHAR *a2, unsigned int *a3, unsigned int *a4)
{
  __int64 v4; // r12
  unsigned int *v6; // rsi
  __int64 v8; // rdi
  HMODULE Library; // rbx
  const WCHAR *v10; // rbp
  FARPROC ProcAddress; // rbx
  __int64 v12; // rax
  DWORD flOldProtect; // [rsp+60h] [rbp+18h] BYREF

  v4 = a1;
  v6 = a3;
  if ( a3 == a4 )
  {
LABEL_12:
    ProcAddress = nullptr;
    goto LABEL_13;
  }
  while ( 1 )
  {
    v8 = *v6;
    Library = (HMODULE)module_handles[v8];
    if ( Library == nullptr )
      break;
    if ( Library != (HMODULE)-1LL )
      goto LABEL_20;
LABEL_11:
    if ( ++v6 == a4 )
      goto LABEL_12;
  }
  v10 = `anonymous namespace'::module_names[v8];
  Library = LoadLibraryExW(v10, nullptr, 0x800u);
  if ( Library == nullptr
    && (GetLastError() != 87
     || wcsncmp(v10, L"api-ms-", 7u) == 0
     || wcsncmp(v10, L"ext-ms-", 7u) == 0
     || (Library = LoadLibraryExW(v10, nullptr, 0)) == nullptr) )
  {
    _InterlockedExchange64(&module_handles[v8], -1);
    goto LABEL_11;
  }
  if ( _InterlockedExchange64(&module_handles[v8], (__int64)Library) != 0 )
    FreeLibrary(Library);
LABEL_20:
  ProcAddress = GetProcAddress(Library, a2);
LABEL_13:
  _acrt_lock(14);
  flOldProtect = 0;
  if ( VirtualProtect(&function_pointers, 0x100u, 4u, &flOldProtect) )
  {
    v12 = (__int64)ProcAddress;
    if ( ProcAddress == nullptr )
      v12 = -1;
    _InterlockedExchange64((volatile __int64 *)&(&function_pointers)[v4], v12);
    if ( VirtualProtect(&function_pointers, 0x100u, 2u, &flOldProtect) )
    {
      _acrt_unlock(14);
      return ProcAddress;
    }
  }
  abort();
}


// ==================== 0x1800049d4: __acrt_AppPolicyGetProcessTerminationMethodInternal ====================
__int64 __fastcall _acrt_AppPolicyGetProcessTerminationMethodInternal(__int64 a1)
{
  FARPROC function_slow; // rax

  function_slow = (FARPROC)qword_1800310D0;
  if ( qword_1800310D0 != -1
    && (qword_1800310D0 != 0
     || (function_slow = try_get_function_slow(
                           0x1Au,
                           "AppPolicyGetProcessTerminationMethod",
                           &`try_get_AppPolicyGetProcessTerminationMethod'::`2'::candidate_modules,
                           (unsigned int *)"AppPolicyGetProcessTerminationMethod")) != nullptr) )
  {
    return ((__int64 (__fastcall *)(__int64, __int64))function_slow)(-6, a1);
  }
  else
  {
    return 3221226021LL;
  }
}


// ==================== 0x180004a38: __acrt_AreFileApisANSI ====================
__int64 _acrt_AreFileApisANSI()
{
  __int64 (*function_slow)(void); // rax

  function_slow = (__int64 (*)(void))function_pointers;
  if ( function_pointers != (void * __near *)-1LL
    && (function_pointers != nullptr
     || (function_slow = try_get_function_slow(
                           0,
                           "AreFileApisANSI",
                           &`try_get_AreFileApisANSI'::`2'::candidate_modules,
                           &dword_1800213FC)) != nullptr) )
  {
    return function_slow();
  }
  else
  {
    return 1;
  }
}


// ==================== 0x180004a88: __acrt_FlsAlloc ====================
// attributes: thunk
DWORD __stdcall _acrt_FlsAlloc(PFLS_CALLBACK_FUNCTION lpCallback)
{
  return FlsAlloc(lpCallback);
}


// ==================== 0x180004a98: __acrt_FlsFree ====================
// attributes: thunk
BOOL __stdcall _acrt_FlsFree(DWORD dwFlsIndex)
{
  return FlsFree(dwFlsIndex);
}


// ==================== 0x180004aa8: __acrt_FlsGetValue ====================
// attributes: thunk
PVOID __stdcall _acrt_FlsGetValue(DWORD dwFlsIndex)
{
  return FlsGetValue(dwFlsIndex);
}


// ==================== 0x180004ab8: __acrt_FlsGetValue2 ====================
__int64 _acrt_FlsGetValue2()
{
  return qword_180031018();
}


// ==================== 0x180004ac8: __acrt_FlsSetValue ====================
// attributes: thunk
BOOL __stdcall _acrt_FlsSetValue(DWORD dwFlsIndex, PVOID lpFlsData)
{
  return FlsSetValue(dwFlsIndex, lpFlsData);
}


// ==================== 0x180004ad8: __acrt_InitializeCriticalSectionEx ====================
// attributes: thunk
BOOL __stdcall _acrt_InitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount, DWORD Flags)
{
  return InitializeCriticalSectionEx(lpCriticalSection, dwSpinCount, Flags);
}


// ==================== 0x180004ae8: __acrt_LCMapStringEx ====================
int __fastcall _acrt_LCMapStringEx(
        __int64 a1,
        DWORD a2,
        const WCHAR *a3,
        unsigned int a4,
        WCHAR *lpDestStr,
        int cchDest,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  FARPROC function_slow; // r10
  LCID v15; // eax

  function_slow = (FARPROC)qword_180031090;
  if ( qword_180031090 != -1 )
  {
    if ( qword_180031090 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD, const WCHAR *, _QWORD, WCHAR *, int, __int64, __int64, __int64))function_slow)(
               a1,
               a2,
               a3,
               a4,
               lpDestStr,
               cchDest,
               a7,
               a8,
               a9);
    function_slow = try_get_function_slow(
                      0x12u,
                      "LCMapStringEx",
                      (unsigned int *)&`try_get_LCMapStringEx'::`2'::candidate_modules,
                      (unsigned int *)"LCMapStringEx");
    if ( function_slow != nullptr )
      return ((__int64 (__fastcall *)(__int64, _QWORD, const WCHAR *, _QWORD, WCHAR *, int, __int64, __int64, __int64))function_slow)(
               a1,
               a2,
               a3,
               a4,
               lpDestStr,
               cchDest,
               a7,
               a8,
               a9);
  }
  v15 = _acrt_LocaleNameToLCID(a1, 0);
  return LCMapStringW(v15, a2, a3, a4, lpDestStr, cchDest);
}


// ==================== 0x180004be0: __acrt_LocaleNameToLCID ====================
__int64 __fastcall _acrt_LocaleNameToLCID(__int64 a1, unsigned int a2)
{
  FARPROC function_slow; // rax

  function_slow = (FARPROC)qword_1800310A0;
  if ( qword_1800310A0 != -1
    && (qword_1800310A0 != 0
     || (function_slow = try_get_function_slow(
                           0x14u,
                           "LocaleNameToLCID",
                           (unsigned int *)&`try_get_LocaleNameToLCID'::`2'::candidate_modules,
                           (unsigned int *)"LocaleNameToLCID")) != nullptr) )
  {
    return ((__int64 (__fastcall *)(__int64, _QWORD))function_slow)(a1, a2);
  }
  else
  {
    return _acrt_DownlevelLocaleNameToLCID(a1);
  }
}


// ==================== 0x180004c50: __acrt_initialize_winapi_thunks ====================
bool _acrt_initialize_winapi_thunks()
{
  DWORD flOldProtect; // [rsp+30h] [rbp+8h] BYREF

  flOldProtect = 0;
  return VirtualProtect(&function_pointers, 0x100u, 2u, &flOldProtect);
}


// ==================== 0x180004c88: __acrt_tls2_supported ====================
bool _acrt_tls2_supported()
{
  FARPROC function_slow; // rax
  bool v1; // zf

  if ( qword_180031018 == (__int64 (*)(void))-1LL )
  {
    function_slow = nullptr;
LABEL_5:
    v1 = function_slow == nullptr;
    return !v1;
  }
  v1 = qword_180031018 == nullptr;
  if ( qword_180031018 == nullptr )
  {
    function_slow = try_get_function_slow(
                      3u,
                      "FlsGetValue2",
                      (unsigned int *)&`try_get_FlsGetValue2'::`2'::candidate_modules,
                      (unsigned int *)"FlsGetValue2");
    goto LABEL_5;
  }
  return !v1;
}


// ==================== 0x180004cd0: __acrt_uninitialize_winapi_thunks ====================
char __fastcall _acrt_uninitialize_winapi_thunks(char a1)
{
  unsigned __int64 *v1; // rbx
  HMODULE v2; // rcx

  if ( a1 == 0 )
  {
    v1 = (unsigned __int64 *)module_handles;
    do
    {
      v2 = (HMODULE)*v1;
      if ( *v1 != 0 )
      {
        if ( v2 != (HMODULE)-1LL )
          FreeLibrary(v2);
        *v1 = 0;
      }
      ++v1;
    }
    while ( v1 != &`_mbtowc_internal'::`2'::internal_state );
  }
  return 1;
}


// ==================== 0x180004d18: abort ====================
void __cdecl __noreturn abort()
{
  if ( _acrt_get_sigabrt_handler() != 0 )
    raise(22);
  if ( (_abort_behavior & 2) != 0 )
  {
    if ( IsProcessorFeaturePresent(0x17u) )
      __fastfail(7u);
    _acrt_call_reportfault(3u, 0x40000015u, 1u);
  }
  exit(3);
}


// ==================== 0x180004d80: _free_base ====================
void __cdecl free_base(void *Block)
{
  DWORD LastError; // eax
  int v2; // ebx

  if ( Block != nullptr && !HeapFree(_acrt_heap, 0, Block) )
  {
    LastError = GetLastError();
    v2 = _acrt_errno_from_os_error(LastError);
    *errno() = v2;
  }
}


// ==================== 0x180004dd0: select_heap ====================
HANDLE select_heap()
{
  return _acrt_heap;
}


// ==================== 0x180004de0: _malloc_base ====================
void *__cdecl malloc_base(size_t Size)
{
  size_t v1; // rbx
  void *result; // rax

  v1 = Size;
  if ( Size > 0xFFFFFFFFFFFFFFE0uLL )
  {
LABEL_9:
    *errno() = 12;
    return nullptr;
  }
  else
  {
    if ( Size == 0 )
      v1 = 1;
    while ( 1 )
    {
      result = HeapAlloc(_acrt_heap, 0, v1);
      if ( result != nullptr )
        break;
      if ( query_new_mode() == 0 || callnewh(v1) == 0 )
        goto LABEL_9;
    }
  }
  return result;
}


// ==================== 0x180004e50: wcsnlen ====================
size_t __cdecl wcsnlen(const wchar_t *Source, size_t MaxCount)
{
  const wchar_t *v4; // rax
  const wchar_t *v5; // rdx
  size_t result; // rax
  unsigned __int64 v7; // r10
  __int64 v8; // rcx
  const wchar_t *v9; // rdx
  size_t v10; // r10
  const wchar_t *v11; // rax
  size_t v12; // rdx
  __m256i *v13; // r8
  const wchar_t *i; // rdx
  const wchar_t *j; // rax
  const wchar_t *v16; // rcx
  const wchar_t *k; // rax
  unsigned __int64 v18; // r10
  __int64 v19; // rcx
  const wchar_t *v20; // rax
  size_t v21; // r10
  const wchar_t *v22; // rcx
  __m128i *v23; // r8
  const wchar_t *m; // rcx
  const wchar_t *n; // rax
  const wchar_t *v26; // rcx

  if ( _isa_available >= 5 )
  {
    if ( ((unsigned __int8)Source & 1) != 0 )
    {
      v4 = &Source[MaxCount];
      v5 = Source;
      if ( Source != v4 )
      {
        while ( *v5 != 0 )
        {
          if ( ++v5 == v4 )
            return v5 - Source;
        }
      }
    }
    else
    {
      v7 = 0;
      v8 = (unsigned __int8)Source & 0x1F;
      v9 = Source;
      if ( v8 != 0 )
        v7 = 32 - v8;
      v10 = v7 >> 1;
      if ( MaxCount < v10 )
        v10 = MaxCount;
      v11 = &Source[v10];
      if ( Source != v11 )
      {
        do
        {
          if ( *v9 == 0 )
            break;
          ++v9;
        }
        while ( v9 != v11 );
      }
      v12 = v9 - Source;
      if ( v12 != v10 )
        return v12;
      v13 = (__m256i *)&Source[v12];
      for ( i = &Source[v12 + MaxCount - v10 - (((_BYTE)MaxCount - (_BYTE)v10) & 0x1F)]; v13 != (__m256i *)i; ++v13 )
      {
        if ( _mm256_movemask_epi8(_mm256_cmpeq_epi16((__m256i)0LL, *v13)) != 0 )
          break;
      }
      for ( j = &Source[MaxCount]; v13 != (__m256i *)j; v13 = (__m256i *)((char *)v13 + 2) )
      {
        if ( v13->m256i_i16[0] == 0 )
          break;
      }
      v5 = (const wchar_t *)v13;
    }
    return v5 - Source;
  }
  if ( _isa_available < 1 )
  {
    v26 = &Source[MaxCount];
    for ( k = Source; k != v26; ++k )
    {
      if ( *k == 0 )
        break;
    }
    return k - Source;
  }
  if ( ((unsigned __int8)Source & 1) != 0 )
  {
    v16 = &Source[MaxCount];
    k = Source;
    if ( Source != v16 )
    {
      while ( *k != 0 )
      {
        if ( ++k == v16 )
          return k - Source;
      }
    }
    return k - Source;
  }
  v18 = 0;
  v19 = (unsigned __int8)Source & 0xF;
  if ( v19 != 0 )
    v18 = 16 - v19;
  v20 = Source;
  v21 = v18 >> 1;
  if ( MaxCount < v21 )
    v21 = MaxCount;
  v22 = &Source[v21];
  if ( Source != v22 )
  {
    do
    {
      if ( *v20 == 0 )
        break;
      ++v20;
    }
    while ( v20 != v22 );
  }
  result = v20 - Source;
  if ( result == v21 )
  {
    v23 = (__m128i *)&Source[result];
    for ( m = &Source[result + MaxCount - v21 - (((_BYTE)MaxCount - (_BYTE)v21) & 0xF)]; v23 != (__m128i *)m; ++v23 )
    {
      if ( _mm_movemask_epi8(_mm_cmpeq_epi16((__m128i)0LL, *v23)) != 0 )
        break;
    }
    for ( n = &Source[MaxCount]; v23 != (__m128i *)n; v23 = (__m128i *)((char *)v23 + 2) )
    {
      if ( v23->m128i_i16[0] == 0 )
        break;
    }
    return ((char *)v23 - (char *)Source) >> 1;
  }
  return result;
}


// ==================== 0x18000505c: __acrt_update_locale_info ====================
__int64 __fastcall _acrt_update_locale_info(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  result = _acrt_current_locale_data;
  if ( *a2 != _acrt_current_locale_data )
  {
    result = *(unsigned int *)(a1 + 936);
    if ( ((unsigned int)result & _globallocalestatus) == 0 )
    {
      result = _acrt_update_thread_locale_data();
      *a2 = result;
    }
  }
  return result;
}


// ==================== 0x180005094: __acrt_update_locale_info_explicit ====================
__int64 __fastcall _acrt_update_locale_info_explicit(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 result; // rax

  result = _acrt_current_locale_data[a3];
  if ( *a2 != result )
  {
    result = *(unsigned int *)(a1 + 936);
    if ( ((unsigned int)result & _globallocalestatus) == 0 )
    {
      result = _acrt_update_thread_locale_data();
      *a2 = result;
    }
  }
  return result;
}


// ==================== 0x1800050d0: __acrt_update_multibyte_info ====================
__int64 __fastcall _acrt_update_multibyte_info(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  result = (__int64)_acrt_current_multibyte_data;
  if ( (void *)*a2 != _acrt_current_multibyte_data )
  {
    result = *(unsigned int *)(a1 + 936);
    if ( ((unsigned int)result & _globallocalestatus) == 0 )
    {
      result = _acrt_update_thread_multibyte_data();
      *a2 = result;
    }
  }
  return result;
}


// ==================== 0x180005108: __acrt_update_multibyte_info_explicit ====================
__int64 __fastcall _acrt_update_multibyte_info_explicit(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 result; // rax

  result = (__int64)*(&_acrt_current_multibyte_data + a3);
  if ( *a2 != result )
  {
    result = *(unsigned int *)(a1 + 936);
    if ( ((unsigned int)result & _globallocalestatus) == 0 )
    {
      result = _acrt_update_thread_multibyte_data();
      *a2 = result;
    }
  }
  return result;
}


// ==================== 0x180005144: fp_format_a ====================
__int64 __fastcall fp_format_a(
        __int64 *a1,
        char *Str,
        unsigned __int64 a3,
        int a4,
        __int64 a5,
        size_t Size,
        char a7,
        int a8,
        unsigned int a9,
        struct __crt_cached_ptd_host *a10)
{
  int v10; // edi
  char *v11; // rbx
  __int64 result; // rax
  char *v14; // rax
  char *v15; // r12
  __int64 v16; // r15
  _BYTE *v17; // rsi
  char v18; // al
  unsigned __int64 v19; // r10
  unsigned __int16 v20; // ax
  char *i; // rcx
  char v22; // dl
  _BYTE *v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rdx
  char v26; // al
  _BYTE *v27; // r8

  *Str = 0;
  v10 = 0;
  if ( (Size & 0x80000000) == 0LL )
    v10 = Size;
  v11 = Str;
  if ( a3 <= v10 + 11 )
  {
    *((_BYTE *)a10 + 48) = 1;
    *((_DWORD *)a10 + 11) = 34;
    invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, a10);
    return 34;
  }
  if ( (((unsigned __int64)*a1 >> 52) & 0x7FF) != 0x7FF )
  {
    if ( *a1 < 0 )
    {
      *Str = 45;
      v11 = Str + 1;
    }
    v15 = v11 + 1;
    v16 = 1023;
    if ( (*a1 & 0x7FF0000000000000LL) != 0 )
    {
      *v11 = 49;
    }
    else
    {
      *v11 = 48;
      v16 = (*a1 & 0xFFFFFFFFFFFFFLL) != 0 ? 0x3FE : 0;
    }
    v17 = v11 + 2;
    if ( v10 != 0 )
    {
      if ( *((_BYTE *)a10 + 40) == 0 )
        __crt_cached_ptd_host::update_locale_slow(a10);
      v18 = ***(_BYTE ***)(*((_QWORD *)a10 + 3) + 248LL);
    }
    else
    {
      v18 = 0;
    }
    *v15 = v18;
    if ( (*a1 & 0xFFFFFFFFFFFFFLL) != 0 )
    {
      LODWORD(Str) = 48;
      v19 = 0xF000000000000LL;
      while ( v10 > 0 )
      {
        v20 = ((v19 & *a1 & 0xFFFFFFFFFFFFFLL) >> (char)Str) + 48;
        if ( v20 > 0x39u )
          LOBYTE(v20) = 32 * (a7 ^ 1) + 7 + v20;
        *v17 = v20;
        --v10;
        ++v17;
        v19 >>= 4;
        LOWORD(Str) = (_WORD)Str - 4;
        if ( (__int16)Str < 0 )
          goto LABEL_36;
      }
      if ( (unsigned __int8)should_round_up(a1, v19, (unsigned __int16)Str, a9) == 0 )
      {
LABEL_38:
        if ( *v15 == 0 )
          v17 = v11 + 1;
        *v17 = 32 * (a7 ^ 1) + 80;
        v23 = v17 + 2;
        v24 = (((unsigned __int64)*a1 >> 52) & 0x7FF) - v16;
        v25 = v24;
        if ( v24 < 0 )
          v24 = v16 - (((unsigned __int64)*a1 >> 52) & 0x7FF);
        v26 = 43;
        v27 = v17 + 2;
        if ( v25 < 0 )
          v26 = 45;
        v17[1] = v26;
        *v23 = 48;
        if ( v24 < 1000 )
        {
          if ( v24 < 100 )
          {
LABEL_48:
            if ( v24 < 10 )
            {
LABEL_50:
              *v27 = v24 + 48;
              v27[1] = 0;
              return 0;
            }
LABEL_49:
            *v27++ = v24 / 10 + 48;
            v24 %= 10;
            goto LABEL_50;
          }
        }
        else
        {
          v27 = v17 + 3;
          *v23 = v24 / 1000 + 48;
          v24 %= 1000;
        }
        *v27++ = v24 / 100 + 48;
        v24 %= 100;
        if ( v27 != v23 )
          goto LABEL_49;
        goto LABEL_48;
      }
      for ( i = v17 - 1; ; --i )
      {
        v22 = *i;
        if ( ((*i - 70) & 0xDF) != 0 )
          break;
        *i = 48;
      }
      if ( i == v15 )
      {
        ++*(i - 1);
      }
      else
      {
        if ( v22 == 57 )
          v22 = 32 * (a7 ^ 1) + 64;
        *i = v22 + 1;
      }
    }
LABEL_36:
    if ( v10 > 0 )
    {
      LOBYTE(Str) = 48;
      memset(v17, (int)Str, (unsigned int)v10);
      v17 += (unsigned int)v10;
    }
    goto LABEL_38;
  }
  result = fp_format_e((int)a1, (int)Str, a3, a4, a5, v10, 0, a8, a9, a10);
  if ( (_DWORD)result != 0 )
  {
    *v11 = 0;
    return result;
  }
  v14 = strrchr(v11, 101);
  if ( v14 != nullptr )
  {
    *v14 = 32 * (a7 ^ 1) + 80;
    v14[3] = 0;
  }
  return 0;
}


// ==================== 0x1800054e0: fp_format_e ====================
__int64 __fastcall fp_format_e(
        __int64 *a1,
        _BYTE *a2,
        __int64 a3,
        char *a4,
        rsize_t a5,
        int a6,
        char a7,
        int a8,
        int a9,
        struct __crt_cached_ptd_host *a10)
{
  __int64 v12; // rcx
  int v13; // eax
  __int64 result; // rax
  __int64 v15; // r9
  int v16; // [rsp+30h] [rbp-28h]
  __int128 v17; // [rsp+40h] [rbp-18h] BYREF

  v12 = *a1;
  v17 = 0;
  v13 = _acrt_fltout(v12, a6 + 1, 1, (int)&v17, a4, a5);
  result = _acrt_fp_strflt_to_string(&a2[((_DWORD)v17 == 45) + (unsigned __int64)(a6 > 0)], v13, a9, a10);
  if ( (_DWORD)result != 0 )
  {
    *a2 = 0;
  }
  else
  {
    LOBYTE(v15) = a7;
    LOBYTE(v16) = 0;
    return fp_format_e_internal(a2, a3, (unsigned int)a6, v15, a8, &v17, v16, a10);
  }
  return result;
}


// ==================== 0x1800055ec: fp_format_e_internal ====================
__int64 __fastcall fp_format_e_internal(
        _BYTE *a1,
        unsigned __int64 a2,
        int a3,
        char a4,
        int a5,
        __int64 a6,
        unsigned __int8 a7,
        __crt_cached_ptd_host *a8)
{
  int v8; // eax
  __int64 v9; // rbp
  _BYTE *v14; // rdx
  __int64 v15; // r8
  _BYTE *v16; // rbx
  char *v17; // rbx
  rsize_t v18; // rdx
  _BYTE *v19; // rcx
  int v20; // r8d

  v8 = 0;
  v9 = a3;
  if ( a3 > 0 )
    v8 = a3;
  if ( a2 > v8 + 9 )
  {
    if ( a7 != 0 )
    {
      v14 = &a1[*(_DWORD *)a6 == 45];
      if ( a3 > 0 )
      {
        v15 = -1;
        do
          ++v15;
        while ( v14[v15] != 0 );
        memcpy(v14 + 1, v14, v15 + 1);
      }
    }
    v16 = a1;
    if ( *(_DWORD *)a6 == 45 )
    {
      *a1 = 45;
      v16 = a1 + 1;
    }
    if ( (int)v9 > 0 )
    {
      *v16 = v16[1];
      ++v16;
      if ( *((_BYTE *)a8 + 40) == 0 )
        __crt_cached_ptd_host::update_locale_slow(a8);
      *v16 = ***(_BYTE ***)(*((_QWORD *)a8 + 3) + 248LL);
    }
    v17 = &v16[v9 + (a7 ^ 1LL)];
    v18 = a2 + a1 - v17;
    if ( a2 == -1 )
      v18 = -1;
    if ( strcpy_s(v17, v18, "e+000") != 0 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    v19 = v17 + 2;
    if ( a4 != 0 )
      *v17 = 69;
    if ( **(_BYTE **)(a6 + 8) != 48 )
    {
      v20 = *(_DWORD *)(a6 + 4) - 1;
      if ( v20 < 0 )
      {
        v20 = 1 - *(_DWORD *)(a6 + 4);
        v17[1] = 45;
      }
      if ( v20 >= 100 )
      {
        v17[2] += v20 / 100;
        v20 %= 100;
      }
      if ( v20 >= 10 )
      {
        v17[3] += v20 / 10;
        LOBYTE(v20) = v20 % 10;
      }
      v17[4] += v20;
    }
    if ( a5 == 2 && *v19 == 48 )
      memcpy(v19, v17 + 3, 3u);
    return 0;
  }
  else
  {
    *((_BYTE *)a8 + 48) = 1;
    *((_DWORD *)a8 + 11) = 34;
    invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, a8);
    return 34;
  }
}


// ==================== 0x1800057d4: fp_format_f ====================
__int64 __fastcall fp_format_f(
        __int64 *a1,
        _BYTE *a2,
        __int64 a3,
        char *a4,
        rsize_t a5,
        int a6,
        int a7,
        struct __crt_cached_ptd_host *a8)
{
  __int64 v9; // rcx
  int v10; // eax
  __int64 result; // rax
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF

  v9 = *a1;
  v12 = 0;
  v10 = _acrt_fltout(v9, a6, 0, (int)&v12, a4, a5);
  result = _acrt_fp_strflt_to_string(&a2[(_DWORD)v12 == 45], v10, a7, a8);
  if ( (_DWORD)result == 0 )
    return fp_format_f_internal(a2, 0, a8);
  *a2 = 0;
  return result;
}


// ==================== 0x1800058b0: fp_format_f_internal ====================
__int64 __fastcall fp_format_f_internal(char *Src, __int64 a2, int a3, __int64 a4, char a5, __crt_cached_ptd_host *a6)
{
  __int64 v7; // rcx
  int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rdi
  bool v12; // al
  __int64 v13; // r8
  char *v14; // rbx
  _BYTE *v15; // r14
  __int64 v16; // r8
  int v17; // eax
  int v18; // eax

  v7 = *(int *)(a4 + 4);
  v9 = a3;
  if ( a5 != 0 && (_DWORD)v7 - 1 == a3 )
    *(_WORD *)&Src[(*(_DWORD *)a4 == 45) - 1 + v7] = 48;
  if ( *(_DWORD *)a4 == 45 )
    *Src++ = 45;
  v10 = *(int *)(a4 + 4);
  v11 = -1;
  if ( (int)v10 > 0 )
  {
    v14 = &Src[v10];
  }
  else
  {
    v12 = (_DWORD)v10 == 0 && **(_BYTE **)(a4 + 8) == 48;
    if ( a5 == 0 || !v12 )
    {
      v13 = -1;
      do
        ++v13;
      while ( Src[v13] != 0 );
      memcpy(Src + 1, Src, v13 + 1);
    }
    *Src = 48;
    v14 = Src + 1;
  }
  if ( v9 > 0 )
  {
    v15 = v14 + 1;
    v16 = -1;
    do
      ++v16;
    while ( v14[v16] != 0 );
    memcpy(v14 + 1, v14, v16 + 1);
    if ( *((_BYTE *)a6 + 40) == 0 )
      __crt_cached_ptd_host::update_locale_slow(a6);
    *v14 = ***(_BYTE ***)(*((_QWORD *)a6 + 3) + 248LL);
    v17 = *(_DWORD *)(a4 + 4);
    if ( v17 < 0 )
    {
      v18 = -v17;
      if ( a5 != 0 || v18 < v9 )
        v9 = v18;
      do
        ++v11;
      while ( v15[v11] != 0 );
      memcpy(&v15[v9], v15, v11 + 1);
      memset(v15, 48, v9);
    }
  }
  return 0;
}


// ==================== 0x180005a04: fp_format_g ====================
__int64 __fastcall fp_format_g(
        __int64 *a1,
        char *a2,
        unsigned __int64 a3,
        char *a4,
        rsize_t a5,
        int a6,
        char a7,
        int a8,
        int a9,
        struct __crt_cached_ptd_host *a10)
{
  __int64 v11; // rcx
  int v13; // eax
  int v14; // r15d
  char *v15; // rbx
  __int64 result; // rax
  int v17; // eax
  char v18; // al
  __int128 v19; // [rsp+40h] [rbp-18h] BYREF

  v11 = *a1;
  v19 = 0;
  v13 = _acrt_fltout(v11, a6, 0, (int)&v19, a4, a5);
  v14 = DWORD1(v19) - 1;
  v15 = &a2[(_DWORD)v19 == 45];
  result = _acrt_fp_strflt_to_string(v15, v13, a9, a10);
  if ( (_DWORD)result != 0 )
  {
    *a2 = 0;
  }
  else
  {
    v17 = DWORD1(v19) - 1;
    if ( DWORD1(v19) - 1 < -4 || v17 >= a6 )
    {
      return fp_format_e_internal(a2, a3, a6, a7, a8, (__int64)&v19, 1u, a10);
    }
    else
    {
      if ( v14 < v17 )
      {
        do
          v18 = *v15++;
        while ( v18 != 0 );
        *(v15 - 2) = 0;
      }
      return fp_format_f_internal(a2, a3, a6, (__int64)&v19, 1, a10);
    }
  }
  return result;
}


// ==================== 0x180005b5c: should_round_up ====================
char __fastcall should_round_up(unsigned __int64 *a1, __int64 a2, __int16 a3, int a4)
{
  int v4; // r14d
  unsigned __int64 v6; // rbx
  int v9; // eax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  char v12; // dl

  v4 = a3;
  v6 = (a2 & *a1 & 0xFFFFFFFFFFFFFLL) >> a3;
  if ( a4 == 0 )
    return (unsigned __int16)v6 >= 8u;
  v9 = fegetround();
  switch ( v9 )
  {
    case 0:
      v10 = *a1;
      v11 = (a2 & *a1 & 0xFFFFFFFFFFFFFLL) >> v4;
      if ( (unsigned __int16)v11 > 8u )
        return 1;
      if ( (unsigned __int16)v11 >= 8u )
      {
        v12 = 1;
        if ( (v10 & ((1LL << v4) - 1) & 0xFFFFFFFFFFFFFLL) == 0 )
        {
          if ( v4 == 48 )
            LOBYTE(v10) = (v10 & 0x7FF0000000000000LL) != 0;
          else
            v10 = (a2 & (v10 >> 4) & 0xFFFFFFFFFFFFLL) >> v4;
          return v10 & 1;
        }
        return v12;
      }
      return 0;
    case 256:
      return (_WORD)v6 != 0 && (*a1 & 0x8000000000000000uLL) != 0LL;
    case 512:
      return (_WORD)v6 != 0 && (*a1 & 0x8000000000000000uLL) == 0LL;
    default:
      return 0;
  }
}


// ==================== 0x180005c78: __acrt_fp_format ====================
__int64 __fastcall _acrt_fp_format(
        __int64 *a1,
        char *Str,
        unsigned __int64 a3,
        char *a4,
        __int64 a5,
        int a6,
        size_t a7,
        __int64 a8,
        int a9,
        struct __crt_cached_ptd_host *a10)
{
  rsize_t v10; // r11
  char *v11; // r10
  unsigned __int8 v13; // si
  __int64 v14; // rdx
  unsigned int v15; // r8d
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r8
  int v19; // edx
  int v20; // ebx
  size_t Size; // [rsp+28h] [rbp-30h]

  v10 = a3;
  v11 = Str;
  if ( Str == nullptr || a3 == 0 || a4 == nullptr || a5 == 0 )
  {
    *((_BYTE *)a10 + 48) = 1;
    *((_DWORD *)a10 + 11) = 22;
    invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, a10);
    return 22;
  }
  v13 = a6 == 65 || (unsigned int)(a6 - 69) <= 2;
  if ( (a8 & 8) != 0 || (v14 = *a1, (((unsigned __int64)*a1 >> 52) & 0x7FF) != 0x7FF) )
  {
    v19 = ((a8 & 0x10) != 0) | 2;
    v20 = (a8 & 0x20) != 0 ? a9 : 0;
    if ( a6 != 65 )
    {
      switch ( a6 )
      {
        case 'E':
          return fp_format_e(a1, v11, a3, a4, a5, a7, v13, v19, v20, a10);
        case 'F':
          return fp_format_f(a1, v11, a3, a4, a5, a7, v20, a10);
        case 'G':
          return fp_format_g(a1, v11, a3, a4, a5, a7, v13, v19, v20, a10);
        default:
          break;
      }
      if ( a6 != 97 )
      {
        if ( a6 != 101 )
        {
          if ( a6 != 102 )
            return fp_format_g(a1, v11, a3, a4, a5, a7, v13, v19, v20, a10);
          return fp_format_f(a1, v11, a3, a4, a5, a7, v20, a10);
        }
        return fp_format_e(a1, v11, a3, a4, a5, a7, v13, v19, v20, a10);
      }
    }
    LODWORD(Size) = a7;
    return fp_format_a(a1, v11, a3, (int)a4, a5, Size, v13, v19, v20, a10);
  }
  v15 = 12;
  if ( (v14 & 0xFFFFFFFFFFFFFLL) != 0 )
  {
    if ( v14 < 0 && (v14 & 0xFFFFFFFFFFFFFLL) == 0x8000000000000LL )
      v16 = 12;
    else
      v16 = (-(__int64)((v14 & 0x8000000000000LL) != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 8;
  }
  else
  {
    v16 = 0;
  }
  v17 = (unsigned __int64)v14 >> 63;
  if ( v10 >= v17 + 4 )
  {
    v18 = -1;
    if ( (_BYTE)v17 != 0 )
    {
      *v11++ = 45;
      *v11 = 0;
      if ( v10 != -1 )
        --v10;
    }
    do
      ++v18;
    while ( (&`fp_format_nan_or_infinity'::`2'::strings[2 * (v13 ^ 1u)])[v16][v18] != 0 );
    if ( strcpy_s(v11, v10, (&(&`fp_format_nan_or_infinity'::`2'::strings[2 * (v13 ^ 1)])[v16])[v10 <= v18]) != 0 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    return 0;
  }
  else
  {
    *v11 = 0;
  }
  return v15;
}


// ==================== 0x180005f64: _mbtowc_internal ====================
unsigned __int64 __fastcall mbtowc_internal(__crt_mbstring *this, wchar_t *a2, char *a3, __crt_cached_ptd_host *a4)
{
  __int64 v8; // rdx
  unsigned int v9; // r10d
  unsigned __int64 result; // rax
  int v11; // r9d
  struct __crt_cached_ptd_host *v12; // [rsp+28h] [rbp-10h]

  if ( a2 == nullptr || a3 == nullptr )
  {
    `_mbtowc_internal'::`2'::internal_state = 0;
    return 0;
  }
  if ( *(_BYTE *)a2 == 0 )
  {
    if ( this != nullptr )
      *(_WORD *)this = 0;
    return 0;
  }
  if ( *((_BYTE *)a4 + 40) == 0 )
    __crt_cached_ptd_host::update_locale_slow(a4);
  v8 = *((_QWORD *)a4 + 3);
  v9 = *(_DWORD *)(v8 + 12);
  if ( v9 != 65001 )
  {
    if ( *(_QWORD *)(v8 + 312) == 0 )
    {
      if ( this != nullptr )
        *(_WORD *)this = *(unsigned __int8 *)a2;
      return 1;
    }
    if ( *(__int16 *)(*(_QWORD *)v8 + 2LL * *(unsigned __int8 *)a2) >= 0 )
    {
      if ( (unsigned int)_acrt_MultiByteToWideChar(v9, 9, a2) != 0 )
        return 1;
    }
    else
    {
      v11 = *(_DWORD *)(v8 + 8);
      if ( v11 > 1 && (int)a3 >= v11 && (unsigned int)_acrt_MultiByteToWideChar(v9, 9, a2) != 0
        || (unsigned __int64)a3 >= *(int *)(*((_QWORD *)a4 + 3) + 8LL) && *((_BYTE *)a2 + 1) != 0 )
      {
        return *(unsigned int *)(*((_QWORD *)a4 + 3) + 8LL);
      }
    }
    *((_BYTE *)a4 + 48) = 1;
    *((_DWORD *)a4 + 11) = 42;
    return 0xFFFFFFFFLL;
  }
  result = __crt_mbstring::__mbrtowc_utf8(
             this,
             a2,
             a3,
             (unsigned __int64)&`_mbtowc_internal'::`2'::internal_state,
             (_Mbstatet *)a4,
             v12);
  if ( (result & 0x80000000) != 0LL )
    return 0xFFFFFFFFLL;
  return result;
}


// ==================== 0x1800060e4: ?__mblen_utf8@__crt_mbstring@@YAHPEBD@Z ====================
char __fastcall __crt_mbstring::__mblen_utf8(__crt_mbstring *this, const char *a2)
{
  char v2; // dl
  char result; // al

  v2 = *(_BYTE *)this;
  if ( *(char *)this >= 0 )
    return *(_BYTE *)this != 0;
  if ( (v2 & 0xE0) == 0xC0 )
    return 2;
  if ( (v2 & 0xF0) == 0xE0 )
    return 3;
  result = -1;
  if ( (v2 & 0xF8) == 0xF0 )
    return 4;
  return result;
}


// ==================== 0x180006124: ?__mbrtoc32_utf8@__crt_mbstring@@YA_KPEA_UPEBD_KPEAU_Mbstatet@@AEAV__crt_cached_ptd_host@@@Z ====================
unsigned __int64 __fastcall __crt_mbstring::__mbrtoc32_utf8(
        unsigned __int64 this,
        char32_t *a2,
        unsigned __int64 a3,
        __crt_mbstring *a4,
        _Mbstatet *a5)
{
  __crt_mbstring *v5; // rbx
  __crt_mbstring *v6; // rdi
  unsigned __int64 v8; // rbp
  _DWORD *v9; // r14
  int v11; // eax
  int v12; // eax
  unsigned __int8 v13; // r9
  unsigned int v14; // edx
  unsigned __int64 v15; // r10
  char v16; // cl
  _DWORD v17[6]; // [rsp+18h] [rbp-60h]

  v5 = (__crt_mbstring *)&`__crt_mbstring::__mbrtoc32_utf8'::`2'::internal_pst;
  v6 = (__crt_mbstring *)&word_180025CCA;
  if ( a4 != nullptr )
    v5 = a4;
  v8 = 1;
  if ( a2 != nullptr )
  {
    v8 = a3;
    v6 = (__crt_mbstring *)a2;
  }
  v9 = (_DWORD *)(this & -(__int64)(a2 != nullptr));
  if ( v8 == 0 )
    return -2;
  if ( *((_WORD *)v5 + 3) != 0 )
  {
    LOBYTE(a3) = *((_BYTE *)v5 + 4);
    v14 = *(_DWORD *)v5;
    v13 = *((_BYTE *)v5 + 6);
    if ( (unsigned __int8)(a3 - 2) > 2u || v13 == 0 || v13 >= (unsigned __int8)a3 )
      return __crt_mbstring::return_illegal_sequence(v5, a5, (struct __crt_cached_ptd_host *)a3);
    goto LABEL_17;
  }
  LOBYTE(v11) = __crt_mbstring::__mblen_utf8(v6, (const char *)a2);
  a3 = v11;
  v12 = *(unsigned __int8 *)v6;
  v6 = (__crt_mbstring *)((char *)v6 + 1);
  if ( (unsigned int)a3 > 1 )
  {
    if ( (unsigned int)(a3 - 2) > 2 )
      return __crt_mbstring::return_illegal_sequence(v5, a5, (struct __crt_cached_ptd_host *)a3);
    v13 = a3;
    v14 = v12 & ((1 << (7 - a3)) - 1);
LABEL_17:
    v15 = v13;
    if ( v13 >= v8 )
      v15 = v8;
    while ( v6 - (__crt_mbstring *)a2 < v15 )
    {
      v16 = *(_BYTE *)v6;
      v6 = (__crt_mbstring *)((char *)v6 + 1);
      if ( (v16 & 0xC0) != 0x80 )
        return __crt_mbstring::return_illegal_sequence(v5, a5, (struct __crt_cached_ptd_host *)a3);
      v14 = (v14 << 6) | v16 & 0x3F;
    }
    if ( v15 < v13 )
    {
      *((_WORD *)v5 + 2) = (unsigned __int8)a3;
      *((_WORD *)v5 + 3) = (unsigned __int8)(v13 - v15);
      *(_DWORD *)v5 = v14;
      return -2;
    }
    if ( v14 - 55296 > 0x7FF && v14 < 0x110000 )
    {
      v17[2] = 128;
      v17[3] = 2048;
      v17[4] = 0x10000;
      if ( v14 >= v17[(unsigned __int8)a3] )
      {
        if ( v9 != nullptr )
          *v9 = v14;
        return __crt_mbstring::reset_and_return(
                 (__crt_mbstring *)(v13 & (unsigned __int64)-(__int64)(v14 != 0)),
                 (unsigned __int64)v5,
                 (_Mbstatet *)a3);
      }
    }
    return __crt_mbstring::return_illegal_sequence(v5, a5, (struct __crt_cached_ptd_host *)a3);
  }
  if ( v9 != nullptr )
    *v9 = v12;
  return a3;
}


// ==================== 0x1800062e8: ?__mbrtowc_utf8@__crt_mbstring@@YA_KPEA_WPEBD_KPEAU_Mbstatet@@AEAV__crt_cached_ptd_host@@@Z ====================
unsigned __int64 __fastcall __crt_mbstring::__mbrtowc_utf8(
        __crt_mbstring *this,
        char32_t *a2,
        const char *a3,
        __crt_mbstring *a4,
        _Mbstatet *a5)
{
  unsigned __int64 result; // rax
  __int16 v7; // cx
  unsigned int v8[6]; // [rsp+30h] [rbp-18h] BYREF

  v8[0] = 0;
  result = __crt_mbstring::__mbrtoc32_utf8((unsigned __int64)v8, a2, (unsigned __int64)a3, a4, a5);
  if ( result <= 4 )
  {
    v7 = v8[0];
    if ( v8[0] > 0xFFFF )
      v7 = -3;
    if ( this != nullptr )
      *(_WORD *)this = v7;
  }
  return result;
}


// ==================== 0x180006338: ?__mbsrtowcs_utf8@__crt_mbstring@@YA_KPEA_WPEAPEBD_KPEAU_Mbstatet@@AEAV__crt_cached_ptd_host@@@Z ====================
__int64 __fastcall __crt_mbstring::__mbsrtowcs_utf8(
        __crt_mbstring *this,
        wchar_t *a2,
        const char **a3,
        __crt_mbstring *a4,
        _Mbstatet *a5)
{
  __int64 v5; // rdi
  const char **v7; // rsi
  __crt_mbstring *v10; // rbx
  _Mbstatet *v11; // r15
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  __int16 v14; // cx
  unsigned int v15; // ecx
  __int64 i; // rbx
  _Mbstatet *v18; // rsi
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // [rsp+60h] [rbp+8h] BYREF

  v5 = *(_QWORD *)a2;
  v7 = a3;
  if ( this == nullptr )
  {
    v18 = a5;
    for ( i = 0; ; i = v21 + 1 )
    {
      if ( *(_BYTE *)v5 != 0 )
        v19 = *(_BYTE *)(v5 + 1) != 0 ? (*(_BYTE *)(v5 + 2) != 0) + 3LL : 2LL;
      else
        v19 = 1;
      v20 = __crt_mbstring::__mbrtoc32_utf8(0, (char32_t *)v5, v19, a4, v18);
      if ( v20 == -1 )
        break;
      if ( v20 == 0 )
        return i;
      v21 = i + 1;
      v5 += v20;
      if ( v20 != 4 )
        v21 = i;
    }
    LOBYTE(v18[6]._Wchar) = 1;
    v18[5]._Byte = 0x2Au;
    v18[5]._State = 0u;
    return -1;
  }
  v10 = this;
  if ( a3 != nullptr )
  {
    v11 = a5;
    while ( 1 )
    {
      if ( *(_BYTE *)v5 != 0 )
        v12 = *(_BYTE *)(v5 + 1) != 0 ? (*(_BYTE *)(v5 + 2) != 0) + 3LL : 2LL;
      else
        v12 = 1;
      v22 = 0;
      v13 = __crt_mbstring::__mbrtoc32_utf8((unsigned __int64)&v22, (char32_t *)v5, v12, a4, v11);
      if ( v13 == -1 )
        break;
      if ( v13 == 0 )
      {
        v5 = 0;
        *(_WORD *)v10 = 0;
        goto LABEL_15;
      }
      v14 = v22;
      if ( v22 > 0xFFFF )
      {
        if ( (unsigned __int64)v7 <= 1 )
          goto LABEL_15;
        v15 = v22 - 0x10000;
        v22 = v15;
        v7 = (const char **)((char *)v7 - 1);
        *(_WORD *)v10 = (v15 >> 10) | 0xD800;
        v10 = (__crt_mbstring *)((char *)v10 + 2);
        v14 = v15 & 0x3FF | 0xDC00;
      }
      *(_WORD *)v10 = v14;
      v5 += v13;
      v10 = (__crt_mbstring *)((char *)v10 + 2);
      v7 = (const char **)((char *)v7 - 1);
      if ( v7 == nullptr )
        goto LABEL_15;
    }
    *(_QWORD *)a2 = v5;
    LOBYTE(v11[6]._Wchar) = 1;
    v11[5]._Byte = 0x2Au;
    v11[5]._State = 0u;
    return -1;
  }
LABEL_15:
  *(_QWORD *)a2 = v5;
  return (v10 - this) >> 1;
}


// ==================== 0x1800064f4: _fileno ====================
int __cdecl fileno(FILE *Stream)
{
  if ( Stream != nullptr )
    return Stream->_flag;
  *errno() = 22;
  invalid_parameter_noinfo();
  return -1;
}


// ==================== 0x180006530: __acrt_initialize_stdio ====================
__int64 _acrt_initialize_stdio()
{
  int v0; // eax
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v4; // rbp
  _DWORD *v5; // rsi
  FILE *v6; // r14

  v0 = nstream;
  v1 = 0;
  v2 = 3;
  if ( nstream == 0 )
  {
    v0 = 512;
LABEL_5:
    nstream = v0;
    goto LABEL_6;
  }
  if ( nstream < 3 )
  {
    v0 = 3;
    goto LABEL_5;
  }
LABEL_6:
  _piob = calloc_base(v0, 8u);
  free_base(nullptr);
  if ( _piob == nullptr )
  {
    nstream = 3;
    _piob = calloc_base(3u, 8u);
    free_base(nullptr);
    if ( _piob == nullptr )
      return 0xFFFFFFFFLL;
  }
  v4 = 0;
  v5 = &unk_18002C3E8;
  v6 = iob;
  do
  {
    _acrt_InitializeCriticalSectionEx((LPCRITICAL_SECTION)&v6[1], 0xFA0u, 0);
    *(_QWORD *)((char *)_piob + v1) = v6;
    if ( *(_QWORD *)(_pioinfo[v4 >> 6] + 72 * (v4 & 0x3F) + 40) >= 0xFFFFFFFFFFFFFFFEuLL
      || *(_QWORD *)(_pioinfo[v4 >> 6] + 72 * (v4 & 0x3F) + 40) == 0 )
    {
      *v5 = -2;
    }
    ++v4;
    v6 = (FILE *)((char *)v6 + 88);
    v1 += 8;
    v5 += 22;
    --v2;
  }
  while ( v2 != 0 );
  return 0;
}


// ==================== 0x180006660: __acrt_uninitialize_stdio ====================
void _acrt_uninitialize_stdio()
{
  __int64 i; // rbx

  flushall();
  fcloseall();
  for ( i = 0; i != 24; i += 8 )
  {
    _acrt_stdio_free_buffer_nolock(*(_QWORD *)((char *)_piob + i));
    DeleteCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)((char *)_piob + i) + 48LL));
  }
  free_base(_piob);
  _piob = nullptr;
}


// ==================== 0x1800066c4: _lock_file ====================
void __cdecl lock_file(FILE *Stream)
{
  EnterCriticalSection((LPCRITICAL_SECTION)&Stream[1]);
}


// ==================== 0x1800066d8: _unlock_file ====================
void __cdecl unlock_file(FILE *Stream)
{
  LeaveCriticalSection((LPCRITICAL_SECTION)&Stream[1]);
}


// ==================== 0x1800066ec: _get_printf_count_output ====================
int __cdecl get_printf_count_output()
{
  return enable_percent_n == (_security_cookie | 1);
}


// ==================== 0x18000670c: __crt_seh_guarded_call<void>::operator()<<lambda_0ae27a3a962d80f24befdcbee591983d>,<lambda_8d0ee55de4b1038c4002e0adecdf1839> &,<lambda_dc504788e8f1664fe9b84e20bfb512f2> > ====================
__int64 __fastcall _crt_seh_guarded_call<void>::operator()<<lambda_0ae27a3a962d80f24befdcbee591983d>,<lambda_8d0ee55de4b1038c4002e0adecdf1839> &,<lambda_dc504788e8f1664fe9b84e20bfb512f2> >(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        unsigned int *a4)
{
  _acrt_lock(*a2);
  _InterlockedIncrement(*(volatile signed __int32 **)(**(_QWORD **)a3 + 136LL));
  return _acrt_unlock(*a4);
}


// ==================== 0x180006754: __crt_seh_guarded_call<void>::operator()<<lambda_2d41944a1d46af3157314b8a01080d33>,<lambda_8f455de75cd7d7f24b4096f044d8b9e6> &,<lambda_aa500f224e6afead328df44964fe2772> > ====================
__int64 __fastcall _crt_seh_guarded_call<void>::operator()<<lambda_2d41944a1d46af3157314b8a01080d33>,<lambda_8f455de75cd7d7f24b4096f044d8b9e6> &,<lambda_aa500f224e6afead328df44964fe2772> >(
        __int64 a1,
        unsigned int *a2,
        _QWORD **a3,
        unsigned int *a4)
{
  _acrt_lock(*a2);
  replace_current_thread_locale_nolock(**a3, 0);
  return _acrt_unlock(*a4);
}


// ==================== 0x180006798: __crt_seh_guarded_call<void>::operator()<<lambda_aa87e3671a710a21b5dc78c0bdf72e11>,<lambda_92619d2358a28f41a33ba319515a20b9> &,<lambda_6992ecaafeb10aed2b74cb1fae11a551> > ====================
__int64 __fastcall _crt_seh_guarded_call<void>::operator()<<lambda_aa87e3671a710a21b5dc78c0bdf72e11>,<lambda_92619d2358a28f41a33ba319515a20b9> &,<lambda_6992ecaafeb10aed2b74cb1fae11a551> >(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        unsigned int *a4)
{
  _acrt_lock(*a2);
  replace_current_thread_locale_nolock(**(_QWORD **)a3, ***(_QWORD ***)(a3 + 8));
  return _acrt_unlock(*a4);
}


// ==================== 0x1800067e4: __crt_seh_guarded_call<void>::operator()<<lambda_f2e299630e499de9f9a165e60fcd3db5>,<lambda_2ae9d31cdba2644fcbeaf08da7c24588> &,<lambda_40d01ff24d0e7b3814fdbdcee8eab3c7> > ====================
__int64 __fastcall _crt_seh_guarded_call<void>::operator()<<lambda_f2e299630e499de9f9a165e60fcd3db5>,<lambda_2ae9d31cdba2644fcbeaf08da7c24588> &,<lambda_40d01ff24d0e7b3814fdbdcee8eab3c7> >(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        unsigned int *a4)
{
  void *v6; // rcx

  _acrt_lock(*a2);
  v6 = *(void **)(**(_QWORD **)a3 + 136LL);
  if ( v6 != nullptr
    && _InterlockedExchangeAdd((volatile signed __int32 *)v6, 0xFFFFFFFF) == 1
    && v6 != &_acrt_initial_multibyte_data )
  {
    free_base(v6);
  }
  return _acrt_unlock(*a4);
}


// ==================== 0x18000684c: construct_ptd_array ====================
__int64 __fastcall construct_ptd_array(__int64 a1)
{
  unsigned int v2; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v3; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v4; // [rsp+28h] [rbp-28h] BYREF
  __int64 *v5; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v6; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v7[2]; // [rsp+40h] [rbp-10h] BYREF
  char v8; // [rsp+68h] [rbp+18h] BYREF
  unsigned int v9; // [rsp+70h] [rbp+20h] BYREF
  unsigned int v10; // [rsp+78h] [rbp+28h] BYREF

  v4 = a1;
  v6 = &v4;
  v9 = 5;
  v10 = 5;
  v7[0] = &v4;
  v7[1] = &v5;
  v2 = 4;
  v3 = 4;
  v5 = _acrt_current_locale_data;
  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)v4 = &_acrt_exception_action_table;
  *(_DWORD *)(v4 + 936) = 1;
  *(_QWORD *)(v4 + 136) = &_acrt_initial_multibyte_data;
  *(_WORD *)(v4 + 188) = 67;
  *(_WORD *)(v4 + 450) = 67;
  *(_QWORD *)(v4 + 928) = 0;
  _crt_seh_guarded_call<void>::operator()<<lambda_0ae27a3a962d80f24befdcbee591983d>,<lambda_8d0ee55de4b1038c4002e0adecdf1839> &,<lambda_dc504788e8f1664fe9b84e20bfb512f2> >(
    (__int64)&v8,
    &v10,
    (__int64)&v6,
    &v9);
  return _crt_seh_guarded_call<void>::operator()<<lambda_aa87e3671a710a21b5dc78c0bdf72e11>,<lambda_92619d2358a28f41a33ba319515a20b9> &,<lambda_6992ecaafeb10aed2b74cb1fae11a551> >(
           (__int64)&v8,
           &v3,
           (__int64)v7,
           &v2);
}


// ==================== 0x180006920: destroy_fls ====================
void __fastcall destroy_fls(PVOID lpFlsData)
{
  if ( lpFlsData != nullptr )
  {
    destroy_ptd_array();
    free_base(lpFlsData);
  }
}


// ==================== 0x180006948: destroy_ptd_array ====================
__int64 __fastcall destroy_ptd_array(void **a1)
{
  unsigned int v2; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v3; // [rsp+24h] [rbp-1Ch] BYREF
  void **v4; // [rsp+28h] [rbp-18h] BYREF
  void ***v5; // [rsp+30h] [rbp-10h] BYREF
  void ***v6; // [rsp+38h] [rbp-8h] BYREF
  char v7; // [rsp+58h] [rbp+18h] BYREF
  unsigned int v8; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+28h] BYREF

  v4 = a1;
  v5 = &v4;
  v8 = 5;
  v9 = 5;
  v6 = &v4;
  v2 = 4;
  v3 = 4;
  if ( *a1 != &_acrt_exception_action_table )
  {
    free_base(*a1);
    a1 = v4;
  }
  free_base(a1[14]);
  free_base(v4[11]);
  free_base(v4[12]);
  free_base(v4[13]);
  free_base(v4[9]);
  free_base(v4[10]);
  free_base(v4[15]);
  free_base(v4[16]);
  free_base(v4[120]);
  _crt_seh_guarded_call<void>::operator()<<lambda_f2e299630e499de9f9a165e60fcd3db5>,<lambda_2ae9d31cdba2644fcbeaf08da7c24588> &,<lambda_40d01ff24d0e7b3814fdbdcee8eab3c7> >(
    (__int64)&v7,
    &v9,
    (__int64)&v5,
    &v8);
  return _crt_seh_guarded_call<void>::operator()<<lambda_2d41944a1d46af3157314b8a01080d33>,<lambda_8f455de75cd7d7f24b4096f044d8b9e6> &,<lambda_aa500f224e6afead328df44964fe2772> >(
           (__int64)&v7,
           &v3,
           &v6,
           &v2);
}


// ==================== 0x180006a44: ?internal_get_ptd_head_slow@@YAPEAU__acrt_ptd@@XZ ====================
struct __acrt_ptd *__fastcall internal_get_ptd_head_slow()
{
  DWORD LastError; // edi
  void *v1; // rsi
  void *v3; // rax
  void *v4; // rbx

  LastError = GetLastError();
  v1 = nullptr;
  if ( !_acrt_FlsSetValue(__acrt_flsindex, (PVOID)0xFFFFFFFFFFFFFFFFLL) )
    goto LABEL_2;
  v3 = calloc_base(1u, 0x3C8u);
  v4 = v3;
  if ( v3 == nullptr )
  {
    _acrt_FlsSetValue(__acrt_flsindex, nullptr);
    free_base(nullptr);
LABEL_2:
    SetLastError(LastError);
    return nullptr;
  }
  if ( _acrt_FlsSetValue(__acrt_flsindex, v3) )
  {
    construct_ptd_array((__int64)v4);
    free_base(nullptr);
    v1 = v4;
  }
  else
  {
    _acrt_FlsSetValue(__acrt_flsindex, nullptr);
    free_base(v4);
  }
  SetLastError(LastError);
  return (struct __acrt_ptd *)v1;
}


// ==================== 0x180006b00: replace_current_thread_locale_nolock ====================
wchar_t **__fastcall replace_current_thread_locale_nolock(__int64 a1, __int64 a2)
{
  wchar_t **result; // rax
  __int64 v5; // rcx

  if ( *(_QWORD *)(a1 + 144) != 0 )
  {
    result = (wchar_t **)_acrt_release_locale_ref();
    v5 = *(_QWORD *)(a1 + 144);
    if ( v5 != _acrt_current_locale_data[0] )
    {
      result = &_acrt_initial_locale_data;
      if ( (wchar_t **)v5 != &_acrt_initial_locale_data && *(_DWORD *)(v5 + 16) == 0 )
        result = (wchar_t **)_acrt_free_locale();
    }
  }
  *(_QWORD *)(a1 + 144) = a2;
  if ( a2 != 0 )
    return (wchar_t **)_acrt_add_locale_ref(a2);
  return result;
}


// ==================== 0x180006b70: __acrt_freeptd ====================
// Hidden C++ exception states: #wind=1
void _acrt_freeptd()
{
  DWORD v0; // ecx
  void **Value; // rbx

  v0 = __acrt_flsindex;
  if ( __acrt_flsindex == -1 )
  {
    Value = nullptr;
  }
  else
  {
    Value = (void **)_acrt_FlsGetValue(__acrt_flsindex);
    v0 = __acrt_flsindex;
  }
  if ( Value != nullptr )
  {
    _acrt_FlsSetValue(v0, nullptr);
    destroy_ptd_array(Value);
    free_base(Value);
  }
}


// ==================== 0x180006bc4: __acrt_getptd ====================
__int64 _acrt_getptd()
{
  __int64 result; // rax

  result = _acrt_getptd_noexit();
  if ( result == 0 )
    abort();
  return result;
}


// ==================== 0x180006be4: __acrt_getptd_head ====================
// Hidden C++ exception states: #wind=1
struct __acrt_ptd *_acrt_getptd_head()
{
  struct __acrt_ptd *result; // rax

  if ( __acrt_flsindex == -1 )
    result = nullptr;
  else
    result = (struct __acrt_ptd *)_acrt_FlsGetValue(__acrt_flsindex);
  if ( result == (struct __acrt_ptd *)-1LL || result == nullptr && (result = internal_get_ptd_head_slow()) == nullptr )
    abort();
  return result;
}


// ==================== 0x180006c2c: __acrt_getptd_noexit ====================
// Hidden C++ exception states: #wind=1
struct __acrt_ptd *_acrt_getptd_noexit()
{
  struct __acrt_ptd *v0; // rdi
  __int64 Value2; // rax
  DWORD LastError; // ebx
  struct __acrt_ptd *Value; // rax

  v0 = nullptr;
  if ( __acrt_use_tls2_apis )
  {
    if ( __acrt_flsindex == -1 )
      Value2 = 0;
    else
      Value2 = _acrt_FlsGetValue2();
    if ( Value2 != -1 )
    {
      if ( Value2 == 0 )
        return internal_get_ptd_head_slow();
      return (struct __acrt_ptd *)Value2;
    }
  }
  else
  {
    LastError = GetLastError();
    if ( __acrt_flsindex == -1 )
      Value = nullptr;
    else
      Value = (struct __acrt_ptd *)_acrt_FlsGetValue(__acrt_flsindex);
    if ( Value != (struct __acrt_ptd *)-1LL )
    {
      if ( Value == nullptr )
        Value = internal_get_ptd_head_slow();
      v0 = Value;
    }
    SetLastError(LastError);
  }
  return v0;
}


// ==================== 0x180006cc4: __acrt_getptd_noexit_explicit ====================
char *__fastcall _acrt_getptd_noexit_explicit(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  struct __acrt_ptd *Value; // rax

  v3 = 0;
  if ( __acrt_flsindex == -1 )
    Value = nullptr;
  else
    Value = (struct __acrt_ptd *)_acrt_FlsGetValue(__acrt_flsindex);
  if ( Value != (struct __acrt_ptd *)-1LL )
  {
    if ( Value != nullptr )
      return (char *)Value + 968 * a2;
    Value = internal_get_ptd_head_slow();
    if ( Value != nullptr )
      return (char *)Value + 968 * a2;
  }
  return (char *)v3;
}


// ==================== 0x180006d30: __acrt_initialize_ptd ====================
char _acrt_initialize_ptd()
{
  __acrt_use_tls2_apis = _acrt_tls2_supported();
  __acrt_flsindex = _acrt_FlsAlloc((PFLS_CALLBACK_FUNCTION)destroy_fls);
  if ( __acrt_flsindex == -1 )
    return 0;
  if ( _acrt_getptd_noexit() == nullptr )
  {
    _acrt_uninitialize_ptd(0);
    return 0;
  }
  return 1;
}


// ==================== 0x180006d80: __acrt_uninitialize_ptd ====================
char _acrt_uninitialize_ptd()
{
  if ( __acrt_flsindex != -1 )
  {
    _acrt_FlsFree(__acrt_flsindex);
    __acrt_flsindex = 0xFFFFFFFF;
  }
  return 1;
}


// ==================== 0x180006da8: __crt_seh_guarded_call<void>::operator()<<lambda_410d79af7f07d98d83a3f525b3859a53>,<lambda_3e16ef9562a7dcce91392c22ab16ea36> &,<lambda_38119f0e861e05405d8a144b9b982f0a> > ====================
__int64 __fastcall _crt_seh_guarded_call<void>::operator()<<lambda_410d79af7f07d98d83a3f525b3859a53>,<lambda_3e16ef9562a7dcce91392c22ab16ea36> &,<lambda_38119f0e861e05405d8a144b9b982f0a> >(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 *i; // rbx

  _acrt_lock(*a2);
  for ( i = _acrt_current_locale_data; i != _pioinfo; ++i )
  {
    if ( (wchar_t **)*i != &_acrt_initial_locale_data )
      *i = updatetlocinfoEx_nolock(i, &_acrt_initial_locale_data);
  }
  return _acrt_unlock(*a4);
}


// ==================== 0x180006e1c: __acrt_set_locale_changed ====================
__int64 _acrt_set_locale_changed()
{
  return (unsigned int)_InterlockedExchange(&_acrt_locale_changed_data, 1);
}


// ==================== 0x180006e30: __acrt_uninitialize_locale ====================
__int64 _acrt_uninitialize_locale()
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v2; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v3; // [rsp+40h] [rbp+18h] BYREF

  v2 = 4;
  v3 = 4;
  return _crt_seh_guarded_call<void>::operator()<<lambda_410d79af7f07d98d83a3f525b3859a53>,<lambda_3e16ef9562a7dcce91392c22ab16ea36> &,<lambda_38119f0e861e05405d8a144b9b982f0a> >(
           (__int64)&v1,
           &v3,
           (__int64)&v1,
           &v2);
}


// ==================== 0x180006e64: initialize_inherited_file_handles_nolock ====================
void initialize_inherited_file_handles_nolock()
{
  LPBYTE v0; // rsi
  __int64 v1; // rdi
  HANDLE *v2; // rbx
  __int64 v3; // rbp
  __int64 v4; // rcx
  __int64 v5; // rdx
  struct _STARTUPINFOW StartupInfo; // [rsp+20h] [rbp-78h] BYREF

  memset(&StartupInfo, 0, sizeof(StartupInfo));
  GetStartupInfoW(&StartupInfo);
  if ( StartupInfo.cbReserved2 != 0 && StartupInfo.lpReserved2 != nullptr )
  {
    v0 = StartupInfo.lpReserved2 + 4;
    v1 = 0x2000;
    v2 = (HANDLE *)&StartupInfo.lpReserved2[*(_DWORD *)StartupInfo.lpReserved2 + 4];
    if ( *(int *)StartupInfo.lpReserved2 < 0x2000 )
      v1 = *(unsigned int *)StartupInfo.lpReserved2;
    _acrt_lowio_ensure_fh_exists((unsigned int)v1);
    if ( (int)v1 > nhandle )
      v1 = (unsigned int)nhandle;
    if ( (_DWORD)v1 != 0 )
    {
      v3 = 0;
      do
      {
        if ( *v2 != (HANDLE)-1LL && *v2 != (HANDLE)-2LL && (*v0 & 1) != 0 && ((*v0 & 8) != 0 || GetFileType(*v2) != 0) )
        {
          v4 = _pioinfo[v3 >> 6];
          v5 = 9 * (v3 & 0x3F);
          *(_QWORD *)(v4 + 8 * v5 + 40) = *v2;
          *(_BYTE *)(v4 + 8 * v5 + 56) = *v0;
        }
        ++v3;
        ++v0;
        ++v2;
        --v1;
      }
      while ( v1 != 0 );
    }
  }
}


// ==================== 0x180006f68: initialize_stdio_handles_nolock ====================
__int64 initialize_stdio_handles_nolock()
{
  int v0; // esi
  __int64 v1; // r14
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 result; // rax
  bool v7; // cf
  DWORD v8; // ecx
  HANDLE StdHandle; // rax
  HANDLE v10; // rbp

  v0 = 0;
  v1 = 0;
  do
  {
    v2 = v0 & 0x3F;
    v3 = 9 * v2;
    v4 = _pioinfo[(__int64)v0 >> 6];
    v5 = *(_QWORD *)(v4 + 72 * v2 + 40);
    v7 = v5 == -2;
    result = v5 + 2;
    if ( v7 || result == 1 )
    {
      *(_BYTE *)(v4 + 72 * v2 + 56) = -127;
      if ( v0 != 0 )
      {
        if ( v0 == 1 )
          v8 = 0xFFFFFFF5;
        else
          v8 = 0xFFFFFFF4;
      }
      else
      {
        v8 = 0xFFFFFFF6;
      }
      StdHandle = GetStdHandle(v8);
      v10 = StdHandle;
      if ( (unsigned __int64)StdHandle + 1 > 1 && (LODWORD(result) = GetFileType(StdHandle), (_DWORD)result != 0) )
      {
        result = (unsigned __int8)result;
        *(_QWORD *)(v4 + 8 * v3 + 40) = v10;
        if ( (unsigned __int8)result == 2 )
        {
          *(_BYTE *)(v4 + 8 * v3 + 56) |= 0x40u;
        }
        else if ( (unsigned __int8)result == 3 )
        {
          *(_BYTE *)(v4 + 8 * v3 + 56) |= 8u;
        }
      }
      else
      {
        *(_BYTE *)(v4 + 8 * v3 + 56) |= 0x40u;
        *(_QWORD *)(v4 + 8 * v3 + 40) = -2;
        result = (__int64)_piob;
        if ( _piob != nullptr )
        {
          result = *(_QWORD *)((char *)_piob + v1);
          *(_DWORD *)(result + 24) = -2;
        }
      }
    }
    else
    {
      *(_BYTE *)(v4 + 72 * v2 + 56) |= 0x80u;
    }
    ++v0;
    v1 += 8;
  }
  while ( v0 != 3 );
  return result;
}


// ==================== 0x180007080: __acrt_initialize_lowio ====================
char _acrt_initialize_lowio()
{
  char v0; // bl

  _acrt_lock(7);
  v0 = 0;
  if ( (unsigned int)_acrt_lowio_ensure_fh_exists(0) == 0 )
  {
    initialize_inherited_file_handles_nolock();
    initialize_stdio_handles_nolock();
    v0 = 1;
  }
  _acrt_unlock(7);
  return v0;
}


// ==================== 0x1800070d0: __acrt_uninitialize_lowio ====================
char _acrt_uninitialize_lowio()
{
  unsigned __int64 i; // rbx
  void *v1; // rcx

  for ( i = 0; i < 128; ++i )
  {
    v1 = (void *)_pioinfo[i];
    if ( v1 != nullptr )
    {
      _acrt_lowio_destroy_handle_array(v1);
      _pioinfo[i] = 0;
    }
  }
  return 1;
}


// ==================== 0x180007120: wcsncmp ====================
int __cdecl wcsncmp(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  size_t i; // r8

  if ( MaxCount == 0 )
    return 0;
  for ( i = MaxCount - 1; i != 0; --i )
  {
    if ( *String1 == 0 )
      break;
    if ( *String1 != *String2 )
      break;
    ++String1;
    ++String2;
  }
  return *String1 - *String2;
}


// ==================== 0x180007160: __acrt_initialize_locks ====================
char _acrt_initialize_locks()
{
  __int64 v0; // rbx

  v0 = 0;
  while ( _acrt_InitializeCriticalSectionEx((LPCRITICAL_SECTION)&_vcrt_lock_table + v0, 0xFA0u, 0) )
  {
    ++dword_18002D3F8;
    v0 = (unsigned int)(v0 + 1);
    if ( (unsigned int)v0 >= 0xF )
      return 1;
  }
  _acrt_uninitialize_locks(0);
  return 0;
}


// ==================== 0x1800071b0: __acrt_lock ====================
void __fastcall _acrt_lock(int a1)
{
  EnterCriticalSection((LPCRITICAL_SECTION)&_vcrt_lock_table + a1);
}


// ==================== 0x1800071d0: __acrt_uninitialize_locks ====================
char _acrt_uninitialize_locks()
{
  int v0; // ebx

  v0 = dword_18002D3F8;
  while ( v0 != 0 )
  {
    DeleteCriticalSection((LPCRITICAL_SECTION)&_vcrt_lock_table + (unsigned int)--v0);
    --dword_18002D3F8;
  }
  return 1;
}


// ==================== 0x180007210: __acrt_unlock ====================
void __fastcall _acrt_unlock(int a1)
{
  LeaveCriticalSection((LPCRITICAL_SECTION)&_vcrt_lock_table + a1);
}


// ==================== 0x180007230: __acrt_DownlevelLocaleNameToLCID ====================
__int64 __fastcall _acrt_DownlevelLocaleNameToLCID(__int64 a1)
{
  int v2; // ebx
  int v3; // esi
  __int64 v4; // rbp
  int v5; // eax
  int v6; // ecx
  unsigned __int64 v8; // rax

  if ( a1 == 0 )
    return 0;
  v2 = 0;
  v3 = 227;
  while ( 1 )
  {
    v4 = (v3 + v2) / 2;
    v5 = _ascii_wcsnicmp(a1, *((_QWORD *)&`anonymous namespace'::LocaleNameToIndexTable + 2 * v4), 85);
    if ( v5 == 0 )
      break;
    v6 = v4 - 1;
    if ( v5 >= 0 )
      v6 = v3;
    v3 = v6;
    if ( v5 >= 0 )
      v2 = v4 + 1;
    if ( v2 > v6 )
      return 0;
  }
  v8 = dword_18001F248[4 * v4];
  if ( (v8 & 0x80000000) == 0LL && v8 < 0xE4 )
    return *((unsigned int *)&`anonymous namespace'::LcidToLocaleNameTable + 4 * v8);
  else
    return 0;
}


// ==================== 0x1800072e0: __acrt_get_process_end_policy ====================
__int64 _acrt_get_process_end_policy()
{
  unsigned int v0; // ebx
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v2 = 0;
  if ( (unsigned __int8)_acrt_is_secure_process() == 0 )
    _acrt_AppPolicyGetProcessTerminationMethodInternal((__int64)&v2);
  LOBYTE(v0) = v2 != 1;
  return v0;
}


// ==================== 0x180007318: __crt_seh_guarded_call<void>::operator()<<lambda_d80eeec6fff315bfe5c115232f3240e3>,<lambda_6e4b09c48022b2350581041d5f6b0c4c> &,<lambda_2358e3775559c9db80273638284d5e45> > ====================
void __fastcall _crt_seh_guarded_call<void>::operator()<<lambda_d80eeec6fff315bfe5c115232f3240e3>,<lambda_6e4b09c48022b2350581041d5f6b0c4c> &,<lambda_2358e3775559c9db80273638284d5e45> >(
        __int64 a1,
        int *a2,
        __int64 a3,
        int *a4)
{
  _acrt_lock(*a2);
  <lambda_6e4b09c48022b2350581041d5f6b0c4c>::operator()(a3);
  _acrt_unlock(*a4);
}


// ==================== 0x180007358: <lambda_6e4b09c48022b2350581041d5f6b0c4c>::operator() ====================
int *__fastcall <lambda_6e4b09c48022b2350581041d5f6b0c4c>::operator()(int **a1)
{
  int v2; // ecx
  _onexit_table_t *v3; // rcx
  int *result; // rax

  if ( `<lambda_6e4b09c48022b2350581041d5f6b0c4c>::operator()'::`2'::c_exit_complete != 0 )
    return result;
  _InterlockedExchange(&c_termination_complete, 1);
  v2 = **a1;
  if ( v2 == 0 )
  {
    if ( thread_local_exit_callback_func != (void (*)(void *, unsigned int, void *))_security_cookie )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))__ROR8__(
                                                      (unsigned __int64)thread_local_exit_callback_func
                                                    ^ _security_cookie,
                                                      _security_cookie & 0x3F))(
        0,
        0,
        0);
    v3 = &_acrt_atexit_table;
    goto LABEL_8;
  }
  if ( v2 == 1 )
  {
    v3 = &_acrt_at_quick_exit_table;
LABEL_8:
    execute_onexit_table(v3);
  }
  if ( **a1 == 0 )
    initterm((_PVFV *)&_xp_a, (_PVFV *)&_xp_z);
  initterm((_PVFV *)&_xt_a, (_PVFV *)&_xt_z);
  result = a1[1];
  if ( *result == 0 )
  {
    `<lambda_6e4b09c48022b2350581041d5f6b0c4c>::operator()'::`2'::c_exit_complete = 1;
    result = a1[2];
    *(_BYTE *)result = 1;
  }
  return result;
}


// ==================== 0x180007420: common_exit ====================
// Hidden C++ exception states: #wind=1
void __fastcall common_exit(UINT uExitCode, int a2, int a3)
{
  HMODULE ModuleHandleW; // rax
  char *v5; // rcx
  _BYTE v6[4]; // [rsp+20h] [rbp-30h] BYREF
  int v7; // [rsp+24h] [rbp-2Ch] BYREF
  int v8; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h]
  _QWORD v10[3]; // [rsp+38h] [rbp-18h] BYREF
  int v11; // [rsp+68h] [rbp+18h] BYREF
  int v12; // [rsp+70h] [rbp+20h] BYREF
  char v13; // [rsp+78h] [rbp+28h] BYREF

  v12 = a3;
  v11 = a2;
  v9 = -2;
  if ( a3 == 0 )
  {
    ModuleHandleW = GetModuleHandleW(nullptr);
    if ( ModuleHandleW != nullptr && *(_WORD *)ModuleHandleW == 23117 )
    {
      v5 = (char *)ModuleHandleW + *((int *)ModuleHandleW + 15);
      if ( *(_DWORD *)v5 == 17744
        && *((_WORD *)v5 + 12) == 523
        && *((_DWORD *)v5 + 33) > 0xEu
        && *((_DWORD *)v5 + 62) != 0 )
      {
        try_cor_exit_process(uExitCode);
      }
    }
  }
  v13 = 0;
  v10[0] = &v11;
  v10[1] = &v12;
  v10[2] = &v13;
  v7 = 2;
  v8 = 2;
  _crt_seh_guarded_call<void>::operator()<<lambda_d80eeec6fff315bfe5c115232f3240e3>,<lambda_6e4b09c48022b2350581041d5f6b0c4c> &,<lambda_2358e3775559c9db80273638284d5e45> >(
    (__int64)v6,
    &v8,
    (__int64)v10,
    &v7);
  if ( v12 == 0 )
  {
    if ( (unsigned int)_acrt_get_process_end_policy() != 1 )
      _acrt_app_verifier_enabled();
    if ( v12 == 0 )
      exit_or_terminate_process(uExitCode);
  }
}


// ==================== 0x18000750c: exit_or_terminate_process ====================
void __fastcall __noreturn exit_or_terminate_process(UINT uExitCode, char a2)
{
  HANDLE CurrentProcess; // rax

  if ( a2 != 0 )
  {
    CurrentProcess = GetCurrentProcess();
    TerminateProcess(CurrentProcess, uExitCode);
  }
  try_cor_exit_process(uExitCode);
  ExitProcess(uExitCode);
}


// ==================== 0x180007540: try_cor_exit_process ====================
int __fastcall try_cor_exit_process(unsigned int a1)
{
  FARPROC ProcAddress; // rax
  HMODULE v3; // rcx
  HMODULE phModule; // [rsp+48h] [rbp+10h] BYREF

  phModule = nullptr;
  LODWORD(ProcAddress) = GetModuleHandleExW(0, L"mscoree.dll", &phModule);
  v3 = phModule;
  if ( (_DWORD)ProcAddress != 0 )
  {
    ProcAddress = GetProcAddress(phModule, "CorExitProcess");
    if ( ProcAddress != nullptr )
      LODWORD(ProcAddress) = ((__int64 (__fastcall *)(_QWORD))ProcAddress)(a1);
    v3 = phModule;
  }
  if ( v3 != nullptr )
    LODWORD(ProcAddress) = FreeLibrary(v3);
  return (int)ProcAddress;
}


// ==================== 0x1800075ac: __acrt_initialize_thread_local_exit_callback ====================
void __fastcall _acrt_initialize_thread_local_exit_callback(void (*a1)(void *, unsigned int, void *))
{
  thread_local_exit_callback_func = a1;
}


// ==================== 0x1800075bc: _cexit ====================
void __cdecl cexit()
{
  common_exit(0, 0, 1);
}


// ==================== 0x1800075d0: _exit ====================
void __cdecl __noreturn exit(int Code)
{
  common_exit(Code, 2, 0);
}


// ==================== 0x1800075e4: _is_c_termination_complete ====================
int __cdecl is_c_termination_complete()
{
  return c_termination_complete;
}


// ==================== 0x1800075f4: __crt_seh_guarded_call<void (__cdecl*)(int)>::operator()<<lambda_450d765d439847d4c735a33c368b5fc0>,<lambda_44731a7d0e6d81c3e6aa82d741081786> &,<lambda_601a2a7da3b7a96e9554ac7215c4b07c> > ====================
__int64 __fastcall _crt_seh_guarded_call<void (__cdecl*)(int)>::operator()<<lambda_450d765d439847d4c735a33c368b5fc0>,<lambda_44731a7d0e6d81c3e6aa82d741081786> &,<lambda_601a2a7da3b7a96e9554ac7215c4b07c> >(
        __int64 a1,
        int *a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rbx

  _acrt_lock(*a2);
  v5 = __ROR8__(_security_cookie ^ abort_action, _security_cookie & 0x3F);
  _acrt_unlock(*a4);
  return v5;
}


// ==================== 0x180007644: __acrt_get_sigabrt_handler ====================
__int64 _acrt_get_sigabrt_handler()
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF
  int v2; // [rsp+38h] [rbp+10h] BYREF
  int v3; // [rsp+40h] [rbp+18h] BYREF

  v2 = 3;
  v3 = 3;
  return _crt_seh_guarded_call<void (__cdecl*)(int)>::operator()<<lambda_450d765d439847d4c735a33c368b5fc0>,<lambda_44731a7d0e6d81c3e6aa82d741081786> &,<lambda_601a2a7da3b7a96e9554ac7215c4b07c> >(
           (__int64)&v1,
           &v3,
           (__int64)&v1,
           &v2);
}


// ==================== 0x180007678: __acrt_initialize_signal_handlers ====================
void __fastcall _acrt_initialize_signal_handlers(__int64 a1)
{
  ctrlc_action = a1;
  ctrlbreak_action = a1;
  abort_action = a1;
  term_action = a1;
}


// ==================== 0x18000769c: raise ====================
int __cdecl raise(int Signal)
{
  struct __acrt_ptd *v2; // r15
  char v3; // r14
  __int64 v4; // rdx
  __int64 *v9; // rdi
  struct __acrt_ptd *v10; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r13
  __int64 v15; // rsi
  int v16; // r12d
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // [rsp+78h] [rbp+10h]

  v2 = nullptr;
  v20 = 0;
  v3 = 1;
  v4 = (unsigned int)(Signal - 2);
  if ( Signal != 2 )
  {
    if ( Signal == 4 )
      goto LABEL_14;
    v4 = (unsigned int)(Signal - 6);
    if ( Signal == 6 )
      goto LABEL_8;
    if ( Signal == 8 || Signal == 11 )
    {
LABEL_14:
      v10 = _acrt_getptd_noexit();
      v2 = v10;
      if ( v10 == nullptr )
        return -1;
      v12 = *(_QWORD *)v10;
      v13 = v12 + 192;
      while ( v12 != v13 )
      {
        if ( *(_DWORD *)(v12 + 4) == Signal )
          goto LABEL_21;
        v12 += 16;
      }
      v12 = 0;
LABEL_21:
      if ( v12 != 0 )
      {
        v9 = (__int64 *)(v12 + 8);
        v3 = 0;
        goto LABEL_28;
      }
    }
    else
    {
      v4 = (unsigned int)(Signal - 15);
      if ( Signal == 15 )
        goto LABEL_8;
      v4 = (unsigned int)(Signal - 21);
      if ( (unsigned int)v4 <= 1 )
        goto LABEL_8;
    }
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
LABEL_8:
  if ( Signal != 2 )
  {
    if ( Signal == 6 )
    {
LABEL_24:
      v9 = &abort_action;
      goto LABEL_28;
    }
    if ( Signal != 15 )
    {
      if ( Signal != 21 )
      {
        if ( Signal != 22 )
        {
          v9 = nullptr;
          goto LABEL_28;
        }
        goto LABEL_24;
      }
      v9 = &ctrlbreak_action;
    }
    else
    {
      v9 = &term_action;
    }
  }
  else
  {
    v9 = &ctrlc_action;
  }
LABEL_28:
  v14 = 0;
  if ( v3 != 0 )
    _acrt_lock(3);
  v15 = *v9;
  if ( v3 != 0 )
    v15 = __ROR8__(_security_cookie ^ v15, _security_cookie & 0x3F);
  if ( v15 == 1 )
  {
    v16 = 2320;
    goto LABEL_44;
  }
  if ( v15 == 0 )
  {
    if ( v3 != 0 )
      _acrt_unlock(3);
    exit(3);
  }
  v16 = 2320;
  if ( (unsigned int)Signal > 0xB || !_bittest(&v16, (unsigned __int8)Signal) )
    goto LABEL_38;
  v14 = *((_QWORD *)v2 + 1);
  *((_QWORD *)v2 + 1) = 0;
  if ( Signal == 8 )
  {
    v20 = *(_DWORD *)(_acrt_getptd() + 16);
    *(_DWORD *)(_acrt_getptd() + 16) = 140;
LABEL_38:
    if ( Signal == 8 )
    {
      v17 = *(_QWORD *)v2 + 48LL;
      v18 = *(_QWORD *)v2 + 192LL;
      while ( v17 != v18 )
      {
        *(_QWORD *)(v17 + 8) = 0;
        v17 += 16;
      }
      goto LABEL_44;
    }
  }
  *v9 = _security_cookie;
LABEL_44:
  if ( v3 != 0 )
    _acrt_unlock(3);
  if ( v15 != 1 )
  {
    if ( Signal == 8 )
    {
      v19 = _acrt_getptd();
      ((void (__fastcall *)(__int64, _QWORD))v15)(8, *(unsigned int *)(v19 + 16));
    }
    else
    {
      ((void (__fastcall *)(_QWORD, __int64))v15)((unsigned int)Signal, v4);
    }
    if ( (unsigned int)Signal <= 0xB && _bittest(&v16, (unsigned __int8)Signal) )
    {
      *((_QWORD *)v2 + 1) = v14;
      if ( Signal == 8 )
        *(_DWORD *)(_acrt_getptd() + 16) = v20;
    }
  }
  return 0;
}


// ==================== 0x180007900: _get_heap_handle ====================
intptr_t __cdecl get_heap_handle()
{
  return (intptr_t)_acrt_heap;
}


// ==================== 0x180007910: __acrt_initialize_heap ====================
bool _acrt_initialize_heap()
{
  _acrt_heap = GetProcessHeap();
  return _acrt_heap != nullptr;
}


// ==================== 0x180007940: __acrt_uninitialize_heap ====================
char _acrt_uninitialize_heap()
{
  _acrt_heap = nullptr;
  return 1;
}


// ==================== 0x180007960: __acrt_getheap ====================
HANDLE _acrt_getheap()
{
  return _acrt_heap;
}


// ==================== 0x180007970: _callnewh ====================
int __cdecl callnewh(size_t Size)
{
  _PNH new_handler; // rax
  int v3; // ebx

  new_handler = query_new_handler();
  v3 = 0;
  if ( new_handler != nullptr )
  {
    LOBYTE(v3) = ((unsigned int (__fastcall *)(size_t))new_handler)(Size) != 0;
    LODWORD(new_handler) = v3;
  }
  return (int)new_handler;
}


// ==================== 0x1800079b0: __acrt_initialize_new_handler ====================
void __fastcall _acrt_initialize_new_handler(__int64 a1)
{
  __acrt_new_handler = a1;
}


// ==================== 0x1800079c0: _query_new_handler ====================
_PNH __cdecl query_new_handler()
{
  int (__cdecl *v0)(size_t); // rbx

  _acrt_lock(0);
  v0 = (int (__cdecl *)(size_t))__ROR8__(_security_cookie ^ __acrt_new_handler, _security_cookie & 0x3F);
  _acrt_unlock(0);
  return v0;
}


// ==================== 0x180007a00: _set_new_handler ====================
_PNH __cdecl set_new_handler(_PNH NewHandler)
{
  int (__cdecl *v2)(size_t); // rbx

  _acrt_lock(0);
  v2 = (int (__cdecl *)(size_t))__ROR8__(__acrt_new_handler ^ _security_cookie, _security_cookie & 0x3F);
  __acrt_new_handler = _security_cookie ^ __ROR8__(NewHandler, 64 - ((unsigned __int8)_security_cookie & 0x3Fu));
  _acrt_unlock(0);
  return v2;
}


// ==================== 0x180007a60: ?_set_new_handler@@YAP6AH_K@ZH@Z ====================
int (*__fastcall _set_new_handler())(unsigned __int64)
{
  return (int (*)(unsigned __int64))set_new_handler((_PNH)_security_cookie);
}


// ==================== 0x180007a80: _query_new_mode ====================
int __cdecl query_new_mode()
{
  return __acrt_global_new_mode;
}


// ==================== 0x180007a90: _set_new_mode ====================
int __cdecl set_new_mode(int NewMode)
{
  if ( (unsigned int)NewMode <= 1 )
    return _InterlockedExchange(&__acrt_global_new_mode, NewMode);
  *errno() = 22;
  invalid_parameter_noinfo();
  return -1;
}


// ==================== 0x180007ac4: __acrt_add_locale_ref ====================
__int64 __fastcall _acrt_add_locale_ref(__int64 a1)
{
  volatile signed __int32 *v1; // rax
  volatile signed __int32 *v2; // rax
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v4; // rax
  volatile signed __int32 **v5; // rax
  __int64 i; // r8
  volatile signed __int32 *v7; // rdx

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  v1 = *(volatile signed __int32 **)(a1 + 224);
  if ( v1 != nullptr )
    _InterlockedIncrement(v1);
  v2 = *(volatile signed __int32 **)(a1 + 240);
  if ( v2 != nullptr )
    _InterlockedIncrement(v2);
  v3 = *(volatile signed __int32 **)(a1 + 232);
  if ( v3 != nullptr )
    _InterlockedIncrement(v3);
  v4 = *(volatile signed __int32 **)(a1 + 256);
  if ( v4 != nullptr )
    _InterlockedIncrement(v4);
  v5 = (volatile signed __int32 **)(a1 + 56);
  for ( i = 6; i != 0; --i )
  {
    if ( *(v5 - 2) != (volatile signed __int32 *)&_acrt_wide_c_locale_string && *v5 != nullptr )
      _InterlockedIncrement(*v5);
    if ( *(v5 - 3) != nullptr )
    {
      v7 = *(v5 - 1);
      if ( v7 != nullptr )
        _InterlockedIncrement(v7);
    }
    v5 += 4;
  }
  return _acrt_locale_add_lc_time_reference(*(_QWORD *)(a1 + 288));
}


// ==================== 0x180007b58: __acrt_free_locale ====================
void __fastcall _acrt_free_locale(__int64 a1)
{
  _UNKNOWN **v1; // rax
  _DWORD *v3; // rax
  _DWORD *v4; // rcx
  _DWORD *v5; // rcx
  _DWORD *v6; // rax
  void **v7; // rsi
  __int64 v8; // rbp
  _DWORD **v9; // rdi
  _DWORD *v10; // rcx
  _DWORD *v11; // rcx

  v1 = *(_UNKNOWN ***)(a1 + 248);
  if ( v1 != nullptr && v1 != &_acrt_lconv_c )
  {
    v3 = *(_DWORD **)(a1 + 224);
    if ( v3 != nullptr && *v3 == 0 )
    {
      v4 = *(_DWORD **)(a1 + 240);
      if ( v4 != nullptr && *v4 == 0 )
      {
        free_base(v4);
        _acrt_locale_free_monetary(*(_QWORD *)(a1 + 248));
      }
      v5 = *(_DWORD **)(a1 + 232);
      if ( v5 != nullptr && *v5 == 0 )
      {
        free_base(v5);
        _acrt_locale_free_numeric(*(_QWORD *)(a1 + 248));
      }
      free_base(*(void **)(a1 + 224));
      free_base(*(void **)(a1 + 248));
    }
  }
  v6 = *(_DWORD **)(a1 + 256);
  if ( v6 != nullptr && *v6 == 0 )
  {
    free_base((void *)(*(_QWORD *)(a1 + 264) - 254LL));
    free_base((void *)(*(_QWORD *)(a1 + 272) - 128LL));
    free_base((void *)(*(_QWORD *)(a1 + 280) - 128LL));
    free_base(*(void **)(a1 + 256));
  }
  _acrt_locale_free_lc_time_if_unreferenced(*(void **)(a1 + 288));
  v7 = (void **)(a1 + 296);
  v8 = 6;
  v9 = (_DWORD **)(a1 + 56);
  do
  {
    if ( *(v9 - 2) != (_DWORD *)&_acrt_wide_c_locale_string )
    {
      v10 = *v9;
      if ( *v9 != nullptr && *v10 == 0 )
      {
        free_base(v10);
        free_base(*v7);
      }
    }
    if ( *(v9 - 3) != nullptr )
    {
      v11 = *(v9 - 1);
      if ( v11 != nullptr && *v11 == 0 )
        free_base(v11);
    }
    ++v7;
    v9 += 4;
    --v8;
  }
  while ( v8 != 0 );
  free_base((void *)a1);
}


// ==================== 0x180007cd4: __acrt_locale_add_lc_time_reference ====================
__int64 __fastcall _acrt_locale_add_lc_time_reference(__int64 a1)
{
  if ( a1 == 0 || (char **)a1 == _lc_time_c )
    return 0x7FFFFFFF;
  else
    return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 348));
}


// ==================== 0x180007d04: __acrt_locale_free_lc_time_if_unreferenced ====================
void __fastcall _acrt_locale_free_lc_time_if_unreferenced(char **Block)
{
  if ( Block != nullptr && Block != _lc_time_c && *((_DWORD *)Block + 87) == 0 )
  {
    _acrt_locale_free_time();
    free_base(Block);
  }
}


// ==================== 0x180007d44: __acrt_locale_release_lc_time_reference ====================
__int64 __fastcall _acrt_locale_release_lc_time_reference(__int64 a1)
{
  if ( a1 == 0 || (char **)a1 == _lc_time_c )
    return 0x7FFFFFFF;
  else
    return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(a1 + 348));
}


// ==================== 0x180007d70: __acrt_release_locale_ref ====================
void __fastcall _acrt_release_locale_ref(__int64 a1)
{
  volatile signed __int32 *v1; // rax
  volatile signed __int32 *v2; // rax
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v4; // rax
  volatile signed __int32 **v5; // rax
  __int64 i; // r8
  volatile signed __int32 *v7; // rdx

  if ( a1 != 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF);
    v1 = *(volatile signed __int32 **)(a1 + 224);
    if ( v1 != nullptr )
      _InterlockedAdd(v1, 0xFFFFFFFF);
    v2 = *(volatile signed __int32 **)(a1 + 240);
    if ( v2 != nullptr )
      _InterlockedAdd(v2, 0xFFFFFFFF);
    v3 = *(volatile signed __int32 **)(a1 + 232);
    if ( v3 != nullptr )
      _InterlockedAdd(v3, 0xFFFFFFFF);
    v4 = *(volatile signed __int32 **)(a1 + 256);
    if ( v4 != nullptr )
      _InterlockedAdd(v4, 0xFFFFFFFF);
    v5 = (volatile signed __int32 **)(a1 + 56);
    for ( i = 6; i != 0; --i )
    {
      if ( *(v5 - 2) != (volatile signed __int32 *)&_acrt_wide_c_locale_string && *v5 != nullptr )
        _InterlockedAdd(*v5, 0xFFFFFFFF);
      if ( *(v5 - 3) != nullptr )
      {
        v7 = *(v5 - 1);
        if ( v7 != nullptr )
          _InterlockedAdd(v7, 0xFFFFFFFF);
      }
      v5 += 4;
    }
    _acrt_locale_release_lc_time_reference(*(_QWORD *)(a1 + 288));
  }
}


// ==================== 0x180007e20: __acrt_update_thread_locale_data ====================
__int64 _acrt_update_thread_locale_data()
{
  __int64 v0; // rax
  __int64 *v1; // rdi
  __int64 v2; // rbx

  v0 = _acrt_getptd();
  v1 = (__int64 *)(v0 + 144);
  if ( (*(_DWORD *)(v0 + 936) & _globallocalestatus) == 0 || (v2 = *v1, *v1 == 0) )
  {
    _acrt_lock(4);
    v2 = updatetlocinfoEx_nolock(v1, _acrt_current_locale_data[0]);
    _acrt_unlock(4);
    if ( v2 == 0 )
      abort();
  }
  return v2;
}


// ==================== 0x180007e94: _updatetlocinfoEx_nolock ====================
__int64 __fastcall updatetlocinfoEx_nolock(__int64 *a1, __int64 a2)
{
  __int64 v3; // rbx

  if ( a2 == 0 || a1 == nullptr )
    return 0;
  v3 = *a1;
  if ( *a1 != a2 )
  {
    *a1 = a2;
    _acrt_add_locale_ref(a2);
    if ( v3 != 0 )
    {
      _acrt_release_locale_ref(v3);
      if ( *(_DWORD *)(v3 + 16) == 0 && (wchar_t **)v3 != &_acrt_initial_locale_data )
        _acrt_free_locale(v3);
    }
  }
  return a2;
}


// ==================== 0x180007f00: __crt_seh_guarded_call<void>::operator()<<lambda_efdfa57d1f175319df784efa44bb7b81>,<lambda_5f0a4c1567f8adc6734073e5d1e1b35c> &,<lambda_2e8a7d3640ea6ccb4c2413664c2db6fd> > ====================
void __fastcall _crt_seh_guarded_call<void>::operator()<<lambda_efdfa57d1f175319df784efa44bb7b81>,<lambda_5f0a4c1567f8adc6734073e5d1e1b35c> &,<lambda_2e8a7d3640ea6ccb4c2413664c2db6fd> >(
        __int64 a1,
        int *a2,
        volatile signed __int32 ****a3,
        int *a4)
{
  _OWORD *v6; // rax
  _OWORD *v7; // rcx
  __int64 v8; // r8
  __int64 i; // r9
  _OWORD *v10; // rax
  _OWORD *v11; // rcx
  void **v12; // rcx

  _acrt_lock(*a2);
  v6 = (**a3)[17] + 6;
  v7 = *(_OWORD **)mbctype;
  if ( *(_QWORD *)mbctype == 0 )
    goto LABEL_7;
  if ( (**a3)[17] == (volatile signed __int32 *)-24LL )
  {
    memset(*(void **)mbctype, 0, 0x101u);
LABEL_7:
    *errno() = 22;
    invalid_parameter_noinfo();
    v8 = 2;
    goto LABEL_8;
  }
  v8 = 2;
  for ( i = 2; i != 0; --i )
  {
    *v7 = *v6;
    v7[1] = v6[1];
    v7[2] = v6[2];
    v7[3] = v6[3];
    v7[4] = v6[4];
    v7[5] = v6[5];
    v7[6] = v6[6];
    v7 += 8;
    *(v7 - 1) = v6[7];
    v6 += 8;
  }
  *(_BYTE *)v7 = *(_BYTE *)v6;
LABEL_8:
  v10 = (_OWORD *)((char *)(**a3)[17] + 281);
  v11 = *(_OWORD **)mbcasemap;
  if ( *(_QWORD *)mbcasemap == 0 )
  {
LABEL_13:
    *errno() = 22;
    invalid_parameter_noinfo();
    goto LABEL_14;
  }
  if ( (**a3)[17] == (volatile signed __int32 *)-281LL )
  {
    memset(*(void **)mbcasemap, 0, 0x100u);
    goto LABEL_13;
  }
  do
  {
    *v11 = *v10;
    v11[1] = v10[1];
    v11[2] = v10[2];
    v11[3] = v10[3];
    v11[4] = v10[4];
    v11[5] = v10[5];
    v11[6] = v10[6];
    v11 += 8;
    *(v11 - 1) = v10[7];
    v10 += 8;
    --v8;
  }
  while ( v8 != 0 );
LABEL_14:
  if ( _InterlockedExchangeAdd(**a3[1], 0xFFFFFFFF) == 1 )
  {
    v12 = (void **)*a3[1];
    if ( *v12 != &_acrt_initial_multibyte_data )
      free_base(*v12);
  }
  **a3[1] = (**a3)[17];
  _InterlockedIncrement((**a3)[17]);
  _acrt_unlock(*a4);
}


// ==================== 0x180008178: getSystemCP ====================
__int64 __fastcall getSystemCP(UINT a1)
{
  UINT OEMCP; // eax
  _QWORD v4[3]; // [rsp+20h] [rbp-28h] BYREF
  char v5; // [rsp+38h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v4, nullptr);
  fSystemSet = 0;
  switch ( a1 )
  {
    case 0xFFFFFFFE:
      fSystemSet = 1;
      OEMCP = GetOEMCP();
LABEL_5:
      a1 = OEMCP;
      break;
    case 0xFFFFFFFD:
      fSystemSet = 1;
      OEMCP = GetACP();
      goto LABEL_5;
    case 0xFFFFFFFC:
      fSystemSet = 1;
      a1 = *(_DWORD *)(v4[1] + 12LL);
      break;
    default:
      break;
  }
  if ( v5 != 0 )
    *(_DWORD *)(v4[0] + 936LL) &= ~2u;
  return a1;
}


// ==================== 0x1800081fc: setSBCS ====================
char __fastcall setSBCS(_QWORD *a1)
{
  __int64 v2; // rdx
  _WORD *v3; // rdi
  __int64 i; // rcx
  __int64 j; // rdi
  char *v6; // rcx
  signed __int64 v7; // rbx
  char *v8; // rcx
  char result; // al

  memset(a1 + 3, 0, 0x101u);
  v2 = 0;
  v3 = (_WORD *)a1 + 6;
  *(_QWORD *)((char *)a1 + 4) = 0;
  a1[68] = 0;
  for ( i = 6; i != 0; --i )
    *v3++ = 0;
  for ( j = 0; j < 257; ++j )
  {
    v6 = (char *)&_acrt_initial_multibyte_data + j;
    v6[(char *)a1 - (char *)&unk_18002C4F8 + 48] = v6[24];
  }
  v7 = (char *)a1 - (char *)&unk_18002C5F9;
  do
  {
    v8 = (char *)&_acrt_initial_multibyte_data + v2++;
    result = v8[281];
    v8[v7 + 562] = result;
  }
  while ( v2 < 256 );
  return result;
}


// ==================== 0x18000829c: setSBUpLow ====================
char __fastcall setSBUpLow(__int64 a1)
{
  UINT v2; // ecx
  unsigned int v3; // eax
  _BYTE *v4; // rcx
  __int64 v5; // rbx
  BYTE v6; // al
  BYTE *LeadByte; // rdx
  unsigned int v8; // r8d
  __int64 i; // rcx
  WORD *v10; // rdx
  _BYTE *v11; // rax
  char v12; // cl
  unsigned int v13; // edx
  _BYTE *v14; // rcx
  struct _cpinfo CPInfo; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[256]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v18[256]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v19[256]; // [rsp+270h] [rbp+170h] BYREF
  WORD CharType[512]; // [rsp+370h] [rbp+270h] BYREF

  v2 = *(_DWORD *)(a1 + 4);
  memset(&CPInfo, 0, sizeof(CPInfo));
  if ( v2 == 65001 || !GetCPInfo(v2, &CPInfo) )
  {
    v13 = 0;
    v14 = (_BYTE *)(a1 + 25);
    do
    {
      if ( v13 - 97 + 32 > 0x19 )
      {
        if ( v13 - 97 > 0x19 )
        {
          LOBYTE(v11) = 0;
        }
        else
        {
          *v14 |= 0x20u;
          LOBYTE(v11) = v13 - 32;
        }
      }
      else
      {
        *v14 |= 0x10u;
        LOBYTE(v11) = v13 + 32;
      }
      v14[256] = (_BYTE)v11;
      ++v13;
      ++v14;
    }
    while ( v13 < 0x100 );
  }
  else
  {
    v3 = 0;
    v4 = v17;
    v5 = 256;
    do
      *v4++ = v3++;
    while ( v3 < 0x100 );
    v6 = CPInfo.LeadByte[0];
    LeadByte = CPInfo.LeadByte;
    v17[0] = 32;
    while ( v6 != 0 )
    {
      v8 = LeadByte[1];
      for ( i = v6; (unsigned int)i <= v8 && (unsigned int)i < 0x100; i = (unsigned int)(i + 1) )
        v17[i] = 32;
      LeadByte += 2;
      v6 = *LeadByte;
    }
    _acrt_GetStringTypeA(nullptr, 1u, CharType, *(_DWORD *)(a1 + 4), 0);
    _acrt_LCMapStringA(nullptr, 256, (__int64)v18, 256, *(_DWORD *)(a1 + 4), 0);
    _acrt_LCMapStringA(nullptr, 256, (__int64)v19, 256, *(_DWORD *)(a1 + 4), 0);
    v10 = CharType;
    v11 = (_BYTE *)(a1 + 25);
    do
    {
      if ( (*(_BYTE *)v10 & 1) != 0 )
      {
        *v11 |= 0x10u;
        v12 = v18[(_QWORD)v11 - a1 - 25];
      }
      else if ( (*(_BYTE *)v10 & 2) != 0 )
      {
        *v11 |= 0x20u;
        v12 = v19[(_QWORD)v11 - a1 - 25];
      }
      else
      {
        v12 = 0;
      }
      v11[256] = v12;
      ++v10;
      ++v11;
      --v5;
    }
    while ( v5 != 0 );
  }
  return (char)v11;
}


// ==================== 0x180008498: setmbcp_internal ====================
__int64 setmbcp_internal(UINT a1, char a2, ...)
{
  unsigned int SystemCP; // edi
  _DWORD *v6; // rbx
  _OWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  _OWORD *v10; // rax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // rax
  _OWORD *v21; // rcx
  _OWORD *v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int64 v32; // rax
  unsigned int v33; // esi
  void *v34; // rcx
  int v35; // [rsp+28h] [rbp-E0h] BYREF
  int v36; // [rsp+2Ch] [rbp-DCh] BYREF
  __int64 v37; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 ***v38[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v39[560]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+2A8h] [rbp+1A0h] BYREF
  va_list va; // [rsp+2A8h] [rbp+1A0h]
  void **v42; // [rsp+2B0h] [rbp+1A8h] BYREF
  va_list va1; // [rsp+2B0h] [rbp+1A8h]
  va_list va2; // [rsp+2B8h] [rbp+1B0h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v40 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v42 = va_arg(va2, void **);
  update_thread_multibyte_data_internal(v40, v42);
  SystemCP = getSystemCP(a1);
  if ( SystemCP == *(_DWORD *)(*(_QWORD *)(v40 + 136) + 4LL) )
    return 0;
  v6 = malloc_base(0x228u);
  if ( v6 != nullptr )
  {
    v7 = v39;
    v8 = 4;
    v9 = 4;
    v10 = *(_OWORD **)(v40 + 136);
    do
    {
      v11 = v10[1];
      *v7 = *v10;
      v12 = v10[2];
      v7[1] = v11;
      v13 = v10[3];
      v7[2] = v12;
      v14 = v10[4];
      v7[3] = v13;
      v15 = v10[5];
      v7[4] = v14;
      v16 = v10[6];
      v7[5] = v15;
      v17 = v10[7];
      v10 += 8;
      v7[6] = v16;
      v7 += 8;
      *(v7 - 1) = v17;
      --v9;
    }
    while ( v9 != 0 );
    v18 = *v10;
    v19 = v10[1];
    v20 = *((_QWORD *)v10 + 4);
    *v7 = v18;
    v7[1] = v19;
    *((_QWORD *)v7 + 4) = v20;
    v21 = v6;
    v22 = v39;
    do
    {
      v23 = v22[1];
      *v21 = *v22;
      v24 = v22[2];
      v21[1] = v23;
      v25 = v22[3];
      v21[2] = v24;
      v26 = v22[4];
      v21[3] = v25;
      v27 = v22[5];
      v21[4] = v26;
      v28 = v22[6];
      v21[5] = v27;
      v29 = v22[7];
      v22 += 8;
      v21[6] = v28;
      v21 += 8;
      *(v21 - 1) = v29;
      --v8;
    }
    while ( v8 != 0 );
    v30 = *v22;
    v31 = v22[1];
    v32 = *((_QWORD *)v22 + 4);
    *v21 = v30;
    v21[1] = v31;
    *((_QWORD *)v21 + 4) = v32;
    *v6 = 0;
    v33 = setmbcp_nolock(SystemCP, v6, 0, 128);
    if ( v33 == -1 )
    {
      *errno() = 22;
      free_base(v6);
      return 0xFFFFFFFFLL;
    }
    else
    {
      if ( a2 == 0 )
        _acrt_set_locale_changed();
      if ( _InterlockedExchangeAdd(*(volatile signed __int32 **)(v40 + 136), 0xFFFFFFFF) == 1 )
      {
        v34 = *(void **)(v40 + 136);
        if ( v34 != &_acrt_initial_multibyte_data )
          free_base(v34);
      }
      *v6 = 1;
      *(_QWORD *)(v40 + 136) = v6;
      if ( (*(_DWORD *)(v40 + 936) & _globallocalestatus) == 0 )
      {
        va_copy((va_list)v38, va);
        va_copy((va_list)&v38[1], va1);
        v36 = 5;
        LODWORD(v37) = 5;
        _crt_seh_guarded_call<void>::operator()<<lambda_efdfa57d1f175319df784efa44bb7b81>,<lambda_5f0a4c1567f8adc6734073e5d1e1b35c> &,<lambda_2e8a7d3640ea6ccb4c2413664c2db6fd> >(
          (__int64)&v35,
          (int *)&v37,
          v38,
          &v36);
        if ( a2 != 0 )
          off_18002C160 = *v42;
      }
      free_base(nullptr);
      return v33;
    }
  }
  else
  {
    free_base(nullptr);
    return 0xFFFFFFFFLL;
  }
}


// ==================== 0x180008710: update_thread_multibyte_data_internal ====================
volatile signed __int32 *__fastcall update_thread_multibyte_data_internal(__int64 a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rax

  if ( (_globallocalestatus & *(_DWORD *)(a1 + 936)) != 0 && *(_QWORD *)(a1 + 144) != 0 )
  {
    v4 = *(volatile signed __int32 **)(a1 + 136);
  }
  else
  {
    _acrt_lock(5);
    v4 = *(volatile signed __int32 **)(a1 + 136);
    if ( v4 != *a2 )
    {
      if ( v4 != nullptr
        && _InterlockedExchangeAdd(v4, 0xFFFFFFFF) == 1
        && v4 != (volatile signed __int32 *)&_acrt_initial_multibyte_data )
      {
        free_base((void *)v4);
      }
      v5 = *a2;
      *(_QWORD *)(a1 + 136) = *a2;
      _InterlockedIncrement(v5);
      v4 = v5;
    }
    _acrt_unlock(5);
  }
  if ( v4 == nullptr )
    abort();
  return v4;
}


// ==================== 0x1800087d0: __acrt_initialize_multibyte ====================
char _acrt_initialize_multibyte()
{
  struct __acrt_ptd *v0; // rax

  if ( `__acrt_initialize_multibyte'::`2'::initialized == 0 )
  {
    *(_QWORD *)mbcasemap = &mbcasemaps;
    _acrt_current_multibyte_data = &_acrt_initial_multibyte_data;
    *(_QWORD *)mbctype = &mbctypes;
    v0 = _acrt_getptd_head();
    setmbcp_internal(0xFFFFFFFD, 1, v0, &_acrt_current_multibyte_data);
    `__acrt_initialize_multibyte'::`2'::initialized = 1;
  }
  return 1;
}


// ==================== 0x180008838: __acrt_update_thread_multibyte_data ====================
volatile signed __int32 *_acrt_update_thread_multibyte_data()
{
  __int64 v0; // rax

  v0 = _acrt_getptd();
  return update_thread_multibyte_data_internal(v0, (volatile signed __int32 **)&_acrt_current_multibyte_data);
}


// ==================== 0x18000885c: _setmbcp_nolock ====================
__int64 __fastcall setmbcp_nolock(UINT a1, __int64 a2)
{
  const wchar_t *v3; // rbx
  UINT SystemCP; // edi
  unsigned int v5; // r14d
  _DWORD *v6; // rax
  int v7; // ebp
  _WORD *v8; // rdi
  __int64 m; // rcx
  bool v10; // zf
  BYTE *j; // rcx
  unsigned int v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rdi
  __int64 v15; // rdx
  _BYTE *v16; // rax
  __int64 k; // rcx
  const wchar_t *v18; // rax
  __int64 v20; // rax
  _BYTE *v21; // r15
  __int64 v22; // r14
  char *v23; // r9
  unsigned __int8 *v24; // rdx
  unsigned int v25; // r8d
  __int64 v26; // r10
  UINT v27; // edi
  UINT v28; // edi
  UINT v29; // edi
  _WORD *v30; // rdx
  __int64 i; // rcx
  struct _cpinfo CPInfo; // [rsp+20h] [rbp-48h] BYREF

  memset(&CPInfo, 0, sizeof(CPInfo));
  v3 = nullptr;
  SystemCP = getSystemCP(a1);
  if ( SystemCP == 0 )
  {
LABEL_57:
    setSBCS((_QWORD *)a2);
    return 0;
  }
  v5 = 0;
  v6 = &__rgcode_page_info;
  v7 = 1;
  do
  {
    if ( *v6 == SystemCP )
    {
      memset((void *)(a2 + 24), 0, 0x101u);
      v20 = v5;
      v21 = &__rgctypeflag;
      v22 = 4;
      v23 = (char *)&unk_18002C940 + 48 * v20;
      do
      {
        v24 = (unsigned __int8 *)v23;
        if ( *v23 != 0 )
        {
          do
          {
            if ( v24[1] == 0 )
              break;
            v25 = *v24;
            if ( v25 <= v24[1] )
            {
              v26 = v25 + 1;
              do
              {
                if ( (unsigned int)v26 >= 0x101 )
                  break;
                ++v25;
                *(_BYTE *)(v26 + a2 + 24) |= *v21;
                v26 = (unsigned int)(v26 + 1);
              }
              while ( v25 <= v24[1] );
            }
            v24 += 2;
          }
          while ( *v24 != 0 );
        }
        v23 += 8;
        ++v21;
        --v22;
      }
      while ( v22 != 0 );
      *(_DWORD *)(a2 + 4) = SystemCP;
      *(_DWORD *)(a2 + 8) = 1;
      v27 = SystemCP - 932;
      if ( v27 != 0 )
      {
        v28 = v27 - 4;
        if ( v28 != 0 )
        {
          v29 = v28 - 13;
          if ( v29 != 0 )
          {
            if ( v29 == 1 )
              v3 = L"zh-TW";
          }
          else
          {
            v3 = L"ko-KR";
          }
        }
        else
        {
          v3 = L"zh-CN";
        }
      }
      else
      {
        v3 = L"ja-JP";
      }
      *(_QWORD *)(a2 + 544) = v3;
      v30 = (_WORD *)(a2 + 12);
      for ( i = 6; i != 0; --i )
      {
        *v30 = *(_WORD *)((char *)v30 + (_QWORD)&__rgcode_page_info + 48 * v20 - a2 - 8);
        ++v30;
      }
      goto LABEL_56;
    }
    ++v5;
    v6 += 12;
  }
  while ( v5 < 5 );
  if ( SystemCP == 65000 || !IsValidCodePage((unsigned __int16)SystemCP) )
    return 0xFFFFFFFFLL;
  if ( SystemCP == 65001 )
  {
    *(_QWORD *)(a2 + 4) = 65001;
    *(_QWORD *)(a2 + 544) = 0;
    *(_DWORD *)(a2 + 24) = 0;
    *(_WORD *)(a2 + 28) = 0;
    goto LABEL_9;
  }
  if ( !GetCPInfo(SystemCP, &CPInfo) )
  {
    if ( fSystemSet != 0 )
      goto LABEL_57;
    return 0xFFFFFFFFLL;
  }
  memset((void *)(a2 + 24), 0, 0x101u);
  v10 = CPInfo.MaxCharSize == 2;
  *(_DWORD *)(a2 + 4) = SystemCP;
  *(_QWORD *)(a2 + 544) = 0;
  if ( v10 )
  {
    for ( j = CPInfo.LeadByte; *j != 0; j += 2 )
    {
      if ( j[1] == 0 )
        break;
      v12 = j[1];
      v13 = *j;
      if ( v13 <= v12 )
      {
        v14 = v13 + 1;
        v15 = v12 - v13 + 1;
        do
        {
          *(_BYTE *)(v14 + a2 + 24) |= 4u;
          v14 = (unsigned int)(v14 + 1);
          --v15;
        }
        while ( v15 != 0 );
      }
    }
    v16 = (_BYTE *)(a2 + 26);
    for ( k = 254; k != 0; --k )
      *v16++ |= 8u;
    switch ( *(_DWORD *)(a2 + 4) )
    {
      case 0x3A4:
        v18 = L"ja-JP";
        break;
      case 0x3A8:
        v18 = L"zh-CN";
        break;
      case 0x3B5:
        v18 = L"ko-KR";
        break;
      case 0x3B6:
        v18 = L"zh-TW";
        break;
      default:
        v18 = nullptr;
        break;
    }
    *(_QWORD *)(a2 + 544) = v18;
  }
  else
  {
    v7 = 0;
  }
  *(_DWORD *)(a2 + 8) = v7;
LABEL_9:
  v8 = (_WORD *)(a2 + 12);
  for ( m = 6; m != 0; --m )
    *v8++ = 0;
LABEL_56:
  setSBUpLow(a2);
  return 0;
}


// ==================== 0x180008b30: strcpy_s ====================
errno_t __cdecl strcpy_s(char *Destination, rsize_t SizeInBytes, const char *Source)
{
  char *v3; // r9
  signed __int64 v5; // r8
  char v6; // al

  v3 = Destination;
  if ( Destination == nullptr || SizeInBytes == 0 )
    goto LABEL_5;
  if ( Source == nullptr )
  {
    *Destination = 0;
LABEL_5:
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  v5 = Source - Destination;
  while ( 1 )
  {
    v6 = Destination[v5];
    *Destination++ = v6;
    if ( v6 == 0 )
      break;
    if ( --SizeInBytes == 0 )
    {
      *v3 = 0;
      *errno() = 34;
      invalid_parameter_noinfo();
      return 34;
    }
  }
  return 0;
}


// ==================== 0x180008bb4: should_round_up_0 ====================
bool __fastcall should_round_up_0(char *a1, char *a2, int a3, int a4, int a5)
{
  char *v7; // rbx
  int v10; // eax
  char v11; // cl
  _BYTE *v12; // rax

  v7 = a2;
  if ( a5 == 0 )
    return *a2 >= 53;
  v10 = fegetround();
  if ( v10 != 0 )
  {
    if ( v10 == 512 )
    {
      v11 = 1;
      if ( a4 == 0 )
        goto LABEL_19;
      while ( *v7 == 48 )
        ++v7;
      if ( *v7 != 0 )
      {
LABEL_19:
        if ( a3 != 45 )
          return v11;
      }
    }
    else
    {
      if ( v10 != 256 )
        return false;
      v11 = 1;
      if ( a4 == 0 )
        goto LABEL_27;
      while ( *v7 == 48 )
        ++v7;
      if ( *v7 != 0 )
      {
LABEL_27:
        if ( a3 == 45 )
          return v11;
      }
    }
    return false;
  }
  v11 = 1;
  if ( *v7 > 53 )
    return v11;
  if ( *v7 < 53 )
    return false;
  v12 = v7 + 1;
  if ( a4 == 0 )
    return v11;
  while ( *v12 == 48 )
    ++v12;
  if ( *v12 != 0 )
    return v11;
  if ( v7 != a1 )
    return *(v7 - 1) & 1;
  return false;
}


// ==================== 0x180008c8c: __acrt_fp_strflt_to_string ====================
__int64 __fastcall _acrt_fp_strflt_to_string(
        char *a1,
        unsigned __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        struct __crt_cached_ptd_host *a7)
{
  unsigned int v9; // ebx
  int v11; // eax
  char *v12; // rcx
  char *v13; // rbx
  char *v14; // rdx
  char v15; // al
  __int64 v16; // r8

  if ( a1 != nullptr && a2 != 0 )
  {
    v11 = 0;
    *a1 = 0;
    if ( a3 > 0 )
      v11 = a3;
    if ( a2 <= v11 + 1 )
    {
      v9 = 34;
      goto LABEL_3;
    }
    if ( a4 != 0 )
    {
      v12 = *(char **)(a4 + 8);
      v13 = a1 + 1;
      v14 = v12;
      *a1 = 48;
      while ( a3 > 0 )
      {
        v15 = *v14;
        if ( *v14 != 0 )
          ++v14;
        else
          v15 = 48;
        *v13++ = v15;
        --a3;
      }
      *v13 = 0;
      if ( a3 >= 0 && should_round_up_0(v12, v14, *(_DWORD *)a4, a5, a6) )
      {
        while ( *--v13 == 57 )
          *v13 = 48;
        ++*v13;
      }
      if ( *a1 == 49 )
      {
        ++*(_DWORD *)(a4 + 4);
      }
      else
      {
        v16 = -1;
        do
          ++v16;
        while ( a1[v16 + 1] != 0 );
        memcpy(a1, a1 + 1, v16 + 1);
      }
      return 0;
    }
  }
  v9 = 22;
LABEL_3:
  *((_DWORD *)a7 + 11) = v9;
  *((_BYTE *)a7 + 48) = 1;
  invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, a7);
  return v9;
}


// ==================== 0x180008db0: ?divide@__crt_strtox@@YA_KAEAUbig_integer@1@AEBU21@@Z ====================
__int64 __fastcall __crt_strtox::divide(
        __crt_strtox *this,
        struct __crt_strtox::big_integer *a2,
        const struct __crt_strtox::big_integer *a3)
{
  unsigned int v5; // edi
  __int64 v6; // r10
  __int64 v7; // rbp
  unsigned __int64 v8; // r12
  int v9; // ebp
  unsigned int v10; // ebx
  unsigned int v12; // ebx
  __int64 v13; // rdi
  unsigned __int64 v14; // r14
  __int64 v15; // rax
  unsigned __int64 v16; // rtt
  __int64 v17; // rdx
  int v18; // r8d
  int v19; // r9d
  __int64 v20; // r11
  _DWORD *v21; // rcx
  unsigned int v22; // r9d
  unsigned int v23; // r11d
  bool v24; // zf
  int v25; // eax
  int v26; // ebx
  char v27; // r14
  unsigned int v28; // eax
  unsigned int v29; // r9d
  unsigned int v30; // r11d
  int v31; // r12d
  __int64 v32; // r11
  __int64 v33; // r13
  unsigned int v34; // edx
  __int64 v35; // r11
  unsigned __int64 v36; // r8
  unsigned __int64 v37; // r9
  unsigned __int64 v38; // r8
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // r10
  unsigned int v42; // r11d
  unsigned int *v43; // r14
  __int64 v44; // rax
  unsigned __int64 v45; // r10
  unsigned int v46; // r8d
  __int64 v47; // rcx
  unsigned int v48; // eax
  unsigned __int64 v49; // rdx
  unsigned int *v50; // r11
  unsigned int v51; // r10d
  unsigned __int64 v52; // r8
  __int64 v53; // rcx
  char *v54; // rdx
  unsigned __int64 v55; // r8
  unsigned int v56; // r10d
  unsigned int i; // ecx
  __int64 v58; // rax
  unsigned __int64 v59; // [rsp+20h] [rbp-238h]
  unsigned __int64 v60; // [rsp+28h] [rbp-230h]
  __int64 v61; // [rsp+30h] [rbp-228h]
  char v62; // [rsp+38h] [rbp-220h]
  _BYTE Source[468]; // [rsp+44h] [rbp-214h] BYREF
  char v64; // [rsp+260h] [rbp+8h]
  unsigned int v66; // [rsp+270h] [rbp+18h]
  unsigned int v67; // [rsp+278h] [rbp+20h]

  if ( *(_DWORD *)this != 0 )
  {
    v5 = *(_DWORD *)a2;
    if ( *(_DWORD *)a2 != 0 )
    {
      v6 = (unsigned int)(*(_DWORD *)this - 1);
      v7 = v5 - 1;
      if ( v5 == 1 )
      {
        v8 = *((unsigned int *)a2 + 1);
        v9 = 0;
        if ( (_DWORD)v8 == 1 )
        {
          v10 = *((_DWORD *)this + 1);
          *(_DWORD *)this = 0;
          memcpy_s((char *)this + 4, 0x1CCu, Source, 0);
          return v10;
        }
        else if ( *(_DWORD *)this == 1 )
        {
          v12 = *((_DWORD *)this + 1);
          *(_DWORD *)this = 0;
          memcpy_s((char *)this + 4, 0x1CCu, Source, 0);
          *((_DWORD *)this + 1) = v12 % (unsigned int)v8;
          LOBYTE(v9) = v12 % (unsigned int)v8 != 0;
          *(_DWORD *)this = v9;
          return v12 / (unsigned int)v8;
        }
        else
        {
          v13 = 0;
          v14 = 0;
          if ( *(_DWORD *)this != 0 )
          {
            do
            {
              v15 = *((unsigned int *)this + v6 + 1);
              v6 = (unsigned int)(v6 - 1);
              v16 = (v14 << 32) | v15;
              v14 = v16 % v8;
              v13 = (unsigned int)(v16 / v8) + (v13 << 32);
            }
            while ( (_DWORD)v6 != -1 );
          }
          *(_DWORD *)this = 0;
          memcpy_s((char *)this + 4, 0x1CCu, Source, 0);
          *(_QWORD *)((char *)this + 4) = v14;
          LOBYTE(v9) = HIDWORD(v14) != 0;
          *(_DWORD *)this = v9 + 1;
          return v13;
        }
      }
      if ( (unsigned int)v7 <= (unsigned int)v6 )
      {
        v17 = (int)v6;
        v18 = v6 - v7;
        v19 = *(_DWORD *)this - 1;
        if ( (int)v6 < (__int64)((int)v6 - (int)v7) )
          goto LABEL_18;
        v20 = (struct __crt_strtox::big_integer *)((char *)a2 - 4 * v18) - this;
        v21 = (_DWORD *)((char *)this + 4 * (int)v6 + 4);
        while ( *(_DWORD *)((char *)v21 + v20) == *v21 )
        {
          --v19;
          --v17;
          --v21;
          if ( v17 < v18 )
            goto LABEL_18;
        }
        if ( *((_DWORD *)a2 + v19 - v18 + 1) < *((_DWORD *)this + v19 + 1) )
LABEL_18:
          ++v18;
        if ( v18 != 0 )
        {
          v22 = *((_DWORD *)a2 + v7 + 1);
          v23 = *((_DWORD *)a2 + v5 - 1);
          v24 = !_BitScanReverse((unsigned int *)&v25, v22);
          v66 = v23;
          if ( v24 )
          {
            v26 = 32;
            v64 = 0;
            v27 = 0;
            goto LABEL_24;
          }
          v26 = 31 - v25;
          v27 = 32 - (31 - v25);
          v64 = v27;
          if ( v25 != 31 )
          {
LABEL_24:
            v28 = v22 << v26;
            v29 = v23 >> v27;
            v30 = v23 << v26;
            v22 = v28 | v29;
            v66 = v30;
            if ( v5 > 2 )
              v66 = (*((_DWORD *)a2 + v5 - 2) >> v27) | v30;
          }
          v31 = v18 - 1;
          v61 = 0;
          v32 = 0;
          if ( v18 - 1 >= 0 )
          {
            v62 = v27;
            v33 = v31 + v5;
            v60 = v22;
            do
            {
              if ( (unsigned int)v33 > (unsigned int)v6 )
                v34 = 0;
              else
                v34 = *((_DWORD *)this + v33 + 1);
              v67 = v34;
              v35 = *((unsigned int *)this + (unsigned int)(v33 - 2) + 1);
              LODWORD(v59) = *((_DWORD *)this + (unsigned int)(v33 - 1) + 1);
              HIDWORD(v59) = v34;
              if ( v26 != 0 )
              {
                v36 = (v59 << v26) | ((unsigned __int64)(unsigned int)v35 >> v62);
                v35 = (unsigned int)((_DWORD)v35 << v26);
                if ( (unsigned int)v33 >= 3 )
                  v35 = (*((_DWORD *)this + (unsigned int)(v33 - 3) + 1) >> v27) | (unsigned int)v35;
              }
              else
              {
                v36 = v59;
              }
              v37 = v36 / v60;
              v38 = (unsigned int)(v36 % v60);
              if ( v37 > 0xFFFFFFFF )
              {
                v39 = v37 - 0xFFFFFFFF;
                v37 = 0xFFFFFFFFLL;
                v38 += v60 * v39;
              }
              if ( v38 <= 0xFFFFFFFF )
              {
                v40 = v37 * v66;
                do
                {
                  if ( v40 <= (v35 | (v38 << 32)) )
                    break;
                  --v37;
                  v40 -= v66;
                  v38 += v60;
                }
                while ( v38 <= 0xFFFFFFFF );
                v27 = v64;
              }
              if ( v37 != 0 )
              {
                v41 = 0;
                v42 = 0;
                if ( v5 != 0 )
                {
                  v43 = (unsigned int *)((char *)a2 + 4);
                  do
                  {
                    v44 = *v43++;
                    v45 = v37 * v44 + v41;
                    v46 = v45;
                    v47 = v42 + v31;
                    v48 = *((_DWORD *)this + v47 + 1);
                    v49 = HIDWORD(v45);
                    v41 = HIDWORD(v45) + 1;
                    if ( v48 >= v46 )
                      v41 = v49;
                    ++v42;
                    *((_DWORD *)this + v47 + 1) = v48 - v46;
                  }
                  while ( v42 < v5 );
                  v27 = v64;
                }
                v50 = (unsigned int *)((char *)a2 + 4);
                if ( v67 < v41 )
                {
                  v51 = 0;
                  if ( v5 != 0 )
                  {
                    v52 = 0;
                    do
                    {
                      v53 = *v50;
                      v54 = (char *)this + 4 * v51++ + 4 * v31;
                      ++v50;
                      v55 = v53 + *((unsigned int *)v54 + 1) + v52;
                      *((_DWORD *)v54 + 1) = v55;
                      v52 = HIDWORD(v55);
                    }
                    while ( v51 < v5 );
                  }
                  LODWORD(v37) = v37 - 1;
                }
                LODWORD(v6) = v33 - 1;
              }
              v33 = (unsigned int)(v33 - 1);
              v32 = (unsigned int)v37 + (v61 << 32);
              --v31;
              v61 = v32;
            }
            while ( v31 >= 0 );
          }
          v56 = v6 + 1;
          for ( i = v56; i < *(_DWORD *)this; *((_DWORD *)this + v58 + 1) = 0 )
            v58 = i++;
          for ( *(_DWORD *)this = v56; v56 != 0; *(_DWORD *)this = v56 )
          {
            if ( *((_DWORD *)this + v56--) != 0 )
              break;
          }
          return v32;
        }
      }
    }
  }
  return 0;
}


// ==================== 0x180009244: __acrt_fltout ====================
__int64 __fastcall _acrt_fltout(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        char *Destination,
        rsize_t SizeInBytes)
{
  unsigned int v9; // r15d
  int v10; // eax
  const char *v11; // r8
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  unsigned int v16; // r12d
  double v17; // xmm0_8
  double v18; // xmm0_8
  unsigned __int64 v19; // rdi
  unsigned int v20; // edx
  __int64 v21; // r8
  unsigned int v22; // r11d
  unsigned int v23; // r8d
  bool v24; // zf
  int v25; // ecx
  int v26; // ecx
  unsigned int v27; // r14d
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // r10d
  int v32; // edx
  __int64 i; // rcx
  rsize_t v34; // r9
  unsigned int v35; // r11d
  unsigned int v36; // r8d
  int v37; // ecx
  int v38; // ecx
  __int64 v39; // r10
  __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // r9d
  int v43; // edx
  __int64 j; // rcx
  __int64 v45; // r8
  int v46; // eax
  int v47; // eax
  unsigned int v48; // eax
  __int64 v49; // r10
  __int64 v50; // r8
  int v51; // r9d
  unsigned int v52; // ecx
  __int64 v53; // rdi
  int v54; // eax
  int v55; // eax
  unsigned int v56; // ecx
  size_t v57; // r8
  unsigned int v58; // r12d
  unsigned int v59; // eax
  int v60; // ecx
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rsi
  __int64 v64; // rdi
  __int64 v65; // rbx
  unsigned int v66; // r9d
  unsigned int v67; // eax
  __int64 v68; // r10
  __int64 v69; // r8
  int v70; // r9d
  unsigned int v71; // ecx
  __int64 v72; // r10
  __int64 v73; // r9
  unsigned __int64 v74; // rcx
  char v75; // al
  __int64 v76; // rbx
  __int64 v77; // r9
  unsigned __int64 v78; // rcx
  unsigned int v79; // ebx
  unsigned int *v80; // rcx
  unsigned int *v81; // rdx
  __int64 v82; // r10
  __int64 v83; // rsi
  unsigned __int64 v84; // r11
  __int64 v85; // rbx
  __int64 v86; // rax
  unsigned __int64 v87; // rdx
  __int64 v88; // rdx
  unsigned __int64 v89; // rcx
  unsigned int v90; // ecx
  unsigned int v91; // eax
  __int64 v92; // r9
  unsigned __int64 v93; // rcx
  unsigned int v94; // ecx
  unsigned int v95; // eax
  int v96; // ecx
  __int64 v97; // rax
  __int64 v98; // rcx
  __int64 v99; // rsi
  __int64 v100; // rdi
  __int64 v101; // rbx
  unsigned int v102; // r9d
  __int64 v103; // r10
  __int64 v104; // r9
  unsigned __int64 v105; // rcx
  char v106; // al
  __int64 v107; // rbx
  __int64 v108; // r9
  unsigned __int64 v109; // rcx
  unsigned int v110; // ebx
  unsigned int *p_Source; // rcx
  unsigned int *v112; // rdx
  __int64 v113; // r10
  __int64 v114; // rsi
  unsigned __int64 v115; // r11
  __int64 v116; // rbx
  __int64 v117; // rax
  unsigned __int64 v118; // rdx
  __int64 v119; // rdx
  unsigned __int64 v120; // rcx
  unsigned int v121; // ecx
  unsigned int v122; // eax
  __int64 v123; // r9
  unsigned __int64 v124; // rcx
  char *v125; // rsi
  char *v126; // rbx
  __int64 v127; // r9
  unsigned __int64 v128; // r8
  int v129; // eax
  int v130; // r10d
  unsigned __int64 v131; // r8
  __int64 v132; // r9
  unsigned __int64 v133; // r8
  unsigned int v134; // eax
  rsize_t v135; // rdi
  char *v136; // rdi
  char v137; // si
  unsigned int v138; // r9d
  const struct __crt_strtox::big_integer *v139; // r8
  __int64 v140; // r10
  unsigned __int64 v141; // rcx
  unsigned int v142; // r8d
  unsigned int k; // r9d
  char v144; // cl
  __int64 v145; // rax
  unsigned int v147; // [rsp+38h] [rbp-D0h]
  unsigned int v148; // [rsp+38h] [rbp-D0h]
  unsigned int v149; // [rsp+3Ch] [rbp-CCh]
  unsigned int v150[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int *v151; // [rsp+48h] [rbp-C0h]
  int v152; // [rsp+50h] [rbp-B8h]
  unsigned int v153; // [rsp+54h] [rbp-B4h] BYREF
  unsigned int CurrentState; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int Mask[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int *v156; // [rsp+68h] [rbp-A0h]
  fenv_t Env; // [rsp+70h] [rbp-98h] BYREF
  __int64 v158; // [rsp+78h] [rbp-90h]
  unsigned int *v159; // [rsp+80h] [rbp-88h]
  char *v160; // [rsp+88h] [rbp-80h]
  __int64 v161; // [rsp+90h] [rbp-78h]
  unsigned int v162; // [rsp+98h] [rbp-70h] BYREF
  _DWORD v163[115]; // [rsp+9Ch] [rbp-6Ch] BYREF
  unsigned int v164; // [rsp+268h] [rbp+160h] BYREF
  _DWORD v165[115]; // [rsp+26Ch] [rbp+164h] BYREF
  unsigned int v166; // [rsp+438h] [rbp+330h]
  unsigned int Source; // [rsp+43Ch] [rbp+334h] BYREF
  int v168; // [rsp+440h] [rbp+338h]
  unsigned int v169; // [rsp+608h] [rbp+500h]
  _DWORD Src[115]; // [rsp+60Ch] [rbp+504h] BYREF

  v160 = Destination;
  v161 = a4;
  v153 = a3;
  fegetenv(&Env);
  v9 = 1;
  if ( (Env._Fe_ctl & 0x1F) == 0x1F )
  {
    LOBYTE(v158) = 0;
  }
  else
  {
    feholdexcept(&Env);
    LOBYTE(v158) = 1;
  }
  *(_QWORD *)(a4 + 8) = Destination;
  v10 = 32;
  if ( a1 < 0 )
    v10 = 45;
  CurrentState = 0;
  *(_DWORD *)a4 = v10;
  controlfp_s(&CurrentState, 0, 0);
  if ( (((unsigned __int64)a1 >> 52) & 0x7FF) != 0 )
  {
    if ( (((unsigned __int64)a1 >> 52) & 0x7FF) != 0x7FF )
      goto LABEL_28;
    if ( (a1 & 0xFFFFFFFFFFFFFLL) != 0 )
    {
      if ( a1 < 0 && (a1 & 0xFFFFFFFFFFFFFLL) == 0x8000000000000LL )
        v12 = 4;
      else
        v12 = ((a1 & 0x8000000000000LL) == 0) | 2;
    }
    else
    {
      v12 = 1;
    }
    *(_DWORD *)(a4 + 4) = 1;
    v13 = v12 - 1;
    if ( v13 == 0 )
    {
      if ( strcpy_s(Destination, SizeInBytes, "1#INF") == 0 )
      {
        v9 = 0;
        goto LABEL_306;
      }
      goto LABEL_309;
    }
    v14 = v13 - 1;
    if ( v14 != 0 )
    {
      v15 = v14 - 1;
      if ( v15 != 0 )
      {
        if ( v15 != 1 )
          goto LABEL_28;
        v11 = "1#IND";
      }
      else
      {
        v11 = "1#SNAN";
      }
    }
    else
    {
      v11 = "1#QNAN";
    }
LABEL_22:
    if ( strcpy_s(Destination, SizeInBytes, v11) == 0 )
      goto LABEL_306;
LABEL_309:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  if ( (a1 & 0xFFFFFFFFFFFFFLL) == 0 || (CurrentState & 0x1000000) != 0 )
  {
    *(_DWORD *)(a4 + 4) = 0;
    v11 = "0";
    goto LABEL_22;
  }
LABEL_28:
  v150[1] = 0;
  Mask[1] = 524319;
  controlfp_s(Mask, 0, 0);
  controlfp_s(&v150[1], 0x8001Fu, Mask[1]);
  v150[1] = a2 + 1;
  v16 = ((a1 & 0x7FFFFFFFFFFFFFFFuLL) >> 52) + 2 - ((a1 & 0x7FFFFFFFFFFFFFFFuLL) >> 52 != 0);
  v17 = log10(fabs(*(double *)&a1));
  v18 = ceil(v17);
  v163[0] = a1;
  v19 = ((a1 & 0xFFFFFFFFFFFFFLL) + (-(__int64)((a1 & 0x7FFFFFFFFFFFFFFFuLL) >> 52 != 0) & 0x10000000000000uLL)) >> 32;
  v163[1] = v19;
  v149 = (((int)v18 - 0x7FFFFFFF) & 0xFFFFFFFE) != 0 ? (int)v18 : 0;
  v20 = ((_DWORD)v19 != 0) + 1;
  v162 = v20;
  if ( v16 < 0x434 )
  {
    if ( v16 != 54 )
    {
      v168 = 0x100000;
      Source = 0;
      v166 = 2;
      if ( (_DWORD)v19 != 0 )
      {
        v45 = 0;
        while ( *(&Source + v45) == v163[v45] )
        {
          v45 = (unsigned int)(v45 + 1);
          if ( (_DWORD)v45 == 2 )
          {
            LODWORD(v151) = 0;
            v24 = !_BitScanReverse((unsigned int *)&v46, v19);
            if ( v24 )
              v47 = 0;
            else
              v47 = v46 + 1;
            v27 = v20 + ((unsigned int)(32 - v47) < 2);
            if ( v27 <= 0x73 )
            {
              v48 = v27 - 1;
              if ( v27 != 0 )
              {
                while ( 1 )
                {
                  v49 = v48;
                  v50 = v48 - 1;
                  v51 = v48 >= v20 ? 0 : v163[v48];
                  v52 = (unsigned int)v50 >= v20 ? 0 : v163[v50];
                  --v48;
                  v163[v49] = (4 * v51) | (v52 >> 30);
                  if ( (_DWORD)v50 == -1 )
                    break;
                  v20 = v162;
                }
              }
              v162 = v27;
            }
            else
            {
              v166 = 0;
              v162 = 0;
              memcpy_s(v163, 0x1CCu, &Source, 0);
              v27 = v162;
            }
            v53 = (1078 - v16) >> 5;
            memset(&Source, 0, 4 * v53);
            *(&Source + v53) = 1 << ((54 - v16) & 0x1F);
            goto LABEL_101;
          }
        }
      }
    }
    LODWORD(v151) = 0;
    v24 = !_BitScanReverse((unsigned int *)&v54, *(_DWORD *)((char *)v163 + ((_DWORD)v19 != 0 ? 4 : 0)));
    if ( v24 )
      v55 = 0;
    else
      v55 = v54 + 1;
    v27 = v20 + (v55 == 32);
    if ( v27 <= 0x73 )
    {
      v67 = v27 - 1;
      if ( v27 != 0 )
      {
        while ( 1 )
        {
          v68 = v67;
          v69 = v67 - 1;
          v70 = v67 >= v20 ? 0 : v163[v67];
          v71 = (unsigned int)v69 >= v20 ? 0 : v163[v69];
          --v67;
          v163[v68] = (2 * v70) | (v71 >> 31);
          if ( (_DWORD)v69 == -1 )
            break;
          v20 = v162;
        }
      }
    }
    else
    {
      v27 = 0;
    }
    v162 = v27;
    v53 = (1077 - v16) >> 5;
    memset(&Source, 0, 4 * v53);
    *(&Source + v53) = 1 << ((53 - v16) & 0x1F);
LABEL_101:
    v34 = 4LL * (unsigned int)(v53 + 1);
    v164 = v53 + 1;
    v166 = v53 + 1;
  }
  else
  {
    v168 = 0x100000;
    Source = 0;
    v166 = 2;
    if ( (_DWORD)v19 != 0 )
    {
      v21 = 0;
      while ( *(&Source + v21) == v163[v21] )
      {
        v21 = (unsigned int)(v21 + 1);
        if ( (_DWORD)v21 == 2 )
        {
          LODWORD(v151) = 0;
          v22 = (v16 - 1074) & 0x1F;
          v23 = (v16 - 1074) >> 5;
          v24 = !_BitScanReverse((unsigned int *)&v25, v163[(_DWORD)v19 != 0]);
          if ( v24 )
            v26 = 0;
          else
            v26 = v25 + 1;
          if ( v20 + v23 > 0x73 || (v27 = v23 + v20 + (v22 > 32 - v26)) > 0x73 )
          {
            v166 = 0;
            v162 = 0;
            memcpy_s(v163, 0x1CCu, &Source, 0);
            v27 = v162;
          }
          else
          {
            v28 = v27 - 1;
            if ( (_DWORD)v28 != v23 - 1 )
            {
              while ( 1 )
              {
                v29 = (unsigned int)v28 - v23;
                v30 = (unsigned int)(v29 - 1);
                v31 = (unsigned int)v29 >= v20 ? 0 : v163[v29];
                v32 = (unsigned int)v30 >= v20 ? 0 : v163[v30];
                v163[v28] = ((((unsigned int)(1LL << (32 - ((v16 - 50) & 0x1F))) - 1) & v31) << v22)
                          | ((~((unsigned int)(1LL << (32 - ((v16 - 50) & 0x1F))) - 1) & v32) >> (32 - v22));
                v28 = (unsigned int)(v28 - 1);
                if ( (_DWORD)v28 == v23 - 1 )
                  break;
                v20 = v162;
              }
              v9 = 1;
            }
            for ( i = 0; (_DWORD)i != v23; i = (unsigned int)(i + 1) )
              v163[i] = 0;
            v162 = v27;
          }
          Source = 4;
          goto LABEL_53;
        }
      }
    }
    LODWORD(v151) = 0;
    v35 = (v16 - 1075) & 0x1F;
    v36 = (v16 - 1075) >> 5;
    v24 = !_BitScanReverse((unsigned int *)&v37, v163[(_DWORD)v19 != 0]);
    if ( v24 )
      v38 = 0;
    else
      v38 = v37 + 1;
    if ( v20 + v36 > 0x73 || (v27 = v36 + v20 + (v35 > 32 - v38)) > 0x73 )
    {
      v166 = 0;
      v162 = 0;
      memcpy_s(v163, 0x1CCu, &Source, 0);
      v27 = v162;
    }
    else
    {
      v39 = v27 - 1;
      if ( (_DWORD)v39 != v36 - 1 )
      {
        while ( 1 )
        {
          v40 = (unsigned int)v39 - v36;
          v41 = (unsigned int)(v40 - 1);
          v42 = (unsigned int)v40 >= v20 ? 0 : v163[v40];
          v43 = (unsigned int)v41 >= v20 ? 0 : v163[v41];
          v163[v39] = ((((unsigned int)(1LL << (32 - ((v16 - 51) & 0x1F))) - 1) & v42) << v35)
                    | ((~((unsigned int)(1LL << (32 - ((v16 - 51) & 0x1F))) - 1) & v43) >> (32 - v35));
          v39 = (unsigned int)(v39 - 1);
          if ( (_DWORD)v39 == v36 - 1 )
            break;
          v20 = v162;
        }
        v9 = 1;
      }
      for ( j = 0; (_DWORD)j != v36; j = (unsigned int)(j + 1) )
        v163[j] = 0;
      v162 = v27;
    }
    Source = 2;
LABEL_53:
    v168 = 0;
    v34 = 4;
    v166 = 1;
    v164 = 1;
  }
  memcpy_s(v165, 0x1CCu, &Source, v34);
  v56 = v149;
  v57 = 0x180000000uLL;
  if ( (v149 & 0x80000000) != 0 )
  {
    v94 = -v149;
    LODWORD(v151) = -v149;
    v95 = -v149 / 0xA;
    v150[0] = v95;
    if ( v95 == 0 )
    {
LABEL_247:
      v121 = v94 % 0xA;
      if ( v121 == 0 )
        goto LABEL_259;
      v122 = `__crt_strtox::multiply_by_power_of_ten'::`2'::small_powers_of_ten[v121 - 1];
      if ( v122 == 0 )
        goto LABEL_257;
      if ( v122 == 1 || v27 == 0 )
        goto LABEL_259;
      LODWORD(v57) = 0;
      v123 = 0;
      do
      {
        v124 = (unsigned int)v57 + v122 * (unsigned __int64)(unsigned int)v163[v123];
        v163[v123] = v124;
        v57 = HIDWORD(v124);
        v123 = (unsigned int)(v123 + 1);
      }
      while ( (_DWORD)v123 != v27 );
      if ( HIDWORD(v124) == 0 )
      {
        v27 = v162;
        goto LABEL_259;
      }
      if ( v162 >= 0x73 )
        goto LABEL_257;
      v163[v162] = HIDWORD(v124);
      v27 = v162 + 1;
      goto LABEL_258;
    }
    while ( 1 )
    {
      v96 = v95;
      if ( v95 > 0x26 )
        v96 = 38;
      v152 = v96;
      v97 = (unsigned int)(v96 - 1);
      v98 = (unsigned __int8)byte_180023902[4 * v97];
      v99 = (unsigned __int8)byte_180023903[4 * v97];
      v100 = (unsigned int)v97;
      v101 = 4 * v98;
      v166 = v99 + v98;
      memset(&Source, 0, 4 * v98);
      memcpy(
        (char *)&Source + v101,
        (char *)&`__crt_strtox::multiply_by_power_of_ten'::`2'::large_power_data
      + 4 * (unsigned __int16)`__crt_strtox::multiply_by_power_of_ten'::`2'::large_power_indices[2 * v100],
        4 * v99);
      v102 = v166;
      if ( v166 > 1 )
      {
        if ( v27 > 1 )
        {
          v110 = v27;
          p_Source = &Source;
          if ( v166 < v27 )
            v110 = v166;
          else
            p_Source = v163;
          v159 = p_Source;
          v148 = v110;
          v112 = v163;
          if ( v166 >= v27 )
            v112 = &Source;
          v156 = v112;
          if ( v166 < v27 )
            v102 = v27;
          v27 = 0;
          v113 = 0;
          v169 = 0;
          do
          {
            v114 = p_Source[v113];
            if ( (_DWORD)v114 != 0 )
            {
              LODWORD(v115) = 0;
              v57 = (unsigned int)v113;
              if ( v102 != 0 )
              {
                while ( (_DWORD)v57 != 115 )
                {
                  v116 = (unsigned int)v57;
                  if ( (_DWORD)v57 == v27 )
                  {
                    Src[(unsigned int)v57] = 0;
                    v169 = v57 + 1;
                  }
                  v117 = (unsigned int)(v57 - v113);
                  v57 = (unsigned int)(v57 + 1);
                  v118 = (unsigned int)Src[v116] + (unsigned int)v115 + v114 * v112[v117];
                  Src[v116] = v118;
                  v27 = v169;
                  v115 = HIDWORD(v118);
                  if ( (_DWORD)v57 - (_DWORD)v113 == v102 )
                    break;
                  v112 = v156;
                }
                if ( (_DWORD)v115 != 0 )
                {
                  while ( (_DWORD)v57 != 115 )
                  {
                    v119 = (unsigned int)v57;
                    if ( (_DWORD)v57 == v27 )
                    {
                      Src[(unsigned int)v57] = 0;
                      v169 = v57 + 1;
                    }
                    v57 = (unsigned int)(v57 + 1);
                    v120 = (unsigned int)v115 + (unsigned __int64)(unsigned int)Src[v119];
                    Src[v119] = v120;
                    v27 = v169;
                    LODWORD(v115) = HIDWORD(v120);
                    if ( HIDWORD(v120) == 0 )
                      goto LABEL_234;
                  }
LABEL_257:
                  v27 = 0;
LABEL_258:
                  v162 = v27;
                  goto LABEL_259;
                }
LABEL_234:
                v110 = v148;
              }
              if ( (_DWORD)v57 == 115 )
                goto LABEL_257;
              p_Source = v159;
              v112 = v156;
            }
            else if ( (_DWORD)v113 == v27 )
            {
              Src[v113] = 0;
              v27 = v113 + 1;
              v169 = v113 + 1;
            }
            v113 = (unsigned int)(v113 + 1);
          }
          while ( (_DWORD)v113 != v110 );
          v57 = 4LL * v27;
          v162 = v27;
          if ( v57 != 0 )
          {
            if ( v57 > 0x1CC )
            {
              memset(v163, 0, sizeof(v163));
              *errno() = 34;
              invalid_parameter_noinfo();
            }
            else
            {
              memcpy(v163, Src, v57);
            }
LABEL_242:
            v27 = v162;
          }
          goto LABEL_243;
        }
        v107 = v163[0];
        v57 = 4LL * v166;
        v27 = v166;
        v162 = v166;
        if ( v57 != 0 )
        {
          if ( v57 > 0x1CC )
          {
            memset(v163, 0, sizeof(v163));
            *errno() = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy(v163, &Source, v57);
          }
          v27 = v162;
        }
        if ( (_DWORD)v107 == 0 )
        {
LABEL_190:
          v27 = 0;
          goto LABEL_191;
        }
        if ( (_DWORD)v107 == 1 || v27 == 0 )
          goto LABEL_243;
        LODWORD(v57) = 0;
        v108 = 0;
        do
        {
          v109 = (unsigned int)v57 + v107 * (unsigned int)v163[v108];
          v163[v108] = v109;
          v57 = HIDWORD(v109);
          v108 = (unsigned int)(v108 + 1);
        }
        while ( (_DWORD)v108 != v27 );
      }
      else
      {
        if ( Source == 0 )
          goto LABEL_190;
        if ( Source == 1 || v27 == 0 )
          goto LABEL_243;
        LODWORD(v57) = 0;
        v103 = Source;
        v104 = 0;
        do
        {
          v105 = (unsigned int)v57 + v103 * (unsigned int)v163[v104];
          v163[v104] = v105;
          v57 = HIDWORD(v105);
          v104 = (unsigned int)(v104 + 1);
        }
        while ( (_DWORD)v104 != v27 );
      }
      if ( (_DWORD)v57 == 0 )
        goto LABEL_242;
      if ( v162 < 0x73 )
      {
        v163[v162] = v57;
        v27 = v162 + 1;
LABEL_191:
        v162 = v27;
LABEL_243:
        v106 = 1;
        goto LABEL_244;
      }
      v27 = 0;
      v162 = 0;
      v106 = 0;
LABEL_244:
      if ( v106 == 0 )
        goto LABEL_257;
      v57 = 0x180000000uLL;
      v24 = v150[0] == v152;
      v95 = v150[0] - v152;
      v150[0] -= v152;
      if ( v24 )
      {
        v94 = (unsigned int)v151;
        goto LABEL_247;
      }
    }
  }
  v58 = v164;
  v59 = v149 / 0xA;
  v147 = v149 / 0xA;
  if ( v149 / 0xA == 0 )
    goto LABEL_174;
  do
  {
    v60 = v59;
    if ( v59 > 0x26 )
      v60 = 38;
    v152 = v60;
    v61 = (unsigned int)(v60 - 1);
    v62 = (unsigned __int8)byte_180023902[4 * v61];
    v63 = (unsigned __int8)byte_180023903[4 * v61];
    v64 = (unsigned int)v61;
    v65 = 4 * v62;
    v166 = v63 + v62;
    memset(&Source, 0, 4 * v62);
    memcpy(
      (char *)&Source + v65,
      (char *)&`__crt_strtox::multiply_by_power_of_ten'::`2'::large_power_data
    + 4 * (unsigned __int16)`__crt_strtox::multiply_by_power_of_ten'::`2'::large_power_indices[2 * v64],
      4 * v63);
    v66 = v166;
    if ( v166 > 1 )
    {
      if ( v58 > 1 )
      {
        v79 = v58;
        v80 = &Source;
        if ( v166 < v58 )
          v79 = v166;
        else
          v80 = v165;
        v156 = v80;
        v150[0] = v79;
        v81 = v165;
        if ( v166 >= v58 )
          v81 = &Source;
        v151 = v81;
        if ( v166 < v58 )
          v66 = v58;
        v58 = 0;
        v82 = 0;
        v169 = 0;
        do
        {
          v83 = v80[v82];
          if ( (_DWORD)v83 != 0 )
          {
            LODWORD(v84) = 0;
            v57 = (unsigned int)v82;
            if ( v66 != 0 )
            {
              while ( (_DWORD)v57 != 115 )
              {
                v85 = (unsigned int)v57;
                if ( (_DWORD)v57 == v58 )
                {
                  Src[(unsigned int)v57] = 0;
                  v169 = v57 + 1;
                }
                v86 = (unsigned int)(v57 - v82);
                v57 = (unsigned int)(v57 + 1);
                v87 = (unsigned int)v84 + (unsigned int)Src[v85] + v83 * v81[v86];
                Src[v85] = v87;
                v58 = v169;
                v84 = HIDWORD(v87);
                if ( (_DWORD)v57 - (_DWORD)v82 == v66 )
                  break;
                v81 = v151;
              }
              if ( (_DWORD)v84 != 0 )
              {
                while ( (_DWORD)v57 != 115 )
                {
                  v88 = (unsigned int)v57;
                  if ( (_DWORD)v57 == v58 )
                  {
                    Src[(unsigned int)v57] = 0;
                    v169 = v57 + 1;
                  }
                  v57 = (unsigned int)(v57 + 1);
                  v89 = (unsigned int)v84 + (unsigned __int64)(unsigned int)Src[v88];
                  Src[v88] = v89;
                  v58 = v169;
                  LODWORD(v84) = HIDWORD(v89);
                  if ( HIDWORD(v89) == 0 )
                    goto LABEL_161;
                }
                goto LABEL_183;
              }
LABEL_161:
              v79 = v150[0];
            }
            if ( (_DWORD)v57 == 115 )
              goto LABEL_183;
            v80 = v156;
            v81 = v151;
          }
          else if ( (_DWORD)v82 == v58 )
          {
            Src[v82] = 0;
            v58 = v82 + 1;
            v169 = v82 + 1;
          }
          v82 = (unsigned int)(v82 + 1);
        }
        while ( (_DWORD)v82 != v79 );
        v57 = 4LL * v58;
        v164 = v58;
        if ( v57 == 0 )
          goto LABEL_170;
        if ( v57 > 0x1CC )
        {
          memset(v165, 0, sizeof(v165));
          *errno() = 34;
          invalid_parameter_noinfo();
        }
        else
        {
          memcpy(v165, Src, v57);
        }
LABEL_169:
        v58 = v164;
        goto LABEL_170;
      }
      v76 = v165[0];
      v57 = 4LL * v166;
      v58 = v166;
      v164 = v166;
      if ( v57 != 0 )
      {
        if ( v57 > 0x1CC )
        {
          memset(v165, 0, sizeof(v165));
          *errno() = 34;
          invalid_parameter_noinfo();
        }
        else
        {
          memcpy(v165, &Source, v57);
        }
        v58 = v164;
      }
      if ( (_DWORD)v76 == 0 )
      {
LABEL_108:
        v58 = 0;
        goto LABEL_109;
      }
      if ( (_DWORD)v76 == 1 || v58 == 0 )
        goto LABEL_170;
      LODWORD(v57) = 0;
      v77 = 0;
      do
      {
        v78 = (unsigned int)v57 + v76 * (unsigned int)v165[v77];
        v165[v77] = v78;
        v57 = HIDWORD(v78);
        v77 = (unsigned int)(v77 + 1);
      }
      while ( (_DWORD)v77 != v58 );
    }
    else
    {
      if ( Source == 0 )
        goto LABEL_108;
      if ( Source == 1 || v58 == 0 )
        goto LABEL_170;
      LODWORD(v57) = 0;
      v72 = Source;
      v73 = 0;
      do
      {
        v74 = (unsigned int)v57 + v72 * (unsigned int)v165[v73];
        v165[v73] = v74;
        v57 = HIDWORD(v74);
        v73 = (unsigned int)(v73 + 1);
      }
      while ( (_DWORD)v73 != v58 );
    }
    if ( (_DWORD)v57 == 0 )
      goto LABEL_169;
    if ( v164 >= 0x73 )
    {
      v58 = 0;
      v164 = 0;
      v75 = 0;
      goto LABEL_171;
    }
    v165[v164] = v57;
    v58 = v164 + 1;
LABEL_109:
    v164 = v58;
LABEL_170:
    v75 = 1;
LABEL_171:
    if ( v75 == 0 )
      goto LABEL_183;
    v24 = v147 == v152;
    v59 = v147 - v152;
    v147 -= v152;
  }
  while ( !v24 );
  v56 = v149;
  v57 = 0x180000000uLL;
LABEL_174:
  v90 = v56 % 0xA;
  if ( v90 != 0 )
  {
    v91 = `__crt_strtox::multiply_by_power_of_ten'::`2'::small_powers_of_ten[v90 - 1];
    if ( v91 == 0 )
      goto LABEL_183;
    if ( v91 != 1 && v58 != 0 )
    {
      LODWORD(v57) = 0;
      v92 = 0;
      do
      {
        v93 = (unsigned int)v57 + v91 * (unsigned __int64)(unsigned int)v165[v92];
        v165[v92] = v93;
        v57 = HIDWORD(v93);
        v92 = (unsigned int)(v92 + 1);
      }
      while ( (_DWORD)v92 != v58 );
      if ( HIDWORD(v93) != 0 )
      {
        if ( v164 < 0x73 )
        {
          v165[v164] = HIDWORD(v93);
          v58 = v164 + 1;
          goto LABEL_184;
        }
LABEL_183:
        v58 = 0;
LABEL_184:
        v164 = v58;
        goto LABEL_260;
      }
LABEL_259:
      v58 = v164;
    }
  }
LABEL_260:
  v125 = v160;
  v126 = v160;
  if ( v27 != 0 )
  {
    LODWORD(v57) = 0;
    v127 = 0;
    do
    {
      v128 = (unsigned int)v57 + 10LL * (unsigned int)v163[v127];
      v163[v127] = v128;
      v127 = (unsigned int)(v127 + 1);
      v57 = HIDWORD(v128);
    }
    while ( (_DWORD)v127 != v27 );
    if ( (_DWORD)v57 != 0 )
    {
      if ( v162 >= 0x73 )
        v162 = 0;
      else
        v163[v162++] = v57;
    }
  }
  v129 = __crt_strtox::divide(
           (__crt_strtox *)&v162,
           (struct __crt_strtox::big_integer *)&v164,
           (const struct __crt_strtox::big_integer *)v57);
  v130 = v149;
  if ( v129 == 10 )
  {
    v130 = v149 + 1;
    *v125 = 49;
    v126 = v125 + 1;
    if ( v58 != 0 )
    {
      LODWORD(v131) = 0;
      v132 = 0;
      do
      {
        v133 = (unsigned int)v131 + 10LL * (unsigned int)v165[v132];
        v165[v132] = v133;
        v132 = (unsigned int)(v132 + 1);
        v131 = HIDWORD(v133);
      }
      while ( (_DWORD)v132 != v58 );
      if ( (_DWORD)v131 != 0 )
      {
        if ( v164 >= 0x73 )
          v164 = 0;
        else
          v165[v164++] = v131;
      }
    }
  }
  else if ( v129 != 0 )
  {
    v126 = v125 + 1;
    *v125 = v129 + 48;
  }
  else
  {
    v130 = v149 - 1;
  }
  *(_DWORD *)(v161 + 4) = v130;
  v134 = v150[1];
  if ( v130 >= 0 && v150[1] <= 0x7FFFFFFF && v153 == 0 )
    v134 = v130 + v150[1];
  v135 = v134;
  if ( SizeInBytes - 1 < v134 )
    v135 = SizeInBytes - 1;
  v136 = &v125[v135];
  v137 = 0;
  if ( v126 == v136 )
  {
LABEL_301:
    v138 = v162;
  }
  else
  {
    while ( 1 )
    {
      v138 = v162;
      if ( v162 == 0 )
        break;
      LODWORD(v139) = 0;
      v140 = 0;
      do
      {
        v141 = (unsigned int)v139 + 1000000000LL * (unsigned int)v163[v140];
        v163[v140] = v141;
        v139 = (const struct __crt_strtox::big_integer *)HIDWORD(v141);
        v140 = (unsigned int)(v140 + 1);
      }
      while ( (_DWORD)v140 != v138 );
      if ( HIDWORD(v141) != 0 )
      {
        if ( v162 >= 0x73 )
          v162 = 0;
        else
          v163[v162++] = HIDWORD(v141);
      }
      v142 = __crt_strtox::divide((__crt_strtox *)&v162, (struct __crt_strtox::big_integer *)&v164, v139);
      for ( k = 8; k != -1; --k )
      {
        v144 = v142 % 0xA + 48;
        v142 /= 0xAu;
        if ( (int)v136 - (int)v126 > k )
        {
          v126[k] = v144;
        }
        else if ( v144 != 48 )
        {
          v137 = 1;
        }
      }
      v145 = v136 - v126;
      if ( v136 - v126 > 9 )
        v145 = 9;
      v126 += v145;
      if ( v126 == v136 )
        goto LABEL_301;
    }
  }
  *v126 = 0;
  if ( v138 != 0 || v137 != 0 )
    v9 = 0;
  v153 = 0;
  controlfp_s(&v153, Mask[0], Mask[1]);
LABEL_306:
  if ( (_BYTE)v158 != 0 )
    fesetenv(&Env);
  return v9;
}


// ==================== 0x18000a560: fegetround ====================
int __cdecl fegetround()
{
  unsigned int control; // eax

  control = _acrt_fenv_get_control();
  return _acrt_fenv_get_common_round_control(control);
}


// ==================== 0x18000a57c: __acrt_WideCharToMultiByte ====================
int __fastcall _acrt_WideCharToMultiByte(
        UINT a1,
        int a2,
        const WCHAR *a3,
        int a4,
        CHAR *a5,
        int a6,
        const CHAR *a7,
        WINBOOL *a8)
{
  bool v10; // zf
  bool v11; // zf
  UINT v12; // eax
  DWORD v13; // edx
  WINBOOL *v15; // r8

  if ( a1 > 0xDEAC )
  {
    if ( a1 == 57005 || a1 == 57006 || a1 == 57007 || a1 == 57008 || a1 == 57009 || a1 == 57010 || a1 == 57011 )
      goto LABEL_25;
    v12 = a1 - 65000;
    v11 = a1 == 65000;
    goto LABEL_21;
  }
  if ( a1 == 57004 )
    goto LABEL_25;
  if ( a1 > 0xC433 )
  {
    if ( a1 != 50229 && a1 != 54936 )
    {
      v12 = a1 - 57002;
      v11 = a1 == 57002;
LABEL_21:
      if ( !v11 )
      {
        v10 = v12 == 1;
        goto LABEL_23;
      }
    }
LABEL_25:
    v13 = 0;
    goto LABEL_26;
  }
  if ( a1 == 50227 || a1 == 42 || a1 == 50220 || a1 == 50221 || a1 == 50222 )
    goto LABEL_25;
  v10 = a1 == 50225;
LABEL_23:
  if ( v10 )
    goto LABEL_25;
  v13 = a2 & 0xFFFFFF7F;
LABEL_26:
  v15 = a8;
  if ( a1 - 65000 <= 1 )
  {
    v15 = nullptr;
    a7 = nullptr;
    if ( a8 != nullptr )
      *a8 = 0;
  }
  return WideCharToMultiByte(a1, v13, a3, a4, a5, a6, a7, v15);
}


// ==================== 0x18000a660: __acrt_MultiByteToWideChar ====================
int __fastcall _acrt_MultiByteToWideChar(UINT a1, char a2, const CHAR *a3, int a4, WCHAR *a5, int a6)
{
  bool v6; // zf

  if ( a1 > 0xDEAC )
  {
    if ( a1 == 57005
      || a1 == 57006
      || a1 == 57007
      || a1 == 57008
      || a1 == 57009
      || a1 == 57010
      || a1 == 57011
      || a1 == 65000 )
    {
      goto LABEL_15;
    }
    if ( a1 != 65001 )
      return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
    goto LABEL_26;
  }
  if ( a1 == 57004 )
    goto LABEL_15;
  if ( a1 > 0xC433 )
  {
    if ( a1 == 50229 )
      goto LABEL_15;
    if ( a1 != 54936 )
    {
      if ( a1 != 57002 )
      {
        v6 = a1 == 57003;
        goto LABEL_14;
      }
LABEL_15:
      a2 = 0;
      return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
    }
LABEL_26:
    a2 &= 8u;
    return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
  }
  if ( a1 == 50227 || a1 == 42 || a1 == 50220 || a1 == 50221 || a1 == 50222 )
    goto LABEL_15;
  v6 = a1 == 50225;
LABEL_14:
  if ( v6 )
    goto LABEL_15;
  return MultiByteToWideChar(a1, a2, a3, a4, a5, a6);
}


// ==================== 0x18000a6f8: ?reset_and_return@__crt_mbstring@@YA_K_KPEAU_Mbstatet@@@Z ====================
__crt_mbstring *__fastcall __crt_mbstring::reset_and_return(__crt_mbstring *this, _QWORD *a2, _Mbstatet *a3)
{
  *a2 = 0;
  return this;
}


// ==================== 0x18000a708: ?return_illegal_sequence@__crt_mbstring@@YA_KPEAU_Mbstatet@@AEAV__crt_cached_ptd_host@@@Z ====================
unsigned __int64 __fastcall __crt_mbstring::return_illegal_sequence(
        __crt_mbstring *this,
        _Mbstatet *a2,
        struct __crt_cached_ptd_host *a3)
{
  *(_QWORD *)this = 0;
  LOBYTE(a2[6]._Wchar) = 1;
  a2[5]._Byte = 0x2Au;
  a2[5]._State = 0u;
  return -1;
}


// ==================== 0x18000a730: _calloc_base ====================
void *__cdecl calloc_base(size_t Count, size_t Size)
{
  SIZE_T v2; // rbx
  void *result; // rax

  if ( Count != 0 && 0xFFFFFFFFFFFFFFE0uLL / Count < Size )
  {
LABEL_10:
    *errno() = 12;
    return nullptr;
  }
  else
  {
    v2 = Size * Count;
    if ( Size * Count == 0 )
      v2 = 1;
    while ( 1 )
    {
      result = HeapAlloc(_acrt_heap, 8u, v2);
      if ( result != nullptr )
        break;
      if ( query_new_mode() == 0 || callnewh(v2) == 0 )
        goto LABEL_10;
    }
  }
  return result;
}


// ==================== 0x18000a7ac: _fcloseall ====================
int __cdecl fcloseall()
{
  int i; // ebx
  __int64 v1; // rax
  int v3; // [rsp+20h] [rbp-18h]

  v3 = 0;
  _acrt_lock(8);
  for ( i = 3; i != nstream; ++i )
  {
    v1 = *((_QWORD *)_piob + i);
    if ( v1 != 0 )
    {
      if ( (*(_DWORD *)(v1 + 20) & 0x2000) != 0 && fclose(*((FILE **)_piob + i)) != -1 )
        ++v3;
      DeleteCriticalSection((LPCRITICAL_SECTION)(*((_QWORD *)_piob + i) + 48LL));
      free_base(*((void **)_piob + i));
      *((_QWORD *)_piob + i) = 0;
    }
  }
  _acrt_unlock(8);
  return v3;
}


// ==================== 0x18000a864: __crt_seh_guarded_call<void>::operator()<<lambda_842d9ff0dc9ef11c61343bbaebe7f885>,<lambda_c5860995281e5c4ce005b3de8f5874ee> &,<lambda_d90129c13df834fdcbf8d2b88dafcf2d> > ====================
void __fastcall _crt_seh_guarded_call<void>::operator()<<lambda_842d9ff0dc9ef11c61343bbaebe7f885>,<lambda_c5860995281e5c4ce005b3de8f5874ee> &,<lambda_d90129c13df834fdcbf8d2b88dafcf2d> >(
        __int64 a1,
        FILE **a2,
        FILE ***a3,
        FILE **a4)
{
  FILE *v6; // rcx
  int base_high; // ecx

  lock_file(*a2);
  v6 = **a3;
  if ( v6 != nullptr )
  {
    base_high = HIDWORD(v6->_base);
    if ( (base_high & 0x2000) != 0 )
    {
      if ( (base_high & 3) == 2 && (base_high & 0xC0) != 0 || (base_high & 0x800) != 0 )
      {
        if ( *(_BYTE *)a3[2] != 0 || (HIDWORD((**a3)->_base) & 2) != 0 )
        {
          if ( fflush_nolock(**a3) == -1 )
            *(_DWORD *)a3[3] = -1;
          else
            ++*(_DWORD *)a3[1];
        }
      }
      else
      {
        ++*(_DWORD *)a3[1];
      }
    }
  }
  unlock_file(*a4);
}


// ==================== 0x18000a908: __crt_seh_guarded_call<void>::operator()<<lambda_886d6c58226a84441f68b9f2b8217b83>,<lambda_ab61a845afdef5b7c387490eaf3616ee> &,<lambda_f7f22ab5edc0698d5f6905b0d3f44752> > ====================
void __fastcall _crt_seh_guarded_call<void>::operator()<<lambda_886d6c58226a84441f68b9f2b8217b83>,<lambda_ab61a845afdef5b7c387490eaf3616ee> &,<lambda_f7f22ab5edc0698d5f6905b0d3f44752> >(
        __int64 a1,
        int *a2,
        FILE ***a3,
        int *a4)
{
  FILE *v6; // rbx
  FILE *v7; // r14
  char *ptr; // rcx
  int v9; // ecx
  FILE **v10; // rdx
  FILE **v11; // rcx
  FILE **v12; // rax
  FILE *v13; // [rsp+20h] [rbp-58h] BYREF
  FILE *v14; // [rsp+28h] [rbp-50h] BYREF
  FILE *v15[2]; // [rsp+30h] [rbp-48h] BYREF
  FILE **v16[7]; // [rsp+40h] [rbp-38h] BYREF
  char v17; // [rsp+88h] [rbp+10h] BYREF
  int *v18; // [rsp+98h] [rbp+20h]

  v18 = a4;
  _acrt_lock(*a2);
  v6 = (FILE *)_piob;
  v7 = (FILE *)((char *)_piob + 8 * nstream);
  while ( 1 )
  {
    v15[1] = v6;
    if ( v6 == v7 )
      break;
    ptr = v6->_ptr;
    v13 = (FILE *)ptr;
    if ( ptr != nullptr )
    {
      v9 = *((_DWORD *)ptr + 5);
      if ( (v9 & 0x2000) != 0 )
      {
        if ( (v9 & 3) == 2 && (v9 & 0xC0) != 0 || (v9 & 0x800) != 0 )
        {
          v10 = a3[2];
          v11 = a3[1];
          v12 = *a3;
          v16[0] = &v13;
          v16[1] = v12;
          v16[2] = v11;
          v16[3] = v10;
          v14 = v13;
          v15[0] = v13;
          _crt_seh_guarded_call<void>::operator()<<lambda_842d9ff0dc9ef11c61343bbaebe7f885>,<lambda_c5860995281e5c4ce005b3de8f5874ee> &,<lambda_d90129c13df834fdcbf8d2b88dafcf2d> >(
            (__int64)&v17,
            v15,
            v16,
            &v14);
        }
        else
        {
          ++*(_DWORD *)*a3;
        }
      }
    }
    v6 = (FILE *)((char *)v6 + 8);
  }
  _acrt_unlock(*a4);
}


// ==================== 0x18000a9f0: common_flush_all ====================
__int64 __fastcall common_flush_all(char a1)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-20h] BYREF
  int v3; // [rsp+24h] [rbp-1Ch] BYREF
  FILE **v4[3]; // [rsp+28h] [rbp-18h] BYREF
  char v5; // [rsp+50h] [rbp+10h] BYREF
  char v6; // [rsp+58h] [rbp+18h] BYREF
  unsigned int v7; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v8; // [rsp+68h] [rbp+28h] BYREF

  v5 = a1;
  v8 = 0;
  v7 = 0;
  v4[0] = (FILE **)&v8;
  v4[1] = (FILE **)&v5;
  v4[2] = (FILE **)&v7;
  v2 = 8;
  v3 = 8;
  _crt_seh_guarded_call<void>::operator()<<lambda_886d6c58226a84441f68b9f2b8217b83>,<lambda_ab61a845afdef5b7c387490eaf3616ee> &,<lambda_f7f22ab5edc0698d5f6905b0d3f44752> >(
    (__int64)&v6,
    &v3,
    v4,
    &v2);
  result = v7;
  if ( v5 != 0 )
    return v8;
  return result;
}


// ==================== 0x18000aa54: __acrt_stdio_flush_nolock ====================
__int64 __fastcall _acrt_stdio_flush_nolock(FILE *Stream, __int64 a2)
{
  int base_high; // ecx
  int v5; // edi
  char *v6; // rsi
  unsigned int v7; // eax

  base_high = HIDWORD(Stream->_base);
  if ( (base_high & 3) == 2 && (base_high & 0xC0) != 0 )
  {
    v5 = LODWORD(Stream->_ptr) - Stream->_cnt;
    LODWORD(Stream->_base) = 0;
    v6 = *(char **)&Stream->_cnt;
    Stream->_ptr = v6;
    if ( v5 > 0 )
    {
      v7 = fileno(Stream);
      if ( v5 != (unsigned int)write_internal(v7, v6, (unsigned int)v5, a2) )
      {
        _InterlockedOr((volatile signed __int32 *)&Stream->_base + 1, 0x10u);
        return 0xFFFFFFFFLL;
      }
      if ( (HIDWORD(Stream->_base) & 4) != 0 )
        _InterlockedAnd((volatile signed __int32 *)&Stream->_base + 1, 0xFFFFFFFD);
    }
  }
  return 0;
}


// ==================== 0x18000aae8: _fflush_nolock ====================
int __cdecl fflush_nolock(FILE *Stream)
{
  int v2; // edi
  int v3; // eax
  int v4; // ebx
  int v5; // ebx
  _QWORD v7[2]; // [rsp+20h] [rbp-40h] BYREF
  char v8; // [rsp+30h] [rbp-30h]
  __m128i v9; // [rsp+38h] [rbp-28h]
  char v10; // [rsp+48h] [rbp-18h]
  int v11; // [rsp+4Ch] [rbp-14h]
  char v12; // [rsp+50h] [rbp-10h]
  int v13; // [rsp+54h] [rbp-Ch]
  char v14; // [rsp+58h] [rbp-8h]

  v7[0] = 0;
  v8 = 0;
  v10 = 0;
  v12 = 0;
  v14 = 0;
  if ( _acrt_locale_changed_data == 0 )
  {
    v10 = 1;
    v9 = *(__m128i *)&_acrt_initial_locale_pointers;
  }
  if ( Stream != nullptr )
  {
    if ( (unsigned int)_acrt_stdio_flush_nolock(Stream, (__int64)v7) != 0
      || (HIDWORD(Stream->_base) & 0x800) != 0 && (v3 = fileno(Stream), commit(v3) != 0) )
    {
      v2 = -1;
    }
    else
    {
      v2 = 0;
    }
  }
  else
  {
    v2 = common_flush_all(0);
  }
  if ( v10 == 2 )
    *(_DWORD *)(v7[0] + 936LL) &= ~2u;
  if ( v12 != 0 )
  {
    v4 = v11;
    *((_DWORD *)__crt_cached_ptd_host::get_raw_ptd((__crt_cached_ptd_host *)v7) + 8) = v4;
  }
  if ( v14 != 0 )
  {
    v5 = v13;
    *((_DWORD *)__crt_cached_ptd_host::get_raw_ptd((__crt_cached_ptd_host *)v7) + 9) = v5;
  }
  return v2;
}


// ==================== 0x18000abc0: _flushall ====================
int __cdecl flushall()
{
  return common_flush_all(1);
}


// ==================== 0x18000abd0: __acrt_stdio_free_buffer_nolock ====================
__int64 __fastcall _acrt_stdio_free_buffer_nolock(__int64 a1)
{
  __int64 result; // rax

  result = *(_DWORD *)(a1 + 20) >> 13;
  if ( (*(_DWORD *)(a1 + 20) & 0x2000) != 0 )
  {
    result = *(_DWORD *)(a1 + 20) >> 6;
    if ( (*(_DWORD *)(a1 + 20) & 0x40) != 0 )
    {
      free_base(*(void **)(a1 + 8));
      _InterlockedAnd((volatile signed __int32 *)(a1 + 20), 0xFFFFFEBF);
      *(_QWORD *)(a1 + 8) = 0;
      *(_QWORD *)a1 = 0;
      *(_DWORD *)(a1 + 16) = 0;
      return 0;
    }
  }
  return result;
}


// ==================== 0x18000ac18: _isatty ====================
int __cdecl isatty(int FileHandle)
{
  if ( FileHandle == -2 )
  {
    *errno() = 9;
  }
  else
  {
    if ( FileHandle >= 0 && FileHandle < (unsigned int)nhandle )
      return *(_BYTE *)(_pioinfo[(unsigned __int64)FileHandle >> 6] + 72LL * (FileHandle & 0x3F) + 56) & 0x40;
    *errno() = 9;
    invalid_parameter_noinfo();
  }
  return 0;
}


// ==================== 0x18000ac80: _seh_filter_dll ====================
int __cdecl seh_filter_dll(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  if ( ExceptionNum == -529697949 )
    return seh_filter_exe(0xE06D7363, ExceptionPtr);
  else
    return 0;
}


// ==================== 0x18000ac9c: _seh_filter_exe ====================
int __cdecl seh_filter_exe(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  struct __acrt_ptd *v4; // rax
  struct __acrt_ptd *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  void (__fastcall *v9)(__int64); // r8
  __int64 v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx

  v4 = _acrt_getptd_noexit();
  v5 = v4;
  if ( v4 == nullptr )
    return 0;
  v6 = *(_QWORD *)v4;
  v7 = *(_QWORD *)v4;
  while ( *(_DWORD *)v7 != ExceptionNum )
  {
    v7 += 16;
    if ( v7 == v6 + 192 )
      return 0;
  }
  if ( v7 == 0 )
    return 0;
  v9 = *(void (__fastcall **)(__int64))(v7 + 8);
  if ( v9 == nullptr )
    return 0;
  if ( v9 == (void (__fastcall *)(__int64))5 )
  {
    *(_QWORD *)(v7 + 8) = 0;
    return 1;
  }
  if ( v9 != (void (__fastcall *)(__int64))1 )
  {
    v10 = *((_QWORD *)v5 + 1);
    *((_QWORD *)v5 + 1) = ExceptionPtr;
    if ( *(_DWORD *)(v7 + 4) != 8 )
    {
      v15 = *(unsigned int *)(v7 + 4);
      *(_QWORD *)(v7 + 8) = 0;
      v9(v15);
      goto LABEL_37;
    }
    v11 = v6 + 48;
    v12 = v11 + 144;
    while ( v11 != v12 )
    {
      *(_QWORD *)(v11 + 8) = 0;
      v11 += 16;
    }
    v13 = *((_DWORD *)v5 + 4);
    switch ( *(_DWORD *)v7 )
    {
      case 0xC000008D:
        v14 = 130;
        break;
      case 0xC000008E:
        v14 = 131;
        break;
      case 0xC000008F:
        v14 = 134;
        break;
      case 0xC0000090:
        v14 = 129;
        break;
      case 0xC0000091:
        v14 = 132;
        break;
      case 0xC0000092:
        v14 = 138;
        break;
      case 0xC0000093:
        v14 = 133;
        break;
      case 0xC00002B4:
        v14 = 142;
        break;
      default:
        v14 = v13;
        if ( *(_DWORD *)v7 != -1073741131 )
        {
LABEL_35:
          ((void (__fastcall *)(__int64, __int64, void (__fastcall *)(__int64), _QWORD))v9)(8, v14, v9, 0);
          *((_DWORD *)v5 + 4) = v13;
LABEL_37:
          *((_QWORD *)v5 + 1) = v10;
          return -1;
        }
        v14 = 141;
        break;
    }
    *((_DWORD *)v5 + 4) = v14;
    goto LABEL_35;
  }
  return -1;
}


// ==================== 0x18000ae10: __acrt_locale_free_monetary ====================
void __fastcall _acrt_locale_free_monetary(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx

  if ( a1 != nullptr )
  {
    v2 = (void *)a1[3];
    if ( v2 != off_18002C188 )
      free_base(v2);
    v3 = (void *)a1[4];
    if ( v3 != off_18002C190 )
      free_base(v3);
    v4 = (void *)a1[5];
    if ( v4 != off_18002C198 )
      free_base(v4);
    v5 = (void *)a1[6];
    if ( v5 != off_18002C1A0 )
      free_base(v5);
    v6 = (void *)a1[7];
    if ( v6 != off_18002C1A8 )
      free_base(v6);
    v7 = (void *)a1[8];
    if ( v7 != off_18002C1B0 )
      free_base(v7);
    v8 = (void *)a1[9];
    if ( v8 != off_18002C1B8 )
      free_base(v8);
    v9 = (void *)a1[13];
    if ( v9 != off_18002C1D8 )
      free_base(v9);
    v10 = (void *)a1[14];
    if ( v10 != off_18002C1E0 )
      free_base(v10);
    v11 = (void *)a1[15];
    if ( v11 != off_18002C1E8 )
      free_base(v11);
    v12 = (void *)a1[16];
    if ( v12 != off_18002C1F0 )
      free_base(v12);
    v13 = (void *)a1[17];
    if ( v13 != off_18002C1F8 )
      free_base(v13);
    v14 = (void *)a1[18];
    if ( v14 != off_18002C200 )
      free_base(v14);
  }
}


// ==================== 0x18000af20: __acrt_locale_free_numeric ====================
void __fastcall _acrt_locale_free_numeric(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  if ( a1 != 0 )
  {
    v2 = *(void **)a1;
    if ( v2 != _acrt_lconv_c )
      free_base(v2);
    v3 = *(void **)(a1 + 8);
    if ( v3 != off_18002C178 )
      free_base(v3);
    v4 = *(void **)(a1 + 16);
    if ( v4 != off_18002C180 )
      free_base(v4);
    v5 = *(void **)(a1 + 88);
    if ( v5 != off_18002C1C8 )
      free_base(v5);
    v6 = *(void **)(a1 + 96);
    if ( v6 != off_18002C1D0 )
      free_base(v6);
  }
}


// ==================== 0x18000af94: free_crt_array_internal ====================
void __fastcall free_crt_array_internal(void **a1, __int64 a2)
{
  void **v2; // rdi
  void **i; // rbx

  v2 = &a1[a2];
  for ( i = a1; i != v2; ++i )
    free_base(*i);
}


// ==================== 0x18000afcc: __acrt_locale_free_time ====================
void __fastcall _acrt_locale_free_time(void **a1)
{
  if ( a1 != nullptr )
  {
    free_crt_array_internal(a1, 7);
    free_crt_array_internal(a1 + 7, 7);
    free_crt_array_internal(a1 + 14, 12);
    free_crt_array_internal(a1 + 26, 12);
    free_crt_array_internal(a1 + 38, 2);
    free_base(a1[40]);
    free_base(a1[41]);
    free_base(a1[42]);
    free_crt_array_internal(a1 + 44, 7);
    free_crt_array_internal(a1 + 51, 7);
    free_crt_array_internal(a1 + 58, 12);
    free_crt_array_internal(a1 + 70, 12);
    free_crt_array_internal(a1 + 82, 2);
    free_base(a1[84]);
    free_base(a1[85]);
    free_base(a1[86]);
    free_base(a1[87]);
  }
}


// ==================== 0x18000b0dc: __acrt_GetStringTypeA ====================
__int64 __fastcall _acrt_GetStringTypeA(
        __crt_locale_pointers *a1,
        DWORD dwInfoType,
        const CHAR *a3,
        int a4,
        LPWORD lpCharType,
        UINT a6,
        int a7)
{
  UINT v10; // edi
  int v11; // eax
  __int64 v12; // r14
  unsigned int StringTypeW; // edi
  size_t v14; // rcx
  __int64 v15; // rax
  void *v16; // rsp
  int *v17; // rbx
  int *v18; // rax
  int v19; // eax
  __int64 v21; // [rsp+0h] [rbp-30h] BYREF
  int v22; // [rsp+30h] [rbp+0h] BYREF
  _QWORD v23[3]; // [rsp+38h] [rbp+8h] BYREF
  char v24; // [rsp+50h] [rbp+20h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v23, a1);
  v10 = a6;
  if ( a6 == 0 )
    v10 = *(_DWORD *)(v23[1] + 12LL);
  v11 = _acrt_MultiByteToWideChar(v10, a7 != 0 ? 9 : 1, a3, a4, nullptr, 0);
  v12 = v11;
  if ( v11 == 0 )
  {
    StringTypeW = 0;
    goto LABEL_21;
  }
  v14 = (2LL * v11 + 16) & -(__int64)(2LL * v11 < (unsigned __int64)(2LL * v11 + 16));
  if ( v14 == 0 )
  {
    v17 = nullptr;
    goto LABEL_18;
  }
  if ( v14 <= 0x400 )
  {
    v15 = v14 + 15;
    if ( v14 + 15 < v14 )
      v15 = 0xFFFFFFFFFFFFFF0LL;
    v16 = alloca(v15 & 0xFFFFFFFFFFFFFFF0uLL);
    v17 = &v22;
    if ( &v21 == (__int64 *)-48LL )
    {
LABEL_18:
      StringTypeW = 0;
      if ( v17 == nullptr )
        goto LABEL_21;
      goto LABEL_19;
    }
    v22 = 52428;
    goto LABEL_13;
  }
  v18 = (int *)malloc_base(v14);
  v17 = v18;
  if ( v18 != nullptr )
  {
    *v18 = 56797;
LABEL_13:
    v17 += 4;
  }
  if ( v17 == nullptr )
    goto LABEL_18;
  memset(v17, 0, 2 * v12);
  v19 = _acrt_MultiByteToWideChar(v10, 1, a3, a4, (WCHAR *)v17, v12);
  if ( v19 == 0 )
    goto LABEL_18;
  StringTypeW = GetStringTypeW(dwInfoType, (LPCWCH)v17, v19, lpCharType);
LABEL_19:
  if ( *(v17 - 4) == 56797 )
    free_base(v17 - 4);
LABEL_21:
  if ( v24 != 0 )
    *(_DWORD *)(v23[0] + 936LL) &= ~2u;
  return StringTypeW;
}


// ==================== 0x18000b274: __acrt_lowio_create_handle_array ====================
char *_acrt_lowio_create_handle_array()
{
  char *v0; // rax
  char *v1; // rsi
  char *v2; // rbx
  char *v3; // rbp
  char *v4; // rdi
  _BYTE *v5; // rcx
  unsigned int v6; // eax

  v0 = (char *)calloc_base(0x40u, 0x48u);
  v1 = nullptr;
  v2 = v0;
  if ( v0 != nullptr )
  {
    v3 = v0 + 4608;
    v4 = v0 + 48;
    do
    {
      _acrt_InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v4 - 48), 0xFA0u, 0);
      *((_QWORD *)v4 - 1) = -1;
      v5 = v4 + 14;
      v4[13] &= 0xF8u;
      v6 = 0;
      *(_QWORD *)v4 = 0;
      *((_DWORD *)v4 + 2) = 168427520;
      v4[12] = 10;
      do
      {
        *v5 = 0;
        ++v6;
        ++v5;
      }
      while ( v6 < 5 );
      v4 += 72;
    }
    while ( v4 - 48 != v3 );
    v1 = v2;
  }
  free_base(nullptr);
  return v1;
}


// ==================== 0x18000b320: __acrt_lowio_destroy_handle_array ====================
void __fastcall _acrt_lowio_destroy_handle_array(char *Block)
{
  struct _RTL_CRITICAL_SECTION *v1; // rsi
  struct _RTL_CRITICAL_SECTION *v3; // rdi

  if ( Block != nullptr )
  {
    v1 = (struct _RTL_CRITICAL_SECTION *)(Block + 4608);
    v3 = (struct _RTL_CRITICAL_SECTION *)Block;
    do
    {
      DeleteCriticalSection(v3);
      v3 = (struct _RTL_CRITICAL_SECTION *)((char *)v3 + 72);
    }
    while ( v3 != v1 );
    free_base(Block);
  }
}


// ==================== 0x18000b378: __acrt_lowio_ensure_fh_exists ====================
__int64 __fastcall _acrt_lowio_ensure_fh_exists(unsigned int a1)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  int v5; // eax
  char *handle_array; // rax

  if ( a1 < 0x2000 )
  {
    v3 = 0;
    _acrt_lock(7);
    v4 = 0;
    v5 = nhandle;
    while ( (int)a1 >= v5 )
    {
      if ( _pioinfo[v4] == 0 )
      {
        handle_array = _acrt_lowio_create_handle_array();
        _pioinfo[v4] = (__int64)handle_array;
        if ( handle_array == nullptr )
        {
          v3 = 12;
          break;
        }
        v5 = nhandle + 64;
        nhandle += 64;
      }
      ++v4;
    }
    _acrt_unlock(7);
    return v3;
  }
  else
  {
    *errno() = 9;
    invalid_parameter_noinfo();
    return 9;
  }
}


// ==================== 0x18000b428: __acrt_lowio_lock_fh ====================
void __fastcall _acrt_lowio_lock_fh(int a1)
{
  EnterCriticalSection((LPCRITICAL_SECTION)(_pioinfo[(__int64)a1 >> 6] + 72LL * (a1 & 0x3F)));
}


// ==================== 0x18000b458: __acrt_lowio_unlock_fh ====================
void __fastcall _acrt_lowio_unlock_fh(int a1)
{
  LeaveCriticalSection((LPCRITICAL_SECTION)(_pioinfo[(__int64)a1 >> 6] + 72LL * (a1 & 0x3F)));
}


// ==================== 0x18000b488: _free_osfhnd ====================
__int64 __fastcall free_osfhnd(int a1)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rax
  DWORD v6; // ecx

  if ( a1 >= 0 && a1 < (unsigned int)nhandle )
  {
    v2 = (unsigned __int64)a1 >> 6;
    v3 = 9LL * (a1 & 0x3F);
    v4 = _pioinfo[v2];
    if ( (*(_BYTE *)(v4 + 72LL * (a1 & 0x3F) + 56) & 1) != 0 && *(_QWORD *)(v4 + 72LL * (a1 & 0x3F) + 40) != -1 )
    {
      if ( query_app_type() == _crt_console_app )
      {
        switch ( a1 )
        {
          case 0:
            v6 = 0xFFFFFFF6;
            goto LABEL_12;
          case 1:
            v6 = 0xFFFFFFF5;
            goto LABEL_12;
          case 2:
            v6 = 0xFFFFFFF4;
LABEL_12:
            SetStdHandle(v6, nullptr);
            break;
          default:
            break;
        }
      }
      *(_QWORD *)(_pioinfo[v2] + 8 * v3 + 40) = -1;
      return 0;
    }
  }
  *errno() = 9;
  *_doserrno() = 0;
  return 0xFFFFFFFFLL;
}


// ==================== 0x18000b548: _get_osfhandle ====================
intptr_t __cdecl get_osfhandle(int FileHandle)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( FileHandle == -2 )
  {
    *_doserrno() = 0;
    *errno() = 9;
  }
  else
  {
    if ( FileHandle >= 0 && FileHandle < (unsigned int)nhandle )
    {
      v1 = FileHandle;
      v2 = FileHandle & 0x3F;
      v3 = _pioinfo[v1 >> 6];
      if ( (*(_BYTE *)(v3 + 72 * v2 + 56) & 1) != 0 )
        return *(_QWORD *)(v3 + 72 * v2 + 40);
    }
    *_doserrno() = 0;
    *errno() = 9;
    invalid_parameter_noinfo();
  }
  return -1;
}


// ==================== 0x18000b5d0: __ascii_wcsnicmp ====================
__int64 __fastcall _ascii_wcsnicmp(unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 result; // rax
  int v7; // ecx
  int v8; // r8d
  int v9; // edx
  int v10; // edx

  v3 = a3;
  if ( a3 == 0 )
    return 0;
  do
  {
    v7 = *a1++;
    v8 = *a2++;
    if ( v7 != v8 )
    {
      v9 = v7 + 32;
      if ( (unsigned int)(v7 - 65) > 0x19 )
        v9 = v7;
      v7 = v9;
      v10 = v8 + 32;
      if ( (unsigned int)(v8 - 65) > 0x19 )
        v10 = v8;
      v8 = v10;
    }
    result = (unsigned int)(v7 - v8);
    if ( v7 != v8 )
      break;
    if ( v7 == 0 )
      break;
    --v3;
  }
  while ( v3 != 0 );
  return result;
}


// ==================== 0x18000b640: __acrt_app_verifier_enabled ====================
char _acrt_app_verifier_enabled()
{
  return BYTE1(NtCurrentTeb()->ProcessEnvironmentBlock->NtGlobalFlag) & 1;
}


// ==================== 0x18000b660: __acrt_is_secure_process ====================
__int64 _acrt_is_secure_process()
{
  return NtCurrentTeb()->ProcessEnvironmentBlock->ProcessParameters->Flags >> 31;
}


// ==================== 0x18000b680: _initterm ====================
void __cdecl initterm(_PVFV *First, _PVFV *Last)
{
  _PVFV *v3; // rbx

  if ( First != Last )
  {
    v3 = First;
    do
    {
      if ( *v3 != nullptr )
        (*v3)();
      ++v3;
    }
    while ( v3 != Last );
  }
}


// ==================== 0x18000b6bc: _initterm_e ====================
int __cdecl initterm_e(_PIFV *First, _PIFV *Last)
{
  _PIFV *v3; // rbx
  int result; // eax

  v3 = First;
  if ( First == Last )
    return 0;
  while ( 1 )
  {
    if ( *v3 != nullptr )
    {
      result = (*v3)();
      if ( result != 0 )
        break;
    }
    if ( ++v3 == Last )
      return 0;
  }
  return result;
}


// ==================== 0x18000b700: __crt_seh_guarded_call<int>::operator()<<lambda_638799b9deba96c50f710eeac98168cd>,<lambda_22ebabd17bc4fa466a2aca6d8deb888d> &,<lambda_a6f7d7db0129f75315ebf26d50c089f1> > ====================
__int64 __fastcall _crt_seh_guarded_call<int>::operator()<<lambda_638799b9deba96c50f710eeac98168cd>,<lambda_22ebabd17bc4fa466a2aca6d8deb888d> &,<lambda_a6f7d7db0129f75315ebf26d50c089f1> >(
        __int64 a1,
        int *a2,
        __int64 a3,
        int *a4)
{
  _acrt_lock(*a2);
  LODWORD(a3) = <lambda_22ebabd17bc4fa466a2aca6d8deb888d>::operator()(a3);
  _acrt_unlock(*a4);
  return (unsigned int)a3;
}


// ==================== 0x18000b744: __crt_seh_guarded_call<int>::operator()<<lambda_7777bce6b2f8c936911f934f8298dc43>,<lambda_f03950bc5685219e0bcd2087efbe011e> &,<lambda_3883c3dff614d5e0c5f61bb1ac94921c> > ====================
__int64 __fastcall _crt_seh_guarded_call<int>::operator()<<lambda_7777bce6b2f8c936911f934f8298dc43>,<lambda_f03950bc5685219e0bcd2087efbe011e> &,<lambda_3883c3dff614d5e0c5f61bb1ac94921c> >(
        __int64 a1,
        int *a2,
        __int64 a3,
        int *a4)
{
  _acrt_lock(*a2);
  LODWORD(a3) = <lambda_f03950bc5685219e0bcd2087efbe011e>::operator()(a3);
  _acrt_unlock(*a4);
  return (unsigned int)a3;
}


// ==================== 0x18000b788: <lambda_22ebabd17bc4fa466a2aca6d8deb888d>::operator() ====================
__int64 __fastcall <lambda_22ebabd17bc4fa466a2aca6d8deb888d>::operator()(_QWORD **a1)
{
  _QWORD *v2; // rdx
  uintptr_t v3; // r10
  _BYTE *v4; // rsi
  uintptr_t *v5; // r9
  char *v6; // rbx
  unsigned __int64 v7; // rbx
  __int64 v8; // rdi
  size_t v9; // rdi
  char *v10; // r14
  unsigned __int64 v11; // rcx

  v2 = (_QWORD *)**a1;
  if ( v2 != nullptr )
  {
    v3 = _security_cookie;
    v4 = (_BYTE *)__ROR8__(*v2 ^ _security_cookie, _security_cookie & 0x3F);
    v5 = (uintptr_t *)__ROR8__(v2[1] ^ _security_cookie, _security_cookie & 0x3F);
    v6 = (char *)__ROR8__(v2[2] ^ _security_cookie, _security_cookie & 0x3F);
    if ( v5 != (uintptr_t *)v6 )
    {
LABEL_14:
      *v5 = v3 ^ __ROR8__(*a1[1], 64 - ((unsigned __int8)v3 & 0x3Fu));
      *(_QWORD *)**a1 = _security_cookie ^ __ROR8__(v4, 64 - ((unsigned __int8)_security_cookie & 0x3Fu));
      *(_QWORD *)(**a1 + 8LL) = _security_cookie ^ __ROR8__(v5 + 1, 64 - ((unsigned __int8)_security_cookie & 0x3Fu));
      *(_QWORD *)(**a1 + 16LL) = _security_cookie ^ __ROR8__(v6, 64 - ((unsigned __int8)_security_cookie & 0x3Fu));
      return 0;
    }
    v7 = (v6 - v4) >> 3;
    v8 = v7;
    if ( v7 > 0x200 )
      v8 = 512;
    v9 = v7 + v8;
    if ( v9 == 0 )
      v9 = 32;
    if ( v9 >= v7 && (v10 = (char *)recalloc_base(v4, v9, 8u), free_base(nullptr), v10 != nullptr)
      || (v9 = v7 + 4, v10 = (char *)recalloc_base(v4, v7 + 4, 8u), free_base(nullptr), v10 != nullptr) )
    {
      v3 = _security_cookie;
      v5 = (uintptr_t *)&v10[8 * v7];
      v6 = &v10[8 * v9];
      v4 = v10;
      v11 = (unsigned __int64)(v6 - (char *)v5 + 7) >> 3;
      if ( v5 > (uintptr_t *)v6 )
        v11 = 0;
      if ( v11 != 0 )
      {
        memset64(v5, _security_cookie, v11);
        v3 = _security_cookie;
      }
      goto LABEL_14;
    }
  }
  return 0xFFFFFFFFLL;
}


// ==================== 0x18000b93c: <lambda_f03950bc5685219e0bcd2087efbe011e>::operator() ====================
__int64 __fastcall <lambda_f03950bc5685219e0bcd2087efbe011e>::operator()(_QWORD **a1)
{
  _QWORD *v2; // rdx
  uintptr_t v4; // r8
  uintptr_t *v5; // rdi
  uintptr_t *v6; // rbx
  uintptr_t v7; // r14
  char v8; // cl
  uintptr_t *v9; // r15
  uintptr_t *v10; // rbp
  uintptr_t v11; // rax
  _QWORD *v12; // rdx
  char *v13; // r9
  uintptr_t *v14; // rax

  v2 = (_QWORD *)**a1;
  if ( v2 == nullptr )
    return 0xFFFFFFFFLL;
  v4 = _security_cookie;
  v5 = (uintptr_t *)__ROR8__(*v2 ^ _security_cookie, _security_cookie & 0x3F);
  v6 = (uintptr_t *)__ROR8__(v2[1] ^ _security_cookie, _security_cookie & 0x3F);
  if ( (unsigned __int64)v5 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v7 = _security_cookie;
    v8 = _security_cookie & 0x3F;
    v9 = v5;
    v10 = v6;
    while ( --v6 >= v5 )
    {
      v11 = *v6;
      if ( *v6 != v7 )
      {
        *v6 = v7;
        ((void (*)(void))__ROR8__(v4 ^ v11, v8))();
        v4 = _security_cookie;
        v8 = _security_cookie & 0x3F;
        v12 = (_QWORD *)**a1;
        v13 = (char *)__ROR8__(*v12 ^ _security_cookie, _security_cookie & 0x3F);
        v14 = (uintptr_t *)__ROR8__(v12[1] ^ _security_cookie, _security_cookie & 0x3F);
        if ( v13 != (char *)v9 || v14 != v10 )
        {
          v9 = (uintptr_t *)v13;
          v5 = (uintptr_t *)v13;
          v10 = v14;
          v6 = v14;
        }
      }
    }
    if ( v5 != (uintptr_t *)-1LL )
    {
      free_base(v5);
      v4 = _security_cookie;
    }
    *(_QWORD *)**a1 = v4;
    *(_QWORD *)(**a1 + 8LL) = v4;
    *(_QWORD *)(**a1 + 16LL) = v4;
  }
  return 0;
}


// ==================== 0x18000ba58: _crt_atexit ====================
int __cdecl crt_atexit(_PVFV Function)
{
  return register_onexit_function(&_acrt_atexit_table, (_onexit_t)Function);
}


// ==================== 0x18000ba70: _execute_onexit_table ====================
// Hidden C++ exception states: #wind=1
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF
  _onexit_table_t *v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF
  int v6; // [rsp+58h] [rbp+20h] BYREF

  v3 = Table;
  v2[1] = -2;
  v2[0] = &v3;
  v5 = 2;
  v6 = 2;
  return _crt_seh_guarded_call<int>::operator()<<lambda_7777bce6b2f8c936911f934f8298dc43>,<lambda_f03950bc5685219e0bcd2087efbe011e> &,<lambda_3883c3dff614d5e0c5f61bb1ac94921c> >(
           (__int64)&v4,
           &v6,
           (__int64)v2,
           &v5);
}


// ==================== 0x18000babc: _initialize_onexit_table ====================
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  _PVFV *v2; // rax

  if ( Table == nullptr )
    return -1;
  if ( Table->_first == Table->_end )
  {
    v2 = (_PVFV *)_security_cookie;
    Table->_first = (_PVFV *)_security_cookie;
    Table->_last = v2;
    Table->_end = v2;
  }
  return 0;
}


// ==================== 0x18000baec: _register_onexit_function ====================
int __cdecl register_onexit_function(_onexit_table_t *Table, _onexit_t Function)
{
  int v3; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v4[3]; // [rsp+28h] [rbp-18h] BYREF
  _onexit_table_t *v5; // [rsp+50h] [rbp+10h] BYREF
  _onexit_t v6; // [rsp+58h] [rbp+18h] BYREF
  char v7; // [rsp+60h] [rbp+20h] BYREF
  int v8; // [rsp+68h] [rbp+28h] BYREF

  v6 = Function;
  v5 = Table;
  v4[0] = &v5;
  v4[1] = &v6;
  v8 = 2;
  v3 = 2;
  return _crt_seh_guarded_call<int>::operator()<<lambda_638799b9deba96c50f710eeac98168cd>,<lambda_22ebabd17bc4fa466a2aca6d8deb888d> &,<lambda_a6f7d7db0129f75315ebf26d50c089f1> >(
           (__int64)&v7,
           &v3,
           (__int64)v4,
           &v8);
}


// ==================== 0x18000bb3c: terminate ====================
void __noreturn terminate()
{
  void (*v0)(void); // rax

  v0 = *(void (**)(void))(_acrt_getptd() + 24);
  if ( v0 != nullptr )
    v0();
  abort();
}


// ==================== 0x18000bb64: __acrt_LCMapStringA_stat ====================
int __fastcall _acrt_LCMapStringA_stat(
        __int64 a1,
        __int64 a2,
        DWORD a3,
        const char *a4,
        int a5,
        WCHAR *a6,
        int a7,
        UINT a8,
        int a9)
{
  int v9; // edi
  int v14; // eax
  UINT v15; // r14d
  int result; // eax
  __int64 v17; // r15
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  void *v22; // rsp
  void *v23; // rsp
  WCHAR *v24; // rbx
  WCHAR *v25; // rax
  int v26; // eax
  int v27; // esi
  size_t v28; // rcx
  __int64 v29; // rax
  void *v30; // rsp
  WCHAR *v31; // rdi
  WCHAR *v32; // rax
  _BYTE v33[32]; // [rsp+0h] [rbp-50h] BYREF
  const CHAR *v34; // [rsp+30h] [rbp-20h]
  WINBOOL *v35; // [rsp+38h] [rbp-18h]
  int v36; // [rsp+50h] [rbp+0h] BYREF

  v9 = a5;
  if ( a5 > 0 )
  {
    v14 = _strncnt(a4, a5);
    v9 = v14 + 1;
    if ( v14 >= a5 )
      v9 = v14;
  }
  v15 = a8;
  if ( a8 == 0 )
    v15 = *(_DWORD *)(*(_QWORD *)a1 + 12LL);
  result = _acrt_MultiByteToWideChar(v15, a9 != 0 ? 9 : 1, a4, v9, nullptr, 0);
  v17 = result;
  if ( result != 0 )
  {
    v18 = 2LL * result + 16;
    v19 = v18 & -(__int64)(2LL * result < v18);
    if ( (v18 & -(__int64)(2 * v17 < v18)) == 0 )
    {
      v24 = nullptr;
      goto LABEL_47;
    }
    if ( v19 > 0x400 )
    {
      v25 = (WCHAR *)malloc_base(v18 & -(__int64)(2 * v17 < v18));
      v24 = v25;
      if ( v25 == nullptr )
      {
LABEL_16:
        if ( v24 != nullptr && _acrt_MultiByteToWideChar(v15, 1, a4, v9, v24, v17) != 0 )
        {
          v26 = _acrt_LCMapStringEx(a2, a3, v24, v17, nullptr, 0, 0, 0, 0);
          v27 = v26;
          if ( v26 != 0 )
          {
            if ( (a3 & 0x400) != 0 )
            {
              if ( a7 == 0 )
                goto LABEL_48;
              if ( v26 <= a7 )
              {
                v27 = _acrt_LCMapStringEx(a2, a3, v24, v17, a6, a7, 0, 0, 0);
                if ( v27 != 0 )
                  goto LABEL_48;
              }
              goto LABEL_47;
            }
            v28 = (2LL * v26 + 16) & -(__int64)(2LL * v26 < (unsigned __int64)(2LL * v26 + 16));
            if ( v28 == 0 )
            {
              v31 = nullptr;
              goto LABEL_42;
            }
            if ( v28 > 0x400 )
            {
              v32 = (WCHAR *)malloc_base(v28);
              v31 = v32;
              if ( v32 == nullptr )
                goto LABEL_33;
              *(_DWORD *)v32 = 56797;
            }
            else
            {
              v29 = v28 + 15;
              if ( v28 + 15 < v28 )
                v29 = 0xFFFFFFFFFFFFFF0LL;
              v30 = alloca(v29 & 0xFFFFFFFFFFFFFFF0uLL);
              v31 = (WCHAR *)&v36;
              if ( v33 == (_BYTE *)-80LL )
                goto LABEL_45;
              v36 = 52428;
            }
            v31 += 8;
LABEL_33:
            if ( v31 == nullptr )
              goto LABEL_45;
            if ( _acrt_LCMapStringEx(a2, a3, v24, v17, v31, v27, 0, 0, 0) != 0 )
            {
              v35 = nullptr;
              v34 = nullptr;
              if ( a7 != 0 )
              {
                v27 = _acrt_WideCharToMultiByte(v15, 0, v31, v27, (CHAR *)a6, a7, v34, v35);
                if ( v27 == 0 )
                  goto LABEL_43;
              }
              else
              {
                v27 = _acrt_WideCharToMultiByte(v15, 0, v31, v27, nullptr, 0, v34, v35);
                if ( v27 == 0 )
                  goto LABEL_42;
              }
              if ( *((_DWORD *)v31 - 4) == 56797 )
                free_base(v31 - 8);
              goto LABEL_48;
            }
LABEL_42:
            if ( v31 != nullptr )
            {
LABEL_43:
              if ( *((_DWORD *)v31 - 4) == 56797 )
                free_base(v31 - 8);
            }
LABEL_45:
            v27 = 0;
            goto LABEL_48;
          }
        }
LABEL_47:
        v27 = 0;
        if ( v24 == nullptr )
          return v27;
LABEL_48:
        if ( *((_DWORD *)v24 - 4) == 56797 )
          free_base(v24 - 8);
        return v27;
      }
      *(_DWORD *)v25 = 56797;
    }
    else
    {
      v20 = v19 + 15;
      if ( v19 + 15 < v19 )
        v20 = 0xFFFFFFFFFFFFFF0LL;
      v21 = v20 & 0xFFFFFFFFFFFFFFF0uLL;
      v22 = alloca(v21);
      v23 = alloca(v21);
      v24 = (WCHAR *)&v36;
      if ( v33 == (_BYTE *)-80LL )
        goto LABEL_47;
      v36 = 52428;
    }
    v24 += 8;
    goto LABEL_16;
  }
  return result;
}


// ==================== 0x18000be9c: __acrt_LCMapStringA ====================
int __fastcall _acrt_LCMapStringA(
        __crt_locale_pointers *a1,
        __int64 a2,
        DWORD a3,
        const char *a4,
        int a5,
        WCHAR *a6,
        int a7,
        UINT a8,
        int a9)
{
  int result; // eax
  __int64 v13; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v14[24]; // [rsp+58h] [rbp-20h] BYREF

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v13, a1);
  result = _acrt_LCMapStringA_stat((__int64)v14, a2, a3, a4, a5, a6, a7, a8, a9);
  if ( v14[16] != 0 )
    *(_DWORD *)(v13 + 936) &= ~2u;
  return result;
}


// ==================== 0x18000bf40: initialize_multibyte ====================
__int64 initialize_multibyte()
{
  return (unsigned __int8)_acrt_initialize_multibyte() ^ 1u;
}


// ==================== 0x18000bf60: _controlfp_s ====================
errno_t __cdecl controlfp_s(unsigned int *CurrentState, unsigned int NewValue, unsigned int Mask)
{
  unsigned int v3; // r8d

  v3 = Mask & 0xFFF7FFFF;
  if ( (v3 & NewValue & 0xFCF0FCE0) != 0 )
  {
    if ( CurrentState != nullptr )
      *CurrentState = control87(0, 0);
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  else
  {
    if ( CurrentState != nullptr )
      *CurrentState = control87(NewValue, v3);
    else
      control87(NewValue, v3);
    return 0;
  }
}


// ==================== 0x18000bfe0: fegetenv ====================
int __cdecl fegetenv(fenv_t *Env)
{
  Env->_Fe_ctl = _acrt_fenv_get_control();
  Env->_Fe_stat = _acrt_fenv_get_status();
  return 0;
}


// ==================== 0x18000c010: fesetenv ====================
int __cdecl fesetenv(const fenv_t *Env)
{
  int v2; // edi
  fenv_t Enva; // [rsp+30h] [rbp+8h] BYREF

  _acrt_fenv_set_control(Env->_Fe_ctl);
  _acrt_fenv_set_status(Env->_Fe_stat);
  v2 = 0;
  Enva = 0;
  if ( fegetenv(&Enva) != 0 || Env->_Fe_ctl != Enva._Fe_ctl )
    return 1;
  LOBYTE(v2) = Env->_Fe_stat != Enva._Fe_stat;
  return v2;
}


// ==================== 0x18000c080: feholdexcept ====================
int __cdecl feholdexcept(fenv_t *Env)
{
  fenv_t v2; // rax
  fenv_t Enva; // [rsp+38h] [rbp+10h] BYREF

  Enva = 0;
  if ( fegetenv(&Enva) != 0 )
    return 1;
  v2 = Enva;
  Enva._Fe_ctl |= 0x1Fu;
  *Env = v2;
  if ( fesetenv(&Enva) != 0 )
    return 1;
  clearfp();
  return 0;
}


// ==================== 0x18000c0e0: ceil ====================
double __cdecl ceil(double X)
{
  if ( _isa_available >= 2 )
    return ceil_sse41();
  else
    return ceil_soft();
}


// ==================== 0x18000c100: ceil_soft ====================
double __fastcall ceil_soft(double result)
{
  double v1; // rdx
  double v2; // rax
  _BOOL8 v3; // r9
  unsigned __int64 v4; // r8
  double v5; // rax

  v1 = result;
  v2 = fabs(result);
  v3 = *(_QWORD *)&result != (*(_QWORD *)&result & 0x7FFFFFFFFFFFFFFFLL);
  v4 = (*(_QWORD *)&result & 0x7FFFFFFFFFFFFFFFuLL) >> 52;
  if ( v4 < 0x433 )
  {
    if ( v4 >= 0x3FF )
    {
      *(_QWORD *)&v5 = *(_QWORD *)&result & ~((1LL << (51 - (unsigned __int8)v4)) - 1);
      result = v5;
      if ( !v3 && *(_QWORD *)&v5 != *(_QWORD *)&v1 )
        return v5 + 1.0;
    }
    else if ( v2 != 0.0 )
    {
      if ( *(_QWORD *)&result == (*(_QWORD *)&result & 0x7FFFFFFFFFFFFFFFLL) )
        return 1.0;
      else
        return -0.0;
    }
  }
  else if ( *(_QWORD *)&v2 > 0x7FF0000000000000uLL )
  {
    handle_nan(*(_QWORD *)&result);
  }
  return result;
}


// ==================== 0x18000c1c0: log10 ====================
// local variable allocation has failed, the output may be wrong!
double __cdecl log10(double X)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  double v3; // rax
  __m128i v4; // xmm3
  double v5; // xmm6_8
  __m128i v6; // xmm5
  __m128i v7; // xmm2
  unsigned __int64 v8; // rax
  __m128i v9; // xmm1
  unsigned __int64 v10; // rax
  double v11; // xmm2_8
  __m128i v12; // xmm0
  double v13; // xmm1_8
  double v14; // xmm6_8
  double v15; // xmm1_8
  double v16; // xmm4_8
  double v17; // xmm3_8
  __m128i v18; // xmm2
  double v19; // xmm6_8
  __int128 v20; // xmm2
  double v21; // xmm4_8
  unsigned __int64 v22; // xmm1_8
  unsigned __int64 v23; // rax
  double v24; // xmm1_8
  double v25; // xmm0_8
  double v26; // xmm1_8
  double v27; // xmm6_8
  double v28; // xmm1_8
  double v29; // xmm4_8
  __int128 v30; // xmm2
  __m128i v31; // xmm5

  if ( _use_fma3_lib == 0 )
  {
    v3 = X;
    v4 = _mm_sub_epi64(_mm_srli_epi64(*(__m128i *)&X, 0x34u), (__m128i)_int_1023);
    if ( COERCE_DOUBLE(*(_QWORD *)&X & 0x7FF0000000000000LL) == INFINITY )
    {
      if ( X == INFINITY )
        return X;
      if ( X != -INFINITY )
      {
        *(_QWORD *)&X |= 0x8000000000000uLL;
        return X;
      }
    }
    else
    {
      v5 = _mm_cvtepi32_pd(v4).m128d_f64[0];
      v6 = 0;
      if ( X > 0.0 )
      {
        v7 = _mm_and_si128(*(__m128i *)&X, (__m128i)_mask_mant);
        if ( v5 == -1023.0 )
        {
          v18 = _mm_or_si128(v7, (__m128i)_real_one);
          *(double *)v18.m128i_i64 = *(double *)v18.m128i_i64 - 1.0;
          v6.m128i_i64[0] = v18.m128i_i64[0];
          v7 = _mm_and_si128(v18, (__m128i)_mask_mant);
          v3 = *(double *)v7.m128i_i64;
          v5 = _mm_cvtepi32_pd(_mm_sub_epi32(_mm_srli_epi64(v6, 0x34u), (__m128i)_mask_2045)).m128d_f64[0];
        }
        v8 = 2 * (*(_QWORD *)&v3 & 0x80000000000LL) + (*(_QWORD *)&v3 & 0xFF00000000000LL);
        v9 = (__m128i)v8;
        if ( fabs(X - 1.0) < 0.0625 )
        {
          *(double *)v12.m128i_i64 = X - 1.0;
          v13 = *(double *)v12.m128i_i64 / (*(double *)v12.m128i_i64 + 2.0);
          v14 = *(double *)v12.m128i_i64 * v13;
          v15 = v13 + v13;
          v16 = (0.012500000003771751 * (v15 * v15) + 0.08333333333333179) * (v15 * v15 * v15)
              + (0.0004348877777076146 * (v15 * v15) + 0.0022321399879194482)
              * (v15
               * v15
               * v15
               * (v15
                * v15
                * v15)
               * v15)
              - v14;
          v17 = *(double *)_mm_and_si128(v12, (__m128i)_mask_lower).m128i_i64;
          return v17 * 0.0000007349550096401511
               + (v16 + *(double *)v12.m128i_i64 - v17) * 0.0000007349550096401511
               + (v16 + *(double *)v12.m128i_i64 - v17) * 0.4342937469482422
               + v17 * 0.4342937469482422;
        }
        else
        {
          v10 = v8 >> 44;
          v11 = (*(double *)_mm_or_si128(v9, (__m128i)_real_half).m128i_i64
               - *(double *)_mm_or_si128(v7, (__m128i)_real_half).m128i_i64)
              * _log_F_inv_qword[v10];
          return _log10_256_lead[v10]
               + 0.3010299950838089 * v5
               + _log10_256_tail[v10]
               + 5.801722962879576e-10 * v5
               - ((0.3333333333333333 * v11 + 0.5) * (v11 * v11)
                + v11
                + ((0.16666666666666666 * v11 + 0.2) * v11 + 0.25) * (v11 * v11 * (v11 * v11)))
               * 0.4342944819032518;
        }
      }
      if ( X == 0.0 )
        return log10_special(v2, v1, 1);
    }
    return log10_special(v2, v1, 2);
  }
  v19 = _mm_cvtepi32_pd(_mm_sub_epi64(_mm_srli_epi64(*(__m128i *)&X, 52), (__m128i)_int_1023)).m128d_f64[0];
  if ( COERCE_DOUBLE(*(_QWORD *)&X & 0x7FF0000000000000LL) == INFINITY )
  {
    if ( X == INFINITY )
      return X;
    if ( X != -INFINITY )
    {
      log10_special(v2, v1, 3);
      return X;
    }
Llog10_fma3_x_is_neg:
    log10_special(v2, v1, 2);
    return X;
  }
  if ( X <= 0.0 )
  {
    if ( X == 0.0 )
    {
      log10_special(v2, v1, 1);
      return X;
    }
    goto Llog10_fma3_x_is_neg;
  }
  v20 = *(_OWORD *)&X & _mask_mant;
  v21 = X - 1.0;
  if ( v19 == -1023.0 )
  {
    v30 = v20 | _real_one;
    *(double *)&v30 = *(double *)&v30 - 1.0;
    v31 = _mm_srli_epi64((__m128i)v30, 52);
    v20 = v30 & _mask_mant;
    *(__int128 *)&X = v20;
    v19 = _mm_cvtepi32_pd(_mm_sub_epi32(v31, (__m128i)_mask_2045)).m128d_f64[0];
  }
  v22 = _mm_add_epi64(
          _mm_slli_epi64((__m128i)(*(_OWORD *)&X & _mask_mant9), 1),
          (__m128i)(*(_OWORD *)&X & _mask_mant_top8)).m128i_u64[0];
  if ( fabs(v21) < 0.0625 )
  {
    v25 = X - 1.0;
    v26 = v25 / (v25 + 2.0);
    v27 = v25 * v26;
    v28 = v26 + v26;
    v29 = (v28 * v28 * 0.012500000003771751 + 0.08333333333333179) * (v28 * v28 * v28)
        + (v28 * v28 * 0.0004348877777076146 + 0.0022321399879194482) * (v28 * v28 * v28 * (v28 * v28 * v28) * v28)
        - v27
        + v25
        - COERCE_DOUBLE(*(_QWORD *)&v25 & 0xFFFFFFFF00000000uLL);
    return COERCE_DOUBLE(*(_QWORD *)&v25 & 0xFFFFFFFF00000000uLL) * 0.0000007349550096401511
         + v29 * 0.0000007349550096401511
         + v29 * 0.4342937469482422
         + COERCE_DOUBLE(*(_QWORD *)&v25 & 0xFFFFFFFF00000000uLL) * 0.4342937469482422;
  }
  else
  {
    v23 = v22 >> 44;
    v24 = (COERCE_DOUBLE(v22 | 0x3FE0000000000000LL) - COERCE_DOUBLE(v20 | 0x3FE0000000000000LL))
        * _log_F_inv_qword[v22 >> 44];
    return v19 * 0.3010299950838089
         + _log10_256_lead[v23]
         + _log10_256_tail[v23]
         + v19 * 5.801722962879576e-10
         - ((v24 * (v24 * 0.16666666666666666 + 0.2) + 0.25) * (v24 * v24 * (v24 * v24))
          + (v24 * 0.3333333333333333 + 0.5) * (v24 * v24)
          + v24)
         * 0.4342944819032518;
  }
}


// ==================== 0x18000c780: __acrt_fenv_get_common_round_control ====================
__int64 __fastcall _acrt_fenv_get_common_round_control(__int16 a1)
{
  return a1 & 0x300;
}


// ==================== 0x18000c790: __acrt_fenv_get_control ====================
__int64 _acrt_fenv_get_control()
{
  unsigned int v0; // r9d
  __int16 v1; // ax
  int v2; // r8d
  int v3; // eax
  int v4; // ecx
  unsigned int v5; // edx

  v0 = _mm_getcsr();
  v1 = v0 & 0x8040;
  if ( (v0 & 0x8040) == 0x8000 )
  {
    v2 = 3072;
  }
  else if ( v1 == 64 )
  {
    v2 = 2048;
  }
  else
  {
    v2 = 0;
    if ( v1 == -32704 )
      v2 = 1024;
  }
  v3 = v0 & 0x6000;
  if ( (v0 & 0x6000) != 0 )
  {
    if ( v3 == 0x2000 )
    {
      v4 = 256;
    }
    else if ( v3 == 0x4000 )
    {
      v4 = 512;
    }
    else
    {
      v4 = 768;
      if ( v3 != 24576 )
        v4 = 0;
    }
  }
  else
  {
    v4 = 0;
  }
  v5 = v4
     | v2
     | ((v0 & 0x180 | ((v0 & 0x200 | ((v0 & 0x400 | ((v0 & 0x800 | (v0 >> 2) & 0x400) >> 2)) >> 2)) >> 3)) >> 3);
  return v5 | (((4 * v5) | v5 & 0xFFFFFF00) << 22);
}


// ==================== 0x18000c870: __acrt_fenv_get_status ====================
__int64 _acrt_fenv_get_status()
{
  unsigned int v0; // r8d
  char v2; // [rsp+8h] [rbp+8h]

  v2 = _mm_getcsr();
  v0 = (16 * (v2 & 1))
     | (2 * (v2 & 4 | (8 * (v2 & 2))))
     | ((v2 & 8 | ((v2 & 0x10 | ((unsigned __int8)(v2 & 0x3F) >> 2) & 8u) >> 2)) >> 1);
  return v0 | (v0 << 24);
}


// ==================== 0x18000c8d0: __acrt_fenv_set_control ====================
__int64 __fastcall _acrt_fenv_set_control(unsigned int a1)
{
  int v2; // edx
  int v3; // ecx
  int v4; // edx
  __int16 v5; // di
  __int16 v6; // r11
  __int16 v7; // r9
  __int16 v8; // bx
  __int16 v9; // r10
  int v10; // eax
  __int16 v11; // r8
  __int16 v12; // cx
  __int16 v13; // cx
  __int16 v14; // cx
  __int16 v15; // cx
  __int16 v16; // ax
  __int16 v17; // cx
  int v18; // ecx
  int v19; // et0

  v2 = HIBYTE(a1) & 0x3F;
  v3 = a1 & 0xC00;
  v4 = (a1 >> 22) & 0x300 | v2;
  v5 = 1024;
  v6 = 2048;
  switch ( v3 )
  {
    case 1024:
      v7 = -32704;
      break;
    case 2048:
      v7 = 64;
      break;
    case 3072:
      v7 = 0x8000;
      break;
    default:
      v7 = 0;
      break;
  }
  v8 = 256;
  v9 = 512;
  v10 = v4 & 0x300;
  if ( (v4 & 0x300) != 0 )
  {
    switch ( v10 )
    {
      case 256:
        v11 = 0x2000;
        goto LABEL_16;
      case 512:
        v11 = 0x4000;
        goto LABEL_16;
      case 768:
        v11 = 24576;
        goto LABEL_16;
      default:
        break;
    }
  }
  v11 = 0;
LABEL_16:
  if ( (v4 & 1) != 0 )
    v12 = 4096;
  else
    v12 = 0;
  if ( (v4 & 2) == 0 )
    v6 = 0;
  v13 = v6 | v12;
  if ( (v4 & 4) == 0 )
    v5 = 0;
  v14 = v5 | v13;
  if ( (v4 & 8) == 0 )
    v9 = 0;
  v15 = v9 | v14;
  if ( (v4 & 0x10) != 0 )
    v16 = 128;
  else
    v16 = 0;
  v17 = v16 | v15;
  if ( (v4 & 0x20) == 0 )
    v8 = 0;
  v18 = ((unsigned __int16)v7 | (unsigned __int16)(v8 | v17 | v11)) & 0xFFC0;
  v19 = _mm_getcsr();
  _mm_setcsr(v18 | v19 & 0xFFFF003F);
  return v18 | v19 & 0xFFFF003F;
}


// ==================== 0x18000ca10: __acrt_fenv_set_status ====================
__int64 __fastcall _acrt_fenv_set_status(int a1)
{
  int v1; // ecx
  int v2; // et0

  v1 = ((a1 & 0x20000000) != 0 ? 2 : 0)
     | ((a1 & 0x10000000) != 0)
     | ((a1 & 0x8000000) != 0 ? 4 : 0)
     | ((a1 & 0x4000000) != 0 ? 8 : 0)
     | ((a1 & 0x2000000) != 0 ? 0x10 : 0)
     | ((a1 & 0x1000000) != 0 ? 0x20 : 0);
  v2 = _mm_getcsr();
  _mm_setcsr(v1 | v2 & 0xFFFFFFC0);
  return v1 | v2 & 0xFFFFFFC0;
}


// ==================== 0x18000ca8c: _fclose_internal ====================
__int64 __fastcall fclose_internal(FILE *Stream, __int64 a2)
{
  unsigned int v4; // edi

  if ( Stream == nullptr )
  {
    *(_BYTE *)(a2 + 48) = 1;
    *(_DWORD *)(a2 + 44) = 22;
    invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, (struct __crt_cached_ptd_host *)a2);
    return 0xFFFFFFFFLL;
  }
  if ( (HIDWORD(Stream->_base) & 0x1000) != 0 )
  {
    __acrt_stdio_free_stream();
    return 0xFFFFFFFFLL;
  }
  lock_file(Stream);
  v4 = fclose_nolock_internal(Stream);
  unlock_file(Stream);
  return v4;
}


// ==================== 0x18000cb0c: _fclose_nolock_internal ====================
__int64 __fastcall fclose_nolock_internal(FILE *Stream, __int64 a2)
{
  unsigned int v5; // esi
  unsigned int v6; // eax
  char *tmpfname; // rcx

  if ( Stream != nullptr )
  {
    v5 = 0xFFFFFFFF;
    if ( (HIDWORD(Stream->_base) & 0x2000) != 0 )
    {
      v5 = _acrt_stdio_flush_nolock(Stream, a2);
      _acrt_stdio_free_buffer_nolock((__int64)Stream);
      v6 = fileno(Stream);
      if ( (int)close_internal(v6, a2) >= 0 )
      {
        tmpfname = Stream->_tmpfname;
        if ( tmpfname != nullptr )
        {
          free_base(tmpfname);
          Stream->_tmpfname = nullptr;
        }
      }
      else
      {
        v5 = 0xFFFFFFFF;
      }
    }
    __acrt_stdio_free_stream(Stream);
    return v5;
  }
  else
  {
    *(_BYTE *)(a2 + 48) = 1;
    *(_DWORD *)(a2 + 44) = 22;
    invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, (struct __crt_cached_ptd_host *)a2);
    return 0xFFFFFFFFLL;
  }
}


// ==================== 0x18000cbb8: fclose ====================
int __cdecl fclose(FILE *Stream)
{
  int v1; // edi
  int v2; // ebx
  int v3; // ebx
  _QWORD v5[2]; // [rsp+20h] [rbp-40h] BYREF
  char v6; // [rsp+30h] [rbp-30h]
  __m128i v7; // [rsp+38h] [rbp-28h]
  char v8; // [rsp+48h] [rbp-18h]
  int v9; // [rsp+4Ch] [rbp-14h]
  char v10; // [rsp+50h] [rbp-10h]
  int v11; // [rsp+54h] [rbp-Ch]
  char v12; // [rsp+58h] [rbp-8h]

  v5[0] = 0;
  v6 = 0;
  v8 = 0;
  v10 = 0;
  v12 = 0;
  if ( _acrt_locale_changed_data == 0 )
  {
    v8 = 1;
    v7 = *(__m128i *)&_acrt_initial_locale_pointers;
  }
  v1 = fclose_internal(Stream, (__int64)v5);
  if ( v8 == 2 )
    *(_DWORD *)(v5[0] + 936LL) &= ~2u;
  if ( v10 != 0 )
  {
    v2 = v9;
    *((_DWORD *)__crt_cached_ptd_host::get_raw_ptd((__crt_cached_ptd_host *)v5) + 8) = v2;
  }
  if ( v12 != 0 )
  {
    v3 = v11;
    *((_DWORD *)__crt_cached_ptd_host::get_raw_ptd((__crt_cached_ptd_host *)v5) + 9) = v3;
  }
  return v1;
}


// ==================== 0x18000cc58: __crt_seh_guarded_call<int>::operator()<<lambda_a37b2b86f63e897a80ea819b0eb08c01>,<lambda_38ce7e780aa69e748d6df282ebc68efe> &,<lambda_99fb1378e971ab6e7edea83e3a7a83a2> > ====================
__int64 __fastcall _crt_seh_guarded_call<int>::operator()<<lambda_a37b2b86f63e897a80ea819b0eb08c01>,<lambda_38ce7e780aa69e748d6df282ebc68efe> &,<lambda_99fb1378e971ab6e7edea83e3a7a83a2> >(
        __int64 a1,
        int *a2,
        int **a3,
        int *a4)
{
  void *osfhandle; // rax
  unsigned int v7; // ebx
  DWORD LastError; // ebx

  _acrt_lowio_lock_fh(*a2);
  if ( (*(_BYTE *)(_pioinfo[(__int64)**a3 >> 6] + 72LL * (**a3 & 0x3F) + 56) & 1) == 0 )
    goto LABEL_4;
  osfhandle = (void *)get_osfhandle(**a3);
  v7 = 0;
  if ( !FlushFileBuffers(osfhandle) )
  {
    LastError = GetLastError();
    *_doserrno() = LastError;
LABEL_4:
    *errno() = 9;
    v7 = 0xFFFFFFFF;
  }
  _acrt_lowio_unlock_fh(*a4);
  return v7;
}


// ==================== 0x18000ccec: _commit ====================
int __cdecl commit(int FileHandle)
{
  int *v2; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+40h] [rbp+8h] BYREF
  char v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF
  int v6; // [rsp+58h] [rbp+20h] BYREF

  v3 = FileHandle;
  if ( FileHandle == -2 )
  {
    *errno() = 9;
  }
  else
  {
    if ( FileHandle >= 0
      && FileHandle < (unsigned int)nhandle
      && (*(_BYTE *)(_pioinfo[(__int64)FileHandle >> 6] + 72LL * (FileHandle & 0x3F) + 56) & 1) != 0 )
    {
      v5 = FileHandle;
      v6 = FileHandle;
      v2 = &v3;
      return _crt_seh_guarded_call<int>::operator()<<lambda_a37b2b86f63e897a80ea819b0eb08c01>,<lambda_38ce7e780aa69e748d6df282ebc68efe> &,<lambda_99fb1378e971ab6e7edea83e3a7a83a2> >(
               (__int64)&v4,
               &v6,
               &v2,
               &v5);
    }
    *errno() = 9;
    invalid_parameter_noinfo();
  }
  return -1;
}


// ==================== 0x18000cd84: write_double_translated_ansi_nolock ====================
__int64 __fastcall write_double_translated_ansi_nolock(__int64 a1, int a2, _BYTE *a3, int a4, __int64 a5)
{
  _BYTE *v5; // rsi
  __int64 v6; // r14
  __int64 v8; // r13
  __int64 v9; // r15
  unsigned __int64 v10; // r12
  int v11; // edi
  _Mbstatet *v12; // r10
  int v13; // ecx
  __int64 v14; // r11
  int v15; // edx
  unsigned int v16; // r12d
  int v17; // edx
  __int64 v18; // r14
  _BYTE *v19; // rcx
  int v20; // r12d
  __int64 v21; // r8
  signed __int64 v22; // r9
  __int64 v23; // rcx
  _BYTE *v24; // rdx
  __int64 i; // rdx
  __int64 v26; // r13
  __int64 v27; // r9
  unsigned int v28; // r14d
  __int64 v29; // r8
  char v30; // cl
  __int64 v31; // r8
  wchar_t *v32; // rdx
  __int64 v33; // r9
  DWORD v34; // eax
  DWORD v35; // r14d
  HANDLE v36; // r12
  _BYTE *v37; // rsi
  __int64 v38; // r8
  __int64 v39; // r10
  __int16 v41[2]; // [rsp+48h] [rbp-71h] BYREF
  int v42; // [rsp+4Ch] [rbp-6Dh] BYREF
  DWORD NumberOfBytesWritten; // [rsp+50h] [rbp-69h] BYREF
  unsigned __int64 v44; // [rsp+58h] [rbp-61h]
  _Mbstatet *v45; // [rsp+60h] [rbp-59h]
  unsigned __int64 v46; // [rsp+68h] [rbp-51h] BYREF
  UINT ConsoleOutputCP; // [rsp+70h] [rbp-49h]
  int v48; // [rsp+74h] [rbp-45h]
  _BYTE *v49; // [rsp+78h] [rbp-41h]
  __int64 v50; // [rsp+80h] [rbp-39h]
  unsigned __int64 v51; // [rsp+88h] [rbp-31h] BYREF
  wchar_t v52[4]; // [rsp+90h] [rbp-29h] BYREF
  wchar_t v53[4]; // [rsp+98h] [rbp-21h] BYREF
  HANDLE hFile; // [rsp+A0h] [rbp-19h]
  __int64 v55; // [rsp+A8h] [rbp-11h]
  __int64 v56; // [rsp+B0h] [rbp-9h]
  _BYTE v57[8]; // [rsp+B8h] [rbp-1h] BYREF
  _BYTE v58[8]; // [rsp+C0h] [rbp+7h] BYREF
  CHAR Buffer[8]; // [rsp+C8h] [rbp+Fh] BYREF

  v56 = -2;
  v5 = a3;
  v49 = a3;
  v6 = a2;
  v45 = (_Mbstatet *)a5;
  v8 = (__int64)a2 >> 6;
  v50 = v8;
  v9 = 9LL * (a2 & 0x3F);
  hFile = *(HANDLE *)(_pioinfo[v8] + 72LL * (a2 & 0x3F) + 40);
  v10 = (unsigned __int64)&a3[a4];
  v44 = v10;
  ConsoleOutputCP = GetConsoleOutputCP();
  v11 = 0;
  v12 = (_Mbstatet *)a5;
  if ( *(_BYTE *)(a5 + 40) == 0 )
  {
    __crt_cached_ptd_host::update_locale_slow((__crt_cached_ptd_host *)v45);
    v12 = v45;
  }
  v13 = *(_DWORD *)(*(_QWORD *)&v12[3] + 12LL);
  v48 = v13;
  *(_QWORD *)a1 = 0;
  *(_DWORD *)(a1 + 8) = 0;
  if ( (unsigned __int64)v49 < v10 )
  {
    v14 = v6 >> 6;
    v55 = v6 >> 6;
    v15 = 0;
    while ( 1 )
    {
      LOBYTE(v41[0]) = *v5;
      v42 = 0;
      v16 = 1;
      if ( v13 == 65001 )
      {
        v17 = 0;
        v18 = 0;
        v19 = (_BYTE *)(_pioinfo[v14] + 8 * v9 + 62);
        do
        {
          if ( *v19 == 0 )
            break;
          ++v17;
          ++v18;
          ++v19;
        }
        while ( v18 < 5 );
        if ( v18 <= 0 )
        {
          v26 = lookuptrailbytes[(unsigned __int8)*v5];
          v27 = v44 - (_QWORD)v5;
          if ( (int)v26 + 1 > (__int64)(v44 - (_QWORD)v5) )
          {
            if ( v27 > 0 )
            {
              v38 = 0;
              v39 = v50;
              do
              {
                *(_BYTE *)(v38 + 8 * v9 + _pioinfo[v39] + 62) = v5[v38];
                ++v11;
                ++v38;
              }
              while ( v11 < v27 );
            }
            *(_DWORD *)(a1 + 4) += v27;
            return a1;
          }
          v46 = 0;
          *(_QWORD *)v53 = v5;
          v28 = ((_DWORD)v26 == 3) + 1;
          if ( __crt_mbstring::__mbsrtowcs_utf8(
                 (__crt_mbstring *)&v42,
                 v53,
                 (const char **)v28,
                 (__crt_mbstring *)&v46,
                 v12) == -1 )
            return a1;
          v5 += v26;
          v16 = v28;
          v8 = v50;
        }
        else
        {
          v20 = lookuptrailbytes[*(unsigned __int8 *)(_pioinfo[v8] + 8 * v9 + 62)] + 1;
          LODWORD(v46) = v20 - v17;
          v21 = v44 - (_QWORD)v5;
          v22 = v20 - v17;
          if ( v22 > (__int64)(v44 - (_QWORD)v5) )
          {
            if ( v21 > 0 )
            {
              v37 = &v5[-v18];
              do
              {
                *(_BYTE *)(v18 + 8 * v9 + _pioinfo[v8] + 62) = v37[v18];
                ++v11;
                ++v18;
              }
              while ( v11 < v21 );
            }
            *(_DWORD *)(a1 + 4) += v21;
            return a1;
          }
          v23 = 0;
          v24 = (_BYTE *)(_pioinfo[v14] + 8 * v9 + 62);
          do
            v57[v23++] = *v24++;
          while ( v23 < v18 );
          if ( v22 > 0 )
          {
            memcpy(&v57[v18], v5, v22);
            v12 = v45;
          }
          for ( i = 0; i < v18; ++i )
            *(_BYTE *)(i + 8 * v9 + _pioinfo[v8] + 62) = 0;
          v51 = 0;
          *(_QWORD *)v52 = v57;
          v16 = (v20 == 4) + 1;
          if ( __crt_mbstring::__mbsrtowcs_utf8(
                 (__crt_mbstring *)&v42,
                 v52,
                 (const char **)v16,
                 (__crt_mbstring *)&v51,
                 v12) == -1 )
            return a1;
          v5 += (int)v46 - 1;
        }
      }
      else
      {
        v29 = _pioinfo[v8];
        v30 = *(_BYTE *)(v29 + 8 * v9 + 61);
        if ( (v30 & 4) != 0 )
        {
          v58[0] = *(_BYTE *)(v29 + 8 * v9 + 62);
          v58[1] = *v5;
          *(_BYTE *)(v29 + 8 * v9 + 61) = v30 & 0xFB;
          v31 = 2;
          v32 = (wchar_t *)v58;
          goto LABEL_29;
        }
        v33 = (unsigned __int8)*v5;
        if ( *(__int16 *)(**(_QWORD **)&v12[3] + 2 * v33) >= 0 )
        {
          v31 = 1;
          v32 = (wchar_t *)v5;
LABEL_29:
          if ( (unsigned int)mbtowc_internal((__crt_mbstring *)&v42, v32, (char *)v31, (__crt_cached_ptd_host *)v12) == -1 )
            return a1;
          goto LABEL_30;
        }
        if ( (unsigned __int64)(v5 + 1) >= v44 )
        {
          *(_BYTE *)(v29 + 8 * v9 + 62) = v33;
          *(_BYTE *)(_pioinfo[v8] + 8 * v9 + 61) |= 4u;
          *(_DWORD *)(a1 + 4) = v15 + 1;
          return a1;
        }
        if ( (unsigned int)mbtowc_internal(
                             (__crt_mbstring *)&v42,
                             (wchar_t *)v5,
                             (char *)2,
                             (__crt_cached_ptd_host *)v12) == -1 )
          return a1;
        ++v5;
      }
LABEL_30:
      ++v5;
      v34 = _acrt_WideCharToMultiByte(ConsoleOutputCP, 0, (const WCHAR *)&v42, v16, Buffer, 5, nullptr, nullptr);
      v35 = v34;
      if ( v34 == 0 )
        return a1;
      NumberOfBytesWritten = 0;
      v36 = hFile;
      if ( !WriteFile(hFile, Buffer, v34, &NumberOfBytesWritten, nullptr) )
      {
LABEL_48:
        *(_DWORD *)a1 = GetLastError();
        return a1;
      }
      v15 = (_DWORD)v5 + *(_DWORD *)(a1 + 8) - (_DWORD)v49;
      *(_DWORD *)(a1 + 4) = v15;
      if ( NumberOfBytesWritten < v35 )
        return a1;
      if ( LOBYTE(v41[0]) == 10 )
      {
        v41[0] = 13;
        if ( !WriteFile(v36, v41, 1u, &NumberOfBytesWritten, nullptr) )
          goto LABEL_48;
        if ( NumberOfBytesWritten == 0 )
          return a1;
        ++*(_DWORD *)(a1 + 8);
        v15 = ++*(_DWORD *)(a1 + 4);
      }
      if ( (unsigned __int64)v5 >= v44 )
        return a1;
      v12 = v45;
      v14 = v55;
      v13 = v48;
    }
  }
  return a1;
}


// ==================== 0x18000d220: write_text_ansi_nolock ====================
__int64 __fastcall write_text_ansi_nolock(__int64 a1, int a2, char *a3, int a4)
{
  unsigned __int64 v5; // rbp
  char *v6; // rsi
  void *v7; // r14
  char *v8; // rbx
  char v9; // al
  DWORD v10; // ebx
  DWORD v11; // eax
  DWORD NumberOfBytesWritten; // [rsp+30h] [rbp-1438h] BYREF
  _BYTE Buffer[5119]; // [rsp+40h] [rbp-1428h] BYREF
  char v15; // [rsp+143Fh] [rbp-29h] BYREF

  v5 = (unsigned __int64)&a3[a4];
  v6 = a3;
  v7 = *(void **)(_pioinfo[(__int64)a2 >> 6] + 72LL * (a2 & 0x3F) + 40);
  *(_QWORD *)a1 = 0;
  *(_DWORD *)(a1 + 8) = 0;
  if ( (unsigned __int64)a3 < v5 )
  {
    while ( 1 )
    {
      v8 = Buffer;
      do
      {
        if ( (unsigned __int64)v6 >= v5 )
          break;
        v9 = *v6++;
        if ( v9 == 10 )
        {
          ++*(_DWORD *)(a1 + 8);
          *v8++ = 13;
        }
        *v8++ = v9;
      }
      while ( v8 < &v15 );
      NumberOfBytesWritten = 0;
      v10 = (_DWORD)v8 - (unsigned int)Buffer;
      if ( !WriteFile(v7, Buffer, v10, &NumberOfBytesWritten, nullptr) )
        break;
      v11 = NumberOfBytesWritten;
      *(_DWORD *)(a1 + 4) += NumberOfBytesWritten;
      if ( v11 < v10 || (unsigned __int64)v6 >= v5 )
        return a1;
    }
    *(_DWORD *)a1 = GetLastError();
  }
  return a1;
}


// ==================== 0x18000d330: write_text_utf16le_nolock ====================
__int64 __fastcall write_text_utf16le_nolock(__int64 a1, int a2, __int16 *a3, unsigned int a4)
{
  unsigned __int64 v5; // rbp
  __int16 *v6; // rsi
  void *v7; // r14
  char *v8; // rbx
  __int16 v9; // ax
  DWORD v10; // ebx
  DWORD v11; // eax
  DWORD NumberOfBytesWritten; // [rsp+30h] [rbp-1438h] BYREF
  _BYTE Buffer[5118]; // [rsp+40h] [rbp-1428h] BYREF
  __int16 v15; // [rsp+143Eh] [rbp-2Ah] BYREF

  v5 = (unsigned __int64)a3 + a4;
  v6 = a3;
  v7 = *(void **)(_pioinfo[(__int64)a2 >> 6] + 72LL * (a2 & 0x3F) + 40);
  *(_QWORD *)a1 = 0;
  *(_DWORD *)(a1 + 8) = 0;
  if ( (unsigned __int64)a3 < v5 )
  {
    while ( 1 )
    {
      v8 = Buffer;
      do
      {
        if ( (unsigned __int64)v6 >= v5 )
          break;
        v9 = *v6++;
        if ( v9 == 10 )
        {
          *(_DWORD *)(a1 + 8) += 2;
          *(_WORD *)v8 = 13;
          v8 += 2;
        }
        *(_WORD *)v8 = v9;
        v8 += 2;
      }
      while ( v8 < (char *)&v15 );
      NumberOfBytesWritten = 0;
      v10 = 2 * ((v8 - Buffer) >> 1);
      if ( !WriteFile(v7, Buffer, v10, &NumberOfBytesWritten, nullptr) )
        break;
      v11 = NumberOfBytesWritten;
      *(_DWORD *)(a1 + 4) += NumberOfBytesWritten;
      if ( v11 < v10 || (unsigned __int64)v6 >= v5 )
        return a1;
    }
    *(_DWORD *)a1 = GetLastError();
  }
  return a1;
}


// ==================== 0x18000d454: write_text_utf8_nolock ====================
__int64 __fastcall write_text_utf8_nolock(__int64 a1, int a2, WCHAR *a3, unsigned int a4)
{
  unsigned __int64 v5; // r14
  int v6; // r15d
  WCHAR *v7; // rdi
  void *v8; // r12
  WCHAR *v9; // r9
  WCHAR v10; // ax
  unsigned int v11; // ebp
  unsigned int v12; // esi
  DWORD NumberOfBytesWritten; // [rsp+40h] [rbp-1458h] BYREF
  WCHAR v15[852]; // [rsp+50h] [rbp-1448h] BYREF
  char v16; // [rsp+6F8h] [rbp-DA0h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+700h] [rbp-D98h] BYREF

  v5 = (unsigned __int64)a3 + a4;
  v6 = (int)a3;
  v7 = a3;
  v8 = *(void **)(_pioinfo[(__int64)a2 >> 6] + 72LL * (a2 & 0x3F) + 40);
  *(_QWORD *)a1 = 0;
  *(_DWORD *)(a1 + 8) = 0;
  if ( (unsigned __int64)a3 < v5 )
  {
LABEL_2:
    v9 = v15;
    do
    {
      if ( (unsigned __int64)v7 >= v5 )
        break;
      v10 = *v7++;
      if ( v10 == 10 )
        *v9++ = 13;
      *v9++ = v10;
    }
    while ( v9 < (WCHAR *)&v16 );
    v11 = _acrt_WideCharToMultiByte(0xFDE9u, 0, v15, v9 - v15, (CHAR *)&Overlapped, 3413, nullptr, nullptr);
    if ( v11 != 0 )
    {
      v12 = 0;
      while ( 1 )
      {
        NumberOfBytesWritten = 0;
        if ( !WriteFile(v8, (char *)&Overlapped + v12, v11 - v12, &NumberOfBytesWritten, nullptr) )
          break;
        v12 += NumberOfBytesWritten;
        if ( v12 >= v11 )
        {
          *(_DWORD *)(a1 + 4) = (_DWORD)v7 - v6;
          if ( (unsigned __int64)v7 < v5 )
            goto LABEL_2;
          return a1;
        }
      }
    }
    *(_DWORD *)a1 = GetLastError();
  }
  return a1;
}


// ==================== 0x18000d5d0: _write_internal ====================
__int64 __fastcall write_internal(int a1, __int64 a2, unsigned int a3, __int64 a4)
{
  BOOL v8; // eax
  __int64 v9; // r15
  unsigned int v10; // r14d

  if ( a1 == -2 )
  {
    *(_BYTE *)(a4 + 56) = 1;
    *(_DWORD *)(a4 + 52) = 0;
    *(_BYTE *)(a4 + 48) = 1;
    *(_DWORD *)(a4 + 44) = 9;
    return 0xFFFFFFFFLL;
  }
  v8 = a1 >= 0 && a1 < (unsigned int)nhandle;
  if ( !v8 || (v9 = (__int64)a1 >> 6, (*(_BYTE *)(_pioinfo[v9] + 72LL * (a1 & 0x3F) + 56) & 1) == 0) )
  {
    *(_BYTE *)(a4 + 56) = 1;
    *(_DWORD *)(a4 + 52) = 0;
    *(_BYTE *)(a4 + 48) = 1;
    *(_DWORD *)(a4 + 44) = 9;
    invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, (struct __crt_cached_ptd_host *)a4);
    return 0xFFFFFFFFLL;
  }
  _acrt_lowio_lock_fh(a1);
  v10 = 0xFFFFFFFF;
  if ( (*(_BYTE *)(_pioinfo[v9] + 72LL * (a1 & 0x3F) + 56) & 1) != 0 )
  {
    v10 = write_nolock((unsigned int)a1, a2, a3, a4);
  }
  else
  {
    *(_BYTE *)(a4 + 48) = 1;
    *(_DWORD *)(a4 + 44) = 9;
    *(_BYTE *)(a4 + 56) = 1;
    *(_DWORD *)(a4 + 52) = 0;
  }
  _acrt_lowio_unlock_fh(a1);
  return v10;
}


// ==================== 0x18000d6f4: _write_nolock ====================
__int64 __fastcall write_nolock(int a1, wchar_t *a2, unsigned int a3, __int64 a4)
{
  int v4; // edi
  __int64 v5; // r14
  __int64 v6; // r13
  __int64 v10; // rax
  __int64 v11; // r12
  __int64 v12; // r15
  __int64 v13; // rcx
  wchar_t *v14; // r12
  wchar_t *v15; // r15
  DWORD v16; // r14d
  __int64 v17; // rax
  __int64 v18; // xmm0_8
  __int64 v19; // rdx
  void *v20; // rcx
  char v21; // [rsp+30h] [rbp-38h]
  wchar_t v22; // [rsp+30h] [rbp-38h]
  DWORD NumberOfBytesWritten[2]; // [rsp+38h] [rbp-30h] BYREF
  int v24; // [rsp+40h] [rbp-28h]
  __int64 v25; // [rsp+48h] [rbp-20h]
  DWORD Mode[4]; // [rsp+58h] [rbp-10h] BYREF

  v4 = 0;
  v5 = a3;
  v6 = a1;
  if ( a3 == 0 )
    return 0;
  if ( a2 == nullptr
    || (v10 = a1 & 0x3F,
        v11 = (__int64)a1 >> 6,
        v12 = 9 * v10,
        v13 = _pioinfo[v11],
        (unsigned __int8)((v21 = *(_BYTE *)(v13 + 72 * v10 + 57)) - 1) <= 1u)
    && (a3 & 1) != 0 )
  {
    *(_BYTE *)(a4 + 56) = 1;
    *(_DWORD *)(a4 + 52) = 0;
    *(_BYTE *)(a4 + 48) = 1;
    *(_DWORD *)(a4 + 44) = 22;
    invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, (struct __crt_cached_ptd_host *)a4);
    return 0xFFFFFFFFLL;
  }
  if ( (*(_BYTE *)(v13 + 72 * v10 + 56) & 0x20) != 0 )
    lseeki64_nolock_internal((unsigned int)v6, 0, 2);
  v25 = 0;
  if ( isatty(v6) != 0 && *(char *)(_pioinfo[v11] + 8 * v12 + 56) < 0 )
  {
    if ( *(_BYTE *)(a4 + 40) == 0 )
      __crt_cached_ptd_host::update_locale_slow((__crt_cached_ptd_host *)a4);
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 24) + 312LL) != 0 || *(_BYTE *)(_pioinfo[v11] + 8 * v12 + 57) != 0 )
    {
      Mode[0] = 0;
      if ( GetConsoleMode(*(HANDLE *)(_pioinfo[v11] + 8 * v12 + 40), Mode) )
      {
        if ( v21 == 0 )
        {
          v17 = write_double_translated_ansi_nolock((__int64)NumberOfBytesWritten, v6, a2, v5, a4);
          goto LABEL_28;
        }
        if ( (unsigned int)(v21 - 1) <= 1 )
        {
          v14 = (wchar_t *)((char *)a2 + v5);
          *(_QWORD *)NumberOfBytesWritten = 0;
          v15 = a2;
          if ( a2 < (wchar_t *)((char *)a2 + v5) )
          {
            v16 = NumberOfBytesWritten[1];
            while ( 1 )
            {
              v22 = *v15;
              if ( putwch_nolock(*v15) != v22 )
                break;
              v16 += 2;
              NumberOfBytesWritten[1] = v16;
              if ( v22 == 10 )
              {
                if ( putwch_nolock(0xDu) != 13 )
                  break;
                NumberOfBytesWritten[1] = ++v16;
                ++v4;
              }
              if ( ++v15 >= v14 )
                goto LABEL_39;
            }
            NumberOfBytesWritten[0] = GetLastError();
          }
          goto LABEL_39;
        }
LABEL_41:
        if ( HIDWORD(v25) != 0 )
          return (unsigned int)(HIDWORD(v25) - v4);
        if ( (_DWORD)v25 != 0 )
        {
          if ( (_DWORD)v25 == 5 )
          {
            *(_BYTE *)(a4 + 48) = 1;
            *(_DWORD *)(a4 + 44) = 9;
            *(_BYTE *)(a4 + 56) = 1;
            *(_DWORD *)(a4 + 52) = 5;
          }
          else
          {
            _acrt_errno_map_os_error_ptd(v25, a4);
          }
          return 0xFFFFFFFFLL;
        }
        if ( (*(_BYTE *)(_pioinfo[v6 >> 6] + 72 * (v6 & 0x3F) + 56) & 0x40) == 0 || *(_BYTE *)a2 != 26 )
        {
          *(_DWORD *)(a4 + 52) = 0;
          *(_BYTE *)(a4 + 48) = 1;
          *(_DWORD *)(a4 + 44) = 28;
          *(_BYTE *)(a4 + 56) = 1;
          return 0xFFFFFFFFLL;
        }
        return 0;
      }
    }
  }
  v19 = _pioinfo[v6 >> 6];
  if ( *(char *)(v19 + 72 * (v6 & 0x3F) + 56) >= 0 )
  {
    v20 = *(void **)(v19 + 72 * (v6 & 0x3F) + 40);
    *(_QWORD *)NumberOfBytesWritten = 0;
    v24 = 0;
    if ( !WriteFile(v20, a2, v5, &NumberOfBytesWritten[1], nullptr) )
      NumberOfBytesWritten[0] = GetLastError();
    v4 = v24;
LABEL_39:
    v18 = *(_QWORD *)NumberOfBytesWritten;
    goto LABEL_40;
  }
  switch ( v21 )
  {
    case 0:
      v17 = write_text_ansi_nolock((__int64)NumberOfBytesWritten, v6, (char *)a2, v5);
      break;
    case 1:
      v17 = write_text_utf8_nolock((__int64)NumberOfBytesWritten, v6, a2, v5);
      break;
    case 2:
      v17 = write_text_utf16le_nolock((__int64)NumberOfBytesWritten, v6, (__int16 *)a2, v5);
      break;
    default:
      goto LABEL_41;
  }
LABEL_28:
  v18 = *(_QWORD *)v17;
  v4 = *(_DWORD *)(v17 + 8);
LABEL_40:
  v25 = v18;
  goto LABEL_41;
}


// ==================== 0x18000da2c: common_lseek_nolock<__int64> ====================
union _LARGE_INTEGER __fastcall common_lseek_nolock<__int64>(int a1, LARGE_INTEGER a2, DWORD a3, __int64 a4)
{
  __int64 v4; // rdi
  void *osfhandle; // rax
  union _LARGE_INTEGER result; // rax
  DWORD LastError; // eax
  union _LARGE_INTEGER NewFilePointer; // [rsp+20h] [rbp-18h] BYREF

  v4 = a1;
  osfhandle = (void *)get_osfhandle(a1);
  if ( osfhandle == (void *)-1LL )
  {
    *(_BYTE *)(a4 + 48) = 1;
    *(_DWORD *)(a4 + 44) = 9;
    return (union _LARGE_INTEGER)-1LL;
  }
  NewFilePointer.QuadPart = 0;
  if ( !SetFilePointerEx(osfhandle, a2, &NewFilePointer, a3) )
  {
    LastError = GetLastError();
    _acrt_errno_map_os_error_ptd(LastError, a4);
    return (union _LARGE_INTEGER)-1LL;
  }
  result = NewFilePointer;
  if ( NewFilePointer.QuadPart == -1 )
    return (union _LARGE_INTEGER)-1LL;
  *(_BYTE *)(_pioinfo[v4 >> 6] + 72 * (v4 & 0x3F) + 56) &= ~2u;
  return result;
}


// ==================== 0x18000dae4: _lseeki64_nolock_internal ====================
// attributes: thunk
union _LARGE_INTEGER __fastcall lseeki64_nolock_internal(int a1, LARGE_INTEGER a2, DWORD a3, __int64 a4)
{
  return common_lseek_nolock<__int64>(a1, a2, a3, a4);
}


// ==================== 0x18000daf0: _query_app_type ====================
_crt_app_type __cdecl query_app_type()
{
  return dword_18002D4A0;
}


// ==================== 0x18000db00: _recalloc_base ====================
void *__cdecl recalloc_base(void *Block, size_t Count, size_t Size)
{
  size_t v7; // rdi
  size_t v8; // rbx
  char *v9; // rax
  void *v10; // rsi

  if ( Count != 0 && 0xFFFFFFFFFFFFFFE0uLL / Count < Size )
  {
    *errno() = 12;
    return nullptr;
  }
  else
  {
    if ( Block != nullptr )
      v7 = msize_base(Block);
    else
      v7 = 0;
    v8 = Size * Count;
    v9 = (char *)realloc_base(Block, v8);
    v10 = v9;
    if ( v9 != nullptr && v7 < v8 )
      memset(&v9[v7], 0, v8 - v7);
    return v10;
  }
}


// ==================== 0x18000dba0: _recalloc ====================
// attributes: thunk
void *__cdecl recalloc(void *Block, size_t Count, size_t Size)
{
  return recalloc_base(Block, Count, Size);
}


// ==================== 0x18000dbb0: __strncnt ====================
size_t __cdecl _strncnt(const char *String, size_t Count)
{
  size_t result; // rax

  result = 0;
  if ( *String != 0 )
  {
    do
    {
      if ( result == Count )
        break;
      ++result;
    }
    while ( String[result] != 0 );
  }
  return result;
}


// ==================== 0x18000dbd0: _clearfp ====================
unsigned int __cdecl clearfp()
{
  char v0; // al
  char v1; // r9
  int v2; // r8d
  int v3; // ecx
  int v4; // edx
  unsigned int result; // eax

  v0 = clrfp();
  v1 = v0;
  if ( (v0 & 0x3F) == 0 )
    return 0;
  v2 = (16 * (v0 & 1)) | 8;
  if ( (v0 & 4) == 0 )
    v2 = 16 * (v0 & 1);
  v3 = v2 | 4;
  if ( (v0 & 8) == 0 )
    v3 = v2;
  v4 = v3 | 2;
  if ( (v0 & 0x10) == 0 )
    v4 = v3;
  result = v4 | 1;
  if ( (v1 & 0x20) == 0 )
    result = v4;
  if ( (v1 & 2) != 0 )
    result |= 0x80000u;
  return result;
}


// ==================== 0x18000dc40: _control87 ====================
// attributes: thunk
unsigned int __cdecl control87(unsigned int NewValue, unsigned int Mask)
{
  return common_control87(NewValue, Mask);
}


// ==================== 0x18000dc50: common_control87 ====================
__int64 __fastcall common_control87(int a1, int a2)
{
  int v3; // edi
  unsigned int fpcsr; // eax
  __int16 v5; // r11
  int v6; // r10d
  int v7; // ecx
  int v8; // edx
  int v9; // ecx
  unsigned int v10; // edx
  int v11; // eax
  int v12; // r11d
  int v13; // r11d
  int v14; // r8d
  int v15; // edx
  int v16; // ecx
  int v17; // edx
  int v18; // ecx
  unsigned int v19; // ebx
  int v20; // eax
  int v21; // r8d
  int v22; // edx
  int v23; // ecx
  int v24; // edx
  int v25; // ecx
  int v26; // eax
  int v27; // ebx
  int v28; // ebx

  v3 = a2 & 0x308031F;
  fpcsr = get_fpcsr();
  v5 = fpcsr;
  v6 = (fpcsr >> 3) & 0x10 | 8;
  if ( (fpcsr & 0x200) == 0 )
    v6 = (fpcsr >> 3) & 0x10;
  v7 = v6 | 4;
  if ( (fpcsr & 0x400) == 0 )
    v7 = v6;
  v8 = v7 | 2;
  if ( (fpcsr & 0x800) == 0 )
    v8 = v7;
  v9 = v8 | 1;
  if ( (fpcsr & 0x1000) == 0 )
    v9 = v8;
  v10 = v9 | 0x80000;
  if ( (fpcsr & 0x100) == 0 )
    v10 = v9;
  v11 = fpcsr & 0x6000;
  if ( v11 != 0 )
  {
    switch ( v11 )
    {
      case 8192:
        v10 |= 0x100u;
        break;
      case 16384:
        v10 |= 0x200u;
        break;
      case 24576:
        v10 |= 0x300u;
        break;
      default:
        break;
    }
  }
  v12 = (v5 & 0x8040) - 64;
  if ( v12 != 0 )
  {
    v13 = v12 - 32704;
    if ( v13 != 0 )
    {
      if ( v13 == 64 )
        v10 |= 0x1000000u;
    }
    else
    {
      v10 |= 0x3000000u;
    }
  }
  else
  {
    v10 |= 0x2000000u;
  }
  v14 = v3 & a1 | v10 & ~v3;
  if ( v14 != v10 )
  {
    v15 = (8 * (v14 & 0x10)) | 0x200;
    if ( (v14 & 8) == 0 )
      v15 = 8 * (v14 & 0x10);
    v16 = v15 | 0x400;
    if ( (v14 & 4) == 0 )
      v16 = v15;
    v17 = v16 | 0x800;
    if ( (v14 & 2) == 0 )
      v17 = v16;
    v18 = v17 | 0x1000;
    if ( (v14 & 1) == 0 )
      v18 = v17;
    v19 = v18 | 0x100;
    if ( (v14 & 0x80000) == 0 )
      v19 = v18;
    v20 = v14 & 0x300;
    if ( (v14 & 0x300) != 0 )
    {
      switch ( v20 )
      {
        case 256:
          v19 |= 0x2000u;
          break;
        case 512:
          v19 |= 0x4000u;
          break;
        case 768:
          v19 |= 0x6000u;
          break;
        default:
          break;
      }
    }
    v21 = v14 & 0x3000000;
    switch ( v21 )
    {
      case 16777216:
        v19 |= 0x8040u;
        break;
      case 33554432:
        v19 |= 0x40u;
        break;
      case 50331648:
        v19 |= 0x8000u;
        break;
      default:
        break;
    }
    if ( `common_control87'::`2'::dazSupported != 0 && (v19 & 0x40) != 0 )
    {
      set_fpcsr(v19);
    }
    else
    {
      v19 &= ~0x40u;
      set_fpcsr(v19);
    }
    v22 = (v19 >> 3) & 0x10 | 8;
    if ( (v19 & 0x200) == 0 )
      v22 = (v19 >> 3) & 0x10;
    v23 = v22 | 4;
    if ( (v19 & 0x400) == 0 )
      v23 = v22;
    v24 = v23 | 2;
    if ( (v19 & 0x800) == 0 )
      v24 = v23;
    v25 = v24 | 1;
    if ( (v19 & 0x1000) == 0 )
      v25 = v24;
    v10 = v25 | 0x80000;
    if ( (v19 & 0x100) == 0 )
      v10 = v25;
    v26 = v19 & 0x6000;
    if ( (v19 & 0x6000) != 0 )
    {
      switch ( v26 )
      {
        case 8192:
          v10 |= 0x100u;
          break;
        case 16384:
          v10 |= 0x200u;
          break;
        case 24576:
          v10 |= 0x300u;
          break;
        default:
          break;
      }
    }
    v27 = (v19 & 0x8040) - 64;
    if ( v27 != 0 )
    {
      v28 = v27 - 32704;
      if ( v28 == 0 )
        return v10 | 0x3000000;
      if ( v28 == 64 )
        return v10 | 0x1000000;
    }
    else
    {
      v10 |= 0x2000000u;
    }
  }
  return v10;
}


// ==================== 0x18000def0: _exception_enabled ====================
__int64 __fastcall exception_enabled(int a1, __int64 *a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  char v5; // bp
  __int64 fpcsr; // rax
  __int64 v8; // rsi

  v2 = 0;
  v3 = a1 & 0x1F;
  v5 = a1;
  if ( a1 == 0 )
    return 0;
  fpcsr = get_fpcsr();
  *a2 = fpcsr;
  v8 = fpcsr;
  if ( (v5 & 8) != 0 && (fpcsr & 0x80u) != 0LL )
  {
    v2 = 1;
    v3 &= ~8u;
  }
  else if ( (v5 & 4) != 0 && (fpcsr & 0x200) != 0 )
  {
    v2 = 4;
    v3 &= ~4u;
  }
  else if ( (v5 & 1) != 0 && (fpcsr & 0x400) != 0 )
  {
    v2 = 8;
    v3 &= ~1u;
  }
  else if ( (v5 & 2) != 0 && (fpcsr & 0x800) != 0 )
  {
    v3 &= ~2u;
    v2 = v5 & 0x10;
  }
  if ( (v5 & 0x10) != 0 && (fpcsr & 0x1000) != 0 )
  {
    v2 |= 0x20uLL;
    v3 &= ~0x10u;
  }
  if ( v3 != 0 )
    ctrlfp(8064, 65472);
  if ( v2 != 0 && (~v8 & v2) != 0 )
  {
    if ( v3 != 0 )
      set_statfp(v2);
    else
      set_fpcsr(v2 | v8);
  }
  return v3;
}


// ==================== 0x18000e000: _handle_error ====================
double __fastcall handle_error(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  int v12; // eax
  __int64 v13; // xmm6_8
  double v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h]
  __int64 v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h]
  double v21; // [rsp+60h] [rbp-A0h]
  _QWORD v22[6]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v23; // [rsp+A0h] [rbp-60h]
  __int128 v24; // [rsp+B0h] [rbp-50h]
  __int128 v25; // [rsp+C0h] [rbp-40h]
  __int128 v26; // [rsp+D0h] [rbp-30h]

  v16 = 0;
  v15 = *(double *)&a3;
  v12 = exception_enabled(a5, &v16);
  v13 = a8;
  if ( v12 != 0 )
  {
    memset(v22, 0, sizeof(v22));
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    if ( a9 == 2 )
    {
      *(_QWORD *)&v23 = a8;
      LODWORD(v24) = 3;
    }
    raise_exc((unsigned int)v22, (unsigned int)&v16, a5, a2, (__int64)&a7, (__int64)&v15);
  }
  if ( (unsigned __int8)_acrt_has_user_matherr() != 0 && a4 != 0 )
  {
    v19 = a7;
    v21 = v15;
    v17[1] = 0;
    v20 = v13;
    v17[0] = a4;
    v18 = a1;
    if ( (unsigned int)_acrt_invoke_user_matherr(v17) == 0 )
      set_errno_from_matherr(a4);
    return v21;
  }
  else
  {
    set_errno_from_matherr(a4);
    return v15;
  }
}


// ==================== 0x18000e140: _handle_nan ====================
double __fastcall handle_nan(__int64 a1)
{
  double result; // xmm0_8

  *(_QWORD *)&result = a1 | 0x8000000000000LL;
  return result;
}


// ==================== 0x18000e170: ceil_sse41 ====================
// local variable allocation has failed, the output may be wrong!
__m128d __fastcall ceil_sse41(double a1)
{
  return _mm_round_sd(*(__m128d *)&a1, *(__m128d *)&a1, 10);
}


// ==================== 0x18000e190: __acrt_initialize_fma3 ====================
__int64 _acrt_initialize_fma3()
{
  int v0; // r8d
  __int64 result; // rax

  v0 = 0;
  _RAX = 1;
  _fma3_is_available = 0;
  __asm { cpuid }
  if ( (_RCX & 0x18001000) == 0x18001000 )
  {
    __asm { xgetbv }
    if ( (_RAX & 6) == 6 )
    {
      v0 = 1;
      _fma3_is_available = 1;
    }
    else
    {
      v0 = _fma3_is_available;
    }
  }
  result = 0;
  if ( (v0 & 1) != 0 )
  {
    __asm { cpuid }
    if ( (int)_RAX < 7 )
    {
      result = 0;
    }
    else
    {
      _RAX = 7;
      __asm { cpuid }
      result = 0;
      if ( (_RBX & 0x20) != 0 )
      {
        _fma3_is_available = 3;
        _use_fma3_lib = 3;
        return result;
      }
    }
  }
  _use_fma3_lib = v0;
  return result;
}


// ==================== 0x18000e250: _log10_special ====================
__int64 __fastcall log10_special(int a1, int a2, int a3)
{
  return log_special_common(a1, a2, a3, 27, (__int64)"log10");
}


// ==================== 0x18000e280: _log_special_common ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall log_special_common(double a1, double a2, int a3, int a4, __int64 a5)
{
  __int128 v5; // xmm6
  unsigned int v8; // r9d
  int v10; // [rsp+20h] [rbp-48h]
  int v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+30h] [rbp-38h]

  v5 = *(_OWORD *)&a2;
  if ( a3 == 1 )
  {
    v8 = 2;
    v12 = *(_QWORD *)&a1;
    v11 = 34;
    v10 = 4;
    goto LABEL_5;
  }
  if ( a3 == 2 )
  {
    v8 = 1;
    v12 = *(_QWORD *)&a1;
    v11 = 33;
    v10 = 8;
LABEL_5:
    handle_error(a5, a4, *(__int64 *)&a2, v8, v10, v11, v12, 0, 1);
  }
  return (__m128)v5;
}


// ==================== 0x18000e320: strncpy_s ====================
errno_t __cdecl strncpy_s(char *Destination, rsize_t SizeInBytes, const char *Source, rsize_t MaxCount)
{
  rsize_t v5; // rbx
  char *v6; // r11
  signed __int64 v8; // r10
  rsize_t v9; // r8
  char v10; // al
  char v11; // al
  rsize_t v12; // r9
  rsize_t v13; // rax

  v5 = SizeInBytes;
  v6 = Destination;
  if ( MaxCount != 0 )
  {
    if ( Destination == nullptr )
      goto LABEL_11;
  }
  else if ( Destination == nullptr )
  {
    if ( SizeInBytes == 0 )
      return 0;
    goto LABEL_11;
  }
  if ( SizeInBytes != 0 )
  {
    if ( MaxCount == 0 )
    {
      *Destination = 0;
      return 0;
    }
    if ( Source != nullptr )
    {
      v8 = Source - Destination;
      v9 = MaxCount;
      if ( MaxCount == -1 )
      {
        while ( 1 )
        {
          v10 = Destination[v8];
          *Destination++ = v10;
          if ( v10 == 0 )
            break;
          if ( --SizeInBytes == 0 )
            goto LABEL_23;
        }
      }
      else
      {
        while ( 1 )
        {
          v11 = Destination[v8];
          v12 = v9;
          *Destination++ = v11;
          if ( v11 == 0 )
            break;
          if ( --SizeInBytes != 0 && --v9 != 0 )
            continue;
          v13 = v12 - 1;
          if ( SizeInBytes == 0 )
            v13 = v12;
          if ( v13 == 0 )
            *Destination = 0;
LABEL_23:
          if ( SizeInBytes == 0 )
          {
            if ( MaxCount == -1 )
            {
              v6[v5 - 1] = 0;
              return 80;
            }
            else
            {
              *v6 = 0;
              *errno() = 34;
              invalid_parameter_noinfo();
              return 34;
            }
          }
          return 0;
        }
      }
      return 0;
    }
    *Destination = 0;
  }
LABEL_11:
  *errno() = 22;
  invalid_parameter_noinfo();
  return 22;
}


// ==================== 0x18000e450: __crt_seh_guarded_call<int>::operator()<<lambda_ad8af0d99a0adf03d037d7dffe354bb5>,<lambda_c9ba49e555ba839a7b07aa3fbecb7617> &,<lambda_2f1ebd5d68526518146ae959c9e734c8> > ====================
__int64 __fastcall _crt_seh_guarded_call<int>::operator()<<lambda_ad8af0d99a0adf03d037d7dffe354bb5>,<lambda_c9ba49e555ba839a7b07aa3fbecb7617> &,<lambda_2f1ebd5d68526518146ae959c9e734c8> >(
        __int64 a1,
        int *a2,
        int **a3,
        int *a4)
{
  int *v6; // rdx
  unsigned int v7; // ebx

  _acrt_lowio_lock_fh(*a2);
  v6 = a3[1];
  if ( (*(_BYTE *)(_pioinfo[(__int64)**a3 >> 6] + 72LL * (**a3 & 0x3F) + 56) & 1) != 0 )
  {
    v7 = close_nolock_internal(**a3, v6);
  }
  else
  {
    *((_BYTE *)v6 + 48) = 1;
    v6[11] = 9;
    v7 = 0xFFFFFFFF;
  }
  _acrt_lowio_unlock_fh(*a4);
  return v7;
}


// ==================== 0x18000e4d0: _close_internal ====================
__int64 __fastcall close_internal(int a1, __int64 a2)
{
  int v3; // [rsp+30h] [rbp-28h] BYREF
  int *v4[4]; // [rsp+38h] [rbp-20h] BYREF
  int v5; // [rsp+60h] [rbp+8h] BYREF
  char v6; // [rsp+70h] [rbp+18h] BYREF
  int v7; // [rsp+78h] [rbp+20h] BYREF

  v5 = a1;
  if ( a1 == -2 )
  {
    *(_BYTE *)(a2 + 56) = 1;
    *(_DWORD *)(a2 + 52) = 0;
    *(_BYTE *)(a2 + 48) = 1;
    *(_DWORD *)(a2 + 44) = 9;
  }
  else
  {
    if ( a1 >= 0
      && a1 < (unsigned int)nhandle
      && (*(_BYTE *)(_pioinfo[(__int64)a1 >> 6] + 72LL * (a1 & 0x3F) + 56) & 1) != 0 )
    {
      v4[1] = (int *)a2;
      v7 = a1;
      v3 = a1;
      v4[0] = &v5;
      return _crt_seh_guarded_call<int>::operator()<<lambda_ad8af0d99a0adf03d037d7dffe354bb5>,<lambda_c9ba49e555ba839a7b07aa3fbecb7617> &,<lambda_2f1ebd5d68526518146ae959c9e734c8> >(
               (__int64)&v6,
               &v3,
               v4,
               &v7);
    }
    *(_BYTE *)(a2 + 56) = 1;
    *(_DWORD *)(a2 + 52) = 0;
    *(_BYTE *)(a2 + 48) = 1;
    *(_DWORD *)(a2 + 44) = 9;
    invalid_parameter_internal(nullptr, nullptr, nullptr, 0, 0, (struct __crt_cached_ptd_host *)a2);
  }
  return 0xFFFFFFFFLL;
}


// ==================== 0x18000e598: _close_nolock_internal ====================
__int64 __fastcall close_nolock_internal(int a1, __int64 a2)
{
  __int64 v2; // rdi
  DWORD LastError; // ebx
  intptr_t osfhandle; // rbx
  void *v6; // rax

  v2 = a1;
  if ( get_osfhandle(a1) == -1
    || ((_DWORD)v2 == 1 && (*(_BYTE *)(_pioinfo[0] + 200) & 1) != 0
     || (_DWORD)v2 == 2 && (*(_BYTE *)(_pioinfo[0] + 128) & 1) != 0)
    && (osfhandle = get_osfhandle(2), get_osfhandle(1) == osfhandle)
    || (v6 = (void *)get_osfhandle(v2), CloseHandle(v6)) )
  {
    LastError = 0;
  }
  else
  {
    LastError = GetLastError();
  }
  free_osfhnd(v2);
  *(_BYTE *)(_pioinfo[v2 >> 6] + 72 * (v2 & 0x3F) + 56) = 0;
  if ( LastError == 0 )
    return 0;
  _acrt_errno_map_os_error_ptd(LastError, a2);
  return 0xFFFFFFFFLL;
}


// ==================== 0x18000e66c: ?__acrt_stdio_free_stream@@YAXV__crt_stdio_stream@@@Z ====================
__int64 __fastcall __acrt_stdio_free_stream(__int64 a1)
{
  *(_DWORD *)(a1 + 24) = -1;
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  return (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 20), 0);
}


// ==================== 0x18000e690: _putwch_nolock ====================
wint_t __cdecl putwch_nolock(wchar_t Character)
{
  wint_t Buffer; // [rsp+30h] [rbp+8h] BYREF
  DWORD NumberOfCharsWritten; // [rsp+38h] [rbp+10h] BYREF

  Buffer = Character;
  if ( (unsigned int)_dcrt_lowio_ensure_console_output_initialized() != 0
    && (NumberOfCharsWritten = 0, (unsigned int)_dcrt_write_console(&Buffer, 1u, &NumberOfCharsWritten) != 0) )
  {
    return Buffer;
  }
  else
  {
    return -1;
  }
}


// ==================== 0x18000e6e0: _msize_base ====================
size_t __cdecl msize_base(void *Block)
{
  if ( Block != nullptr )
    return HeapSize(_acrt_heap, 0, Block);
  *errno() = 22;
  invalid_parameter_noinfo();
  return -1;
}


// ==================== 0x18000e720: _msize ====================
// attributes: thunk
size_t __cdecl msize(void *Block)
{
  return msize_base(Block);
}


// ==================== 0x18000e730: _realloc_base ====================
void *__cdecl realloc_base(void *Block, size_t Size)
{
  void *result; // rax

  if ( Block == nullptr )
    return malloc_base(Size);
  if ( Size == 0 )
  {
    free_base(Block);
    return nullptr;
  }
  if ( Size > 0xFFFFFFFFFFFFFFE0uLL )
  {
LABEL_6:
    *errno() = 12;
    return nullptr;
  }
  while ( 1 )
  {
    result = HeapReAlloc(_acrt_heap, 0, Block, Size);
    if ( result != nullptr )
      return result;
    if ( query_new_mode() == 0 || callnewh(Size) == 0 )
      goto LABEL_6;
  }
}


// ==================== 0x18000e7b0: _clrfp ====================
__int64 clrfp()
{
  int v0; // et0

  v0 = _mm_getcsr();
  _mm_setcsr(v0 & 0xFFFFFFC0);
  return v0 & 0x3F;
}


// ==================== 0x18000e7e0: _ctrlfp ====================
__int64 __fastcall ctrlfp(int a1, int a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // eax

  v2 = _mm_getcsr();
  v3 = a2 & a1 | v2 & (~(_WORD)a2 | 0xFFFF807F);
  if ( `_ctrlfp'::`2'::dazSupported != 0 && (v3 & 0x40) != 0 )
  {
    _mm_setcsr(v3);
    return v2;
  }
  else
  {
    _mm_setcsr(v3 & 0xFFFFFFBF);
    return v2;
  }
}


// ==================== 0x18000e860: _get_fpcsr ====================
__int64 get_fpcsr()
{
  return (unsigned int)_mm_getcsr();
}


// ==================== 0x18000e870: _set_fpcsr ====================
void __fastcall set_fpcsr(unsigned int a1)
{
  _mm_setcsr(a1);
}


// ==================== 0x18000e880: _set_statfp ====================
__int64 __fastcall set_statfp(char a1)
{
  int v1; // et0
  int v2; // ecx
  __int64 result; // rax

  if ( (a1 & 0x3F) != 0 )
  {
    v1 = _mm_getcsr();
    v2 = a1 & 0x3F;
    _mm_setcsr(v2 | v1);
    return v2 | (unsigned int)v1;
  }
  return result;
}


// ==================== 0x18000e8b0: _statfp ====================
__int64 statfp()
{
  return _mm_getcsr() & 0x3F;
}


// ==================== 0x18000e8d0: __acrt_has_user_matherr ====================
bool _acrt_has_user_matherr()
{
  return __ROR8__(_security_cookie ^ user_matherr, _security_cookie & 0x3F) != 0;
}


// ==================== 0x18000e900: __acrt_initialize_user_matherr ====================
void __fastcall _acrt_initialize_user_matherr(__int64 a1)
{
  user_matherr = a1;
}


// ==================== 0x18000e910: __acrt_invoke_user_matherr ====================
__int64 __fastcall _acrt_invoke_user_matherr(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64); // rdx

  v1 = (__int64 (__fastcall *)(__int64))__ROR8__(_security_cookie ^ user_matherr, _security_cookie & 0x3F);
  if ( v1 != nullptr )
    return v1(a1);
  else
    return 0;
}


// ==================== 0x18000e950: _raise_exc ====================
__int64 __fastcall raise_exc(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  return raise_exc_ex(a1, a2, a3, a4, a5, a6, 0);
}


// ==================== 0x18000e980: _raise_exc_ex ====================
__int64 __fastcall raise_exc_ex(ULONG_PTR a1, _QWORD *a2, char a3, int a4, _DWORD *a5, _DWORD *a6, int a7)
{
  DWORD v9; // esi
  char v10; // al
  __int64 v11; // rax
  _DWORD *v12; // rdi
  ULONG_PTR v13; // rcx
  __int64 result; // rax
  ULONG_PTR Arguments; // [rsp+30h] [rbp+10h] BYREF

  Arguments = a1;
  v9 = 0xC000000D;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(Arguments + 8) = 0;
  *(_DWORD *)(Arguments + 12) = 0;
  if ( (a3 & 0x10) != 0 )
  {
    v9 = 0xC000008F;
    *(_DWORD *)(Arguments + 4) |= 1u;
  }
  if ( (a3 & 2) != 0 )
  {
    v9 = 0xC0000093;
    *(_DWORD *)(Arguments + 4) |= 2u;
  }
  if ( (a3 & 1) != 0 )
  {
    v9 = 0xC0000091;
    *(_DWORD *)(Arguments + 4) |= 4u;
  }
  if ( (a3 & 4) != 0 )
  {
    v9 = 0xC000008E;
    *(_DWORD *)(Arguments + 4) |= 8u;
  }
  if ( (a3 & 8) != 0 )
  {
    v9 = 0xC0000090;
    *(_DWORD *)(Arguments + 4) |= 0x10u;
  }
  *(_DWORD *)(Arguments + 8) ^= (*(_DWORD *)(Arguments + 8) ^ ~(16 * (*a2 >> 7))) & 0x10;
  *(_DWORD *)(Arguments + 8) ^= (*(_DWORD *)(Arguments + 8) ^ ~(8 * (*a2 >> 9))) & 8;
  *(_DWORD *)(Arguments + 8) ^= (*(_DWORD *)(Arguments + 8) ^ ~(4 * (*a2 >> 10))) & 4;
  *(_DWORD *)(Arguments + 8) ^= (*(_DWORD *)(Arguments + 8) ^ ~(2 * (*a2 >> 11))) & 2;
  *(_DWORD *)(Arguments + 8) ^= (*(_DWORD *)(Arguments + 8) ^ ~(*(_DWORD *)a2 >> 12)) & 1;
  v10 = statfp();
  if ( (v10 & 1) != 0 )
    *(_DWORD *)(Arguments + 12) |= 0x10u;
  if ( (v10 & 4) != 0 )
    *(_DWORD *)(Arguments + 12) |= 8u;
  if ( (v10 & 8) != 0 )
    *(_DWORD *)(Arguments + 12) |= 4u;
  if ( (v10 & 0x10) != 0 )
    *(_DWORD *)(Arguments + 12) |= 2u;
  if ( (v10 & 0x20) != 0 )
    *(_DWORD *)(Arguments + 12) |= 1u;
  v11 = *(_DWORD *)a2 & 0x6000;
  if ( (*(_DWORD *)a2 & 0x6000) != 0 )
  {
    switch ( v11 )
    {
      case 8192LL:
        *(_DWORD *)Arguments &= ~2u;
        *(_DWORD *)Arguments |= 1u;
        break;
      case 16384LL:
        *(_DWORD *)Arguments &= ~1u;
        *(_DWORD *)Arguments |= 2u;
        break;
      case 24576LL:
        *(_DWORD *)Arguments |= 3u;
        break;
      default:
        break;
    }
  }
  else
  {
    *(_DWORD *)Arguments &= 0xFFFFFFFC;
  }
  *(_DWORD *)Arguments ^= (*(_DWORD *)Arguments ^ (32 * a4)) & 0x1FFE0;
  v12 = a6;
  *(_DWORD *)(Arguments + 32) |= 1u;
  if ( a7 != 0 )
  {
    *(_DWORD *)(Arguments + 32) &= 0xFFFFFFE1;
    *(_DWORD *)(Arguments + 16) = *a5;
    *(_DWORD *)(Arguments + 96) |= 1u;
    *(_DWORD *)(Arguments + 96) &= 0xFFFFFFE1;
    *(_DWORD *)(Arguments + 80) = *v12;
  }
  else
  {
    *(_DWORD *)(Arguments + 32) = *(_DWORD *)(Arguments + 32) & 0xFFFFFFE1 | 2;
    *(_QWORD *)(Arguments + 16) = *(_QWORD *)a5;
    *(_DWORD *)(Arguments + 96) |= 1u;
    *(_DWORD *)(Arguments + 96) = *(_DWORD *)(Arguments + 96) & 0xFFFFFFE1 | 2;
    *(_QWORD *)(Arguments + 80) = *(_QWORD *)v12;
  }
  clrfp();
  RaiseException(v9, 0, 1u, &Arguments);
  v13 = Arguments;
  if ( (*(_BYTE *)(Arguments + 8) & 0x10) != 0 )
    *a2 &= ~0x80uLL;
  if ( (*(_BYTE *)(v13 + 8) & 8) != 0 )
    *a2 &= ~0x200uLL;
  if ( (*(_BYTE *)(v13 + 8) & 4) != 0 )
    *a2 &= ~0x400uLL;
  if ( (*(_BYTE *)(v13 + 8) & 2) != 0 )
    *a2 &= ~0x800uLL;
  if ( (*(_BYTE *)(v13 + 8) & 1) != 0 )
    *a2 &= ~0x1000uLL;
  if ( (*(_DWORD *)v13 & 3) != 0 )
  {
    switch ( *(_DWORD *)v13 & 3 )
    {
      case 1:
        *a2 &= ~0x4000uLL;
        *a2 |= 0x2000uLL;
        break;
      case 2:
        *a2 &= ~0x2000uLL;
        *a2 |= 0x4000uLL;
        break;
      case 3:
        *a2 |= 0x6000uLL;
        break;
      default:
        break;
    }
  }
  else
  {
    *a2 &= 0xFFFFFFFFFFFF9FFFuLL;
  }
  if ( a7 != 0 )
  {
    result = *(unsigned int *)(v13 + 80);
    *v12 = result;
  }
  else
  {
    result = *(_QWORD *)(v13 + 80);
    *(_QWORD *)v12 = result;
  }
  return result;
}


// ==================== 0x18000ec90: _set_errno_from_matherr ====================
void __fastcall set_errno_from_matherr(int a1)
{
  int v1; // ecx

  v1 = a1 - 1;
  if ( a1 != 1 )
  {
    if ( (unsigned int)(v1 - 1) <= 1 )
      *errno() = 34;
  }
  else
  {
    *errno() = 33;
  }
}


// ==================== 0x18000eccc: __dcrt_lowio_ensure_console_output_initialized ====================
__int64 _dcrt_lowio_ensure_console_output_initialized()
{
  char *FileW; // rax
  unsigned int v1; // ebx

  FileW = (char *)__dcrt_lowio_console_output_handle;
  v1 = 0;
  if ( __dcrt_lowio_console_output_handle == (HANDLE)-2LL )
  {
    FileW = (char *)CreateFileW(L"CONOUT$", 0x40000000u, 3u, nullptr, 3u, 0, nullptr);
    __dcrt_lowio_console_output_handle = FileW;
  }
  LOBYTE(v1) = FileW + 1 != nullptr;
  return v1;
}


// ==================== 0x18000ed30: __dcrt_terminate_console_output ====================
BOOL _dcrt_terminate_console_output()
{
  BOOL result; // eax

  if ( (unsigned __int64)__dcrt_lowio_console_output_handle <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(__dcrt_lowio_console_output_handle);
  return result;
}


// ==================== 0x18000ed54: __dcrt_write_console ====================
__int64 __fastcall _dcrt_write_console(void *lpBuffer, DWORD nNumberOfCharsToWrite, LPDWORD lpNumberOfCharsWritten)
{
  unsigned int v6; // ebx

  v6 = WriteConsoleW(
         __dcrt_lowio_console_output_handle,
         lpBuffer,
         nNumberOfCharsToWrite,
         lpNumberOfCharsWritten,
         nullptr);
  if ( v6 == 0 && GetLastError() == 6 )
  {
    if ( (unsigned __int64)__dcrt_lowio_console_output_handle <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(__dcrt_lowio_console_output_handle);
    __dcrt_lowio_console_output_handle = CreateFileW(L"CONOUT$", 0x40000000u, 3u, nullptr, 3u, 0, nullptr);
    return WriteConsoleW(
             __dcrt_lowio_console_output_handle,
             lpBuffer,
             nNumberOfCharsToWrite,
             lpNumberOfCharsWritten,
             nullptr);
  }
  return v6;
}


// ==================== 0x18000ee20: dllmain_crt_dispatch ====================
__int64 __fastcall dllmain_crt_dispatch(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  if ( a2 != 0 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 2 )
      {
        if ( a2 != 3 )
          return 1;
        LOBYTE(result) = _scrt_dllmain_crt_thread_detach();
      }
      else
      {
        LOBYTE(result) = _scrt_dllmain_crt_thread_attach();
      }
      return (unsigned __int8)result;
    }
    else
    {
      return dllmain_crt_process_attach(a1, a3);
    }
  }
  else
  {
    LOBYTE(a1) = a3 != 0;
    return dllmain_crt_process_detach(a1);
  }
}


// ==================== 0x18000ee78: dllmain_crt_process_attach ====================
__int64 __fastcall dllmain_crt_process_attach(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // di
  __int64 v6; // rcx
  void (__fastcall **dyn_tls_init_callback)(__int64, __int64, __int64); // rax
  void (__fastcall **v8)(__int64, __int64, __int64); // rbx

  if ( (unsigned __int8)_scrt_initialize_crt(0) == 0 )
    return 0;
  v4 = _scrt_acquire_startup_lock();
  v5 = 1;
  if ( _scrt_current_native_startup_state != 0 )
  {
    _scrt_fastfail(7);
    __debugbreak();
  }
  _scrt_current_native_startup_state = 1;
  if ( (unsigned __int8)_scrt_dllmain_before_initialize_c() != 0 )
  {
    RTC_Initialize();
    __scrt_initialize_type_info();
    _scrt_initialize_default_local_stdio_options();
    if ( initterm_e((_PIFV *)&_xi_a, (_PIFV *)&_xi_z) == 0 && (unsigned __int8)_scrt_dllmain_after_initialize_c() != 0 )
    {
      initterm((_PVFV *)&_xc_a, (_PVFV *)&_xc_z);
      _scrt_current_native_startup_state = 2;
      v5 = 0;
    }
  }
  LOBYTE(v6) = v4;
  _scrt_release_startup_lock(v6);
  if ( v5 != 0 )
    return 0;
  dyn_tls_init_callback = (void (__fastcall **)(__int64, __int64, __int64))_scrt_get_dyn_tls_init_callback();
  v8 = dyn_tls_init_callback;
  if ( *dyn_tls_init_callback != nullptr
    && (unsigned __int8)_scrt_is_nonwritable_in_current_image(dyn_tls_init_callback) != 0 )
  {
    (*v8)(a1, 2, a2);
  }
  ++__proc_attached;
  return 1;
}


// ==================== 0x18000ef90: dllmain_crt_process_detach ====================
__int64 __fastcall dllmain_crt_process_detach(char a1)
{
  __int64 v3; // rcx
  char v4; // bl
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rcx

  if ( __proc_attached <= 0 )
    return 0;
  --__proc_attached;
  v4 = _scrt_acquire_startup_lock();
  if ( _scrt_current_native_startup_state != 2 )
  {
    _scrt_fastfail(7);
    __debugbreak();
  }
  _scrt_dllmain_uninitialize_c(v3);
  __scrt_uninitialize_type_info();
  RTC_Terminate();
  _scrt_current_native_startup_state = 0;
  LOBYTE(v5) = v4;
  _scrt_release_startup_lock(v5);
  LOBYTE(v6) = a1;
  v7 = (unsigned __int8)_scrt_uninitialize_crt(v6, 0);
  _scrt_dllmain_uninitialize_critical(v8);
  return v7;
}


// ==================== 0x18000f018: dllmain_dispatch ====================
__int64 __fastcall dllmain_dispatch(__int64 a1, int a2, __int64 a3)
{
  unsigned int v7; // ebx
  _crt_argv_mode startup_argv_mode; // eax

  if ( a2 == 0 && __proc_attached <= 0 )
    return 0;
  if ( (unsigned int)(a2 - 1) > 1 || (v7 = dllmain_crt_dispatch(a1, a2, a3)) != 0 )
  {
    startup_argv_mode = get_startup_argv_mode();
    v7 = startup_argv_mode;
    if ( a2 == 1 && startup_argv_mode == _crt_argv_no_arguments )
    {
      get_startup_argv_mode();
      dllmain_crt_dispatch(a1, 0, a3);
    }
    if ( a2 == 0 || a2 == 3 )
      JUMPOUT(0x18000F0F6LL);
  }
  return v7;
}


// ==================== 0x18000f150: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch((__int64)hinstDLL, fdwReason, (__int64)lpReserved);
}


// ==================== 0x18000f1c4: __scrt_acquire_startup_lock ====================
char _scrt_acquire_startup_lock()
{
  PVOID StackBase; // rcx
  signed __int64 v1; // rax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() != 0 )
  {
    StackBase = NtCurrentTeb()->NtTib.StackBase;
    while ( 1 )
    {
      v1 = _InterlockedCompareExchange64(&_scrt_native_startup_lock, (signed __int64)StackBase, 0);
      if ( v1 == 0 )
        break;
      if ( StackBase == (PVOID)v1 )
        return 1;
    }
  }
  return 0;
}


// ==================== 0x18000f204: __scrt_dllmain_after_initialize_c ====================
char _scrt_dllmain_after_initialize_c()
{
  _crt_argv_mode startup_argv_mode; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() != 0 )
  {
    _isa_available_init();
  }
  else
  {
    startup_argv_mode = get_startup_argv_mode();
    if ( configure_narrow_argv(startup_argv_mode) != 0 )
      return 0;
    initialize_narrow_environment();
  }
  return 1;
}


// ==================== 0x18000f240: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x18000f25c: __scrt_dllmain_crt_thread_attach ====================
char _scrt_dllmain_crt_thread_attach()
{
  if ( !_vcrt_thread_attach() )
    return 0;
  if ( !_acrt_thread_attach() )
  {
    _vcrt_thread_detach();
    return 0;
  }
  return 1;
}


// ==================== 0x18000f28c: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _acrt_thread_detach();
  _vcrt_thread_detach();
  return 1;
}


// ==================== 0x18000f2a8: __scrt_dllmain_exception_filter ====================
int __fastcall _scrt_dllmain_exception_filter(
        __int64 a1,
        int a2,
        __int64 a3,
        void (__fastcall *a4)(__int64, _QWORD, __int64),
        unsigned int ExceptionNum,
        struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 && a2 == 1 )
    a4(a1, 0, a3);
  return seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x18000f310: __scrt_dllmain_uninitialize_c ====================
void _scrt_dllmain_uninitialize_c()
{
  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() != 0 )
  {
    execute_onexit_table(&module_local_atexit_table);
  }
  else if ( is_c_termination_complete() == 0 )
  {
    cexit();
  }
}


// ==================== 0x18000f348: __scrt_dllmain_uninitialize_critical ====================
__vcrt_bool _scrt_dllmain_uninitialize_critical()
{
  _acrt_uninitialize_critical(false);
  return _vcrt_uninitialize_critical();
}


// ==================== 0x18000f364: __scrt_initialize_crt ====================
char __fastcall _scrt_initialize_crt(int a1)
{
  if ( a1 == 0 )
    is_initialized_as_dll = true;
  _isa_available_init();
  if ( !_vcrt_initialize() )
    return 0;
  if ( !_acrt_initialize() )
  {
    _vcrt_uninitialize(false);
    return 0;
  }
  return 1;
}


// ==================== 0x18000f3a4: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x18000F42ELL);
    }
    if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 || a1 != 0 )
    {
      *(__int128 *)&module_local_atexit_table._first = _xmm_ffffffffffffffffffffffffffffffff;
      module_local_atexit_table._end = (_PVFV *)-1LL;
      *(__int128 *)&module_local_at_quick_exit_table._first = _xmm_ffffffffffffffffffffffffffffffff;
      module_local_at_quick_exit_table._end = (_PVFV *)-1LL;
    }
    else if ( initialize_onexit_table(&module_local_atexit_table) != 0
           || initialize_onexit_table(&module_local_at_quick_exit_table) != 0 )
    {
      return 0;
    }
    module_local_atexit_table_initialized = true;
  }
  return 1;
}


// ==================== 0x18000f438: __scrt_is_nonwritable_in_current_image ====================
bool __fastcall _scrt_is_nonwritable_in_current_image(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned __int64 v3; // r8
  _DWORD *v4; // rdx
  _DWORD *v5; // r9
  unsigned __int64 v6; // rcx

  if ( MEMORY[0x180000000] != 23117 )
    return false;
  v2 = (_DWORD *)(0x180000000LL + MEMORY[0x18000003C]);
  if ( *v2 != 17744 || *(_WORD *)(0x180000018LL + MEMORY[0x18000003C]) != 523 )
    return false;
  v3 = a1 - 0x180000000LL;
  v4 = (_DWORD *)((char *)v2 + *(unsigned __int16 *)(0x180000014LL + MEMORY[0x18000003C]) + 24);
  v5 = &v4[10 * *(unsigned __int16 *)(0x180000006LL + MEMORY[0x18000003C])];
  while ( v4 != v5 )
  {
    v6 = (unsigned int)v4[3];
    if ( v3 >= v6 && v3 < (unsigned int)(v6 + v4[2]) )
      return v4 != nullptr && v4[9] >= 0;
    v4 += 10;
  }
  v4 = nullptr;
  return v4 != nullptr && v4[9] >= 0;
}


// ==================== 0x18000f4d8: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x18000f504: __scrt_uninitialize_crt ====================
char __fastcall _scrt_uninitialize_crt(__crt_bool a1, char a2)
{
  if ( !is_initialized_as_dll || a2 == 0 )
  {
    _acrt_uninitialize(a1);
    _vcrt_uninitialize(a1);
  }
  return 1;
}


// ==================== 0x18000f534: _onexit ====================
_onexit_t __cdecl onexit(_onexit_t Func)
{
  int v2; // eax
  int (__cdecl *v3)(); // rdx

  if ( module_local_atexit_table._first == (_PVFV *)-1LL )
    v2 = crt_atexit((_PVFV)Func);
  else
    v2 = register_onexit_function(&module_local_atexit_table, Func);
  v3 = nullptr;
  if ( v2 == 0 )
    return Func;
  return v3;
}


// ==================== 0x18000f574: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x18000f594: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x18000f5cc: ??2@YAPEAX_K@Z ====================
void *__fastcall operator new(size_t Size)
{
  size_t i; // rbx
  void *result; // rax

  for ( i = Size; ; Size = i )
  {
    result = malloc(Size);
    if ( result != nullptr )
      break;
    if ( callnewh(i) == 0 )
    {
      if ( i != -1 )
        __scrt_throw_std_bad_alloc();
      __scrt_throw_std_bad_array_new_length();
    }
  }
  return result;
}


// ==================== 0x18000f720: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x18000f730: __scrt_fastfail ====================
void __fastcall _scrt_fastfail(unsigned int a1)
{
  ULONG64 Rip; // rbx
  struct _RUNTIME_FUNCTION *v3; // rax
  BOOL v4; // ebx
  struct _EXCEPTION_POINTERS ExceptionInfo; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v6[20]; // [rsp+50h] [rbp-B0h] BYREF
  CONTEXT ContextRecord; // [rsp+F0h] [rbp-10h] BYREF
  DWORD64 retaddr; // [rsp+5C8h] [rbp+4C8h]
  __int64 v9; // [rsp+5D0h] [rbp+4D0h] BYREF
  unsigned __int64 ImageBase; // [rsp+5D8h] [rbp+4D8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+5E0h] [rbp+4E0h] BYREF
  PVOID HandlerData; // [rsp+5E8h] [rbp+4E8h] BYREF

  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(a1);
  _crt_debugger_hook();
  memset(&ContextRecord, 0, sizeof(ContextRecord));
  RtlCaptureContext(&ContextRecord);
  Rip = ContextRecord.Rip;
  ImageBase = 0;
  v3 = RtlLookupFunctionEntry(ContextRecord.Rip, &ImageBase, nullptr);
  if ( v3 != nullptr )
  {
    EstablisherFrame = 0;
    HandlerData = nullptr;
    RtlVirtualUnwind(0, ImageBase, Rip, v3, &ContextRecord, &HandlerData, &EstablisherFrame, nullptr);
  }
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v9;
  memset(v6, 0, 0x98u);
  v6[2] = retaddr;
  v6[0] = 0x140000015LL;
  v4 = IsDebuggerPresent();
  ExceptionInfo.ExceptionRecord = (PEXCEPTION_RECORD)v6;
  ExceptionInfo.ContextRecord = &ContextRecord;
  SetUnhandledExceptionFilter(nullptr);
  if ( UnhandledExceptionFilter(&ExceptionInfo) == 0 && !v4 )
    _crt_debugger_hook();
}


// ==================== 0x18000f898: __isa_available_init ====================
int __cdecl _isa_available_init()
{
  int v5; // r11d
  int v6; // r9d
  int v7; // esi
  int v9; // r10d
  int v14; // edi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // r8d
  int v23; // eax
  char v25; // [rsp+20h] [rbp+8h]

  _RAX = 0;
  __asm { cpuid }
  v5 = 0;
  v6 = _RBX;
  v7 = _RAX;
  _RAX = 1;
  v9 = _RCX ^ 0x6C65746E | _RDX ^ 0x49656E69;
  __asm { cpuid }
  v14 = _RCX;
  if ( (v6 ^ 0x756E6547 | v9) == 0
    && ((_memset_nt_threshold = -1, v15 = _RAX & 0xFFF3FF0, _memset_fast_string_threshold = 0x8000, v15 == 67264)
     || v15 == 132704
     || v15 == 132720
     || (unsigned int)(v16 = v15 - 198224) <= 0x20 && (v17 = 0x100010001LL, _bittest64(&v17, (unsigned __int8)v16))) )
  {
    v18 = _favor | 1;
    _favor |= 1u;
  }
  else
  {
    v18 = _favor;
  }
  _RAX = 7;
  if ( v7 >= 7 )
  {
    __asm { cpuid }
    v5 = _RBX;
    if ( (_RBX & 0x200) != 0 )
      _favor = v18 | 2;
  }
  _isa_available = 1;
  _isa_enabled = 2;
  if ( (v14 & 0x100000) != 0 )
  {
    _isa_available = 2;
    _isa_enabled = 6;
    if ( (v14 & 0x8000000) != 0 && (v14 & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      v25 = _RAX;
      if ( (_RAX & 6) == 6 )
      {
        v23 = _isa_enabled | 8;
        _isa_available = 3;
        _isa_enabled |= 8u;
        if ( (v5 & 0x20) != 0 )
        {
          _isa_available = 5;
          _isa_enabled = v23 | 0x20;
          if ( (v5 & 0xD0030000) == 0xD0030000 && (v25 & 0xE0) == 0xE0 )
          {
            _isa_enabled |= 0x40u;
            _isa_available = 6;
          }
        }
      }
    }
  }
  return 0;
}


// ==================== 0x18000fa4c: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x18000fb68: capture_previous_context ====================
struct _RUNTIME_FUNCTION *__fastcall capture_previous_context(PCONTEXT ContextRecord)
{
  ULONG64 Rip; // rsi
  int i; // edi
  struct _RUNTIME_FUNCTION *result; // rax
  unsigned __int64 ImageBase; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+68h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+70h] [rbp+18h] BYREF

  EstablisherFrame = 0;
  ImageBase = 0;
  HandlerData = nullptr;
  RtlCaptureContext(ContextRecord);
  Rip = ContextRecord->Rip;
  for ( i = 0; i < 2; ++i )
  {
    result = RtlLookupFunctionEntry(Rip, &ImageBase, nullptr);
    if ( result == nullptr )
      break;
    result = (struct _RUNTIME_FUNCTION *)RtlVirtualUnwind(
                                           0,
                                           ImageBase,
                                           Rip,
                                           result,
                                           ContextRecord,
                                           &HandlerData,
                                           &EstablisherFrame,
                                           nullptr);
  }
  return result;
}


// ==================== 0x18000fc00: _alloca_probe ====================
unsigned __int64 __fastcall alloca_probe()
{
  unsigned __int64 result; // rax
  char *v1; // r10
  char *StackLimit; // r11
  char v3; // [rsp+18h] [rbp+8h] BYREF

  v1 = &v3 - result;
  if ( (unsigned __int64)&v3 < result )
    v1 = nullptr;
  StackLimit = (char *)NtCurrentTeb()->NtTib.StackLimit;
  if ( v1 < StackLimit )
  {
    LOWORD(v1) = (unsigned __int16)v1 & 0xF000;
    do
    {
      StackLimit -= 4096;
      *StackLimit = 0;
    }
    while ( v1 != StackLimit );
  }
  return result;
}


// ==================== 0x18000fd0c: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x18000fd18: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x18000fd2c: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x18000fd40: __scrt_initialize_default_local_stdio_options ====================
unsigned __int64 *_scrt_initialize_default_local_stdio_options()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *result; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 0x24u;
  result = _local_stdio_scanf_options();
  *result |= 2u;
  return result;
}


// ==================== 0x18000fd64: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x18000fdfc: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x18000fe10: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x18000fe1c: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x18000fe78: ??$_CallSETranslator@V__FrameHandler3@@@@YAHPEAUEHExceptionRecord@@PEA_KPEAU_CONTEXT@@PEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@K1H@Z ====================
__int64 __fastcall _CallSETranslator<__FrameHandler3>(
        EHExceptionRecord *a1,
        unsigned __int64 *a2,
        _CONTEXT *a3,
        _xDISPATCHER_CONTEXT *a4)
{
  __int64 v5; // rax
  unsigned __int8 v7[32]; // [rsp+58h] [rbp-20h] BYREF

  *(_QWORD *)v7 = a1;
  *(_QWORD *)&v7[8] = a3;
  v5 = _vcrt_getptd();
  (*(void (__fastcall **)(_QWORD, unsigned __int8 *))(v5 + 16))(a1->ExceptionCode, v7);
  return 0;
}


// ==================== 0x18000fed0: ?CatchTryBlock@__FrameHandler3@@SAPEBU_s_TryBlockMapEntry@@PEBU_s_FuncInfo@@H@Z ====================
static const _s_TryBlockMapEntry *__fastcall __FrameHandler3::CatchTryBlock(const _s_FuncInfo *a1, __ehstate_t a2)
{
  unsigned int nTryBlocks; // edi
  const _s_TryBlockMapEntry *result; // rax

  nTryBlocks = a1->nTryBlocks;
  if ( nTryBlocks == 0 )
    return nullptr;
  while ( 1 )
  {
    result = (const _s_TryBlockMapEntry *)(*(_QWORD *)(_vcrt_getptd() + 96) + 20LL * --nTryBlocks + a1->dispTryBlockMap);
    if ( a2 > result->tryHigh && a2 <= result->catchHigh )
      break;
    if ( nTryBlocks == 0 )
      return nullptr;
  }
  return result;
}


// ==================== 0x18000ff38: ?ExecutionInCatch@__FrameHandler3@@SA_NPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z ====================
static bool __fastcall __FrameHandler3::ExecutionInCatch(_xDISPATCHER_CONTEXT *a1, const _s_FuncInfo *a2)
{
  __ehstate_t v3; // eax

  v3 = __FrameHandler3::StateFromControlPc(a2, a1);
  return __FrameHandler3::CatchTryBlock(a2, v3) != nullptr;
}


// ==================== 0x18000ff68: ?FrameUnwindToEmptyState@__FrameHandler3@@SAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z ====================
static void __fastcall __FrameHandler3::FrameUnwindToEmptyState(
        unsigned __int64 *a1,
        _xDISPATCHER_CONTEXT *a2,
        const _s_FuncInfo *a3)
{
  unsigned __int64 *EstablisherFrame; // rsi
  __ehstate_t v6; // eax
  const _s_TryBlockMapEntry *v7; // rax
  int tryHigh; // r9d
  unsigned __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0;
  EstablisherFrame = __FrameHandler3::GetEstablisherFrame(a1, a2, a3, &v9);
  v6 = __FrameHandler3::StateFromControlPc(a3, a2);
  v7 = __FrameHandler3::CatchTryBlock(a3, v6);
  if ( v7 != nullptr )
    tryHigh = v7->tryHigh;
  else
    tryHigh = -1;
  __FrameHandler3::FrameUnwindToState(EstablisherFrame, a2, a3, tryHigh);
}


// ==================== 0x18000ffd8: ?GetEstablisherFrame@__FrameHandler3@@SAPEA_KPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@0@Z ====================
static unsigned __int64 *__fastcall __FrameHandler3::GetEstablisherFrame(
        unsigned __int64 *a1,
        _xDISPATCHER_CONTEXT *a2,
        const _s_FuncInfo *a3,
        unsigned __int64 *a4)
{
  unsigned int nTryBlocks; // esi
  int v9; // ebp
  _DWORD *v10; // rbx
  PRUNTIME_FUNCTION v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned int v14; // r9d
  _DWORD *v15; // rdx
  unsigned __int64 ImageBase; // [rsp+50h] [rbp+8h] BYREF

  ImageBase = 0;
  nTryBlocks = a3->nTryBlocks;
  v9 = __FrameHandler3::StateFromControlPc(a3, a2);
  *a4 = *a1;
  while ( nTryBlocks != 0 )
  {
    v10 = (_DWORD *)(a2->ImageBase + a3->dispTryBlockMap + 20LL * --nTryBlocks);
    if ( v9 > v10[1] && v9 <= v10[2] )
    {
      v11 = RtlLookupFunctionEntry(a2->ControlPc, &ImageBase, nullptr);
      v12 = 0;
      v13 = ImageBase + (int)v10[4];
      v14 = v10[3];
      if ( v14 != 0 )
      {
        v15 = (_DWORD *)(v13 + 12);
        do
        {
          if ( *v15 == (unsigned __int64)v11->BeginAddress )
            break;
          v12 = (unsigned int)(v12 + 1);
          v15 += 5;
        }
        while ( (unsigned int)v12 < v14 );
      }
      if ( (unsigned int)v12 < v14 )
      {
        _mm_lfence();
        *a4 = *(_QWORD *)(*(int *)(v13 + 20 * v12 + 16) + *a1);
        return a4;
      }
    }
  }
  return a4;
}


// ==================== 0x1800100b8: ?GetRangeOfTrysToCheck@__FrameHandler3@@SA?AU?$pair@Viterator@TryBlockMap@__FrameHandler3@@V123@@std@@AEAVTryBlockMap@1@HPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@H@Z ====================
_OWORD *__fastcall __FrameHandler3::GetRangeOfTrysToCheck(
        _OWORD *a1,
        __int64 a2,
        int a3,
        _xDISPATCHER_CONTEXT *a4,
        _s_FuncInfo *a5)
{
  unsigned int nTryBlocks; // ebp
  int v10; // eax
  int v11; // r10d
  int v12; // r9d
  __int64 ImageBase; // r11
  __int64 dispTryBlockMap; // rbx
  int v15; // r8d
  int v16; // r13d
  unsigned int v17; // edx
  __int64 v18; // rdi
  __int64 v19; // rax
  unsigned int v20; // r9d
  __int64 v21; // rdx
  _DWORD *v22; // rcx
  int v23; // eax
  __int128 v25; // [rsp+20h] [rbp-48h]
  __int128 v26; // [rsp+30h] [rbp-38h]

  nTryBlocks = a5->nTryBlocks;
  v10 = __FrameHandler3::StateFromControlPc(a5, a4);
  v11 = 0;
  v12 = v10;
  if ( nTryBlocks == 0 )
    abort();
  ImageBase = a4->ImageBase;
  dispTryBlockMap = a5->dispTryBlockMap;
  v15 = -1;
  v16 = -1;
  v17 = nTryBlocks;
  do
  {
    v18 = v17 - 1;
    v19 = ImageBase + 20 * v18;
    if ( v12 > *(_DWORD *)(v19 + dispTryBlockMap + 4) && v12 <= *(_DWORD *)(v19 + dispTryBlockMap + 8) )
      break;
    --v17;
  }
  while ( (_DWORD)v18 != 0 );
  v20 = 0;
  if ( v17 != 0 )
    v21 = ImageBase + dispTryBlockMap + 20LL * (v17 - 1);
  else
    v21 = 0;
  v22 = (_DWORD *)(ImageBase + dispTryBlockMap);
  do
  {
    if ( (v21 == 0 || *v22 > *(_DWORD *)(v21 + 4) && v22[1] <= *(_DWORD *)(v21 + 8)) && a3 >= *v22 && a3 <= v22[1] )
    {
      v16 = v20;
      if ( v15 == -1 )
        v15 = v20;
    }
    ++v20;
    v22 += 5;
  }
  while ( v20 < nTryBlocks );
  v23 = 0;
  *(_QWORD *)&v25 = a2;
  *(_QWORD *)&v26 = a2;
  if ( v15 != -1 )
    v23 = v15;
  DWORD2(v25) = v23;
  if ( v15 != -1 )
    v11 = v16 + 1;
  DWORD2(v26) = v11;
  *a1 = v25;
  a1[1] = v26;
  return a1;
}


// ==================== 0x1800101f0: ?UnwindNestedFrames@__FrameHandler3@@SAXPEA_KPEAUEHExceptionRecord@@PEAU_CONTEXT@@0PEAXPEBU_s_FuncInfo@@HHPEBU_s_HandlerType@@PEAU_xDISPATCHER_CONTEXT@@E@Z ====================
static void __fastcall __FrameHandler3::UnwindNestedFrames(
        void **a1,
        EHExceptionRecord *a2,
        _CONTEXT *a3,
        unsigned __int64 *a4,
        void *a5,
        const _s_FuncInfo *a6,
        int a7,
        int a8,
        const _s_HandlerType *a9,
        _xDISPATCHER_CONTEXT *a10,
        unsigned __int8 a11)
{
  void *v11; // rcx
  CONTEXT *ContextRecord; // rax
  void *ControlPc; // rdx
  struct _UNWIND_HISTORY_TABLE *HistoryTable; // [rsp+28h] [rbp-99h]
  struct _EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-91h] BYREF

  *(_OWORD *)&ExceptionRecord.ExceptionCode = `__FrameHandler3::UnwindNestedFrames'::`2'::ExceptionTemplate;
  *(_OWORD *)&ExceptionRecord.ExceptionAddress = unk_180025C20;
  qmemcpy(ExceptionRecord.ExceptionInformation, byte_180025C30, 112);
  ExceptionRecord.ExceptionInformation[14] = 0;
  v11 = *a1;
  ExceptionRecord.ExceptionInformation[0] = (ULONG_PTR)__FrameHandler3::CxxCallCatchBlock;
  ExceptionRecord.ExceptionInformation[2] = (ULONG_PTR)a5;
  ExceptionRecord.ExceptionInformation[3] = a7;
  ExceptionRecord.ExceptionInformation[5] = (ULONG_PTR)a6;
  ExceptionRecord.ExceptionInformation[7] = a11;
  HistoryTable = a10->HistoryTable;
  ContextRecord = a10->ContextRecord;
  ExceptionRecord.ExceptionInformation[1] = (ULONG_PTR)a4;
  ExceptionRecord.ExceptionInformation[4] = (ULONG_PTR)a3;
  ExceptionRecord.ExceptionInformation[6] = (ULONG_PTR)a2;
  ControlPc = (void *)a10->ControlPc;
  ExceptionRecord.ExceptionInformation[8] = 429065504;
  RtlUnwindEx(v11, ControlPc, &ExceptionRecord, nullptr, ContextRecord, HistoryTable);
}


// ==================== 0x1800102fc: _CreateFrameInfo ====================
_QWORD *__fastcall CreateFrameInfo(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rcx

  *a1 = a2;
  if ( (unsigned __int64)a1 >= *(_QWORD *)(_vcrt_getptd() + 88) )
    v3 = 0;
  else
    v3 = *(_QWORD *)(_vcrt_getptd() + 88);
  a1[1] = v3;
  *(_QWORD *)(_vcrt_getptd() + 88) = a1;
  return a1;
}


// ==================== 0x18001033c: _FindAndUnlinkFrame ====================
__int64 __fastcall FindAndUnlinkFrame(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != *(_QWORD *)(_vcrt_getptd() + 88) || (v2 = *(_QWORD *)(_vcrt_getptd() + 88)) == 0 )
LABEL_7:
    abort();
  while ( 1 )
  {
    v3 = *(_QWORD *)(v2 + 8);
    if ( a1 == v2 )
      break;
    v2 = *(_QWORD *)(v2 + 8);
    if ( v3 == 0 )
      goto LABEL_7;
  }
  result = _vcrt_getptd();
  *(_QWORD *)(result + 88) = v3;
  return result;
}


// ==================== 0x180010398: _GetImageBase ====================
__int64 GetImageBase()
{
  return *(_QWORD *)(_vcrt_getptd() + 96);
}


// ==================== 0x1800103b0: _GetThrowImageBase ====================
__int64 GetThrowImageBase()
{
  return *(_QWORD *)(_vcrt_getptd() + 104);
}


// ==================== 0x1800103c8: _SetImageBase ====================
__int64 __fastcall SetImageBase(__int64 a1)
{
  __int64 result; // rax

  result = _vcrt_getptd();
  *(_QWORD *)(result + 96) = a1;
  return result;
}


// ==================== 0x1800103e8: _SetThrowImageBase ====================
__int64 __fastcall SetThrowImageBase(__int64 a1)
{
  __int64 result; // rax

  result = _vcrt_getptd();
  *(_QWORD *)(result + 104) = a1;
  return result;
}


// ==================== 0x180010408: __CxxFrameHandler3 ====================
_EXCEPTION_DISPOSITION __fastcall _CxxFrameHandler3(
        EHExceptionRecord *a1,
        unsigned __int64 a2,
        _CONTEXT *a3,
        __int64 a4)
{
  __int64 v4; // rbx
  void *pThrowImageBase; // rbx
  __int64 v9; // rax
  unsigned __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a4 + 8);
  v11 = a2;
  *(_QWORD *)(_vcrt_getptd() + 96) = v4;
  pThrowImageBase = a1->params.pThrowImageBase;
  *(_QWORD *)(_vcrt_getptd() + 104) = pThrowImageBase;
  v9 = _vcrt_getptd();
  return __InternalCxxFrameHandlerWrapper<__FrameHandler3>(
           a1,
           &v11,
           a3,
           (_xDISPATCHER_CONTEXT *)a4,
           (const _s_FuncInfo *)(*(_QWORD *)(v9 + 96) + **(unsigned int **)(a4 + 56)),
           0,
           nullptr,
           0);
}


// ==================== 0x1800106b4: __std_exception_copy ====================
void __fastcall _std_exception_copy(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  char *v5; // rax
  char *v6; // rbx

  if ( *(_BYTE *)(a1 + 8) != 0 && *(_QWORD *)a1 != 0 )
  {
    v4 = -1;
    do
      ++v4;
    while ( *(_BYTE *)(*(_QWORD *)a1 + v4) != 0 );
    v5 = (char *)malloc(v4 + 1);
    v6 = v5;
    if ( v5 != nullptr )
    {
      strcpy_s(v5, v4 + 1, *(const char **)a1);
      *(_BYTE *)(a2 + 8) = 1;
      *(_QWORD *)a2 = v6;
      v6 = nullptr;
    }
    free(v6);
  }
  else
  {
    *(_QWORD *)a2 = *(_QWORD *)a1;
    *(_BYTE *)(a2 + 8) = 0;
  }
}


// ==================== 0x180010748: __std_exception_destroy ====================
void __fastcall _std_exception_destroy(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) != 0 )
    free(*(void **)a1);
  *(_QWORD *)a1 = 0;
  *(_BYTE *)(a1 + 8) = 0;
}


// ==================== 0x180010780: __DestructExceptionObject ====================
void __fastcall _DestructExceptionObject(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( a1 != 0
    && *(_DWORD *)a1 == -529697949
    && *(_DWORD *)(a1 + 24) == 4
    && (unsigned int)(*(_DWORD *)(a1 + 32) - 429065504) <= 2 )
  {
    v1 = *(_QWORD *)(a1 + 48);
    if ( v1 != 0 )
    {
      v2 = *(int *)(v1 + 4);
      if ( (_DWORD)v2 != 0 )
      {
        ((void (__fastcall *)(_QWORD))(*(_QWORD *)(a1 + 56) + v2))(*(_QWORD *)(a1 + 40));
      }
      else if ( (*(_BYTE *)v1 & 0x10) != 0 )
      {
        v3 = **(_QWORD **)(a1 + 40);
        if ( v3 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
    }
  }
}


// ==================== 0x1800107f4: ?_CallMemberFunction0@@YAXQEAX0@Z ====================
void __fastcall _CallMemberFunction0(void *const a1, void (__fastcall *a2)(void *const))
{
  a2(a1);
}


// ==================== 0x180010800: _IsExceptionObjectToBeDestroyed ====================
__int64 __fastcall IsExceptionObjectToBeDestroyed(__int64 a1)
{
  _QWORD *i; // rdx

  for ( i = *(_QWORD **)(_vcrt_getptd() + 88); ; i = (_QWORD *)i[1] )
  {
    if ( i == nullptr )
      return 1;
    if ( *i == a1 )
      break;
  }
  return 0;
}


// ==================== 0x180010838: __AdjustPointer ====================
__int64 __fastcall _AdjustPointer(__int64 a1, int *a2)
{
  __int64 result; // rax

  result = a1 + *a2;
  if ( a2[1] >= 0 )
    result += a2[1] + (__int64)*(int *)(a2[2] + *(_QWORD *)(a2[1] + a1));
  return result;
}


// ==================== 0x180010864: __FrameUnwindFilter ====================
__int64 __fastcall _FrameUnwindFilter(__int64 a1)
{
  _DWORD *v1; // rdi
  __int64 v3; // rax
  __int64 v5; // rbx

  v1 = *(_DWORD **)a1;
  if ( **(_DWORD **)a1 == -532462766 || *v1 == -532459699 )
  {
    if ( *(int *)(_vcrt_getptd() + 48) > 0 )
    {
      v3 = _vcrt_getptd();
      --*(_DWORD *)(v3 + 48);
    }
  }
  else if ( *v1 == -529697949 )
  {
    *(_QWORD *)(_vcrt_getptd() + 32) = v1;
    v5 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(_vcrt_getptd() + 40) = v5;
    terminate();
  }
  return 0;
}


// ==================== 0x1800108d0: __std_terminate ====================
void __noreturn _std_terminate()
{
  terminate();
}


// ==================== 0x1800108e8: strrchr ====================
char *__cdecl strrchr(const char *Str, int Ch)
{
  char *v2; // r9
  __m128i *v3; // r8
  __m128i *v4; // rdx
  unsigned int j; // eax
  __m128i *v7; // r10
  int v8; // r11d
  __m128i v9; // xmm3
  unsigned int v10; // edx
  int i; // ebx
  unsigned int v12; // ecx
  char *v13; // rcx
  unsigned int v14; // edx
  unsigned int v15; // ecx
  char *v16; // rcx
  __m128i v17; // xmm0
  unsigned __int8 v18; // zf
  int v19; // ecx

  v2 = nullptr;
  v3 = (__m128i *)Str;
  if ( (_BYTE)Ch != 0 )
  {
    if ( _isa_available >= 2 )
    {
      while ( ((unsigned __int8)v3 & 0xF) != 0 )
      {
        if ( v3->m128i_i8[0] == (_BYTE)Ch )
          v2 = (char *)v3;
        if ( v3->m128i_i8[0] == 0 )
          return v2;
        v3 = (__m128i *)((char *)v3 + 1);
      }
      v17 = _mm_cvtsi32_si128((unsigned __int8)Ch);
      while ( 1 )
      {
        v19 = _mm_cmpistri(v17, *v3, 64);
        v18 = _mm_cmpistrz(v17, *v3, 64);
        if ( _mm_cmpistrc(v17, *v3, 64) )
        {
          v2 = &v3->m128i_i8[v19];
          v18 = _mm_cmpistrz(v17, *v3, 64);
        }
        if ( v18 )
          break;
        ++v3;
      }
    }
    else
    {
      v7 = (__m128i *)((unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL);
      v8 = -1 << ((unsigned __int8)Str & 0xF);
      v9 = _mm_shuffle_epi32(
             _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int8)Ch | ((unsigned __int8)Ch << 8)), 0),
             0);
      v10 = v8 & _mm_movemask_epi8(_mm_cmpeq_epi8(v9, *(__m128i *)((unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL)));
      for ( i = v8
              & _mm_movemask_epi8(_mm_cmpeq_epi8(*(__m128i *)((unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL), (__m128i)0LL));
            i == 0;
            v10 = _mm_movemask_epi8(_mm_cmpeq_epi8(*v7, v9)) )
      {
        _BitScanReverse(&v12, v10);
        v13 = &v7->m128i_i8[v12];
        if ( v10 != 0 )
          v2 = v13;
        i = _mm_movemask_epi8(_mm_cmpeq_epi8(*++v7, (__m128i)0LL));
      }
      v14 = ((i & -i) - 1) & v10;
      _BitScanReverse(&v15, v14);
      v16 = &v7->m128i_i8[v15];
      if ( v14 != 0 )
        return v16;
    }
    return v2;
  }
  else
  {
    v4 = (__m128i *)((unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL);
    for ( j = (-1 << ((unsigned __int8)Str & 0xF))
            & _mm_movemask_epi8(_mm_cmpeq_epi8((__m128i)0LL, *(__m128i *)((unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL)));
          j == 0;
          j = _mm_movemask_epi8(_mm_cmpeq_epi8((__m128i)0LL, *v4)) )
    {
      ++v4;
    }
    _BitScanForward(&j, j);
    return &v4->m128i_i8[j];
  }
}


// ==================== 0x180010a8c: __vcrt_initialize ====================
__vcrt_bool __cdecl _vcrt_initialize()
{
  if ( (unsigned __int8)_vcrt_initialize_locks() == 0 )
    return false;
  if ( (unsigned __int8)_vcrt_initialize_ptd() == 0 )
  {
    _vcrt_uninitialize_locks();
    return false;
  }
  return true;
}


// ==================== 0x180010abc: __vcrt_thread_attach ====================
__vcrt_bool __cdecl _vcrt_thread_attach()
{
  return _vcrt_getptd_noexit() != 0;
}


// ==================== 0x180010ad8: __vcrt_thread_detach ====================
__vcrt_bool __cdecl _vcrt_thread_detach()
{
  _vcrt_freeptd_for_this_thread();
  return true;
}


// ==================== 0x180010af0: __vcrt_uninitialize ====================
__vcrt_bool __cdecl _vcrt_uninitialize(__vcrt_bool Terminating)
{
  if ( !Terminating )
  {
    _vcrt_uninitialize_ptd();
    _vcrt_uninitialize_locks();
  }
  return true;
}


// ==================== 0x180010b10: __vcrt_uninitialize_critical ====================
__vcrt_bool __cdecl _vcrt_uninitialize_critical()
{
  _vcrt_uninitialize_ptd();
  return true;
}


// ==================== 0x180010b28: __std_type_info_compare ====================
__int64 __fastcall _std_type_info_compare(__int64 a1, __int64 a2)
{
  char *v2; // rax
  __int64 v3; // rdx
  char v4; // cl

  if ( a1 == a2 )
    return 0;
  v2 = (char *)(a1 + 9);
  v3 = a2 - a1;
  while ( 1 )
  {
    v4 = *v2;
    if ( *v2 != v2[v3] )
      break;
    ++v2;
    if ( v4 == 0 )
      return 0;
  }
  return (unsigned __int8)*v2 < (unsigned __int8)v2[v3] ? -1 : 1;
}


// ==================== 0x180010b58: __std_type_info_destroy_list ====================
PSLIST_ENTRY __fastcall _std_type_info_destroy_list(union _SLIST_HEADER *a1)
{
  PSLIST_ENTRY result; // rax
  struct _SLIST_ENTRY *Next; // rbx

  result = InterlockedFlushSList(a1);
  if ( result != nullptr )
  {
    do
    {
      Next = result->Next;
      free_base(result);
      result = Next;
    }
    while ( Next != nullptr );
  }
  return result;
}


// ==================== 0x180010b88: _CxxThrowException ====================
void __stdcall __noreturn CxxThrowException(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _ThrowInfo *v2; // rbx
  ULONG_PTR v4; // rdi
  __int64 v5; // rcx
  PVOID v6; // rax
  PVOID BaseOfImage; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR Arguments[6]; // [rsp+28h] [rbp-30h] BYREF

  v2 = pThrowInfo;
  v4 = 429065504;
  if ( pThrowInfo != nullptr && (pThrowInfo->attributes & 0x10) != 0 )
  {
    v5 = *(_QWORD *)pExceptionObject - 8LL;
    v2 = *(_ThrowInfo **)(*(_QWORD *)v5 + 48LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5);
  }
  v6 = nullptr;
  BaseOfImage = nullptr;
  if ( v2 != nullptr )
  {
    v6 = RtlPcToFileHeader(v2, &BaseOfImage);
    BaseOfImage = v6;
    if ( (v2->attributes & 8) != 0 || v6 == nullptr )
      v4 = 26820608;
  }
  Arguments[0] = v4;
  Arguments[1] = (ULONG_PTR)pExceptionObject;
  Arguments[2] = (ULONG_PTR)v2;
  Arguments[3] = (ULONG_PTR)v6;
  RaiseException(0xE06D7363, 1u, 4u, Arguments);
}


// ==================== 0x180010c40: __vcrt_freefls ====================
void __fastcall _vcrt_freefls(PVOID lpFlsData)
{
  if ( lpFlsData != nullptr && lpFlsData != &__vcrt_startup_thread_ptd )
    free_base(lpFlsData);
}


// ==================== 0x180010c68: __vcrt_freeptd_for_this_thread ====================
void _vcrt_freeptd_for_this_thread()
{
  PVOID Value; // rbx

  if ( __vcrt_flsindex != -1 )
  {
    Value = FlsGetValue(__vcrt_flsindex);
    FlsSetValue(__vcrt_flsindex, nullptr);
    if ( Value != nullptr && Value != &__vcrt_startup_thread_ptd )
      free_base(Value);
  }
}


// ==================== 0x180010cb8: __vcrt_getptd ====================
__int64 _vcrt_getptd()
{
  __int64 result; // rax

  result = _vcrt_getptd_noexit();
  if ( result == 0 )
    abort();
  return result;
}


// ==================== 0x180010cd8: __vcrt_getptd_noexit ====================
PVOID _vcrt_getptd_noexit()
{
  DWORD LastError; // edi
  PVOID Value; // rax
  PVOID v3; // rsi
  _DWORD *v4; // rax
  DWORD v5; // ecx
  _DWORD *v6; // rbx
  _DWORD *v7; // rax

  if ( __vcrt_flsindex == -1 )
    return nullptr;
  LastError = GetLastError();
  Value = FlsGetValue(__vcrt_flsindex);
  v3 = nullptr;
  if ( Value != (PVOID)-1LL )
  {
    if ( Value != nullptr )
    {
      v3 = Value;
      goto LABEL_13;
    }
    if ( !FlsSetValue(__vcrt_flsindex, (PVOID)0xFFFFFFFFFFFFFFFFLL) )
      goto LABEL_13;
    v4 = calloc_base(1u, 0x80u);
    v5 = __vcrt_flsindex;
    v6 = v4;
    if ( v4 != nullptr )
    {
      if ( FlsSetValue(__vcrt_flsindex, v4) )
      {
        v7 = v6;
        v6[30] = -2;
        v6 = nullptr;
        v3 = v7;
LABEL_12:
        free_base(v6);
        goto LABEL_13;
      }
      v5 = __vcrt_flsindex;
    }
    FlsSetValue(v5, nullptr);
    goto LABEL_12;
  }
LABEL_13:
  SetLastError(LastError);
  return v3;
}


// ==================== 0x180010da4: __vcrt_initialize_ptd ====================
char _vcrt_initialize_ptd()
{
  DWORD v0; // eax

  v0 = FlsAlloc((PFLS_CALLBACK_FUNCTION)_vcrt_freefls);
  __vcrt_flsindex = v0;
  if ( v0 != -1 )
  {
    if ( FlsSetValue(v0, &__vcrt_startup_thread_ptd) )
    {
      dword_18002DB18 = -2;
      return 1;
    }
    _vcrt_uninitialize_ptd();
  }
  return 0;
}


// ==================== 0x180010df4: __vcrt_uninitialize_ptd ====================
char _vcrt_uninitialize_ptd()
{
  if ( __vcrt_flsindex != -1 )
  {
    FlsFree(__vcrt_flsindex);
    __vcrt_flsindex = 0xFFFFFFFF;
  }
  return 1;
}


// ==================== 0x180010e20: ?GetCurrentState@__FrameHandler3@@SAHPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z ====================
static __int64 __fastcall __FrameHandler3::GetCurrentState(
        unsigned __int64 *a1,
        _xDISPATCHER_CONTEXT *a2,
        const _s_FuncInfo *a3)
{
  __int64 result; // rax

  result = *(unsigned int *)(a3->dispUwindHelp + *a1);
  if ( (_DWORD)result == -2 )
    return __FrameHandler3::StateFromIp(a3, a2, a2->ControlPc);
  return result;
}


// ==================== 0x180010e50: ?GetUnwindTryBlock@__FrameHandler3@@SAHPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z ====================
static __int64 __fastcall __FrameHandler3::GetUnwindTryBlock(
        unsigned __int64 *a1,
        _xDISPATCHER_CONTEXT *a2,
        const _s_FuncInfo *a3)
{
  unsigned __int64 v4; // rcx
  __int64 dispUwindHelp; // rax
  unsigned __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  v4 = *__FrameHandler3::GetEstablisherFrame(a1, a2, a3, &v7);
  dispUwindHelp = a3->dispUwindHelp;
  v7 = v4;
  return *(unsigned int *)(dispUwindHelp + v4 + 4);
}


// ==================== 0x180010e88: ?SetState@__FrameHandler3@@SAXPEA_KPEBU_s_FuncInfo@@H@Z ====================
static void __fastcall __FrameHandler3::SetState(unsigned __int64 *a1, const _s_FuncInfo *a2, int a3)
{
  *(_DWORD *)(a2->dispUwindHelp + *a1) = a3;
}


// ==================== 0x180010e9c: ?SetUnwindTryBlock@__FrameHandler3@@SAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@H@Z ====================
static void __fastcall __FrameHandler3::SetUnwindTryBlock(
        unsigned __int64 *a1,
        _xDISPATCHER_CONTEXT *a2,
        const _s_FuncInfo *a3,
        int a4)
{
  unsigned __int64 v6; // rcx
  __int64 dispUwindHelp; // rax
  unsigned __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0;
  v6 = *__FrameHandler3::GetEstablisherFrame(a1, a2, a3, &v8);
  dispUwindHelp = a3->dispUwindHelp;
  v8 = v6;
  if ( a4 > *(_DWORD *)(dispUwindHelp + v6 + 4) )
    *(_DWORD *)(dispUwindHelp + v6 + 4) = a4;
}


// ==================== 0x180010ee4: ?StateFromControlPc@__FrameHandler3@@SAHPEBU_s_FuncInfo@@PEAU_xDISPATCHER_CONTEXT@@@Z ====================
static __int64 __fastcall __FrameHandler3::StateFromControlPc(const _s_FuncInfo *a1, _xDISPATCHER_CONTEXT *a2)
{
  return __FrameHandler3::StateFromIp(a1, a2, a2->ControlPc);
}


// ==================== 0x180010ef4: ?StateFromIp@__FrameHandler3@@SAHPEBU_s_FuncInfo@@PEAU_xDISPATCHER_CONTEXT@@_K@Z ====================
static __int64 __fastcall __FrameHandler3::StateFromIp(
        const _s_FuncInfo *a1,
        _xDISPATCHER_CONTEXT *a2,
        unsigned __int64 a3)
{
  __int64 dispIPtoStateMap; // r11
  __int64 ImageBase; // r10
  unsigned int nIPMapEntries; // r8d
  __int64 v7; // r9

  if ( a1 == nullptr || (dispIPtoStateMap = a1->dispIPtoStateMap, (ImageBase = a2->ImageBase) + dispIPtoStateMap == 0) )
    abort();
  nIPMapEntries = a1->nIPMapEntries;
  v7 = 0;
  if ( nIPMapEntries == 0 )
    return 0xFFFFFFFFLL;
  do
  {
    if ( a3 < ImageBase + *(int *)(dispIPtoStateMap + 8 * v7 + ImageBase) )
      break;
    v7 = (unsigned int)(v7 + 1);
  }
  while ( (unsigned int)v7 < nIPMapEntries );
  if ( (_DWORD)v7 != 0 )
    return *(unsigned int *)(ImageBase + 8LL * (unsigned int)(v7 - 1) + dispIPtoStateMap + 4);
  else
    return 0xFFFFFFFFLL;
}


// ==================== 0x180010f60: BuildCatchObjectHelperInternal<__FrameHandler3> ====================
__int64 __fastcall BuildCatchObjectHelperInternal<__FrameHandler3>(__int64 a1, __int64 *a2, int *a3, __int64 a4)
{
  unsigned int v8; // edi
  __int64 v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  void *v12; // rax
  __int64 v13; // rcx
  const void *v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rcx
  size_t v17; // rbx
  const void *v18; // rax
  __int64 v19; // rcx

  v8 = 0;
  if ( a3[1] != 0 )
  {
    v9 = a3[1];
    v10 = v9 + GetImageBase();
  }
  else
  {
    v10 = 0;
    LODWORD(v9) = 0;
  }
  if ( v10 != 0 )
  {
    v11 = (_DWORD)v9 != 0 ? a3[1] + GetImageBase() : 0LL;
    if ( *(_BYTE *)(v11 + 16) != 0 && (a3[2] != 0 || *a3 < 0) )
    {
      if ( *a3 >= 0 )
        a2 = (__int64 *)(*a2 + a3[2]);
      if ( *(char *)a3 < 0 && (*(_BYTE *)a4 & 0x10) != 0 && __WinRTOutOfMemoryExceptionCallback != nullptr )
      {
        v12 = __WinRTOutOfMemoryExceptionCallback();
        if ( v12 == nullptr || a2 == nullptr )
          abort();
        *a2 = (__int64)v12;
        v13 = (__int64)v12;
      }
      else if ( (*(_BYTE *)a3 & 8) != 0 )
      {
        v13 = *(_QWORD *)(a1 + 40);
        if ( v13 == 0 || a2 == nullptr )
          abort();
        *a2 = v13;
      }
      else
      {
        if ( (*(_BYTE *)a4 & 1) == 0 )
        {
          if ( *(_DWORD *)(a4 + 24) != 0 )
          {
            v15 = *(int *)(a4 + 24);
            v16 = v15 + GetThrowImageBase();
          }
          else
          {
            v16 = 0;
            LODWORD(v15) = 0;
          }
          if ( v16 != 0 )
          {
            if ( *(_QWORD *)(a1 + 40) == 0
              || a2 == nullptr
              || ((_DWORD)v15 == 0 ? (v19 = 0) : (v19 = *(int *)(a4 + 24) + GetThrowImageBase()), v19 == 0) )
            {
              abort();
            }
            return (unsigned int)((*(_BYTE *)a4 & 4) != 0) + 1;
          }
          else
          {
            if ( *(_QWORD *)(a1 + 40) == 0 || a2 == nullptr )
              abort();
            v17 = *(int *)(a4 + 20);
            v18 = (const void *)_AdjustPointer(*(_QWORD *)(a1 + 40), (int *)(a4 + 8));
            memcpy(a2, v18, v17);
          }
          return v8;
        }
        v14 = *(const void **)(a1 + 40);
        if ( v14 == nullptr || a2 == nullptr )
          abort();
        memcpy(a2, v14, *(int *)(a4 + 20));
        if ( *(_DWORD *)(a4 + 20) != 8 || *a2 == 0 )
          return v8;
        v13 = *a2;
      }
      *a2 = _AdjustPointer(v13, (int *)(a4 + 8));
      return v8;
    }
  }
  return 0;
}


// ==================== 0x180011164: BuildCatchObjectInternal<__FrameHandler3> ====================
void __fastcall BuildCatchObjectInternal<__FrameHandler3>(__int64 a1, __int64 *a2, int *a3, __int64 a4)
{
  void *v6; // rbx
  __int64 *v7; // rsi
  int v8; // eax
  void *v9; // r14
  void *v10; // r14

  v6 = nullptr;
  if ( *a3 >= 0 )
    v7 = (__int64 *)(*a2 + a3[2]);
  else
    v7 = a2;
  v8 = BuildCatchObjectHelperInternal<__FrameHandler3>(a1, a2, a3, a4) - 1;
  if ( v8 != 0 )
  {
    if ( v8 == 1 )
    {
      v9 = (void *)_AdjustPointer(*(_QWORD *)(a1 + 40), (int *)(a4 + 8));
      if ( *(_DWORD *)(a4 + 24) != 0 )
        v6 = (void *)(GetThrowImageBase() + *(int *)(a4 + 24));
      _CallMemberFunction2(v7, v6, v9, 1);
    }
  }
  else
  {
    v10 = (void *)_AdjustPointer(*(_QWORD *)(a1 + 40), (int *)(a4 + 8));
    if ( *(_DWORD *)(a4 + 24) != 0 )
      v6 = (void *)(GetThrowImageBase() + *(int *)(a4 + 24));
    _CallMemberFunction1(v7, v6, v10);
  }
}


// ==================== 0x18001122c: CatchIt<__FrameHandler3> ====================
void __fastcall CatchIt<__FrameHandler3>(
        EHExceptionRecord *a1,
        unsigned __int64 *a2,
        _CONTEXT *a3,
        _xDISPATCHER_CONTEXT *a4,
        _s_FuncInfo *a5,
        _s_HandlerType *a6,
        __int64 a7,
        int *a8,
        int a9,
        int a10,
        int a11,
        char a12)
{
  const _s_FuncInfo *v12; // r13
  __int64 *EstablisherFrame; // rax
  unsigned __int64 *v17; // r14
  _s_HandlerType *v18; // rsi
  int v19; // ebx
  int v20; // edi
  __int64 ImageBase; // rax
  unsigned __int64 v22; // [rsp+A8h] [rbp+10h] BYREF
  _CONTEXT *v23; // [rsp+B0h] [rbp+18h]

  v23 = a3;
  v12 = a5;
  v22 = 0;
  EstablisherFrame = (__int64 *)__FrameHandler3::GetEstablisherFrame(a2, a4, a5, &v22);
  v17 = (unsigned __int64 *)EstablisherFrame;
  v18 = a6;
  if ( a7 != 0 )
    BuildCatchObjectInternal<__FrameHandler3>((__int64)a1, EstablisherFrame, (int *)a6, a7);
  v19 = a8[2];
  v20 = *a8;
  ImageBase = GetImageBase();
  __FrameHandler3::UnwindNestedFrames(
    (void **)a2,
    a1,
    v23,
    v17,
    (void *)(v18->dispOfHandler + ImageBase),
    v12,
    v20,
    v19,
    v18,
    a4,
    a12);
}


// ==================== 0x180011308: FindHandler<__FrameHandler3> ====================
__int64 __fastcall FindHandler<__FrameHandler3>(
        EHExceptionRecord *a1,
        unsigned __int64 *a2,
        _CONTEXT *a3,
        _xDISPATCHER_CONTEXT *a4,
        _s_FuncInfo *a5,
        char a6,
        unsigned int a7,
        unsigned __int64 *a8)
{
  unsigned __int64 *v8; // r12
  _CONTEXT *v9; // r15
  __ehstate_t HandlerSearchState; // eax
  int v13; // r14d
  __int64 result; // rax
  __int64 v15; // r15
  unsigned int v16; // r15d
  unsigned __int32 v17; // r12d
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // r8
  __m128i v21; // xmm0
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned __int64 v24; // xmm0_8
  unsigned __int64 v25; // r13
  __int64 ThrowImageBase; // rax
  ThrowInfo *pThrowInfo; // r8
  __int64 v28; // rdx
  unsigned __int64 *EstablisherFrame; // rax
  int v30; // [rsp+50h] [rbp-B0h]
  char v31; // [rsp+60h] [rbp-A0h]
  int v32; // [rsp+64h] [rbp-9Ch]
  _CONTEXT *v33; // [rsp+68h] [rbp-98h]
  int *v34; // [rsp+70h] [rbp-90h]
  unsigned __int64 v35; // [rsp+78h] [rbp-88h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h]
  unsigned __int64 *v37; // [rsp+88h] [rbp-78h]
  __int64 v38; // [rsp+90h] [rbp-70h]
  int v39[2]; // [rsp+98h] [rbp-68h]
  __m128i pExceptionObject; // [rsp+A0h] [rbp-60h] BYREF
  int v41; // [rsp+B0h] [rbp-50h]
  _QWORD v42[2]; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v43; // [rsp+C8h] [rbp-38h]
  __m128i v44; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int32 v45; // [rsp+F0h] [rbp-10h]
  _s_HandlerType v46; // [rsp+F8h] [rbp-8h] BYREF

  v8 = a2;
  v9 = a3;
  v33 = a3;
  v37 = a2;
  *(_QWORD *)v39 = a8;
  v31 = 0;
  HandlerSearchState = __FrameHandler3::GetHandlerSearchState(a2, a4, a5);
  v13 = HandlerSearchState;
  if ( HandlerSearchState < -1 || HandlerSearchState >= a5->maxState )
    goto LABEL_54;
  if ( a1->ExceptionCode == -529697949
    && a1->NumberParameters == 4
    && a1->params.magicNumber - 429065504 <= 2
    && a1->params.pThrowInfo == nullptr )
  {
    result = _vcrt_getptd();
    if ( *(_QWORD *)(result + 32) == 0 )
      return result;
    a1 = *(EHExceptionRecord **)(_vcrt_getptd() + 32);
    v31 = 1;
    v9 = *(_CONTEXT **)(_vcrt_getptd() + 40);
    v33 = v9;
    SetThrowImageBase((__int64)a1->params.pThrowImageBase);
    if ( a1->ExceptionCode == -529697949
      && a1->NumberParameters == 4
      && a1->params.magicNumber - 429065504 <= 2
      && a1->params.pThrowInfo == nullptr )
    {
      goto LABEL_54;
    }
    if ( *(_QWORD *)(_vcrt_getptd() + 56) != 0 )
    {
      v15 = *(_QWORD *)(_vcrt_getptd() + 56);
      *(_QWORD *)(_vcrt_getptd() + 56) = 0;
      if ( (unsigned __int8)IsInExceptionSpec(a1, v15) == 0 )
      {
        if ( (unsigned __int8)Is_bad_exception_allowed(v15) != 0 )
        {
          _DestructExceptionObject((__int64)a1);
          std::bad_exception::bad_exception((std::bad_exception *)&pExceptionObject);
          throw (std::bad_exception *)&pExceptionObject;
        }
        terminate();
      }
      v9 = v33;
    }
  }
  v42[1] = a4->ImageBase;
  v42[0] = a5;
  if ( a1->ExceptionCode == -529697949 && a1->NumberParameters == 4 && a1->params.magicNumber - 429065504 <= 2 )
  {
    v16 = 0;
    if ( a5->nTryBlocks != 0 )
    {
      __FrameHandler3::GetRangeOfTrysToCheck(&v44, (__int64)v42, v13, a4, a5);
      v43 = v44;
      if ( v44.m128i_i32[2] < v45 )
      {
        v17 = v43.m128i_u32[2];
        v18 = v44.m128i_i64[0];
        v36 = v44.m128i_i64[0];
        do
        {
          v19 = *(_QWORD *)(v18 + 8);
          v20 = *(int *)(*(_QWORD *)v43.m128i_i64[0] + 16LL) + 20LL * v17;
          v21 = *(__m128i *)(v20 + v19);
          v22 = *(int *)(v20 + v19 + 16);
          v41 = *(_DWORD *)(v20 + v19 + 16);
          pExceptionObject = v21;
          if ( _mm_cvtsi128_si32(v21) <= v13 && v13 <= v21.m128i_i32[1] )
          {
            v23 = a4->ImageBase + v22;
            v24 = _mm_srli_si128(v21, 8).m128i_u64[0];
            v38 = v23;
            v25 = HIDWORD(v24);
            if ( HIDWORD(v24) != 0 )
            {
              while ( 1 )
              {
                v46 = *(_s_HandlerType *)(v23 + 20LL * v16);
                v34 = (int *)(a1->params.pThrowInfo->pCatchableTypeArray + GetThrowImageBase() + 4);
                v32 = *(_DWORD *)(GetThrowImageBase() + a1->params.pThrowInfo->pCatchableTypeArray);
                if ( v32 > 0 )
                  break;
LABEL_29:
                if ( ++v16 == (_DWORD)v25 )
                  goto LABEL_32;
                v23 = v38;
              }
              while ( 1 )
              {
                ThrowImageBase = GetThrowImageBase();
                pThrowInfo = a1->params.pThrowInfo;
                v35 = *v34 + ThrowImageBase;
                if ( (unsigned int)TypeMatchHelper<__FrameHandler3>(&v46, (const _s_CatchableType *)v35, pThrowInfo) != 0 )
                  break;
                ++v34;
                if ( --v32 <= 0 )
                  goto LABEL_29;
              }
              LOBYTE(v30) = v31;
              CatchIt<__FrameHandler3>(a1, v37, v33, a4, a5, &v46, v35, pExceptionObject.m128i_i32, a7, v39[0], v30, a6);
LABEL_32:
              v18 = v36;
            }
            v16 = 0;
          }
          ++v17;
        }
        while ( v17 < v45 );
        v8 = v37;
      }
    }
    if ( (unsigned int)a5->magicNumber >= 0x19930521
      && (a5->dispESTypeList != 0 && a5->dispESTypeList + GetImageBase() != 0
       || (a5->EHFlags & 4) != 0 && !__FrameHandler3::ExecutionInCatch(a4, a5)) )
    {
      if ( (a5->EHFlags & 4) != 0 )
      {
        *(_QWORD *)(_vcrt_getptd() + 32) = a1;
        *(_QWORD *)(_vcrt_getptd() + 40) = v33;
        terminate();
      }
      if ( a5->dispESTypeList != 0 )
        v28 = a5->dispESTypeList + GetImageBase();
      else
        v28 = 0;
      if ( (unsigned __int8)IsInExceptionSpec(a1, v28) == 0 )
      {
        v35 = 0;
        EstablisherFrame = __FrameHandler3::GetEstablisherFrame(v8, a4, a5, &v35);
        __FrameHandler3::UnwindNestedFrames(
          (void **)v8,
          a1,
          v33,
          EstablisherFrame,
          nullptr,
          a5,
          -1,
          -1,
          nullptr,
          a4,
          a6);
      }
    }
  }
  else if ( a5->nTryBlocks != 0 )
  {
    if ( a6 != 0 )
      goto LABEL_54;
    FindHandlerForForeignException<__FrameHandler3>(a1, v8, v9, a4, a5, v13, a7, a8);
  }
  result = _vcrt_getptd();
  if ( *(_QWORD *)(result + 56) != 0 )
LABEL_54:
    abort();
  return result;
}


// ==================== 0x1800117e4: FindHandlerForForeignException<__FrameHandler3> ====================
void __fastcall FindHandlerForForeignException<__FrameHandler3>(
        EHExceptionRecord *a1,
        unsigned __int64 *a2,
        _CONTEXT *a3,
        _xDISPATCHER_CONTEXT *a4,
        _s_FuncInfo *a5,
        int a6,
        unsigned int a7,
        unsigned __int64 *a8)
{
  _CONTEXT *v9; // r12
  PVOID v12; // rbx
  unsigned __int32 v13; // r14d
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // r8
  __m128i v17; // xmm0
  __int64 v18; // rdx
  _s_HandlerType *v19; // rbx
  __int64 dispType; // r12
  __int64 v21; // rax
  int v22; // [rsp+50h] [rbp-A8h]
  _QWORD v23[2]; // [rsp+60h] [rbp-98h] BYREF
  __m128i v24; // [rsp+70h] [rbp-88h]
  __int64 v25[2]; // [rsp+80h] [rbp-78h] BYREF
  int v26; // [rsp+90h] [rbp-68h]
  __m128i v27; // [rsp+98h] [rbp-60h] BYREF
  unsigned __int32 v28; // [rsp+B0h] [rbp-48h]
  __int64 v29; // [rsp+100h] [rbp+8h]

  v9 = a3;
  if ( a1->ExceptionCode != -2147483645 )
  {
    if ( *(_QWORD *)(_vcrt_getptd() + 16) == 0
      || (v12 = EncodePointer(nullptr), *(PVOID *)(_vcrt_getptd() + 16) == v12)
      || a1->ExceptionCode == -532459699
      || a1->ExceptionCode == -532462766
      || (unsigned int)_CallSETranslator<__FrameHandler3>(a1, a2, v9, a4) == 0 )
    {
      v23[1] = a4->ImageBase;
      v23[0] = a5;
      if ( a5->nTryBlocks == 0 )
        abort();
      __FrameHandler3::GetRangeOfTrysToCheck(&v27, (__int64)v23, a6, a4, a5);
      v24 = v27;
      if ( v27.m128i_i32[2] < v28 )
      {
        v13 = v24.m128i_u32[2];
        v14 = v27.m128i_i64[0];
        v29 = v27.m128i_i64[0];
        do
        {
          v15 = *(_QWORD *)(v14 + 8);
          v16 = *(int *)(*(_QWORD *)v24.m128i_i64[0] + 16LL) + 20LL * v13;
          v17 = *(__m128i *)(v16 + v15);
          v18 = *(int *)(v16 + v15 + 16);
          v26 = *(_DWORD *)(v16 + v15 + 16);
          *(__m128i *)v25 = v17;
          if ( _mm_cvtsi128_si32(v17) <= a6 && a6 <= v17.m128i_i32[1] )
          {
            v19 = (_s_HandlerType *)(v18 + 20 * HIDWORD(_mm_srli_si128(v17, 8).m128i_u64[0]) + a4->ImageBase - 20);
            if ( v19->dispType != 0 )
            {
              dispType = v19->dispType;
              if ( dispType + GetImageBase() != 0 )
              {
                v21 = (_DWORD)dispType != 0 ? v19->dispType + GetImageBase() : 0LL;
                if ( *(_BYTE *)(v21 + 16) != 0 )
                  goto LABEL_21;
              }
              v9 = a3;
            }
            if ( (v19->adjectives & 0x40) == 0 )
            {
              LOBYTE(v22) = 1;
              CatchIt<__FrameHandler3>(a1, a2, v9, a4, a5, v19, 0, (int *)v25, a7, (int)a8, v22, 0);
            }
          }
LABEL_21:
          v9 = a3;
          ++v13;
          v14 = v29;
        }
        while ( v13 < v28 );
      }
    }
  }
}


// ==================== 0x180011a58: ??$TypeMatchHelper@V__FrameHandler3@@@@YAHPEBU_s_HandlerType@@PEBU_s_CatchableType@@PEBU_s_ThrowInfo@@@Z ====================
__int64 __fastcall TypeMatchHelper<__FrameHandler3>(
        const _s_HandlerType *a1,
        const _s_CatchableType *a2,
        const _s_ThrowInfo *a3)
{
  unsigned int v3; // ebx
  __int64 dispType; // rsi
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // r8
  unsigned __int8 *v13; // rax
  __int64 v14; // r8
  int v15; // edx
  int v16; // ecx

  v3 = 0;
  if ( a1->dispType == 0 )
    return 1;
  dispType = a1->dispType;
  if ( dispType + GetImageBase() == 0 )
    return 1;
  if ( (_DWORD)dispType != 0 )
  {
    v8 = a1->dispType;
    v9 = v8 + GetImageBase();
  }
  else
  {
    v9 = 0;
    LODWORD(v8) = 0;
  }
  if ( *(_BYTE *)(v9 + 16) == 0 || SLOBYTE(a1->adjectives) < 0 && (a2->properties & 0x10) != 0 )
    return 1;
  if ( (_DWORD)v8 != 0 )
    v10 = a1->dispType + GetImageBase();
  else
    v10 = 0;
  if ( v10 != a2->pType + GetThrowImageBase() )
  {
    v11 = a1->dispType != 0 ? a1->dispType + GetImageBase() : 0LL;
    v12 = GetThrowImageBase() + a2->pType + 16LL;
    v13 = (unsigned __int8 *)(v11 + 16);
    v14 = v12 - (v11 + 16);
    do
    {
      v15 = v13[v14];
      v16 = *v13 - v15;
      if ( v16 != 0 )
        break;
      ++v13;
    }
    while ( v15 != 0 );
    if ( v16 != 0 )
      return 0;
  }
  if ( ((a2->properties & 2) == 0 || (a1->adjectives & 8) != 0)
    && ((a3->attributes & 1) == 0 || (a1->adjectives & 1) != 0)
    && ((a3->attributes & 4) == 0 || (a1->adjectives & 4) != 0)
    && ((a3->attributes & 2) == 0 || (a1->adjectives & 2) != 0) )
  {
    return 1;
  }
  return v3;
}


// ==================== 0x180011b9c: ??$__InternalCxxFrameHandler@V__FrameHandler3@@@@YA?AW4_EXCEPTION_DISPOSITION@@PEAUEHExceptionRecord@@PEA_KPEAU_CONTEXT@@PEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@H1E@Z ====================
_EXCEPTION_DISPOSITION __fastcall __InternalCxxFrameHandler<__FrameHandler3>(
        EHExceptionRecord *a1,
        unsigned __int64 *a2,
        _CONTEXT *a3,
        _xDISPATCHER_CONTEXT *a4,
        _s_FuncInfo *a5,
        unsigned int a6,
        unsigned __int64 *a7,
        char a8)
{
  __ehstate_t v12; // eax
  __ehstate_t pThrowImageBase; // r9d
  unsigned __int64 *pExceptionObject; // rcx
  _EXCEPTION_DISPOSITION (__fastcall *v15)(EHExceptionRecord *, unsigned __int64 *, _CONTEXT *, _xDISPATCHER_CONTEXT *, _s_FuncInfo *, unsigned int, unsigned __int64 *, _DWORD); // r10

  _except_validate_context_record(a3);
  if ( *(_DWORD *)(_vcrt_getptd() + 64) == 0 && a1->ExceptionCode != -529697949 )
  {
    if ( a1->ExceptionCode != -2147483607 )
      goto LABEL_6;
    if ( a1->NumberParameters == 15 )
    {
      if ( *(_QWORD *)&a1[1].params.magicNumber == 429065504 )
        goto LABEL_9;
LABEL_6:
      if ( a1->ExceptionCode == -2147483610 )
        goto LABEL_9;
    }
    if ( (unsigned int)a5->magicNumber >= 0x19930522 && (a5->EHFlags & 1) != 0 )
      return ExceptionContinueSearch;
  }
LABEL_9:
  if ( (a1->ExceptionFlags & 0x66) != 0 )
  {
    if ( a5->maxState == 0 || a6 != 0 )
      return ExceptionContinueSearch;
    if ( (a1->ExceptionFlags & 0x20) != 0 )
    {
      if ( a1->ExceptionCode == -2147483610 )
      {
        v12 = __FrameHandler3::StateFromIp(a5, a4, a4->TargetIp);
        if ( v12 >= -1 && v12 < a5->maxState )
        {
          pThrowImageBase = v12;
          pExceptionObject = a2;
LABEL_17:
          __FrameHandler3::FrameUnwindToState(pExceptionObject, a4, a5, pThrowImageBase);
          return ExceptionContinueSearch;
        }
        goto LABEL_37;
      }
      if ( a1->ExceptionCode == -2147483607 )
      {
        pThrowImageBase = (__ehstate_t)a1->params.pThrowImageBase;
        if ( pThrowImageBase >= -1 && pThrowImageBase < a5->maxState )
        {
          pExceptionObject = (unsigned __int64 *)a1->params.pExceptionObject;
          goto LABEL_17;
        }
LABEL_37:
        abort();
      }
    }
    __FrameHandler3::FrameUnwindToEmptyState(a2, a4, a5);
    return ExceptionContinueSearch;
  }
  if ( a5->nTryBlocks != 0
    || (unsigned int)a5->magicNumber >= 0x19930521
    && a5->dispESTypeList != 0
    && a5->dispESTypeList + GetImageBase() != 0
    || (unsigned int)a5->magicNumber >= 0x19930522 && (a5->EHFlags & 4) != 0 )
  {
    if ( a1->ExceptionCode == -529697949
      && a1->NumberParameters >= 3
      && a1->params.magicNumber > 0x19930522
      && a1->params.pThrowInfo->pForwardCompat != 0 )
    {
      v15 = (_EXCEPTION_DISPOSITION (__fastcall *)(EHExceptionRecord *, unsigned __int64 *, _CONTEXT *, _xDISPATCHER_CONTEXT *, _s_FuncInfo *, unsigned int, unsigned __int64 *, _DWORD))(a1->params.pThrowInfo->pForwardCompat + GetThrowImageBase());
      if ( v15 != nullptr )
        return v15(a1, a2, a3, a4, a5, a6, a7, (unsigned __int8)a8);
    }
    FindHandler<__FrameHandler3>(a1, a2, a3, a4, a5, a8, a6, a7);
  }
  return ExceptionContinueSearch;
}


// ==================== 0x180011dd8: ??$__InternalCxxFrameHandlerWrapper@V__FrameHandler3@@@@YA?AW4_EXCEPTION_DISPOSITION@@PEAUEHExceptionRecord@@PEA_KPEAU_CONTEXT@@PEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@H1E@Z ====================
// attributes: thunk
_EXCEPTION_DISPOSITION __fastcall __InternalCxxFrameHandlerWrapper<__FrameHandler3>(
        EHExceptionRecord *a1,
        unsigned __int64 *a2,
        _CONTEXT *a3,
        _xDISPATCHER_CONTEXT *a4,
        _s_FuncInfo *a5,
        unsigned int a6,
        unsigned __int64 *a7,
        char a8)
{
  return __InternalCxxFrameHandler<__FrameHandler3>(a1, a2, a3, a4, a5, a6, a7, a8);
}


// ==================== 0x180011ea0: ?CxxCallCatchBlock@__FrameHandler3@@SAPEAXPEAU_EXCEPTION_RECORD@@@Z ====================
static __int64 __fastcall __FrameHandler3::CxxCallCatchBlock(_EXCEPTION_RECORD *a1)
{
  __int64 v2; // r13
  __int64 v3; // rsi
  ULONG_PTR v4; // rbx
  _QWORD *v5; // r14
  __int64 v6; // rax
  _QWORD *FrameInfo; // r12
  __int64 v8; // rbx
  ULONG_PTR v10; // [rsp+30h] [rbp-78h]
  ULONG_PTR v11; // [rsp+48h] [rbp-60h]
  _OWORD v12[4]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v13; // [rsp+C0h] [rbp+18h]

  v12[0] = 0;
  v2 = *(_QWORD *)(_vcrt_getptd() + 40);
  v13 = *(_QWORD *)(_vcrt_getptd() + 32);
  v3 = a1->ExceptionInformation[6];
  v10 = a1->ExceptionInformation[5];
  v4 = a1->ExceptionInformation[4];
  v11 = a1->ExceptionInformation[2];
  v5 = (_QWORD *)a1->ExceptionInformation[1];
  _except_validate_context_record(v4);
  *(_QWORD *)(_vcrt_getptd() + 32) = v3;
  *(_QWORD *)(_vcrt_getptd() + 40) = v4;
  v6 = _vcrt_getptd();
  FrameInfo = CreateFrameInfo(v12, *(_QWORD *)(*(_QWORD *)(v6 + 32) + 40LL));
  if ( a1->ExceptionInformation[7] != 0 )
    _vcrt_getptd();
  v8 = CallSettingFrame(v11, v5, 256);
  FindAndUnlinkFrame((__int64)FrameInfo);
  if ( *(_DWORD *)v3 == -529697949
    && *(_DWORD *)(v3 + 24) == 4
    && (unsigned int)(*(_DWORD *)(v3 + 32) - 429065504) <= 2
    && (unsigned int)IsExceptionObjectToBeDestroyed(*(_QWORD *)(v3 + 40)) != 0 )
  {
    _DestructExceptionObject(v3);
  }
  *(_QWORD *)(_vcrt_getptd() + 32) = v13;
  *(_QWORD *)(_vcrt_getptd() + 40) = v2;
  *(_QWORD *)(*(int *)(v10 + 28) + *v5) = -2;
  return v8;
}


// ==================== 0x180012098: ExFilterRethrow ====================
__int64 __fastcall ExFilterRethrow(__int64 *a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // r9

  v3 = *a1;
  *a3 = 0;
  if ( *(_DWORD *)v3 != -529697949 )
    return 0;
  if ( *(_DWORD *)(v3 + 24) == 4
    && (unsigned int)(*(_DWORD *)(v3 + 32) - 429065504) <= 2
    && *(_QWORD *)(v3 + 40) == *(_QWORD *)(a2 + 40) )
  {
    *a3 = 1;
  }
  if ( *(_DWORD *)v3 != -529697949
    || *(_DWORD *)(v3 + 24) != 4
    || (unsigned int)(*(_DWORD *)(v3 + 32) - 429065504) > 2
    || *(_QWORD *)(v3 + 48) != 0 )
  {
    return 0;
  }
  *(_DWORD *)(_vcrt_getptd() + 64) = 1;
  *a3 = 1;
  return 1;
}


// ==================== 0x180012124: ?FrameUnwindToState@__FrameHandler3@@SAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@H@Z ====================
static void __fastcall __FrameHandler3::FrameUnwindToState(
        unsigned __int64 *a1,
        _xDISPATCHER_CONTEXT *a2,
        const _s_FuncInfo *a3,
        __ehstate_t a4)
{
  __int64 ImageBase; // r13
  __ehstate_t CurrentState; // edi
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax

  ImageBase = GetImageBase();
  CurrentState = __FrameHandler3::GetCurrentState(a1, a2, a3);
  v10 = _vcrt_getptd();
  ++*(_DWORD *)(v10 + 48);
  while ( CurrentState != -1 && CurrentState > a4 )
  {
    if ( CurrentState <= -1 || CurrentState >= a3->maxState )
      abort();
    v11 = CurrentState;
    CurrentState = *(_DWORD *)(a3->dispUnwindMap + GetImageBase() + 8LL * CurrentState);
    if ( *(_DWORD *)(a3->dispUnwindMap + GetImageBase() + 8 * v11 + 4) != 0 )
    {
      v12 = *(int *)(a3->dispUnwindMap + GetImageBase() + 8 * v11 + 4);
      v13 = v12 + GetImageBase();
    }
    else
    {
      v13 = 0;
    }
    if ( v13 != 0 )
    {
      __FrameHandler3::SetState(a1, a3, CurrentState);
      if ( *(_DWORD *)(a3->dispUnwindMap + GetImageBase() + 8 * v11 + 4) != 0 )
      {
        v14 = *(int *)(a3->dispUnwindMap + GetImageBase() + 8 * v11 + 4);
        v15 = v14 + GetImageBase();
      }
      else
      {
        v15 = 0;
      }
      CallSettingFrame(v15, a1, 259);
      SetImageBase(ImageBase);
    }
  }
  if ( *(int *)(_vcrt_getptd() + 48) > 0 )
  {
    v16 = _vcrt_getptd();
    --*(_DWORD *)(v16 + 48);
  }
  if ( CurrentState != -1 && CurrentState > a4 )
    abort();
  __FrameHandler3::SetState(a1, a3, CurrentState);
}


// ==================== 0x1800122b4: ?GetHandlerSearchState@__FrameHandler3@@SAHPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z ====================
static __int64 __fastcall __FrameHandler3::GetHandlerSearchState(
        unsigned __int64 *a1,
        _xDISPATCHER_CONTEXT *a2,
        const _s_FuncInfo *a3)
{
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v6 = __FrameHandler3::StateFromControlPc(a3, a2);
  v9 = 0;
  v7 = v6;
  __FrameHandler3::GetEstablisherFrame(a1, a2, a3, &v9);
  if ( v7 <= (int)__FrameHandler3::GetUnwindTryBlock(a1, a2, a3) )
  {
    return (unsigned int)__FrameHandler3::GetUnwindTryBlock(a1, a2, a3);
  }
  else
  {
    __FrameHandler3::SetState(&v9, a3, v7);
    __FrameHandler3::SetUnwindTryBlock(a1, a2, a3, v7);
  }
  return (unsigned int)v7;
}


// ==================== 0x180012358: IsInExceptionSpec ====================
char __fastcall IsInExceptionSpec(__int64 a1, _DWORD *a2)
{
  char v4; // r15
  int i; // esi
  int *v6; // r12
  int v7; // r14d
  __int64 ThrowImageBase; // rax
  const _s_ThrowInfo *v9; // rbx
  const _s_CatchableType *v10; // rdi
  __int64 ImageBase; // rax

  if ( a2 == nullptr )
    abort();
  v4 = 0;
  for ( i = 0; i < *a2; ++i )
  {
    v6 = (int *)(GetThrowImageBase() + *(int *)(*(_QWORD *)(a1 + 48) + 12LL) + 4LL);
    v7 = *(_DWORD *)(GetThrowImageBase() + *(int *)(*(_QWORD *)(a1 + 48) + 12LL));
    if ( v7 > 0 )
    {
      while ( 1 )
      {
        ThrowImageBase = GetThrowImageBase();
        v9 = *(const _s_ThrowInfo **)(a1 + 48);
        v10 = (const _s_CatchableType *)(*v6 + ThrowImageBase);
        ImageBase = GetImageBase();
        if ( (unsigned int)TypeMatchHelper<__FrameHandler3>(
                             (const _s_HandlerType *)(ImageBase + 20LL * i + (int)a2[1]),
                             v10,
                             v9) != 0 )
          break;
        --v7;
        ++v6;
        if ( v7 <= 0 )
          goto LABEL_8;
      }
      v4 = 1;
    }
LABEL_8:
    ;
  }
  return v4;
}


// ==================== 0x18001244c: Is_bad_exception_allowed ====================
char __fastcall Is_bad_exception_allowed(int *a1)
{
  int v1; // ebp
  __int64 i; // rsi
  __int64 v4; // rbx
  __int64 v5; // rax

  v1 = 0;
  if ( *a1 <= 0 )
    return 0;
  for ( i = 0; ; i += 20 )
  {
    if ( *(_DWORD *)(a1[1] + i + GetImageBase() + 4) != 0 )
    {
      v4 = *(int *)(a1[1] + i + GetImageBase() + 4);
      v5 = v4 + GetImageBase();
    }
    else
    {
      v5 = 0;
    }
    if ( (unsigned int)_std_type_info_compare(v5 + 8, (__int64)&qword_18002C260) == 0 )
      break;
    if ( ++v1 >= *a1 )
      return 0;
  }
  return 1;
}


// ==================== 0x1800124dc: ?_CallMemberFunction1@@YAXQEAX00@Z ====================
void __fastcall _CallMemberFunction1(void *const a1, void (__fastcall *a2)(void *const, void *const), void *const a3)
{
  a2(a1, a3);
}


// ==================== 0x1800124ec: ?_CallMemberFunction2@@YAXQEAX00H@Z ====================
void __fastcall _CallMemberFunction2(
        void *const a1,
        void (__fastcall *a2)(void *const, void *const, _QWORD),
        void *const a3,
        unsigned int a4)
{
  a2(a1, a3, a4);
}


// ==================== 0x180012510: _NLG_Notify ====================
__int64 __fastcall NLG_Notify(__int64 a1, __int64 a2, __int64 a3)
{
  return _NLG_Dispatch2(a1, a2, a3, 429065504);
}


// ==================== 0x180012530: __NLG_Dispatch2 ====================
void _NLG_Dispatch2()
{
  ;
}


// ==================== 0x180012540: __NLG_Return2 ====================
void _NLG_Return2()
{
  ;
}


// ==================== 0x180012548: __except_validate_context_record ====================
__int64 (__fastcall *_except_validate_context_record())()
{
  return guard_check_icall_nop;
}


// ==================== 0x180012588: __vcrt_initialize_locks ====================
char _vcrt_initialize_locks()
{
  __int64 v0; // rbx

  v0 = 0;
  while ( InitializeCriticalSectionEx((LPCRITICAL_SECTION)&unk_18002DB20 + v0, 0xFA0u, 0) )
  {
    ++dword_18002DB48;
    v0 = (unsigned int)(v0 + 1);
    if ( (_DWORD)v0 != 0 )
      return 1;
  }
  _vcrt_uninitialize_locks();
  return 0;
}


// ==================== 0x1800125d8: __vcrt_uninitialize_locks ====================
char _vcrt_uninitialize_locks()
{
  int v0; // ebx

  v0 = dword_18002DB48;
  while ( v0 != 0 )
  {
    DeleteCriticalSection((LPCRITICAL_SECTION)&unk_18002DB20 + (unsigned int)--v0);
    --dword_18002DB48;
  }
  return 1;
}


// ==================== 0x180012620: _CallSettingFrame ====================
__int64 __fastcall CallSettingFrame(__int64 a1, __int64 *a2, __int64 a3)
{
  void (*v3)(void); // rax
  __int64 v4; // rax

  v3 = (void (*)(void))NLG_Notify(a1, *a2, a3);
  v3();
  _NLG_Return2();
  return NLG_Notify(v4, *a2, 2);
}


// ==================== 0x180012670: _CallSettingFrame_LookupContinuationIndex ====================
void __fastcall CallSettingFrame_LookupContinuationIndex(__int64 a1, __int64 *a2, __int64 a3)
{
  void (*v3)(void); // rax

  v3 = (void (*)(void))NLG_Notify(a1, *a2, a3);
  v3();
  _NLG_Return2();
}


// ==================== 0x1800126a0: _CallSettingFrame_NotifyContinuationAddr ====================
__int64 __fastcall CallSettingFrame_NotifyContinuationAddr(__int64 a1, __int64 *a2)
{
  return NLG_Notify(a1, *a2, 2);
}


// ==================== 0x1800126d0: _CallSettingFrameEncoded ====================
__int64 __fastcall CallSettingFrameEncoded(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  void (__fastcall *v4)(__int64); // rax
  __int64 v5; // rax

  v4 = (void (__fastcall *)(__int64))NLG_Notify(a1, a2, a4);
  v4(a3);
  _NLG_Return2();
  return NLG_Notify(v5, a2, 2);
}


// ==================== 0x180012720: parse_command_line<char> ====================
char __fastcall parse_command_line<char>(char *a1, _QWORD *a2, _BYTE *a3, _QWORD *a4, _QWORD *a5)
{
  _BYTE *v6; // rbx
  _QWORD *v7; // r14
  bool v9; // bp
  unsigned int v10; // esi
  bool v11; // si
  char result; // al
  int v13; // edx
  unsigned int v14; // eax
  char v15; // al

  v6 = a3;
  v7 = a2;
  *a5 = 0;
  *a4 = 1;
  if ( a2 != nullptr )
  {
    *a2 = a3;
    v7 = a2 + 1;
  }
  v9 = false;
  do
  {
    if ( *a1 == 34 )
    {
      LOBYTE(v10) = 34;
      v9 = !v9;
      ++a1;
    }
    else
    {
      ++*a5;
      if ( v6 != nullptr )
        *v6++ = *a1;
      v10 = *a1++;
      if ( ismbblead(v10) != 0 )
      {
        ++*a5;
        if ( v6 != nullptr )
          *v6++ = *a1;
        ++a1;
      }
      if ( (_BYTE)v10 == 0 )
      {
        --a1;
        goto LABEL_19;
      }
    }
  }
  while ( v9 || (_BYTE)v10 != 32 && (_BYTE)v10 != 9 );
  if ( v6 != nullptr )
    *(v6 - 1) = 0;
LABEL_19:
  v11 = false;
  while ( 1 )
  {
    result = *a1;
    if ( *a1 == 0 )
      break;
    while ( result == 32 || result == 9 )
      result = *++a1;
    if ( result == 0 )
      break;
    if ( v7 != nullptr )
      *v7++ = v6;
    ++*a4;
    while ( 1 )
    {
      v13 = 1;
      v14 = 0;
      while ( *a1 == 92 )
      {
        ++a1;
        ++v14;
      }
      if ( *a1 == 34 )
      {
        if ( (v14 & 1) == 0 )
        {
          if ( v11 && a1[1] == 34 )
          {
            ++a1;
          }
          else
          {
            v13 = 0;
            v11 = !v11;
          }
        }
        v14 >>= 1;
      }
      while ( v14 != 0 )
      {
        --v14;
        if ( v6 != nullptr )
          *v6++ = 92;
        ++*a5;
      }
      v15 = *a1;
      if ( *a1 == 0 || !v11 && (v15 == 32 || v15 == 9) )
        break;
      if ( v13 != 0 )
      {
        if ( v6 != nullptr )
          *v6++ = v15;
        if ( ismbblead(*a1) != 0 )
        {
          ++*a5;
          ++a1;
          if ( v6 != nullptr )
            *v6++ = *a1;
        }
        ++*a5;
      }
      ++a1;
    }
    if ( v6 != nullptr )
      *v6++ = 0;
    ++*a5;
  }
  if ( v7 != nullptr )
    *v7 = 0;
  ++*a4;
  return result;
}


// ==================== 0x1800128e4: __acrt_allocate_buffer_for_argv ====================
void *__fastcall _acrt_allocate_buffer_for_argv(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rcx
  void *v4; // rbx

  if ( a1 >= 0x1FFFFFFFFFFFFFFFLL )
    return nullptr;
  if ( a2 >= 0xFFFFFFFFFFFFFFFFuLL / a3 )
    return nullptr;
  v3 = 8 * a1;
  if ( ~v3 <= a3 * a2 )
    return nullptr;
  v4 = calloc_base(a3 * a2 + v3, 1u);
  free_base(nullptr);
  return v4;
}


// ==================== 0x180012948: _configure_narrow_argv ====================
errno_t __cdecl configure_narrow_argv(_crt_argv_mode mode)
{
  errno_t v1; // edi
  char *v3; // rsi
  unsigned __int64 v4; // r15
  _QWORD *buffer_for_argv; // rax
  void *v6; // rbx
  void *v7; // rcx
  errno_t v8; // esi
  char **v9; // rdx
  int v10; // ecx
  _QWORD *i; // rax
  void *Block; // [rsp+68h] [rbp+38h] BYREF
  unsigned __int64 v14; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int64 v15; // [rsp+78h] [rbp+48h] BYREF

  v1 = 0;
  if ( mode != _crt_argv_no_arguments )
  {
    if ( (unsigned int)(mode - 1) > 1 )
    {
      v1 = 22;
      *errno() = 22;
      invalid_parameter_noinfo();
      return v1;
    }
    _acrt_initialize_multibyte();
    _acrt_GetModuleFileNameA(0, &`common_configure_argv<char>'::`2'::program_name, 260);
    v3 = acmdln;
    pgmptr = (char *)&`common_configure_argv<char>'::`2'::program_name;
    if ( acmdln == nullptr || *acmdln == 0 )
      v3 = (char *)&`common_configure_argv<char>'::`2'::program_name;
    v14 = 0;
    v15 = 0;
    parse_command_line<char>(v3, nullptr, nullptr, &v14, &v15);
    v4 = v14;
    buffer_for_argv = _acrt_allocate_buffer_for_argv(v14, v15, 1u);
    v6 = buffer_for_argv;
    if ( buffer_for_argv != nullptr )
    {
      parse_command_line<char>(v3, buffer_for_argv, &buffer_for_argv[v4], &v14, &v15);
      if ( mode != _crt_argv_unexpanded_arguments )
      {
        Block = nullptr;
        v8 = _acrt_expand_narrow_argv_wildcards(v6, &Block);
        if ( v8 != 0 )
        {
          free_base(Block);
          Block = nullptr;
          free_base(v6);
          return v8;
        }
        v9 = (char **)Block;
        v10 = 0;
        for ( i = Block; *i != 0; ++v10 )
          ++i;
        _argc = v10;
        Block = nullptr;
        _argv = v9;
        free_base(nullptr);
        v7 = v6;
        Block = nullptr;
LABEL_17:
        free_base(v7);
        return v1;
      }
      _argv = (char **)v6;
      _argc = v14 - 1;
    }
    else
    {
      v1 = 12;
      *errno() = 12;
    }
    v7 = nullptr;
    goto LABEL_17;
  }
  return v1;
}


// ==================== 0x180012acc: common_initialize_environment_nolock<char> ====================
__int64 common_initialize_environment_nolock<char>()
{
  unsigned int v0; // edi
  char *narrow_environment_from_os; // rax
  char *v3; // rbx
  void *v4; // rax

  v0 = 0;
  if ( environ_table != 0 )
    return 0;
  _acrt_initialize_multibyte();
  narrow_environment_from_os = (char *)_dcrt_get_narrow_environment_from_os();
  v3 = narrow_environment_from_os;
  if ( narrow_environment_from_os != nullptr )
  {
    v4 = (void *)create_environment<char>(narrow_environment_from_os);
    if ( v4 != nullptr )
    {
      _dcrt_initial_narrow_environment = v4;
      environ_table = (__int64)v4;
    }
    else
    {
      v0 = 0xFFFFFFFF;
    }
    free_base(nullptr);
    free_base(v3);
    return v0;
  }
  else
  {
    free_base(nullptr);
    return 0xFFFFFFFFLL;
  }
}


// ==================== 0x180012b48: create_environment<char> ====================
void *__fastcall create_environment<char>(char *Source)
{
  __int64 v2; // rcx
  char *v3; // r8
  char i; // dl
  __int64 v5; // rax
  __int64 v6; // rax
  void *v7; // rax
  void *v8; // rbx
  char **v10; // r14
  __int64 v11; // rbp
  size_t v12; // rbp
  char *v13; // rax
  char *v14; // rdi

  v2 = 0;
  v3 = Source;
  for ( i = *Source; i != 0; i = *v3 )
  {
    v5 = v2 + 1;
    if ( i == 61 )
      v5 = v2;
    v2 = v5;
    v6 = -1;
    do
      ++v6;
    while ( v3[v6] != 0 );
    v3 += v6 + 1;
  }
  v7 = calloc_base(v2 + 1, 8u);
  v8 = v7;
  if ( v7 == nullptr )
    goto LABEL_9;
  v10 = (char **)v7;
  while ( 1 )
  {
    if ( *Source == 0 )
    {
      free_base(nullptr);
      return v8;
    }
    v11 = -1;
    do
      ++v11;
    while ( Source[v11] != 0 );
    v12 = v11 + 1;
    if ( *Source != 61 )
      break;
LABEL_17:
    Source += v12;
  }
  v13 = (char *)calloc_base(v12, 1u);
  v14 = v13;
  if ( v13 != nullptr )
  {
    if ( strcpy_s(v13, v12, Source) != 0 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    *v10++ = v14;
    free_base(nullptr);
    goto LABEL_17;
  }
  free_environment<wchar_t>(v8);
  free_base(nullptr);
LABEL_9:
  free_base(nullptr);
  return nullptr;
}


// ==================== 0x180012c60: free_environment<wchar_t> ====================
void __fastcall free_environment<wchar_t>(void **Block)
{
  void *v1; // rax
  void **v3; // rdi

  if ( Block != nullptr )
  {
    v1 = *Block;
    v3 = Block;
    while ( v1 != nullptr )
    {
      free_base(v1);
      v1 = *++v3;
    }
    free_base(Block);
  }
}


// ==================== 0x180012ca8: uninitialize_environment_internal<char> ====================
void __fastcall uninitialize_environment_internal<char>(void ***a1)
{
  void **v1; // rcx

  v1 = *a1;
  if ( v1 != _dcrt_initial_narrow_environment )
    free_environment<wchar_t>(v1);
}


// ==================== 0x180012cc8: uninitialize_environment_internal<wchar_t> ====================
void __fastcall uninitialize_environment_internal<wchar_t>(void ***a1)
{
  void **v1; // rcx

  v1 = *a1;
  if ( v1 != _dcrt_initial_wide_environment )
    free_environment<wchar_t>(v1);
}


// ==================== 0x180012ce8: __dcrt_uninitialize_environments_nolock ====================
void _dcrt_uninitialize_environments_nolock()
{
  uninitialize_environment_internal<char>((void ***)&environ_table);
  uninitialize_environment_internal<wchar_t>(&wenviron_table);
  free_environment<wchar_t>((void **)_dcrt_initial_narrow_environment);
  free_environment<wchar_t>((void **)_dcrt_initial_wide_environment);
}


// ==================== 0x180012d34: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return common_initialize_environment_nolock<char>();
}


// ==================== 0x180012d40: initialize_global_variables ====================
char initialize_global_variables()
{
  _acrt_current_locale_data[0] = (__int64)&_acrt_initial_locale_data;
  return 1;
}


// ==================== 0x180012d60: initialize_c ====================
char initialize_c()
{
  initialize_onexit_table(&_acrt_atexit_table);
  initialize_onexit_table(&_acrt_at_quick_exit_table);
  return 1;
}


// ==================== 0x180012d90: __acrt_uninitialize_command_line ====================
char _acrt_uninitialize_command_line()
{
  return 1;
}


// ==================== 0x180012da0: uninitialize_environment ====================
char uninitialize_environment()
{
  _dcrt_uninitialize_environments_nolock();
  return 1;
}


// ==================== 0x180012dc0: initialize_pointers ====================
char initialize_pointers()
{
  void (*v0)(void *, unsigned int, void *); // rbx

  v0 = (void (*)(void *, unsigned int, void *))_security_cookie;
  _acrt_initialize_invalid_parameter_handler(_security_cookie);
  _acrt_initialize_new_handler((__int64)v0);
  _acrt_initialize_signal_handlers((__int64)v0);
  _acrt_initialize_user_matherr((__int64)v0);
  _acrt_initialize_thread_local_exit_callback(v0);
  return 1;
}


// ==================== 0x180012e10: uninitialize_vcruntime ====================
__vcrt_bool uninitialize_vcruntime()
{
  return _vcrt_uninitialize(false);
}


// ==================== 0x180012e20: uninitialize_allocated_memory ====================
char uninitialize_allocated_memory()
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)_acrt_current_multibyte_data, 0xFFFFFFFF) == 1
    && _acrt_current_multibyte_data != &_acrt_initial_multibyte_data )
  {
    free_base(_acrt_current_multibyte_data);
    _acrt_current_multibyte_data = &_acrt_initial_multibyte_data;
  }
  return 1;
}


// ==================== 0x180012e70: uninitialize_allocated_io_buffers ====================
char uninitialize_allocated_io_buffers()
{
  free_base(_acrt_stdout_buffer);
  _acrt_stdout_buffer = nullptr;
  free_base(_acrt_stderr_buffer);
  _acrt_stderr_buffer = nullptr;
  free_base(_argv);
  _argv = nullptr;
  free_base(_wargv);
  _wargv = nullptr;
  return 1;
}


// ==================== 0x180012ed4: __acrt_initialize ====================
__crt_bool __cdecl _acrt_initialize()
{
  return _acrt_execute_initializers(&_acrt_initializers, &off_180020230);
}


// ==================== 0x180012ef0: __acrt_thread_attach ====================
__crt_bool __cdecl _acrt_thread_attach()
{
  return _acrt_getptd_noexit() != nullptr;
}


// ==================== 0x180012f0c: __acrt_thread_detach ====================
__crt_bool __cdecl _acrt_thread_detach()
{
  _acrt_freeptd();
  return true;
}


// ==================== 0x180012f24: __acrt_uninitialize ====================
__crt_bool __cdecl _acrt_uninitialize(__crt_bool Terminating)
{
  if ( !Terminating )
    return _acrt_execute_uninitializers(&_acrt_initializers, &off_180020230);
  if ( _piob != nullptr )
    flushall();
  return true;
}


// ==================== 0x180012f60: __acrt_uninitialize_critical ====================
__crt_bool __cdecl _acrt_uninitialize_critical(__crt_bool Terminating)
{
  _acrt_uninitialize_ptd();
  return true;
}


// ==================== 0x180012f80: <lambda_a1ce4c8ae42411fd470c77163914f50e>::<lambda_invoker_cdecl> ====================
__int64 __fastcall <lambda_a1ce4c8ae42411fd470c77163914f50e>::<lambda_invoker_cdecl>(const void *a1, const void *a2)
{
  if ( a1 >= a2 )
    return a1 > a2;
  else
    return 0xFFFFFFFFLL;
}


// ==================== 0x180012f98: ??$__acrt_convert_wcs_mbs_cp@D_WV<lambda_7c9dea7b4ca7285d2cdb541a38da6275>@@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHQEBDAEAV?$__crt_win32_buffer@_WU__crt_win32_buffer_internal_dynamic_resizing@@@@AEBV<lambda_7c9dea7b4ca7285d2cdb541a38da6275>@@I@Z ====================
__int64 __fastcall __acrt_convert_wcs_mbs_cp<char,wchar_t,<lambda_7c9dea7b4ca7285d2cdb541a38da6275>,__crt_win32_buffer_internal_dynamic_resizing>(
        const CHAR *a1,
        void **a2,
        const struct <lambda_7c9dea7b4ca7285d2cdb541a38da6275> *a3,
        UINT a4)
{
  void *v7; // rax
  unsigned int v8; // edx
  int v10; // eax
  __int64 v11; // rsi
  DWORD LastError; // eax
  unsigned __int64 v13; // rdx
  void *v14; // rax
  unsigned int v15; // r8d
  int v16; // eax

  if ( a1 == nullptr )
  {
    if ( *((_BYTE *)a2 + 40) != 0 )
    {
      free_base(a2[2]);
      *((_BYTE *)a2 + 40) = 0;
    }
    a2[2] = nullptr;
    a2[3] = nullptr;
LABEL_5:
    a2[4] = nullptr;
    return 0;
  }
  if ( *a1 == 0 )
  {
    if ( a2[3] == nullptr )
    {
      if ( *((_BYTE *)a2 + 40) != 0 )
      {
        free_base(a2[2]);
        *((_BYTE *)a2 + 40) = 0;
      }
      v7 = malloc_base(2u);
      a2[2] = v7;
      v8 = v7 == nullptr ? 0xC : 0;
      if ( v7 != nullptr )
        v8 = 0;
      *((_BYTE *)a2 + 40) = v7 != nullptr;
      a2[3] = (void *)(v7 != nullptr);
      if ( v8 != 0 )
        return v8;
    }
    *(_WORD *)a2[2] = 0;
    goto LABEL_5;
  }
  v10 = _acrt_MultiByteToWideChar(a4, 9, a1, -1, nullptr, 0);
  v11 = v10;
  if ( v10 != 0 )
  {
    v13 = (unsigned __int64)a2[3];
    if ( v10 > v13 )
    {
      if ( *((_BYTE *)a2 + 40) != 0 )
      {
        free_base(a2[2]);
        *((_BYTE *)a2 + 40) = 0;
      }
      v14 = malloc_base(2 * v11);
      a2[2] = v14;
      v13 = v11 & -(__int64)(v14 != nullptr);
      v15 = v14 == nullptr ? 0xC : 0;
      if ( v14 != nullptr )
        v15 = 0;
      *((_BYTE *)a2 + 40) = v14 != nullptr;
      a2[3] = (void *)v13;
      if ( v15 != 0 )
        return v15;
    }
    v16 = _acrt_MultiByteToWideChar(a4, 9, a1, -1, (WCHAR *)a2[2], v13);
    if ( v16 != 0 )
    {
      a2[4] = (void *)(v16 - 1LL);
      return 0;
    }
  }
  LastError = GetLastError();
  _acrt_errno_map_os_error(LastError);
  return (unsigned int)*errno();
}


// ==================== 0x18001313c: ??$__acrt_convert_wcs_mbs_cp@_WDV<lambda_d8593a27d1aa8c02be35c86a17d324c4>@@U__crt_win32_buffer_internal_dynamic_resizing@@@@YAHQEB_WAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_internal_dynamic_resizing@@@@AEBV<lambda_d8593a27d1aa8c02be35c86a17d324c4>@@I@Z ====================
__int64 __fastcall __acrt_convert_wcs_mbs_cp<wchar_t,char,<lambda_d8593a27d1aa8c02be35c86a17d324c4>,__crt_win32_buffer_internal_dynamic_resizing>(
        const WCHAR *a1,
        void **a2,
        const struct <lambda_d8593a27d1aa8c02be35c86a17d324c4> *a3,
        UINT a4)
{
  void *v7; // rax
  unsigned int v8; // edx
  int v10; // eax
  size_t v11; // rsi
  DWORD LastError; // eax
  unsigned __int64 v13; // rdx
  void *v14; // rax
  unsigned int v15; // r8d
  int v16; // eax

  if ( a1 == nullptr )
  {
    if ( *((_BYTE *)a2 + 40) != 0 )
    {
      free_base(a2[2]);
      *((_BYTE *)a2 + 40) = 0;
    }
    a2[2] = nullptr;
    a2[3] = nullptr;
LABEL_5:
    a2[4] = nullptr;
    return 0;
  }
  if ( *a1 == 0 )
  {
    if ( a2[3] == nullptr )
    {
      if ( *((_BYTE *)a2 + 40) != 0 )
      {
        free_base(a2[2]);
        *((_BYTE *)a2 + 40) = 0;
      }
      v7 = malloc_base(1u);
      a2[2] = v7;
      v8 = v7 == nullptr ? 0xC : 0;
      if ( v7 != nullptr )
        v8 = 0;
      *((_BYTE *)a2 + 40) = v7 != nullptr;
      a2[3] = (void *)(v7 != nullptr);
      if ( v8 != 0 )
        return v8;
    }
    *(_BYTE *)a2[2] = 0;
    goto LABEL_5;
  }
  v10 = _acrt_WideCharToMultiByte(a4, 0, a1, -1, nullptr, 0, nullptr, nullptr);
  v11 = v10;
  if ( v10 != 0 )
  {
    v13 = (unsigned __int64)a2[3];
    if ( v10 > v13 )
    {
      if ( *((_BYTE *)a2 + 40) != 0 )
      {
        free_base(a2[2]);
        *((_BYTE *)a2 + 40) = 0;
      }
      v14 = malloc_base(v11);
      a2[2] = v14;
      v13 = v11 & -(__int64)(v14 != nullptr);
      v15 = v14 == nullptr ? 0xC : 0;
      if ( v14 != nullptr )
        v15 = 0;
      *((_BYTE *)a2 + 40) = v14 != nullptr;
      a2[3] = (void *)v13;
      if ( v15 != 0 )
        return v15;
    }
    v16 = _acrt_WideCharToMultiByte(a4, 0, a1, -1, (CHAR *)a2[2], v13, nullptr, nullptr);
    if ( v16 != 0 )
    {
      a2[4] = (void *)(v16 - 1LL);
      return 0;
    }
  }
  LastError = GetLastError();
  _acrt_errno_map_os_error(LastError);
  return (unsigned int)*errno();
}


// ==================== 0x1800132f0: common_expand_argv_wildcards<char> ====================
__int64 __fastcall common_expand_argv_wildcards<char>(const char **a1, _QWORD *a2)
{
  const char **v3; // rbx
  const char *i; // rax
  char *v6; // rax
  char *v7; // rcx
  unsigned int v8; // esi
  char *buffer_for_argv; // rax
  char *v10; // rcx
  __int64 Control; // [rsp+98h] [rbp+48h] BYREF
  __int64 v12; // [rsp+A0h] [rbp+50h]
  char *v13; // [rsp+A8h] [rbp+58h]

  v3 = a1;
  if ( a2 != nullptr )
  {
    *a2 = 0;
    for ( i = *a1; i != nullptr; i = *v3 )
    {
      strcpy((char *)&Control, "*?");
      v6 = strpbrk(i, (const char *)&Control);
      v7 = (char *)*v3;
      if ( v6 != nullptr )
      {
        v8 = expand_argument_wildcards<char>(v7);
        if ( v8 != 0 )
          goto LABEL_12;
      }
      else
      {
        v8 = copy_and_add_argument_to_buffer<char>(v7, nullptr, 0);
        if ( v8 != 0 )
          goto LABEL_12;
      }
      ++v3;
    }
    v12 = 0;
    buffer_for_argv = (char *)_acrt_allocate_buffer_for_argv(1u, 0, 1u);
    if ( buffer_for_argv == nullptr )
    {
      free_base(nullptr);
      v8 = 0xFFFFFFFF;
LABEL_12:
      free_base(nullptr);
      return v8;
    }
    v10 = buffer_for_argv + 8;
    v13 = v10;
    *a2 = buffer_for_argv;
    free_base(nullptr);
    free_base(nullptr);
    return 0;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
}


// ==================== 0x180013530: copy_and_add_argument_to_buffer<char> ====================
__int64 __fastcall copy_and_add_argument_to_buffer<char>(char *Source, char *a2, rsize_t MaxCount, void **a4)
{
  __int64 v4; // rbp
  unsigned int v6; // edi
  rsize_t v10; // rbp
  size_t v12; // r15
  char *v13; // rax
  char *v14; // rbx
  char *v15; // r14
  char *v16; // rax
  unsigned __int64 v17; // r14
  char *v18; // rax

  v4 = -1;
  v6 = 0;
  do
    ++v4;
  while ( Source[v4] != 0 );
  v10 = v4 + 1;
  if ( v10 > ~MaxCount )
    return 12;
  v12 = v10 + MaxCount + 1;
  v13 = (char *)calloc_base(v12, 1u);
  v14 = v13;
  if ( MaxCount != 0 && strncpy_s(v13, v12, a2, MaxCount) != 0
    || strncpy_s(&v14[MaxCount], v12 - MaxCount, Source, v10) != 0 )
  {
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  v15 = (char *)a4[2];
  if ( a4[1] != v15 )
    goto LABEL_17;
  if ( *a4 != nullptr )
  {
    v17 = (v15 - (_BYTE *)*a4) >> 3;
    if ( v17 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v18 = (char *)recalloc_base(*a4, 2 * v17, 8u);
      if ( v18 != nullptr )
      {
        *a4 = v18;
        a4[1] = &v18[8 * v17];
        a4[2] = &v18[16 * v17];
        free_base(nullptr);
        goto LABEL_17;
      }
      free_base(nullptr);
    }
  }
  else
  {
    *a4 = calloc_base(4u, 8u);
    free_base(nullptr);
    v16 = (char *)*a4;
    if ( *a4 != nullptr )
    {
      a4[1] = v16;
      a4[2] = v16 + 32;
LABEL_17:
      *(_QWORD *)a4[1] = v14;
      a4[1] = (char *)a4[1] + 8;
      goto LABEL_18;
    }
  }
  v6 = 12;
  free_base(v14);
LABEL_18:
  free_base(nullptr);
  return v6;
}


// ==================== 0x1800136bc: expand_argument_wildcards<char> ====================
__int64 __fastcall expand_argument_wildcards<char>(char *a1, unsigned __int8 *a2, __int64 a3)
{
  __int64 i; // rbx
  unsigned __int8 v6; // al
  unsigned __int8 v8; // r8
  char v9; // al
  rsize_t v10; // r13
  UINT v11; // r9d
  int v12; // eax
  const WCHAR *v13; // rcx
  HANDLE FirstFile; // rbx
  unsigned int v15; // ebx
  __int64 v16; // rsi
  UINT v17; // r9d
  int v18; // eax
  void *v19; // r14
  char *v20; // rcx
  char v21; // al
  unsigned int v22; // r13d
  __int64 v23; // rdx
  _BYTE v24[8]; // [rsp+30h] [rbp-D0h] BYREF
  rsize_t v25; // [rsp+38h] [rbp-C8h]
  void *v26[2]; // [rsp+40h] [rbp-C0h] BYREF
  void *Block; // [rsp+50h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A8h]
  __int64 v29; // [rsp+60h] [rbp-A0h]
  char v30; // [rsp+68h] [rbp-98h]
  _QWORD v31[3]; // [rsp+70h] [rbp-90h] BYREF
  char v32; // [rsp+88h] [rbp-78h]
  _QWORD v33[3]; // [rsp+90h] [rbp-70h] BYREF
  char v34; // [rsp+A8h] [rbp-58h]
  void *v35[2]; // [rsp+B0h] [rbp-50h] BYREF
  void *v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  __int64 v38; // [rsp+D0h] [rbp-30h]
  char v39; // [rsp+D8h] [rbp-28h]
  struct _WIN32_FIND_DATAW FindFileData; // [rsp+E0h] [rbp-20h] BYREF

  for ( i = 0x200000000801LL; a2 != (unsigned __int8 *)a1; a2 = mbsdec((const unsigned __int8 *)a1, a2) )
  {
    v6 = *a2 - 47;
    if ( v6 <= 0x2Du && _bittest64(&i, v6) )
      break;
  }
  if ( *a2 == 58 && a2 != (unsigned __int8 *)(a1 + 1) )
    return copy_and_add_argument_to_buffer<char>(a1, nullptr, 0, (void **)a3);
  v8 = *a2 - 47;
  if ( v8 > 0x2Du || (v9 = 1, !_bittest64(&i, v8)) )
    v9 = 0;
  v10 = (a2 - (unsigned __int8 *)a1 + 1) & -(__int64)(v9 != 0);
  v25 = v10;
  memset(&FindFileData, 0, sizeof(FindFileData));
  v26[0] = nullptr;
  v26[1] = nullptr;
  Block = nullptr;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v31, nullptr);
  if ( *(_DWORD *)(v31[1] + 12LL) == 65001 )
  {
    if ( v32 != 0 )
      *(_DWORD *)(v31[0] + 936LL) &= ~2u;
    v11 = 65001;
  }
  else if ( (unsigned int)_acrt_AreFileApisANSI() != 0 )
  {
    if ( v32 != 0 )
      *(_DWORD *)(v31[0] + 936LL) &= ~2u;
    v11 = 0;
  }
  else
  {
    if ( v32 != 0 )
      *(_DWORD *)(v31[0] + 936LL) &= ~2u;
    v11 = 1;
  }
  v12 = __acrt_convert_wcs_mbs_cp<char,wchar_t,<lambda_7c9dea7b4ca7285d2cdb541a38da6275>,__crt_win32_buffer_internal_dynamic_resizing>(
          a1,
          v26,
          (const struct <lambda_7c9dea7b4ca7285d2cdb541a38da6275> *)v24,
          v11);
  v13 = (const WCHAR *)Block;
  if ( v12 != 0 )
    v13 = nullptr;
  FirstFile = FindFirstFileExW(v13, FindExInfoStandard, &FindFileData, FindExSearchNameMatch, nullptr, 0);
  if ( FirstFile == (HANDLE)-1LL )
  {
    v15 = copy_and_add_argument_to_buffer<char>(a1, nullptr, 0, (void **)a3);
    if ( v30 != 0 )
      free_base(Block);
    return v15;
  }
  v16 = (__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 3;
  while ( 1 )
  {
    v35[0] = nullptr;
    v35[1] = nullptr;
    v36 = nullptr;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v33, nullptr);
    if ( *(_DWORD *)(v33[1] + 12LL) == 65001 )
    {
      if ( v34 != 0 )
        *(_DWORD *)(v33[0] + 936LL) &= ~2u;
      v17 = 65001;
    }
    else if ( (unsigned int)_acrt_AreFileApisANSI() != 0 )
    {
      if ( v34 != 0 )
        *(_DWORD *)(v33[0] + 936LL) &= ~2u;
      v17 = 0;
    }
    else
    {
      if ( v34 != 0 )
        *(_DWORD *)(v33[0] + 936LL) &= ~2u;
      v17 = 1;
    }
    v18 = __acrt_convert_wcs_mbs_cp<wchar_t,char,<lambda_d8593a27d1aa8c02be35c86a17d324c4>,__crt_win32_buffer_internal_dynamic_resizing>(
            FindFileData.cFileName,
            v35,
            (const struct <lambda_d8593a27d1aa8c02be35c86a17d324c4> *)v24,
            v17);
    v19 = v36;
    v20 = (char *)v36;
    if ( v18 != 0 )
      v20 = nullptr;
    if ( *v20 == 46 )
    {
      v21 = v20[1];
      if ( v21 == 0 || v21 == 46 && v20[2] == 0 )
      {
        if ( v39 != 0 )
          free_base(v36);
        goto LABEL_52;
      }
    }
    v22 = copy_and_add_argument_to_buffer<char>(v20, a1, v10, (void **)a3);
    if ( v22 != 0 )
      break;
    if ( v39 != 0 )
      free_base(v19);
    v10 = v25;
LABEL_52:
    if ( !FindNextFileW(FirstFile, &FindFileData) )
    {
      v23 = (__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 3;
      if ( v16 != v23 )
        qsort(
          (void *)(*(_QWORD *)a3 + 8 * v16),
          v23 - v16,
          8u,
          (_CoreCrtNonSecureSearchSortCompareFunction)<lambda_a1ce4c8ae42411fd470c77163914f50e>::<lambda_invoker_cdecl>);
      FindClose(FirstFile);
      if ( v30 != 0 )
        free_base(Block);
      return 0;
    }
  }
  if ( v39 != 0 )
    free_base(v19);
  FindClose(FirstFile);
  if ( v30 != 0 )
    free_base(Block);
  return v22;
}


// ==================== 0x180013a20: __acrt_expand_narrow_argv_wildcards ====================
// attributes: thunk
__int64 __fastcall _acrt_expand_narrow_argv_wildcards(const char **a1, _QWORD *a2)
{
  return common_expand_argv_wildcards<char>(a1, a2);
}


// ==================== 0x180013a2c: ??$__acrt_convert_wcs_mbs_cp@_WDV<lambda_f788ae46380686e8b737efdd8c720d07>@@U__crt_win32_buffer_no_resizing@@@@YAHQEB_WAEAV?$__crt_win32_buffer@DU__crt_win32_buffer_no_resizing@@@@AEBV<lambda_f788ae46380686e8b737efdd8c720d07>@@I@Z ====================
__int64 __fastcall __acrt_convert_wcs_mbs_cp<wchar_t,char,<lambda_f788ae46380686e8b737efdd8c720d07>,__crt_win32_buffer_no_resizing>(
        const WCHAR *a1,
        struct __crt_win32_buffer<char, struct __crt_win32_buffer_no_resizing> *a2,
        const struct <lambda_f788ae46380686e8b737efdd8c720d07> *a3,
        UINT a4)
{
  int v8; // eax
  DWORD LastError; // eax
  unsigned __int64 v10; // rcx
  int v11; // eax

  if ( a1 == nullptr )
  {
    if ( *((_BYTE *)a2 + 40) != 0 )
      *((_BYTE *)a2 + 40) = 0;
    *((_QWORD *)a2 + 2) = 0;
    *((_QWORD *)a2 + 3) = 0;
    goto LABEL_5;
  }
  if ( *a1 != 0 )
  {
    v8 = _acrt_WideCharToMultiByte(a4, 0, a1, -1, nullptr, 0, nullptr, nullptr);
    if ( v8 != 0 )
    {
      v10 = *((_QWORD *)a2 + 3);
      if ( v8 > v10 )
      {
        if ( *((_BYTE *)a2 + 40) != 0 )
          *((_BYTE *)a2 + 40) = 0;
        goto LABEL_10;
      }
      v11 = _acrt_WideCharToMultiByte(a4, 0, a1, -1, *((CHAR **)a2 + 2), v10, nullptr, nullptr);
      if ( v11 != 0 )
      {
        *((_QWORD *)a2 + 4) = v11 - 1LL;
        return 0;
      }
    }
    LastError = GetLastError();
    _acrt_errno_map_os_error(LastError);
    return (unsigned int)*errno();
  }
  if ( *((_QWORD *)a2 + 3) == 0 )
  {
    if ( *((_BYTE *)a2 + 40) != 0 )
      *((_BYTE *)a2 + 40) = 0;
LABEL_10:
    *errno() = 34;
    *((_BYTE *)a2 + 40) = 0;
    *((_QWORD *)a2 + 3) = 0;
    return 34;
  }
  **((_BYTE **)a2 + 2) = 0;
LABEL_5:
  *((_QWORD *)a2 + 4) = 0;
  return 0;
}


// ==================== 0x180013b4c: __acrt_GetModuleFileNameA ====================
__int64 __fastcall _acrt_GetModuleFileNameA(HMODULE a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  DWORD LastError; // eax
  UINT v7; // r9d
  _BYTE v8[8]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[3]; // [rsp+28h] [rbp-D8h] BYREF
  char v10; // [rsp+40h] [rbp-C0h]
  _QWORD v11[4]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+68h] [rbp-98h]
  char v13; // [rsp+70h] [rbp-90h]
  WCHAR Filename[264]; // [rsp+80h] [rbp-80h] BYREF

  v3 = a3;
  if ( GetModuleFileNameW(a1, Filename, 0x105u) != 0 )
  {
    v12 = 0;
    v11[0] = a2;
    v11[1] = v3;
    v11[3] = v3;
    v11[2] = a2;
    v13 = 0;
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v9, nullptr);
    v7 = 65001;
    if ( *(_DWORD *)(v9[1] + 12LL) == 65001 )
    {
      if ( v10 != 0 )
        *(_DWORD *)(v9[0] + 936LL) &= ~2u;
    }
    else if ( (unsigned int)_acrt_AreFileApisANSI() != 0 )
    {
      if ( v10 != 0 )
        *(_DWORD *)(v9[0] + 936LL) &= ~2u;
      v7 = 0;
    }
    else
    {
      if ( v10 != 0 )
        *(_DWORD *)(v9[0] + 936LL) &= ~2u;
      v7 = 1;
    }
    __acrt_convert_wcs_mbs_cp<wchar_t,char,<lambda_f788ae46380686e8b737efdd8c720d07>,__crt_win32_buffer_no_resizing>(
      Filename,
      (struct __crt_win32_buffer<char, struct __crt_win32_buffer_no_resizing> *)v11,
      (const struct <lambda_f788ae46380686e8b737efdd8c720d07> *)v8,
      v7);
    return (unsigned int)v12;
  }
  else
  {
    LastError = GetLastError();
    _acrt_errno_map_os_error(LastError);
    return 0;
  }
}


// ==================== 0x180013c74: x_ismbbtype_l ====================
_BOOL8 __fastcall x_ismbbtype_l(__crt_locale_pointers *a1, unsigned __int8 a2, int a3, unsigned __int8 a4)
{
  _BOOL8 result; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+38h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v8, a1);
  result = (a4 & *(_BYTE *)(a2 + v8[2] + 25LL)) != 0
        || a3 != 0 && (*(_WORD *)(*(_QWORD *)v8[1] + 2LL * a2) & (unsigned __int16)a3) != 0;
  if ( v9 != 0 )
    *(_DWORD *)(v8[0] + 936LL) &= ~2u;
  return result;
}


// ==================== 0x180013cf0: _ismbblead ====================
int __cdecl ismbblead(unsigned int Ch)
{
  return x_ismbbtype_l(nullptr, Ch, 0, 4u);
}


// ==================== 0x180013d10: __acrt_initialize_command_line ====================
char _acrt_initialize_command_line()
{
  acmdln = GetCommandLineA();
  wcmdln = GetCommandLineW();
  return 1;
}


// ==================== 0x180013d3c: __dcrt_get_narrow_environment_from_os ====================
CHAR *_dcrt_get_narrow_environment_from_os()
{
  LPWCH EnvironmentStringsW; // rax
  CHAR *v1; // rsi
  WCHAR *v2; // rbx
  char *v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rbp
  int v7; // r14d
  CHAR *v8; // rax
  CHAR *v9; // rdi

  EnvironmentStringsW = GetEnvironmentStringsW();
  v1 = nullptr;
  v2 = EnvironmentStringsW;
  if ( EnvironmentStringsW == nullptr )
    return nullptr;
  v4 = (char *)EnvironmentStringsW;
  if ( *EnvironmentStringsW != 0 )
  {
    do
    {
      v5 = -1;
      do
        ++v5;
      while ( *(_WORD *)&v4[2 * v5] != 0 );
      v4 += 2 * v5 + 2;
    }
    while ( *(_WORD *)v4 != 0 );
  }
  v6 = (v4 - (char *)v2 + 2) >> 1;
  v7 = _acrt_WideCharToMultiByte(0, 0, v2, v6, nullptr, 0, nullptr, nullptr);
  if ( v7 == 0 )
  {
LABEL_8:
    FreeEnvironmentStringsW(v2);
    return nullptr;
  }
  v8 = (CHAR *)malloc_base(v7);
  v9 = v8;
  if ( v8 == nullptr )
  {
    free_base(nullptr);
    goto LABEL_8;
  }
  if ( _acrt_WideCharToMultiByte(0, 0, v2, v6, v8, v7, nullptr, nullptr) != 0 )
  {
    free_base(nullptr);
    v1 = v9;
  }
  else
  {
    free_base(v9);
  }
  FreeEnvironmentStringsW(v2);
  return v1;
}


// ==================== 0x180013e50: __acrt_execute_initializers ====================
char __fastcall _acrt_execute_initializers(unsigned __int8 (**a1)(void), unsigned __int8 (**a2)(void))
{
  unsigned __int8 (**v4)(void); // rbx
  unsigned __int8 (**v5)(void); // rbx

  if ( a1 == a2 )
    return 1;
  v4 = a1;
  do
  {
    if ( *v4 != nullptr && (*v4)() == 0 )
      break;
    v4 += 2;
  }
  while ( v4 != a2 );
  if ( v4 == a2 )
    return 1;
  if ( v4 != a1 )
  {
    v5 = v4 - 1;
    do
    {
      if ( *(v5 - 1) != nullptr && *v5 != nullptr )
        ((void (__fastcall *)(_QWORD))*v5)(0);
      v5 -= 2;
    }
    while ( v5 + 1 != a1 );
  }
  return 0;
}


// ==================== 0x180013ed4: __acrt_execute_uninitializers ====================
char __fastcall _acrt_execute_uninitializers(__int64 a1, __int64 a2)
{
  __int64 i; // rbx
  void (__fastcall *v4)(_QWORD); // rax

  for ( i = a2; i != a1; i -= 16 )
  {
    v4 = *(void (__fastcall **)(_QWORD))(i - 8);
    if ( v4 != nullptr )
      v4(0);
  }
  return 1;
}


// ==================== 0x180013f20: qsort ====================
void __cdecl qsort(
        void *Base,
        size_t NumOfElements,
        size_t SizeOfElements,
        _CoreCrtNonSecureSearchSortCompareFunction CompareFunction)
{
  char *v7; // r13
  char *v8; // r15
  __int64 v9; // rcx
  size_t v10; // rbx
  char *v11; // rbx
  char *i; // rdi
  int v13; // eax
  char *v14; // rcx
  size_t v15; // r8
  char *v16; // rdx
  size_t v17; // rbx
  char v18; // cl
  size_t v19; // rbx
  char *v20; // rdi
  char *v21; // r8
  size_t v22; // r9
  char v23; // cl
  size_t v24; // r8
  char *v25; // rdx
  char *v26; // r9
  char v27; // cl
  size_t v28; // r8
  char *v29; // rdx
  signed __int64 v30; // r9
  char v31; // cl
  char *v32; // rbx
  char *v33; // rsi
  char *v34; // rbp
  char *v35; // rdx
  __int64 v36; // r9
  char v37; // cl
  char *v38; // rax
  __int64 v39; // [rsp+20h] [rbp-448h]
  _QWORD v40[62]; // [rsp+30h] [rbp-438h] BYREF
  _QWORD v41[62]; // [rsp+220h] [rbp-248h] BYREF

  v7 = (char *)Base;
  if ( (Base != nullptr || NumOfElements == 0) && SizeOfElements != 0 && CompareFunction != nullptr )
  {
    memset(v40, 0, sizeof(v40));
    memset(v41, 0, sizeof(v41));
    if ( NumOfElements >= 2 )
    {
      v8 = &v7[SizeOfElements * (NumOfElements - 1)];
      v9 = 0;
      v39 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v10 = (v8 - v7) / SizeOfElements + 1;
          if ( v10 <= 8 )
          {
            if ( v8 > v7 )
            {
              do
              {
                v11 = v7;
                for ( i = &v7[SizeOfElements]; i <= v8; v11 = v14 )
                {
                  v13 = ((__int64 (__fastcall *)(char *, char *))CompareFunction)(i, v11);
                  v14 = i;
                  if ( v13 <= 0 )
                    v14 = v11;
                  i += SizeOfElements;
                }
                v15 = SizeOfElements;
                v16 = v8;
                if ( v11 != v8 )
                {
                  v17 = v11 - v8;
                  do
                  {
                    v18 = v16[v17];
                    v16[v17] = *v16;
                    *v16++ = v18;
                    --v15;
                  }
                  while ( v15 != 0 );
                }
                v8 -= SizeOfElements;
              }
              while ( v8 > v7 );
              v9 = v39;
            }
            goto LABEL_19;
          }
          v19 = SizeOfElements * (v10 >> 1);
          v20 = &v7[v19];
          if ( ((int (__fastcall *)(char *, char *))CompareFunction)(v7, &v7[v19]) > 0 )
          {
            v22 = SizeOfElements;
            v21 = &v7[v19];
            if ( v7 != v20 )
            {
              do
              {
                v23 = v21[-v19];
                v21[-v19] = *v21;
                *v21++ = v23;
                --v22;
              }
              while ( v22 != 0 );
            }
          }
          if ( ((int (__fastcall *)(char *, char *, char *, size_t))CompareFunction)(v7, v8, v21, v22) > 0 )
          {
            v24 = SizeOfElements;
            v25 = v8;
            if ( v7 != v8 )
            {
              v26 = (char *)(v7 - v8);
              do
              {
                v27 = v25[(_QWORD)v26];
                v25[(_QWORD)v26] = *v25;
                *v25++ = v27;
                --v24;
              }
              while ( v24 != 0 );
            }
          }
          if ( ((int (__fastcall *)(char *, char *, size_t))CompareFunction)(&v7[v19], v8, v24) > 0 )
          {
            v28 = SizeOfElements;
            v29 = v8;
            if ( v20 != v8 )
            {
              v30 = v20 - v8;
              do
              {
                v31 = v29[v30];
                v29[v30] = *v29;
                *v29++ = v31;
                --v28;
              }
              while ( v28 != 0 );
            }
          }
          v32 = v7;
          v33 = v8;
          while ( 1 )
          {
            if ( v20 > v32 )
            {
              while ( 1 )
              {
                v32 += SizeOfElements;
                if ( v32 >= v20 )
                  break;
                if ( ((int (__fastcall *)(char *, char *, size_t))CompareFunction)(v32, v20, v28) > 0 )
                  goto LABEL_39;
              }
            }
            do
              v32 += SizeOfElements;
            while ( v32 <= v8 && ((int (__fastcall *)(char *, char *, size_t))CompareFunction)(v32, v20, v28) <= 0 );
            do
            {
LABEL_39:
              v34 = v33;
              v33 -= SizeOfElements;
            }
            while ( v33 > v20 && ((int (__fastcall *)(char *, char *))CompareFunction)(v33, v20) > 0 );
            if ( v33 < v32 )
              break;
            v28 = SizeOfElements;
            v35 = v33;
            if ( v33 != v32 )
            {
              v36 = v32 - v33;
              do
              {
                v37 = v35[v36];
                v35[v36] = *v35;
                *v35++ = v37;
                --v28;
              }
              while ( v28 != 0 );
            }
            v38 = v32;
            if ( v20 != v33 )
              v38 = v20;
            v20 = v38;
          }
          if ( v20 < v34 )
          {
            while ( 1 )
            {
              v34 -= SizeOfElements;
              if ( v34 <= v20 )
                break;
              if ( ((unsigned int (__fastcall *)(char *, char *))CompareFunction)(v34, v20) != 0 )
                goto LABEL_54;
            }
          }
          do
            v34 -= SizeOfElements;
          while ( v34 > v7 && ((unsigned int (__fastcall *)(char *, char *))CompareFunction)(v34, v20) == 0 );
LABEL_54:
          v9 = v39;
          if ( v34 - v7 >= v8 - v32 )
            break;
          if ( v32 < v8 )
          {
            v40[v39] = v32;
            v41[v39] = v8;
            v9 = ++v39;
          }
          if ( v7 >= v34 )
          {
LABEL_19:
            v39 = --v9;
            if ( v9 < 0 )
              return;
            v7 = (char *)v40[v9];
            v8 = (char *)v41[v9];
          }
          else
          {
            v8 = v34;
          }
        }
        if ( v7 < v34 )
        {
          v40[v39] = v7;
          v41[v39] = v34;
          v9 = ++v39;
        }
        if ( v32 >= v8 )
          goto LABEL_19;
        v7 = v32;
      }
    }
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
  }
}


// ==================== 0x1800142c0: fallbackMethod ====================
_BYTE *__fastcall fallbackMethod(_BYTE *a1, unsigned __int8 *a2)
{
  unsigned __int8 v2; // al
  _BYTE *v3; // r8
  unsigned __int8 v4; // cl
  _QWORD v6[4]; // [rsp+0h] [rbp-38h] BYREF

  v2 = *a2;
  v3 = a1;
  memset(v6, 0, sizeof(v6));
  for ( ; v2 != 0; ++a2 )
  {
    _bittestandset((signed __int32 *)v6, v2);
    v2 = a2[1];
  }
  v4 = *a1;
  if ( *v3 == 0 )
    return nullptr;
  while ( ((*((_BYTE *)v6 + ((unsigned __int64)v4 >> 3)) >> (v4 & 7)) & 1) == 0 )
  {
    v4 = *++v3;
    if ( v4 == 0 )
      return nullptr;
  }
  return v3;
}


// ==================== 0x180014360: strpbrk ====================
char *__cdecl strpbrk(const char *Str, const char *Control)
{
  __int64 v2; // r10
  const char *v3; // rbx
  int v4; // edi
  char *v6; // r8
  __m128i v7; // xmm1
  unsigned int v8; // eax
  unsigned int v9; // edx
  __m128i v10; // xmm2
  unsigned int v11; // eax
  unsigned int v13; // ecx
  char v14; // al
  __m128i v15; // xmm0
  __m128i v16; // xmm0

  v2 = (unsigned __int8)Control & 0xF;
  v3 = &Control[-v2];
  v4 = 0;
  v6 = (char *)Str;
  v7 = *(__m128i *)&Control[-v2];
  switch ( (unsigned __int8)Control & 0xF )
  {
    case 1:
      v7 = _mm_srli_si128(v7, 1);
      break;
    case 2:
      v7 = _mm_srli_si128(v7, 2);
      break;
    case 3:
      v7 = _mm_srli_si128(v7, 3);
      break;
    case 4:
      v7 = _mm_srli_si128(v7, 4);
      break;
    case 5:
      v7 = _mm_srli_si128(v7, 5);
      break;
    case 6:
      v7 = _mm_srli_si128(v7, 6);
      break;
    case 7:
      v7 = _mm_srli_si128(v7, 7);
      break;
    case 8:
      v7 = _mm_srli_si128(v7, 8);
      break;
    case 9:
      v7 = _mm_srli_si128(v7, 9);
      break;
    case 0xA:
      v7 = _mm_srli_si128(v7, 10);
      break;
    case 0xB:
      v7 = _mm_srli_si128(v7, 11);
      break;
    case 0xC:
      v7 = _mm_srli_si128(v7, 12);
      break;
    case 0xD:
      v7 = _mm_srli_si128(v7, 13);
      break;
    case 0xE:
      v7 = _mm_srli_si128(v7, 14);
      break;
    case 0xF:
      v7 = _mm_srli_si128(v7, 15);
      break;
    default:
      break;
  }
  v8 = _mm_movemask_epi8(_mm_cmpeq_epi8((__m128i)0LL, v7));
  if ( v8 != 0 )
  {
    _BitScanForward(&v9, v8);
    if ( v2 != 0 )
      LOBYTE(v4) = v9 < (unsigned __int64)(16 - v2);
    else
      v4 = 1;
    switch ( 15 - v9 )
    {
      case 0u:
        v7 = _mm_srli_si128(_mm_slli_si128(v7, 1), 1);
        break;
      case 1u:
        v7 = _mm_srli_si128(_mm_slli_si128(v7, 2), 2);
        break;
      case 2u:
        v7 = _mm_srli_si128(_mm_slli_si128(v7, 3), 3);
        break;
      case 3u:
        v7 = _mm_srli_si128(_mm_slli_si128(v7, 4), 4);
        break;
      case 4u:
        v7 = _mm_srli_si128(_mm_slli_si128(v7, 5), 5);
        break;
      case 5u:
        v7 = _mm_srli_si128(_mm_slli_si128(v7, 6), 6);
        break;
      case 6u:
        v7 = _mm_srli_si128(_mm_slli_si128(v7, 7), 7);
        break;
      case 7u:
        v7 = _mm_srli_si128(_mm_slli_si128(v7, 8), 8);
        break;
      case 8u:
        v7 = _mm_srli_si128(_mm_slli_si128(v7, 9), 9);
        break;
      case 9u:
        v7 = _mm_srli_si128(_mm_slli_si128(v7, 10), 10);
        break;
      case 0xAu:
        v7 = _mm_srli_si128(_mm_slli_si128(v7, 11), 11);
        break;
      case 0xBu:
        v7 = _mm_srli_si128(_mm_slli_si128(v7, 12), 12);
        break;
      case 0xCu:
        v7 = _mm_srli_si128(_mm_slli_si128(v7, 13), 13);
        break;
      case 0xDu:
        v7 = _mm_srli_si128(_mm_slli_si128(v7, 14), 14);
        break;
      case 0xEu:
        v7 = _mm_srli_si128(_mm_slli_si128(v7, 15), 15);
        break;
      case 0xFu:
        v7 = 0;
        break;
      default:
        break;
    }
    if ( v4 == 0 )
      goto LABEL_39;
  }
  else
  {
    if ( ((unsigned __int8)Control & 0xF) != 0 )
    {
LABEL_39:
      v10 = *((__m128i *)v3 + 1);
      v11 = _mm_movemask_epi8(_mm_cmpeq_epi8(v10, (__m128i)0LL));
      if ( v11 == 0 )
        return fallbackMethod(v6, (unsigned __int8 *)Control);
      _BitScanForward(&v13, v11);
      if ( (unsigned __int64)v13 - v2 < 0xFFFFFFFFFFFFFFF0uLL && v13 - v2 != 0 )
        return fallbackMethod(v6, (unsigned __int8 *)Control);
      switch ( 15 - v13 )
      {
        case 0u:
          v10 = _mm_slli_si128(v10, 1);
          break;
        case 1u:
          v10 = _mm_slli_si128(v10, 2);
          break;
        case 2u:
          v10 = _mm_slli_si128(v10, 3);
          break;
        case 3u:
          v10 = _mm_slli_si128(v10, 4);
          break;
        case 4u:
          v10 = _mm_slli_si128(v10, 5);
          break;
        case 5u:
          v10 = _mm_slli_si128(v10, 6);
          break;
        case 6u:
          v10 = _mm_slli_si128(v10, 7);
          break;
        case 7u:
          v10 = _mm_slli_si128(v10, 8);
          break;
        case 8u:
          v10 = _mm_slli_si128(v10, 9);
          break;
        case 9u:
          v10 = _mm_slli_si128(v10, 10);
          break;
        case 0xAu:
          v10 = _mm_slli_si128(v10, 11);
          break;
        case 0xBu:
          v10 = _mm_slli_si128(v10, 12);
          break;
        case 0xCu:
          v10 = _mm_slli_si128(v10, 13);
          break;
        case 0xDu:
          v10 = _mm_slli_si128(v10, 14);
          break;
        case 0xEu:
          v10 = _mm_slli_si128(v10, 15);
          break;
        case 0xFu:
          v10 = 0;
          break;
        default:
          break;
      }
      v7 = (__m128i)_mm_or_ps((__m128)v7, (__m128)v10);
      goto LABEL_63;
    }
    if ( v3[1] != 0 )
      return fallbackMethod(Str, (unsigned __int8 *)Control);
  }
LABEL_63:
  v14 = *v6;
  if ( *v6 == 0 )
    return nullptr;
  while ( 1 )
  {
    v15 = _mm_cvtsi32_si128(v14);
    v16 = _mm_unpacklo_epi8(v15, v15);
    if ( _mm_movemask_epi8(_mm_cmpeq_epi8(_mm_shuffle_epi32(_mm_unpacklo_epi8(v16, v16), 0), v7)) != 0 )
      break;
    v14 = *++v6;
    if ( v14 == 0 )
      return nullptr;
  }
  return v6;
}


// ==================== 0x180014720: _mbsdec ====================
unsigned __int8 *__cdecl mbsdec(const unsigned __int8 *Start, const unsigned __int8 *Pos)
{
  return mbsdec_l(Start, Pos, nullptr);
}


// ==================== 0x180014730: _mbsdec_l ====================
unsigned __int8 *__cdecl mbsdec_l(const unsigned __int8 *Start, const unsigned __int8 *Pos, _locale_t Locale)
{
  unsigned __int8 *v6; // rdx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  char v9; // [rsp+38h] [rbp-10h]

  if ( Start == nullptr || Pos == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return nullptr;
  }
  if ( Start >= Pos )
    return nullptr;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v7, Locale);
  v6 = (unsigned __int8 *)(Pos - 1);
  if ( *(_DWORD *)(v8 + 8) != 0 )
  {
    do
      --v6;
    while ( Start <= v6 && (*(_BYTE *)(*v6 + v8 + 25) & 4) != 0 );
    v6 = (unsigned __int8 *)&Pos[-(((_BYTE)Pos - (_BYTE)v6) & 1) - 1];
  }
  if ( v9 != 0 )
    *(_DWORD *)(v7 + 936) &= ~2u;
  return v6;
}


// ==================== 0x1800147d0: _FindPESection ====================
__int64 __fastcall FindPESection(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // r9d
  __int64 v3; // r8
  __int64 result; // rax
  unsigned __int64 v6; // rdx

  v2 = 0;
  v3 = a1 + *(int *)(a1 + 60);
  result = v3 + *(unsigned __int16 *)(v3 + 20) + 24LL;
  if ( *(_WORD *)(v3 + 6) == 0 )
    return 0;
  while ( 1 )
  {
    v6 = *(unsigned int *)(result + 12);
    if ( a2 >= v6 && a2 < (unsigned int)(v6 + *(_DWORD *)(result + 8)) )
      break;
    ++v2;
    result += 40;
    if ( v2 >= *(unsigned __int16 *)(v3 + 6) )
      return 0;
  }
  return result;
}


// ==================== 0x180014820: _IsNonwritableInCurrentImage ====================
__int64 __fastcall IsNonwritableInCurrentImage(__int64 a1)
{
  __int64 result; // rax

  result = ValidateImageBase(0x180000000uLL);
  if ( (_DWORD)result != 0 )
  {
    result = FindPESection(0x180000000LL, a1 - 0x180000000LL);
    if ( result != 0 )
      return *(int *)(result + 36) >= 0;
  }
  return result;
}


// ==================== 0x180014880: _ValidateImageBase ====================
_BOOL8 __fastcall ValidateImageBase(__int64 a1)
{
  __int64 v1; // rdx

  return *(_WORD *)a1 == 23117 && *(_DWORD *)(v1 = a1 + *(int *)(a1 + 60)) == 17744 && *(_WORD *)(v1 + 24) == 523;
}


// ==================== 0x1800148b4: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// attributes: thunk
void __fastcall wil::details::ReportFailure_Base<1,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  wil::details::ReportFailure_Return<1>(this, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ==================== 0x1800148c0: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall wil::details::ReportFailure_Base<2,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7)
{
  const unsigned __int16 *v7; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v8; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_Return<2>(this, a2, a3, a4, a5, a6, a7, nullptr, v7, v8);
}


// ==================== 0x180014904: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Base<3,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  const char *v10; // [rsp+20h] [rbp-38h]
  const struct wil::details::ResultStatus *v11; // [rsp+38h] [rbp-20h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-18h]
  enum wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<3>(this, a2, a3, a4, v10, a6, a7, v11, v12, v13);
}


// ==================== 0x180014930: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Base<0,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  const char *v10; // [rsp+20h] [rbp-38h]
  const struct wil::details::ResultStatus *v11; // [rsp+38h] [rbp-20h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<0>(this, a2, a3, a4, v10, a6, a7, v11, v12, v13);
}


// ==================== 0x18001495c: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_GetLastError<3>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7)
{
  unsigned int v7; // ebx
  signed int LastErrorFail; // eax
  __int64 v10; // rax
  __int64 v11; // xmm0_8
  const char *v12; // r9
  const char *v13; // [rsp+20h] [rbp-58h]
  const char *v14; // [rsp+20h] [rbp-58h]
  void *v15; // [rsp+30h] [rbp-48h]
  const struct wil::details::ResultStatus *v16; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v17; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v18; // [rsp+48h] [rbp-30h]
  __int64 v19; // [rsp+50h] [rbp-28h] BYREF
  int v20; // [rsp+58h] [rbp-20h]
  _BYTE v21[24]; // [rsp+60h] [rbp-18h] BYREF

  v7 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(
                    this,
                    a2,
                    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                    a4,
                    v13,
                    a6,
                    v15);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v10 = wil::details::ResultStatus::FromResult(v21, (unsigned int)LastErrorFail);
  v11 = *(_QWORD *)v10;
  v20 = *(_DWORD *)(v10 + 8);
  v19 = v11;
  wil::details::ReportFailure_Base<3,0>(
    this,
    (void *)v7,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    v12,
    v14,
    a6,
    &v19,
    v16,
    v17,
    v18);
}


// ==================== 0x1800149dc: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v6; // edi
  int v8; // edx
  DWORD LastError; // ebx
  unsigned int v10; // r8d
  const char *v11; // r9
  const char *v13; // [rsp+20h] [rbp-58h]
  wil::details *v14; // [rsp+30h] [rbp-48h]
  const struct wil::details::ResultStatus *v15; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-30h]
  _DWORD v18[6]; // [rsp+58h] [rbp-20h] BYREF

  v6 = (unsigned int)a2;
  LastError = GetLastError();
  if ( LastError == 0 )
  {
    LODWORD(v14) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v6, (unsigned int)"wil", nullptr, nullptr, a6, v14, (int)v15);
    LastError = 668;
  }
  if ( (int)LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  v18[0] = LastError;
  v18[1] = wil::details::HrToNtStatus((wil::details *)LastError, v8);
  v18[2] = 0;
  wil::details::ReportFailure_Base<1,0>(this, (void *)v6, v10, v11, v13, a6, v18, v15, v16, v17);
  return LastError;
}


// ==================== 0x180014a9c: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall wil::details::ReportFailure_Hr<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v7; // r8d
  wil::details *v8; // r9
  const char *v9; // [rsp+20h] [rbp-48h]
  const struct wil::details::ResultStatus *v10; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-20h]
  _DWORD v13[6]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = (_DWORD)a7;
  v13[2] = 0;
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(v8, (void *)v7, v7, (const char *)v8, v9, a6, v13, v10, v11, v12);
}


// ==================== 0x180014af0: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall wil::details::ReportFailure_Hr<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v7; // r10d
  unsigned int v8; // r8d
  const char *v9; // r9
  wil::details *v10; // r11
  _DWORD v11[6]; // [rsp+50h] [rbp-18h] BYREF

  v11[0] = (_DWORD)a7;
  v11[2] = 0;
  v11[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<2,0>(v10, (void *)v7, v8, v9, a5, a6, v11);
}


// ==================== 0x180014b50: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Hr<3>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        int a8)
{
  __int64 v8; // rax
  unsigned int v9; // r10d
  __int64 v10; // xmm0_8
  const char *v11; // r9
  wil::details *v12; // r11
  const char *v13; // [rsp+20h] [rbp-58h]
  const struct wil::details::ResultStatus *v14; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  _BYTE v19[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v19, (unsigned int)a7);
  v10 = *(_QWORD *)v8;
  v18 = *(_DWORD *)(v8 + 8);
  v17 = v10;
  wil::details::ReportFailure_Base<3,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v17, v14, v15, v16);
}


// ==================== 0x180014bac: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall __noreturn wil::details::ReportFailure_NoReturn<3>(
        wil::details *this,
        void *a2,
        unsigned __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        _DWORD *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        enum wil::details::ReportFailureOptions a10)
{
  unsigned int v11; // r14d
  int v13; // edx
  unsigned int v14; // edi
  int v15; // ecx
  const struct wil::FailureInfo *v16; // rdx
  __int64 v17; // rcx
  const struct wil::FailureInfo *v18; // r9
  bool v19; // zf
  unsigned __int64 v20[20]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v21[1024]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR OutputString[2072]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v11 = (unsigned int)a2;
  memset(v20, 0, 0x98u);
  OutputString[0] = 0;
  v21[0] = 0;
  v20[1] = *(_QWORD *)a7;
  v14 = wil::details::RecordFailFast((wil::details *)LODWORD(v20[1]), v13);
  LODWORD(v20[0]) = 3;
  v15 = 0;
  if ( a7[2] == 1 )
    v15 = 8;
  HIDWORD(v20[0]) = v15;
  LODWORD(v20[2]) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v20[3] = 0;
  LODWORD(v20[4]) = GetCurrentThreadId();
  v20[7] = a3;
  v20[8] = __PAIR64__(v14, v11);
  v20[5] = 0;
  v20[6] = 0;
  v20[17] = (unsigned __int64)a6;
  v20[18] = (unsigned __int64)this;
  memset(&v20[9], 0, 56);
  if ( wil::details::g_pfnGetModuleName != nullptr )
    v20[16] = wil::details::g_pfnGetModuleName(v17);
  else
    v20[16] = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(v20);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(v20, v21, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(v20);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (v20[0] & 0x200000000LL) == 0 )
    wil::details::g_pfnOriginateCallback(v20);
  if ( SLODWORD(v20[1]) >= 0 )
  {
    LODWORD(v20[1]) = -2147418113;
    HIDWORD(v20[1]) = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL, (int)v16);
  }
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v19 = !IsDebuggerPresent())
      : (v19 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v17) == 0),
        v19)
    || (v20[0] & 0x200000000LL) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(v20, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(v20, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString(OutputString, (unsigned __int16 *)0x800, (unsigned __int64)v20, v18);
    OutputDebugStringW(OutputString);
  }
  if ( ((v20[0] & 0x400000000LL) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v17);
  wil::details::WilFailFast((wil::details *)v20, v16);
}


// ==================== 0x180014e34: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall __noreturn wil::details::ReportFailure_NoReturn<0>(
        wil::details *this,
        void *a2,
        unsigned __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        unsigned __int64 *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  unsigned int v11; // esi
  bool v13; // r12
  unsigned int v14; // ebx
  int v15; // ecx
  __int64 v16; // rdx
  const struct wil::FailureInfo *v17; // rdx
  wil::details::in1diag3 *v18; // rcx
  const struct wil::FailureInfo *v19; // r9
  bool v20; // zf
  char v21; // bl
  const struct wil::FailureInfo *v22; // rdx
  unsigned __int64 v23[20]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v24[1024]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR OutputString[2072]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v11 = (unsigned int)a2;
  v13 = g_pfnThrowPlatformException != 0;
  memset(v23, 0, 0x98u);
  OutputString[0] = 0;
  v24[0] = 0;
  v23[1] = *a7;
  v14 = wil::details::RecordException((wil::details *)LODWORD(v23[1]), (int)a7);
  LODWORD(v23[0]) = 0;
  v15 = 0;
  if ( *(_DWORD *)(v16 + 8) == 1 )
    v15 = 8;
  HIDWORD(v23[0]) = v15;
  LODWORD(v23[2]) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v23[3] = 0;
  LODWORD(v23[4]) = GetCurrentThreadId();
  v23[7] = a3;
  v23[8] = __PAIR64__(v14, v11);
  v23[5] = 0;
  v23[6] = 0;
  v23[17] = (unsigned __int64)a6;
  v23[18] = (unsigned __int64)this;
  memset(&v23[9], 0, 56);
  if ( wil::details::g_pfnGetModuleName != nullptr )
    v23[16] = wil::details::g_pfnGetModuleName(v18);
  else
    v23[16] = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(v23);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(v23, v24, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(v23);
  if ( wil::details::g_pfnOriginateCallback != nullptr && !v13 && (v23[0] & 0x200000000LL) == 0 )
    wil::details::g_pfnOriginateCallback(v23);
  if ( SLODWORD(v23[1]) >= 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v18);
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v20 = !IsDebuggerPresent())
      : (v20 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v18) == 0),
        v20)
    || (v21 = 1, (v23[0] & 0x200000000LL) != 0) )
  {
    v21 = 0;
  }
  if ( v13 || v21 != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(v23, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString(OutputString, (unsigned __int16 *)0x800, (unsigned __int64)v23, v19);
    if ( v21 != 0 )
      OutputDebugStringW(OutputString);
  }
  else if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(v23, 0, 0);
  }
  if ( ((v23[0] & 0x400000000LL) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v18);
  if ( (v23[0] & 0x100000000LL) != 0 )
    wil::details::WilFailFast((wil::details *)v23, v17);
  if ( v13 )
    ((void (__fastcall *)(unsigned __int64 *, WCHAR *))g_pfnThrowPlatformException)(v23, OutputString);
  wil::ThrowResultException((wil *)v23, v17);
  wil::details::WilFailFast((wil::details *)v23, v22);
}


// ==================== 0x180015104: ??$ReportFailure_NtStatus@$0A@@details@wil@@YAJPEAXIPEBD110J@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_NtStatus<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        int a8)
{
  unsigned int v8; // edi
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // xmm0_8
  const char *v13; // r9
  const char *v14; // [rsp+20h] [rbp-58h]
  const struct wil::details::ResultStatus *v15; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h] BYREF
  int v19; // [rsp+58h] [rbp-20h]
  _BYTE v20[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = (unsigned int)a2;
  v10 = a3;
  v11 = wil::details::ResultStatus::FromStatus(v20, (unsigned int)a7, a3, a4);
  v12 = *(_QWORD *)v11;
  v19 = *(_DWORD *)(v11 + 8);
  v18 = v12;
  wil::details::ReportFailure_Base<0,0>(this, (void *)v8, v10, v13, v14, a6, &v18, v15, v16, v17);
}


// ==================== 0x180015168: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ReportFailure_Return<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        unsigned __int64 *a7)
{
  unsigned int v7; // esi
  unsigned int v9; // ebx
  int v10; // ecx
  __int64 v11; // rdx
  const struct wil::FailureInfo *v12; // rdx
  wil::details::in1diag3 *v13; // rcx
  const struct wil::FailureInfo *v14; // r9
  bool v15; // zf
  unsigned __int64 v16[20]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v17[1024]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR OutputString[2048]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v7 = (unsigned int)a2;
  memset(v16, 0, 0x98u);
  OutputString[0] = 0;
  v17[0] = 0;
  v16[1] = *a7;
  v9 = wil::details::RecordReturn((wil::details *)LODWORD(v16[1]), (int)a7);
  LODWORD(v16[0]) = 1;
  v10 = 0;
  if ( *(_DWORD *)(v11 + 8) == 1 )
    v10 = 8;
  HIDWORD(v16[0]) = v10;
  LODWORD(v16[2]) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v16[3] = 0;
  LODWORD(v16[4]) = GetCurrentThreadId();
  v16[7] = (unsigned __int64)"wil";
  v16[8] = __PAIR64__(v9, v7);
  v16[5] = 0;
  v16[6] = 0;
  v16[17] = (unsigned __int64)a6;
  v16[18] = (unsigned __int64)this;
  memset(&v16[9], 0, 56);
  if ( wil::details::g_pfnGetModuleName != nullptr )
    v16[16] = wil::details::g_pfnGetModuleName(v13);
  else
    v16[16] = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(v16);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(v16, v17, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(v16);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (v16[0] & 0x200000000LL) == 0 )
    wil::details::g_pfnOriginateCallback(v16);
  if ( SLODWORD(v16[1]) >= 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v13);
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v15 = !IsDebuggerPresent())
      : (v15 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v13) == 0),
        v15)
    || (v16[0] & 0x200000000LL) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(v16, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(v16, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString(OutputString, (unsigned __int16 *)0x800, (unsigned __int64)v16, v14);
    OutputDebugStringW(OutputString);
  }
  if ( ((v16[0] & 0x400000000LL) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v13);
  if ( (v16[0] & 0x100000000LL) != 0 )
    wil::details::WilFailFast((wil::details *)v16, v12);
}


// ==================== 0x180015424: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall wil::details::ReportFailure_Return<2>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8)
{
  unsigned int v9; // r15d
  const struct wil::FailureInfo *v12; // rdx
  void *v13; // [rsp+30h] [rbp-1548h]
  unsigned __int16 *v14; // [rsp+48h] [rbp-1530h]
  struct wil::FailureInfo *v15; // [rsp+78h] [rbp-1500h]
  _BYTE v16[160]; // [rsp+80h] [rbp-14F8h] BYREF
  unsigned __int64 v17[128]; // [rsp+120h] [rbp-1458h] BYREF
  WCHAR OutputString[2048]; // [rsp+520h] [rbp-1058h] BYREF

  v9 = (unsigned int)a2;
  memset(v16, 0, 0x98u);
  LOBYTE(v14) = 0;
  LODWORD(v13) = 2;
  wil::details::LogFailure(
    this,
    (void *)v9,
    a3,
    a4,
    a5,
    a6,
    v13,
    (enum wil::FailureType)a7,
    a8,
    v14,
    OutputString,
    (unsigned __int16 *)0x800,
    (unsigned __int64)v17,
    (char *)0x400,
    (unsigned __int64)v16,
    v15);
  if ( (v16[4] & 1) != 0 )
    wil::details::WilFailFast((wil::details *)v16, v12);
}


// ==================== 0x180015540: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
wil::details *__fastcall wil::details::WriteResultString<unsigned short const *>(
        wil::details *this,
        wil::details *a2,
        unsigned __int8 *a3,
        unsigned __int16 *a4)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rsi
  rsize_t v8; // rdx

  if ( this == a2 )
    goto LABEL_10;
  if ( a3 == nullptr )
    goto LABEL_10;
  if ( *(_WORD *)a3 == 0 )
    goto LABEL_10;
  v6 = -1;
  do
    ++v6;
  while ( *(_WORD *)&a3[2 * v6] != 0 );
  v7 = 2 * v6 + 2;
  v8 = a2 - this;
  if ( v8 >= v7 )
  {
    memcpy_s_0(this, v8, a3, 2 * v6 + 2);
    if ( a4 != nullptr )
      *(_QWORD *)a4 = this;
    return (wil::details *)((char *)this + v7);
  }
  else
  {
LABEL_10:
    if ( a4 != nullptr )
      *(_QWORD *)a4 = 0;
    return this;
  }
}


// ==================== 0x180015b5c: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  HANDLE v6; // rbx
  DWORD v8; // eax
  void *v9; // rdx
  unsigned int v10; // r8d
  char *v11; // r9
  void *v12; // rdi
  int ValueInternal; // eax
  unsigned int v14; // r8d
  unsigned int v15; // esi
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  const char *v19; // r9
  unsigned int v20; // r8d
  const char *v21; // r9
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v22; // rcx
  unsigned int v23; // r8d
  const char *v24; // r9
  unsigned int v25; // r8d
  const char *v26; // r9
  int v27; // eax
  unsigned int v28; // r8d
  unsigned int v29; // ebx
  unsigned int v30; // r8d
  const char *v31; // r9
  unsigned int v32; // r8d
  const char *v33; // r9
  int v34; // [rsp+20h] [rbp-E0h]
  int v35; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v36; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 0x104u, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId);
  hHandle = nullptr;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hHandle,
    Mutex);
  v6 = hHandle;
  if ( hHandle == nullptr )
    return wil::details::GetLastErrorFailHr(v5);
  v8 = WaitForSingleObjectEx(hHandle, 0xFFFFFFFF, false);
  if ( v8 == 258 )
  {
    v12 = nullptr;
  }
  else
  {
    if ( (v8 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v9, v10, v11);
    v12 = v6;
  }
  v36 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v36, (bool *)v11);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, v14, (const char *)(unsigned int)ValueInternal, 120);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, v16, (const char *)v15, v34);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, v17, (const char *)v15, v35);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v18, v19);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v20, v21);
    return v15;
  }
  v22 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v36);
  if ( 4 * v36 != 0 )
  {
    *a2 = v22;
    *(_DWORD *)*a2 = *(_DWORD *)v22 + 1;
    goto LABEL_14;
  }
  v27 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
          Name,
          &hHandle,
          a2);
  v29 = v27;
  if ( v27 >= 0 )
  {
LABEL_14:
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v23, v24);
    if ( hHandle != nullptr && !CloseHandle(hHandle) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v25, v26);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, v28, (const char *)(unsigned int)v27, 120);
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v30, v31);
  if ( hHandle != nullptr && !CloseHandle(hHandle) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v32, v33);
  return v29;
}


// ==================== 0x180015e30: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180015e44: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-38h]
  void *v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+38h] [rbp-20h]
  char *retaddr; // [rsp+58h] [rbp+0h]

  LODWORD(v5) = -2147418113;
  wil::details::ReportFailure_Hr<3>(
    this,
    (void *)0xC37,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    a4,
    v4,
    retaddr,
    v5,
    v6);
}


// ==================== 0x180015e80: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
void __fastcall wil::details::FormatNtStatusMsg(DWORD dwMessageId, LPWSTR lpBuffer, DWORD nSize)
{
  HMODULE ModuleHandleW; // rax

  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  FormatMessageW(0x1A00u, ModuleHandleW, dwMessageId, 0x400u, lpBuffer, nSize, nullptr);
}


// ==================== 0x180015f00: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
__int64 __fastcall wil::details::ResultStatus::FromResult(unsigned int *a1, unsigned int a2)
{
  int v2; // eax
  __int64 v3; // r8

  *a1 = a2;
  v2 = wil::details::HrToNtStatus((wil::details *)a2, a2);
  *(_DWORD *)(v3 + 8) = 0;
  *(_DWORD *)(v3 + 4) = v2;
  return v3;
}


// ==================== 0x180015f28: ?FromStatus@ResultStatus@details@wil@@SA?AU123@J@Z ====================
_DWORD *__fastcall wil::details::ResultStatus::FromStatus(_DWORD *a1, unsigned int a2)
{
  *a1 = wil::details::NtStatusToHr((wil::details *)a2, a2);
  a1[1] = a2;
  a1[2] = 1;
  return a1;
}


// ==================== 0x180015f60: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::GetContextAndNotifyFailure(unsigned __int64 this, struct wil::FailureInfo *a2, char *a3)
{
  wil::details *v5; // rdi
  char v6; // bp
  wil::details_abi::ThreadLocalStorage<class wil::details::ThreadFailureCallbackHolder *> *v7; // rbx
  unsigned __int64 CurrentThreadId; // r9
  __int64 i; // rbx
  struct wil::details::ThreadFailureCallbackHolder *v10; // rbx
  char v11; // al
  DWORD v12; // eax
  bool v13; // dl
  wil::details_abi *v14; // rcx
  wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax

  v5 = (wil::details *)this;
  *(_BYTE *)a2 = 0;
  v6 = 0;
  v7 = wil::details::g_pThreadFailureCallbacks;
  if ( wil::details::g_pThreadFailureCallbacks != nullptr )
  {
    CurrentThreadId = GetCurrentThreadId();
    this = 10 * (CurrentThreadId / 0xA);
    for ( i = *((_QWORD *)v7 + CurrentThreadId % 0xA); i != 0; i = *(_QWORD *)(i + 8) )
    {
      if ( *(_DWORD *)i == (_DWORD)CurrentThreadId )
      {
        i += 16;
        break;
      }
    }
    if ( i != 0 && *(_QWORD *)i != 0 )
    {
      *(_BYTE *)a2 = 0;
      if ( wil::details::ThreadFailureCallbackHolder::GetThreadContext(
             v5,
             *(struct wil::details::ThreadFailureCallbackHolder **)i,
             (char *)a2,
             (unsigned __int64)a3) )
      {
        *((_QWORD *)v5 + 9) = a2;
      }
      v10 = *(struct wil::details::ThreadFailureCallbackHolder **)i;
      do
      {
        v11 = *((_BYTE *)v10 + 40);
        *((_BYTE *)v10 + 40) = 1;
        if ( v11 == 0 )
        {
          v6 |= (***((__int64 (__fastcall ****)(_QWORD, wil::details *))v10 + 1))(*((_QWORD *)v10 + 1), v5);
          *((_BYTE *)v10 + 40) = 0;
        }
        v10 = *((struct wil::details::ThreadFailureCallbackHolder **)v10 + 2);
      }
      while ( v10 != nullptr );
    }
  }
  if ( wil::details::g_pfnTelemetryCallback != nullptr )
  {
    if ( v6 != 0 || (*((_BYTE *)v5 + 4) & 2) != 0 )
      LOBYTE(this) = 1;
    else
      this = 0;
    wil::details::g_pfnTelemetryCallback(this, v5);
  }
  v12 = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != v12 )
  {
    v14 = (wil::details_abi *)(unsigned int)_InterlockedIncrement(&`wil::SetLastError'::`5'::depth);
    if ( (int)v14 < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = v12;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v14, v13);
      if ( ThreadLocalDataCache != nullptr )
        wil::details_abi::ThreadLocalData::SetLastError(ThreadLocalDataCache, v5);
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}


// ==================== 0x1800160e0: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
const char *__fastcall wil::details::GetCurrentModuleName(wil::details *this)
{
  unsigned __int64 v2; // [rsp+20h] [rbp-8h]

  if ( `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid == 0 )
  {
    wil::details::K32GetModuleInformation(
      (LPCWSTR)wil::details::RecordFailFast,
      nullptr,
      &`wil::details::GetCurrentModuleName'::`2'::s_szModule,
      (char *)0x40,
      v2);
    `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
  }
  return (const char *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
}


// ==================== 0x180016124: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
__int64 __fastcall wil::GetFailureLogString(
        wchar_t *Buffer,
        unsigned __int16 *a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  const char *v7; // rsi
  const char *v8; // rax
  DWORD v9; // ebp
  unsigned __int16 *v10; // rdi
  const unsigned __int16 *v11; // r9
  __int64 v12; // rax
  const unsigned __int16 *v13; // rcx
  wchar_t *v14; // rax
  wchar_t *v15; // r14
  const unsigned __int16 *v16; // r9
  wchar_t *v17; // rax
  const unsigned __int16 *v18; // r9
  wchar_t *v19; // rax
  const unsigned __int16 *v20; // r9
  const unsigned __int16 *v21; // r9
  const unsigned __int16 *v22; // r9
  LPWSTR lpBuffer; // [rsp+20h] [rbp-268h]
  LPWSTR lpBuffera; // [rsp+20h] [rbp-268h]
  DWORD nSize[2]; // [rsp+28h] [rbp-260h]
  va_list *Arguments; // [rsp+30h] [rbp-258h]
  WCHAR Buffera[256]; // [rsp+50h] [rbp-238h] BYREF

  if ( a2 == nullptr )
    return 0;
  if ( Buffer == nullptr )
    return 0;
  *Buffer = 0;
  if ( g_pfnResultLoggingCallback != nullptr && wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(a3, Buffer, a2);
    if ( *Buffer != 0 )
      return 0;
  }
  v7 = (const char *)&word_180025CCA;
  if ( *(_DWORD *)a3 != 0 )
  {
    if ( *(_DWORD *)a3 == 1 )
    {
      v8 = "ReturnHr";
      v7 = "ReturnNt";
    }
    else
    {
      if ( *(_DWORD *)a3 != 2 )
      {
        if ( *(_DWORD *)a3 == 3 )
          v7 = "FailFast";
        goto LABEL_17;
      }
      v8 = "LogHr";
      v7 = "LogNt";
    }
    if ( (*(_BYTE *)(a3 + 4) & 8) == 0 )
      v7 = v8;
    goto LABEL_17;
  }
  v7 = "Exception";
LABEL_17:
  memset(Buffera, 0, sizeof(Buffera));
  if ( (*(_BYTE *)(a3 + 4) & 8) != 0 )
  {
    v9 = *(_DWORD *)(a3 + 12);
    if ( wil::details::g_pfnFormatNtStatusMsg != nullptr )
      wil::details::g_pfnFormatNtStatusMsg(v9, Buffera, 0x100u);
  }
  else
  {
    v9 = *(_DWORD *)(a3 + 8);
    FormatMessageW(0x1200u, nullptr, v9, 0x400u, Buffera, 0x100u, nullptr);
  }
  v10 = &Buffer[(_QWORD)a2];
  v11 = *(const unsigned __int16 **)(a3 + 56);
  v12 = *(_QWORD *)(a3 + 136);
  v13 = *(const unsigned __int16 **)(a3 + 128);
  if ( v11 != nullptr )
  {
    LODWORD(lpBuffer) = *(_DWORD *)(a3 + 64);
    v14 = wil::details::LogStringPrintf(Buffer, v10, L"%hs(%u)\\%hs!%p: ", v11, lpBuffer, v13, v12);
  }
  else
  {
    v14 = wil::details::LogStringPrintf(Buffer, v10, L"%hs!%p: ", v13, v12);
  }
  v15 = v14;
  v16 = *(const unsigned __int16 **)(a3 + 144);
  if ( v16 != nullptr )
    v15 = wil::details::LogStringPrintf(v14, v10, L"(caller: %p) ", v16);
  LODWORD(Arguments) = v9;
  nSize[0] = GetCurrentThreadId();
  LODWORD(lpBuffera) = *(_DWORD *)(a3 + 68);
  v17 = wil::details::LogStringPrintf(
          v15,
          v10,
          L"%hs(%d) tid(%x) %08X %ws",
          (const unsigned __int16 *)v7,
          lpBuffera,
          *(_QWORD *)nSize,
          Arguments,
          Buffera,
          -2);
  if ( *(_QWORD *)(a3 + 24) != 0 || *(_QWORD *)(a3 + 72) != 0 || *(_QWORD *)(a3 + 48) != 0 )
  {
    v19 = wil::details::LogStringPrintf(v17, v10, L"    ", v18);
    v20 = *(const unsigned __int16 **)(a3 + 24);
    if ( v20 != nullptr )
      v19 = wil::details::LogStringPrintf(v19, v10, L"Msg:[%ws] ", v20);
    v21 = *(const unsigned __int16 **)(a3 + 72);
    if ( v21 != nullptr )
      v19 = wil::details::LogStringPrintf(v19, v10, L"CallContext:[%hs] ", v21);
    v22 = *(const unsigned __int16 **)(a3 + 48);
    if ( *(_QWORD *)(a3 + 40) != 0 )
    {
      wil::details::LogStringPrintf(v19, v10, L"[%hs(%hs)]\n", v22, *(_QWORD *)(a3 + 40));
    }
    else if ( v22 != nullptr )
    {
      wil::details::LogStringPrintf(v19, v10, L"[%hs]\n", v22);
    }
    else
    {
      wil::details::LogStringPrintf(v19, v10, L"\n", nullptr);
    }
  }
  return 0;
}


// ==================== 0x1800163f8: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
DWORD __fastcall wil::details::GetLastErrorFail(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // edi
  DWORD result; // eax
  wil::details *v10; // [rsp+30h] [rbp-28h]

  v7 = (unsigned int)a2;
  result = GetLastError();
  if ( result == 0 )
  {
    LODWORD(v10) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v7, a3, nullptr, nullptr, a6, v10);
    return 668;
  }
  return result;
}


// ==================== 0x180016470: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
// Hidden C++ exception states: #wind=1
signed int __fastcall wil::details::GetLastErrorFailHr(wil::details *this)
{
  signed int result; // eax
  wil::details *v2; // [rsp+30h] [rbp-28h]
  char *retaddr; // [rsp+58h] [rbp+0h]

  result = GetLastError();
  if ( result == 0 )
  {
    LODWORD(v2) = -2147024228;
    wil::details::ReportFailure_Hr<2>(nullptr, nullptr, 0, nullptr, nullptr, retaddr, v2);
    result = 668;
  }
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x1800164d4: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
static bool __fastcall wil::details::ThreadFailureCallbackHolder::GetThreadContext(
        struct wil::FailureInfo *a1,
        struct wil::details::ThreadFailureCallbackHolder **a2,
        char *a3,
        unsigned __int64 a4)
{
  bool result; // al
  struct wil::details::ThreadFailureCallbackHolder *v9; // rdx
  char *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  char *v13; // rdi
  _BYTE *v14; // rdi
  _BYTE *v15; // r8
  rsize_t v16; // rcx
  rsize_t v17; // rbx

  result = false;
  *a3 = 0;
  if ( a2 != nullptr )
  {
    result = wil::details::ThreadFailureCallbackHolder::GetThreadContext(a1, a2[2], a3, a4);
    v9 = a2[4];
    if ( v9 != nullptr )
    {
      if ( *(_DWORD *)v9 == 0 )
        *(_DWORD *)v9 = _InterlockedIncrement(&wil::details::ThreadFailureCallbackHolder::s_telemetryId);
      if ( *((_DWORD *)a1 + 20) == 0 )
      {
        *((_OWORD *)a1 + 5) = *(_OWORD *)v9;
        *((_QWORD *)a1 + 12) = *((_QWORD *)v9 + 2);
      }
      v10 = &a3[a4];
      *(_OWORD *)((char *)a1 + 104) = *(_OWORD *)v9;
      *((_QWORD *)a1 + 15) = *((_QWORD *)v9 + 2);
      v11 = -1;
      v12 = -1;
      do
        ++v12;
      while ( a3[v12] != 0 );
      v13 = &a3[v12];
      if ( v10 - v13 > 2 )
      {
        *v13 = 92;
        v14 = v13 + 1;
        v15 = *((_BYTE **)v9 + 1);
        do
          ++v11;
        while ( v15[v11] != 0 );
        v16 = v10 - v14;
        v17 = v11 + 1;
        if ( v17 >= v16 )
          v17 = v16;
        memcpy_s_0(v14, v16, v15, v17);
        v14[v17 - 1] = 0;
      }
      return true;
    }
  }
  return result;
}


// ==================== 0x1800165cc: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  struct wil::details_abi::ProcessLocalStorage<struct wil::details_abi::ProcessLocalData> *v1; // rbx
  __int64 v2; // rdi
  const char *v3; // rcx
  __int64 v4; // rbx
  DWORD CurrentThreadId; // r9d
  __int64 i; // rcx
  bool v7; // zf
  __int64 v8; // rcx
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = wil::details_abi::g_pProcessLocalData;
  v2 = 0;
  if ( wil::details_abi::g_pProcessLocalData != nullptr )
  {
    if ( *((_QWORD *)wil::details_abi::g_pProcessLocalData + 1) == 0 )
    {
      v3 = *(const char **)wil::details_abi::g_pProcessLocalData;
      v10 = nullptr;
      if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(v3, &v10) >= 0
        && *((_QWORD *)v1 + 1) == 0 )
      {
        *((_QWORD *)v1 + 1) = v10;
      }
    }
    v4 = (*((_QWORD *)v1 + 1) + 32LL) & -(__int64)(*((_QWORD *)v1 + 1) != 0);
    if ( v4 != 0 )
    {
      CurrentThreadId = GetCurrentThreadId();
      for ( i = *(_QWORD *)(v4 + 8 * (CurrentThreadId % 0xAuLL) + 8); i != 0; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)i == CurrentThreadId )
        {
          v7 = i == -16;
          v8 = i + 16;
          v2 = v8;
          if ( !v7 && *(_QWORD *)(v8 + 8) == 0 )
            *(_QWORD *)(v8 + 8) = v4 + 4;
          return (wil::details_abi::ThreadLocalData *)v2;
        }
      }
    }
  }
  return (wil::details_abi::ThreadLocalData *)v2;
}


// ==================== 0x180016698: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  unsigned int v5; // r8d
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v9; // rdx
  DWORD v10; // eax
  int PreviousCount; // [rsp+20h] [rbp-18h] BYREF
  int v12; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = WaitForSingleObject(hHandle, 0);
  if ( v4 == -1 )
  {
    v7 = 153;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
  }
  if ( v4 == 0 || v4 == 258 )
  {
    PreviousCount = 0;
    if ( v4 != 0 )
    {
      v12 = 0;
      if ( !ReleaseSemaphore(hHandle, 1, &v12) )
      {
        v7 = 177;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      if ( v12 != 0 )
      {
        v9 = 178;
        goto LABEL_25;
      }
      if ( ReleaseSemaphore(hHandle, 1, nullptr) || GetLastError() != 298 )
      {
        v9 = 181;
        goto LABEL_25;
      }
      v10 = WaitForSingleObject(hHandle, 0);
      if ( v10 == -1 )
      {
        v7 = 184;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      if ( v10 != 0 )
      {
        v9 = 185;
        goto LABEL_25;
      }
    }
    else
    {
      if ( !ReleaseSemaphore(hHandle, 1, &PreviousCount) )
      {
        v7 = 162;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      ++PreviousCount;
      if ( ReleaseSemaphore(hHandle, 1, nullptr) || GetLastError() != 298 )
      {
        v9 = 167;
        goto LABEL_25;
      }
    }
    *a2 = PreviousCount;
    return 0;
  }
  v9 = 154;
LABEL_25:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, v5, (const char *)0x8000FFFFLL, PreviousCount);
  return 2147549183LL;
}


// ==================== 0x18001682c: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
__int64 __fastcall wil::details::HrToNtStatus(wil::details *this)
{
  unsigned int v1; // edx

  v1 = (unsigned int)this;
  if ( (int)this > -2147024662 )
  {
    if ( (int)this > -2147023746 )
    {
      switch ( (_DWORD)this )
      {
        case 0x8007050C:
          return (unsigned int)-1073740757;
        case 0x8007054F:
          return (unsigned int)-1073741595;
        case 0x800705B9:
          return (unsigned int)-1073700733;
        case 0:
          return 0;
        default:
          break;
      }
    }
    else
    {
      switch ( (_DWORD)this )
      {
        case 0x8007047E:
          return (unsigned int)-1073741735;
        case 0x80070216:
          return (unsigned int)-1073741675;
        case 0x8007023E:
          return (unsigned int)-1073741787;
        case 0x80070246:
          return (unsigned int)-1073741471;
        case 0x80070247:
          return (unsigned int)-1073741469;
        case 0x80070272:
          return (unsigned int)-1073741197;
        default:
          break;
      }
    }
  }
  else
  {
    if ( (_DWORD)this == -2147024662 )
      return (unsigned int)-2147483643;
    if ( (int)this > -2147024809 )
    {
      switch ( (_DWORD)this )
      {
        case 0x80070070:
          return (unsigned int)-1073741697;
        case 0x8007007A:
          return (unsigned int)-1073741789;
        case 0x8007007B:
          return (unsigned int)-1073741773;
        case 0x8007007E:
          return (unsigned int)-1073741515;
        default:
          break;
      }
    }
    else
    {
      switch ( (_DWORD)this )
      {
        case 0x80070057:
          return (unsigned int)-1073741811;
        case 0x80004005:
          return (unsigned int)-1073741823;
        case 0x80070001:
          return (unsigned int)-1073741822;
        case 0x80070002:
          return (unsigned int)-1073741772;
        case 0x80070003:
          return (unsigned int)-1073741766;
        case 0x8007000E:
          return (unsigned int)-1073741801;
        default:
          break;
      }
    }
  }
  if ( ((unsigned int)this & 0x10000000) != 0 )
    return (unsigned int)this & 0xEFFFFFFF;
  if ( ((unsigned int)this & 0x1FFF0000) == 0x70000 )
  {
    v1 = (unsigned __int16)this;
    if ( (_WORD)this != 0 )
      return (unsigned __int16)this | 0xC0070000;
    return v1;
  }
  if ( ((unsigned int)this & 0x1FFF0000) != 0x90000 )
    return (unsigned int)-1073741595;
  if ( (int)this > 0 )
    return (unsigned __int16)this | 0xC0090000;
  return v1;
}


// ==================== 0x1800169fc: ?Init@HypervisorBcdSettings@@AEAAJXZ ====================
__int64 __fastcall HypervisorBcdSettings::Init(HypervisorBcdSettings *this)
{
  unsigned int v1; // esi
  _QWORD *v3; // rdi

  v1 = 0;
  if ( *(_QWORD *)this != 0 || (v1 = BcdOpenSystemStore()) == 0 )
  {
    v3 = (_QWORD *)((char *)this + 8);
    if ( *((_QWORD *)this + 1) != 0 )
      return v1;
    v1 = BcdOpenObject(*(_QWORD *)this, &GUID_CURRENT_BOOT_ENTRY, (char *)this + 8);
    if ( v1 == 0 )
      return v1;
  }
  else
  {
    v3 = (_QWORD *)((char *)this + 8);
  }
  if ( *v3 != 0 )
  {
    BcdCloseObject();
    *v3 = 0;
  }
  if ( *(_QWORD *)this != 0 )
  {
    BcdCloseStore();
    *(_QWORD *)this = 0;
  }
  return v1;
}


// ==================== 0x180016aa0: ?K32GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
char __fastcall wil::details::K32GetModuleInformation(LPCWSTR lpModuleName, _DWORD *a2, unsigned int *a3, char *a4)
{
  HMODULE v6; // rcx
  __int64 v10; // rax
  CHAR *i; // rcx
  __int64 v12; // r8
  signed __int64 v13; // rcx
  char v14; // dl
  unsigned int *v15; // rcx
  HMODULE phModule; // [rsp+20h] [rbp-148h] BYREF
  CHAR Filename[272]; // [rsp+30h] [rbp-138h] BYREF

  v6 = nullptr;
  phModule = nullptr;
  if ( lpModuleName != nullptr )
  {
    if ( !GetModuleHandleExW(6u, lpModuleName, &phModule) )
    {
      if ( a2 != nullptr )
        *a2 = 0;
      return 0;
    }
    v6 = phModule;
  }
  if ( a2 != nullptr )
  {
    if ( lpModuleName != nullptr )
      LODWORD(lpModuleName) = (_DWORD)lpModuleName - (_DWORD)v6;
    *a2 = (_DWORD)lpModuleName;
  }
  if ( a3 != nullptr )
  {
    if ( GetModuleFileNameA(v6, Filename, 0x104u) == 0 )
      return 0;
    v10 = -1;
    do
      ++v10;
    while ( Filename[v10] != 0 );
    for ( i = &Filename[v10]; i > Filename && *(i - 1) != 92; --i )
      ;
    if ( a4 != nullptr )
    {
      if ( (unsigned __int64)a4 <= 0x7FFFFFFF )
      {
        v12 = 2147483646LL - (_QWORD)a4;
        v13 = i - (CHAR *)a3;
        do
        {
          if ( &a4[v12] == nullptr )
            break;
          v14 = *((_BYTE *)a3 + v13);
          if ( v14 == 0 )
            break;
          *(_BYTE *)a3 = v14;
          a3 = (unsigned int *)((char *)a3 + 1);
          --a4;
        }
        while ( a4 != nullptr );
        v15 = (unsigned int *)((char *)a3 - 1);
        if ( a4 != nullptr )
          v15 = a3;
        *(_BYTE *)v15 = 0;
      }
      else
      {
        *(_BYTE *)a3 = 0;
      }
    }
  }
  return 1;
}


// ==================== 0x180016be4: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
void __fastcall wil::details::LogFailure(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        char *a5,
        char *a6,
        void *a7,
        unsigned int *a8,
        const struct wil::details::ResultStatus *a9,
        const unsigned __int16 *a10,
        wchar_t *lpOutputString,
        unsigned __int16 *a12,
        _BYTE *a13,
        char *a14,
        unsigned __int64 a15)
{
  unsigned int v17; // edi
  int v18; // esi
  int v19; // eax
  const struct wil::details::ResultStatus *v20; // rax
  unsigned __int64 IsDebuggerPresent; // rcx
  const struct wil::FailureInfo *v22; // r9
  __int64 ModuleName; // rax
  wil::details *v24; // [rsp+30h] [rbp-58h]
  int v26; // [rsp+98h] [rbp+10h]

  v26 = (int)a2;
  *lpOutputString = 0;
  *a13 = 0;
  v17 = *a8;
  *(_DWORD *)(a15 + 8) = *a8;
  *(_DWORD *)(a15 + 12) = a8[1];
  v18 = 0;
  switch ( (_DWORD)a7 )
  {
    case 0:
      v19 = wil::details::RecordException((wil::details *)v17, (int)a2);
      break;
    case 1:
      v19 = wil::details::RecordReturn((wil::details *)v17, (int)a2);
      break;
    case 2:
      if ( (v17 & 0x80000000) == 0 )
      {
        v17 = 0x8007029C;
        LODWORD(v24) = -2147024228;
        wil::details::ReportFailure_Hr<2>(this, a2, a3, a4, a5, a6, v24);
        *(_DWORD *)(a15 + 8) = -2147024228;
        *(_DWORD *)(a15 + 12) = wil::details::HrToNtStatus((wil::details *)0x8007029CLL);
      }
      v19 = wil::details::RecordLog((wil::details *)v17, (int)a2);
      break;
    case 3:
      v19 = wil::details::RecordFailFast((wil::details *)v17, (int)a2);
      break;
    default:
      goto LABEL_12;
  }
  v18 = v19;
LABEL_12:
  *(_DWORD *)a15 = (_DWORD)a7;
  *(_DWORD *)(a15 + 4) = 0;
  if ( a8[2] == 1 )
    *(_DWORD *)(a15 + 4) = 8;
  *(_DWORD *)(a15 + 16) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v20 = a9;
  if ( a9 == nullptr || *(_WORD *)a9 == 0 )
    v20 = nullptr;
  *(_QWORD *)(a15 + 24) = v20;
  *(_DWORD *)(a15 + 32) = GetCurrentThreadId();
  *(_QWORD *)(a15 + 56) = a3;
  *(_DWORD *)(a15 + 64) = v26;
  *(_DWORD *)(a15 + 68) = v18;
  *(_QWORD *)(a15 + 40) = a5;
  *(_QWORD *)(a15 + 48) = a4;
  *(_QWORD *)(a15 + 136) = a6;
  *(_QWORD *)(a15 + 144) = this;
  *(_QWORD *)(a15 + 72) = 0;
  *(_OWORD *)(a15 + 104) = 0;
  *(_QWORD *)(a15 + 120) = 0;
  *(_OWORD *)(a15 + 80) = 0;
  *(_QWORD *)(a15 + 96) = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(IsDebuggerPresent);
  else
    ModuleName = 0;
  *(_QWORD *)(a15 + 128) = ModuleName;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(a15);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(a15, a13, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(a15);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (*(_BYTE *)(a15 + 4) & 2) == 0 )
    wil::details::g_pfnOriginateCallback(a15);
  if ( *(int *)(a15 + 8) >= 0 )
  {
    if ( (_DWORD)a7 != 3 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected((wil::details::in1diag3 *)IsDebuggerPresent);
    *(_DWORD *)(a15 + 8) = -2147418113;
    *(_DWORD *)(a15 + 12) = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL);
  }
  if ( (wil::g_fIsDebuggerPresent
     || (wil::g_pfnIsDebuggerPresent == nullptr
       ? (IsDebuggerPresent = ::IsDebuggerPresent())
       : (IsDebuggerPresent = (unsigned __int8)wil::g_pfnIsDebuggerPresent(IsDebuggerPresent)),
         (_DWORD)IsDebuggerPresent != 0))
    && (*(_BYTE *)(a15 + 4) & 2) == 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, lpOutputString, 2048);
    if ( *lpOutputString == 0 )
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, a15, v22);
    OutputDebugStringW(lpOutputString);
  }
  else if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(a15, 0, 0);
  }
  if ( ((*(_BYTE *)(a15 + 4) & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(IsDebuggerPresent);
}


// ==================== 0x180016f04: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
unsigned __int16 *wil::details::LogStringPrintf(
        wchar_t *Buffer,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        ...)
{
  unsigned __int64 v4; // rdi
  wchar_t *v7; // rbx
  size_t v8; // rdi
  unsigned __int64 *v9; // rax
  int v10; // eax
  __int64 v11; // rax
  const unsigned __int16 *ArgList; // [rsp+98h] [rbp+20h] BYREF

  ArgList = a4;
  v4 = a2 - Buffer;
  v7 = Buffer;
  if ( v4 != 0 )
  {
    if ( v4 > 0x7FFFFFFF )
    {
      *Buffer = 0;
    }
    else
    {
      v8 = v4 - 1;
      v9 = _local_stdio_printf_options();
      v10 = _stdio_common_vswprintf(*v9 | 1, v7, v8, a3, nullptr, (va_list)&ArgList);
      if ( v10 < 0 || v10 >= v8 )
        v7[v8] = 0;
    }
  }
  if ( a2 != v7 )
  {
    v11 = -1;
    do
      ++v11;
    while ( v7[v11] != 0 );
    v7 += v11;
  }
  return v7;
}


// ==================== 0x180016fc8: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rax
  wil::details::in1diag3 *v7; // rcx
  unsigned int v8; // r8d
  _DWORD *v9; // rbx
  WCHAR *v10; // rcx
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  unsigned __int64 i; // rdx
  WCHAR v14; // ax
  WCHAR *v15; // rax
  LONG v16; // r8d
  unsigned __int64 v17; // r14
  LONG v18; // esi
  wil::details *v19; // rcx
  HANDLE Semaphore; // rdi
  signed int LastErrorFailHr; // eax
  unsigned __int64 v22; // rdx
  unsigned int v23; // r8d
  unsigned int v24; // edi
  __int64 v25; // rdx
  LONG v26; // r8d
  wil::details *v27; // rcx
  HANDLE v28; // rdi
  unsigned int v29; // r8d
  HANDLE ProcessHeap; // rax
  __int64 v32; // rax
  DWORD dwFlags; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsa; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsb; // [rsp+20h] [rbp-E0h]
  __m128i v36; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a3 = 0;
  v6 = (unsigned __int64)wil::details::ProcessHeapAlloc(8u, 0x78u, (unsigned __int64)a3);
  v9 = (_DWORD *)v6;
  if ( v6 != 0 )
  {
    v36 = 0;
    if ( (v6 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
    v10 = Name;
    v11 = v6 >> 2;
    v12 = a1 - (_QWORD)Name;
    for ( i = 260; i != 0; --i )
    {
      if ( i == -2147483386 )
        break;
      v14 = *(WCHAR *)((char *)v10 + v12);
      if ( v14 == 0 )
        break;
      *v10++ = v14;
    }
    v15 = v10 - 1;
    if ( i != 0 )
      v15 = v10;
    *v15 = 0;
    StringCchCatW(Name, i, L"_p0");
    v16 = 1;
    v17 = v11 >> 31;
    v18 = v11 & 0x7FFFFFFF;
    if ( v18 != 0 )
      v16 = v18;
    Semaphore = CreateSemaphoreExW(nullptr, v18, v16, Name, 0, 0x1F0003u);
    if ( Semaphore != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &v36,
        Semaphore);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v19);
      v24 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v25 = 136;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          v23,
          (const char *)(unsigned int)LastErrorFailHr,
          dwFlagsa);
        wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v29, (const char *)v24, dwFlagsb);
        wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v36);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v9);
        return v24;
      }
    }
    StringCchCatW(Name, v22, L"h");
    v26 = 1;
    if ( (_DWORD)v17 != 0 )
      v26 = v17;
    v28 = CreateSemaphoreExW(nullptr, v17, v26, Name, 0, 0x1F0003u);
    if ( v28 != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &v36.m128i_u64[1],
        v28);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v27);
      v24 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v25 = 141;
        goto LABEL_20;
      }
    }
    *v9 = 1;
    *((_QWORD *)v9 + 1) = *a2;
    v32 = v36.m128i_i64[0];
    *a2 = 0;
    *((_OWORD *)v9 + 1) = __PAIR128__(v36.m128i_u64[1], v32);
    v36 = 0u;
    memset((char *)v9 + 34, 0, 0x56u);
    *((_WORD *)v9 + 16) = 88;
    v9[9] = 1;
    memset(v9 + 10, 0, 0x50u);
    *a3 = v9;
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v36);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, v8, (const char *)0x8007000ELL, dwFlags);
    return 2147942414LL;
  }
}


// ==================== 0x180017280: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::MicrosoftInternalNotifyFailure(wil::details *this, struct wil::FailureInfo *a2)
{
  FARPROC ProcAddress; // rdi
  HMODULE ModuleHandleW; // rax
  _DWORD v5[2]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v6; // [rsp+30h] [rbp-40h]
  char v7; // [rsp+38h] [rbp-38h]
  char v8; // [rsp+39h] [rbp-37h]
  __int16 v9; // [rsp+3Ah] [rbp-36h]
  int v10; // [rsp+3Ch] [rbp-34h]
  __int16 v11; // [rsp+40h] [rbp-30h]
  __int16 v12; // [rsp+42h] [rbp-2Eh]
  int v13; // [rsp+44h] [rbp-2Ch]
  __int64 v14; // [rsp+48h] [rbp-28h]
  __int64 v15; // [rsp+50h] [rbp-20h]
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF

  v5[1] = 0;
  v8 = 0;
  v10 = 0;
  v12 = 0;
  v5[0] = *((_DWORD *)this + 2);
  v6 = *((_QWORD *)this + 3);
  v7 = *(_BYTE *)this;
  v9 = wil::g_moduleFailureReportFlags;
  v11 = *((_WORD *)this + 32);
  v13 = 0;
  v14 = *((_QWORD *)this + 7);
  v15 = *((_QWORD *)this + 16);
  v16 = 0;
  ProcAddress = (FARPROC)`wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers;
  if ( `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers != 0 )
    goto LABEL_6;
  ProcAddress = nullptr;
  ModuleHandleW = `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle;
  if ( `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle != nullptr
    || (ModuleHandleW = GetModuleHandleW(L"kernelbase.dll"),
        `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle = ModuleHandleW,
        ModuleHandleW != nullptr) )
  {
    ProcAddress = GetProcAddress(ModuleHandleW, "WilFailureNotifyWatchers");
  }
  `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
LABEL_6:
    ((void (__fastcall *)(_QWORD, _DWORD *, __int64 *))ProcAddress)(0, v5, &v16);
  *((_DWORD *)this + 4) = v16;
  switch ( BYTE4(v16) )
  {
    case 1u:
      *((_DWORD *)this + 1) |= 1u;
      break;
    case 2u:
      *((_DWORD *)this + 1) |= 2u;
      break;
    case 3u:
      *((_DWORD *)this + 1) |= 4u;
      break;
    default:
      break;
  }
}


// ==================== 0x1800173c4: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
__int64 __fastcall wil::details::NtStatusToHr(wil::details *this)
{
  int v1; // ebx
  __int64 result; // rax

  v1 = (int)this;
  if ( (int)this >= 0 )
    return 0;
  if ( (_DWORD)this == -1073741801 )
    return 2147942414LL;
  if ( wil::details::g_pfnRtlNtStatusToDosErrorNoTeb == nullptr )
    return v1 | 0x10000000u;
  result = wil::details::g_pfnRtlNtStatusToDosErrorNoTeb(this);
  if ( (_DWORD)result == 0 || (_DWORD)result == 317 )
    return v1 | 0x10000000u;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x18001742c: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
LPVOID __fastcall wil::details::ProcessHeapAlloc(DWORD dwFlags, SIZE_T dwBytes)
{
  HANDLE ProcessHeap; // rsi
  LPVOID v5; // rbx
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax

  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, dwFlags, dwBytes);
  ProcAddress = (FARPROC)`wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation;
  if ( `wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation != 0
    || `wil::details::ProcessHeapAlloc'::`2'::fetchedRtlDisownModuleHeapAllocation == 0
    && ((ModuleHandleW = GetModuleHandleW(L"ntdll.dll")) == nullptr
      ? (ProcAddress = (FARPROC)`wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation)
      : (FARPROC)(ProcAddress = GetProcAddress(ModuleHandleW, "RtlDisownModuleHeapAllocation"),
                  `wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation = (__int64)ProcAddress),
        `wil::details::ProcessHeapAlloc'::`2'::fetchedRtlDisownModuleHeapAllocation = 1,
        ProcAddress != nullptr) )
  {
    ((void (__fastcall *)(HANDLE, LPVOID))ProcAddress)(ProcessHeap, v5);
  }
  return v5;
}


// ==================== 0x1800174f4: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
__int64 __fastcall wil::details::RecognizeCaughtExceptionFromCallback(wil::details *this, unsigned __int16 *a2)
{
  __int64 result; // rax
  _DWORD *v4; // rbp
  wchar_t *v5; // rbx
  __int64 v6; // rax
  int v7; // eax
  int v8; // ecx
  _QWORD *v9; // rdx
  _QWORD v10[5]; // [rsp+0h] [rbp-38h] BYREF
  std::exception *v11; // [rsp+28h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+50h] [rbp+18h]

  v10[4] = -2;
  result = wil::g_pfnResultFromCaughtException(this);
  if ( (int)result >= 0 )
    goto LABEL_9;
  while ( this != nullptr )
  {
LABEL_9:
    try
    {
      throw;
    }
    catch ( std::exception *v11 )
    {
      v9 = v10;
      v4 = v9;
      v5 = (wchar_t *)v9[8];
      if ( v5 != nullptr )
      {
        v6 = (*(__int64 (**)(void))(**((_QWORD **)v4 + 5) + 8LL))();
        StringCchPrintfW(v5, *((_QWORD *)v4 + 9), L"std::exception: %hs", v6);
      }
      v7 = v4[20];
      v8 = -2147024322;
      if ( v7 >= 0 )
        v7 = v8;
      v4[20] = v7;
      return v12;
    }
    catch ( ... )
    {
      return v12;
    }
  }
  return result;
}


// ==================== 0x180017548: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180017570: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180017584: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x1800175a4: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x1800175c4: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release(
        wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *this)
{
  void *v2; // rbx
  DWORD v3; // eax
  void *v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  DWORD LastError; // ebp
  unsigned int v8; // r8d
  const char *v9; // r9
  void *v10; // rcx
  unsigned int v11; // r8d
  const char *v12; // r9
  HANDLE ProcessHeap; // rax
  unsigned int v14; // r8d
  const char *v15; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() != 0 )
  {
    --*(_DWORD *)this;
  }
  else
  {
    v2 = *((void **)this + 1);
    v3 = WaitForSingleObjectEx(v2, 0xFFFFFFFF, false);
    if ( v3 == 258 )
    {
      v2 = nullptr;
    }
    else if ( (v3 & 0xFFFFFF7F) != 0 )
    {
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v4, v5, v6);
    }
    if ( --*(_DWORD *)this != 0 )
    {
      if ( v2 != nullptr && !ReleaseMutex(v2) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v14, v15);
    }
    else
    {
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 16,
        0);
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 24,
        0);
      if ( v2 != nullptr )
      {
        LastError = GetLastError();
        if ( !ReleaseMutex(v2) )
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v8, v9);
        SetLastError(LastError);
      }
      wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::~ThreadLocalStorage<wil::details_abi::ThreadLocalData>((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 40));
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 16));
      v10 = *((void **)this + 1);
      if ( v10 != nullptr && !CloseHandle(v10) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v11, v12);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
}


// ==================== 0x180017760: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
int *__fastcall wil::details::ResultFromCaughtExceptionInternal(
        int *a1,
        wchar_t *a2,
        unsigned __int16 *a3,
        const struct wil::FailureInfo *a4)
{
  int v8; // eax
  int v10; // eax
  __int64 v11; // r8
  const wil::ResultException *v12; // rbx
  __int64 v13; // rax
  int v14; // eax
  unsigned __int16 **v15; // rbp
  wchar_t *v16; // rcx
  unsigned __int16 *v17; // rbx
  const struct wil::FailureInfo *v18; // r9
  _BYTE *v19; // rbp
  wchar_t *v20; // rbx
  __int64 v21; // rax
  _BYTE *v22; // rbp
  wchar_t *v23; // rbx
  __int64 v24; // rax
  unsigned __int16 **v25; // rdx
  _BYTE *v26; // rdx
  _BYTE *v27; // rdx
  _BYTE v28[32]; // [rsp+0h] [rbp-88h] BYREF
  const wil::ResultException *v29; // [rsp+20h] [rbp-68h] BYREF
  const wil::ResultException *v30[2]; // [rsp+28h] [rbp-60h] BYREF
  const std::bad_alloc *v31; // [rsp+38h] [rbp-50h] BYREF
  const std::bad_alloc *v32; // [rsp+40h] [rbp-48h] BYREF
  std::exception *v33; // [rsp+48h] [rbp-40h] BYREF
  __int64 v34; // [rsp+50h] [rbp-38h]
  BOOL v35; // [rsp+58h] [rbp-30h]
  __int64 v37; // [rsp+90h] [rbp+8h]

  v30[1] = (const wil::ResultException *)-2LL;
  if ( a2 != nullptr )
    *a2 = 0;
  *(_BYTE *)a4 = 0;
  if ( g_pfnResultFromCaughtException_CppWinRt != nullptr )
  {
    v8 = g_pfnResultFromCaughtException_CppWinRt(a2, a3, a4);
    if ( v8 < 0 )
      goto LABEL_5;
  }
  if ( g_pfnResultFromCaughtException_WinRt != nullptr )
  {
    v8 = g_pfnResultFromCaughtException_WinRt(a2, a3, a4);
LABEL_5:
    *a1 = v8;
    a1[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)v8);
    a1[2] = 0;
    return a1;
  }
  try
  {
    if ( wil::g_pfnResultFromCaughtException != nullptr )
      throw;
  }
  catch ( const wil::ResultException *v29 )
  {
    *(_BYTE *)a4 = 1;
    v12 = v29;
    if ( a2 != nullptr )
      wil::GetFailureLogString(a2, a3, (__int64)v29 + 24, a4);
    v34 = *((_QWORD *)v12 + 4);
    v35 = (*((_BYTE *)v12 + 28) & 8) != 0;
    *(_QWORD *)a1 = v34;
    a1[2] = v35;
    return a1;
  }
  catch ( const std::bad_alloc *v31 )
  {
    if ( a2 != nullptr )
    {
      v13 = (*(__int64 (__fastcall **)(const std::bad_alloc *))(*(_QWORD *)v31 + 8LL))(v31);
      StringCchPrintfW(a2, (unsigned __int64)a3, L"std::exception: %hs", v13);
    }
    LODWORD(v34) = -2147024882;
    HIDWORD(v34) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
    v35 = false;
    *(_QWORD *)a1 = v34;
    a1[2] = v35;
    return a1;
  }
  catch ( ... )
  {
    v14 = wil::details::RecognizeCaughtExceptionFromCallback((wil::details *)a2, a3);
    if ( v14 < 0 )
    {
      LODWORD(v34) = v14;
      HIDWORD(v34) = wil::details::HrToNtStatus((wil::details *)(unsigned int)v14);
      v35 = false;
      *(_QWORD *)a1 = v34;
      a1[2] = v35;
      return a1;
    }
    goto LABEL_10;
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v30 )
  {
    v25 = (unsigned __int16 **)v28;
    v15 = v25;
    *(_BYTE *)v25[21] = 1;
    v16 = v25[19];
    v17 = v25[5];
    if ( v16 != nullptr )
      wil::GetFailureLogString(v16, v15[20], (__int64)(v17 + 12), v18);
    *((_DWORD *)v15 + 20) = *((_DWORD *)v17 + 8);
    *((_DWORD *)v15 + 21) = *((_DWORD *)v17 + 9);
    *((_DWORD *)v15 + 22) = (v17[14] & 8) != 0;
    *(_QWORD *)v37 = v34;
    *(_DWORD *)(v37 + 8) = v35;
    return (int *)v37;
  }
  catch ( const std::bad_alloc *v32 )
  {
    v26 = v28;
    v19 = v26;
    v20 = *((wchar_t **)v26 + 19);
    if ( v20 != nullptr )
    {
      v21 = (*(__int64 (**)(void))(**((_QWORD **)v19 + 8) + 8LL))();
      StringCchPrintfW(v20, *((_QWORD *)v19 + 20), L"std::exception: %hs", v21);
    }
    *((_DWORD *)v19 + 20) = -2147024882;
    *((_DWORD *)v19 + 21) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
    *((_DWORD *)v19 + 22) = 0;
    *(_QWORD *)v37 = v34;
    *(_DWORD *)(v37 + 8) = v35;
    return (int *)v37;
  }
  catch ( std::exception *v33 )
  {
    v27 = v28;
    v22 = v27;
    v23 = *((wchar_t **)v27 + 19);
    if ( v23 != nullptr )
    {
      v24 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v22 + 9) + 8LL))(*((_QWORD *)v22 + 9));
      StringCchPrintfW(v23, *((_QWORD *)v22 + 20), L"std::exception: %hs", v24);
    }
    *((_DWORD *)v22 + 20) = -2147024322;
    *((_DWORD *)v22 + 21) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    *((_DWORD *)v22 + 22) = 0;
    *(_QWORD *)v37 = v34;
    *(_DWORD *)(v37 + 8) = v35;
    return (int *)v37;
  }
  catch ( ... )
  {
LABEL_10:
    *a1 = 0;
    v10 = wil::details::HrToNtStatus(nullptr);
    *(_DWORD *)(v11 + 4) = v10;
    *(_DWORD *)(v11 + 8) = 0;
    return (int *)v11;
  }
}


// ==================== 0x180017860: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x180017874: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHr<1>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x1800178a0: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-38h]
  wil::details *v5; // [rsp+30h] [rbp-28h]
  char *retaddr; // [rsp+58h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x1800178d0: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
char __fastcall wil::details::RtlDllShutdownInProgress(wil::details *this)
{
  FARPROC ProcAddress; // rax
  char v2; // bl
  HMODULE ModuleHandleW; // rax

  ProcAddress = (FARPROC)`wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress;
  v2 = 0;
  if ( `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress != 0 )
    return ((__int64 (__fastcall *)(wil::details *))ProcAddress)(this);
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "RtlDllShutdownInProgress");
  `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
    return ((__int64 (__fastcall *)(wil::details *))ProcAddress)(this);
  return v2;
}


// ==================== 0x180017950: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
__int64 __fastcall wil::details::RtlNtStatusToDosErrorNoTeb(wil::details *this)
{
  unsigned int v1; // edi
  FARPROC ProcAddress; // rax
  unsigned int v3; // ebx
  HMODULE ModuleHandleW; // rax

  v1 = (unsigned int)this;
  ProcAddress = (FARPROC)`wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb;
  v3 = 0;
  if ( `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb != 0 )
    return ((unsigned int (__fastcall *)(_QWORD))ProcAddress)(v1);
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "RtlNtStatusToDosErrorNoTeb");
  `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
    return ((unsigned int (__fastcall *)(_QWORD))ProcAddress)(v1);
  return v3;
}


// ==================== 0x1800179dc: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
void __fastcall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const struct wil::FailureInfo *a2,
        int a3)
{
  __int64 v4; // r14
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned __int64 v15; // rbp
  rsize_t *v16; // rdi
  LPVOID v17; // r15
  void *v18; // rbx
  HANDLE ProcessHeap; // rax
  wil::details *v20; // rbx
  rsize_t v21; // rdx
  wil::details **v22; // rdi
  _BYTE *v23; // r8
  wil::details *v24; // r15
  __int64 v25; // rbp
  rsize_t v26; // rbp
  _BYTE *v27; // r8
  wil::details **v28; // rdi
  rsize_t v29; // r14
  wil::details *v30; // rax

  *((_DWORD *)this + 1) = a3;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  v4 = -1;
  *((_QWORD *)this + 2) = 0;
  *((_WORD *)this + 12) = *((_WORD *)a2 + 32);
  *((_BYTE *)this + 26) = *(_BYTE *)a2;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 17);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 18);
  *((_QWORD *)this + 7) = 0;
  v6 = *((_QWORD *)a2 + 7);
  if ( v6 != 0 )
  {
    v8 = -1;
    do
      ++v8;
    while ( *(_BYTE *)(v6 + v8) != 0 );
    v7 = v8 + 1;
  }
  else
  {
    v7 = 1;
  }
  v9 = *((_QWORD *)a2 + 16);
  if ( v9 != 0 )
  {
    v11 = -1;
    do
      ++v11;
    while ( *(_BYTE *)(v9 + v11) != 0 );
    v10 = v11 + 1;
  }
  else
  {
    v10 = 1;
  }
  v12 = *((_QWORD *)a2 + 3);
  if ( v12 != 0 )
  {
    v14 = -1;
    do
      ++v14;
    while ( *(_WORD *)(v12 + 2 * v14) != 0 );
    v13 = 2 * v14 + 2;
  }
  else
  {
    v13 = 2;
  }
  v15 = v7 + v13 + v10;
  v16 = (rsize_t *)((char *)this + 72);
  if ( *((_QWORD *)this + 8) == 0 || *v16 < v15 )
  {
    v17 = wil::details::ProcessHeapAlloc(8u, v7 + v13 + v10);
    if ( v17 != nullptr )
    {
      v18 = *((void **)this + 8);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v18);
      *((_QWORD *)this + 8) = v17;
      *v16 = v15;
    }
  }
  v20 = *((wil::details **)this + 8);
  if ( v20 != nullptr )
  {
    v21 = *v16;
    v22 = (wil::details **)((char *)this + 16);
    v23 = *((_BYTE **)a2 + 7);
    v24 = (wil::details *)((char *)v20 + v21);
    if ( v20 == (wil::details *)((char *)v20 + v21) )
      goto LABEL_30;
    if ( v23 == nullptr )
      goto LABEL_30;
    if ( *v23 == 0 )
      goto LABEL_30;
    v25 = -1;
    do
      ++v25;
    while ( v23[v25] != 0 );
    v26 = v25 + 1;
    if ( v21 >= v26 )
    {
      memcpy_s_0(*((void *const *)this + 8), v21, v23, v26);
      if ( this != (wil::details_abi::ThreadLocalFailureInfo *)-16LL )
        *v22 = v20;
      v20 = (wil::details *)((char *)v20 + v26);
    }
    else
    {
LABEL_30:
      if ( this != (wil::details_abi::ThreadLocalFailureInfo *)-16LL )
        *v22 = nullptr;
    }
    v27 = *((_BYTE **)a2 + 16);
    v28 = (wil::details **)((char *)this + 32);
    if ( v20 == v24 || v27 == nullptr || *v27 == 0 )
      goto LABEL_40;
    do
      ++v4;
    while ( v27[v4] != 0 );
    v29 = v4 + 1;
    if ( v24 - v20 >= v29 )
    {
      memcpy_s_0(v20, v24 - v20, v27, v29);
      if ( this != (wil::details_abi::ThreadLocalFailureInfo *)-32LL )
        *v28 = v20;
      v20 = (wil::details *)((char *)v20 + v29);
    }
    else
    {
LABEL_40:
      if ( this != (wil::details_abi::ThreadLocalFailureInfo *)-32LL )
        *v28 = nullptr;
    }
    v30 = wil::details::WriteResultString<unsigned short const *>(
            v20,
            v24,
            *((unsigned __int8 **)a2 + 3),
            (unsigned __int16 *)this + 28);
    memset(v30, 0, v24 - v30);
  }
}


// ==================== 0x180017bf0: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  __int64 v3; // rdi
  __int64 v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r11
  __int64 v10; // r11
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // r10
  __int64 v16; // r10
  __int64 v17; // rax
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r12
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rsi
  __int64 v33; // r8
  void **v34; // rsi
  __int64 v35; // r15
  volatile signed __int32 *v36; // rcx
  unsigned __int64 v37; // r15
  void *v38; // rbx
  HANDLE ProcessHeap; // rax
  wil::details *v40; // rcx
  wil::details *v41; // rsi
  wil::details *v42; // rax
  _BYTE *v43; // r8
  wil::details *v44; // rbx
  wil::details **v45; // r12
  __int64 v46; // r15
  rsize_t v47; // r15
  _BYTE *v48; // r8
  wil::details **v49; // r12
  __int64 v50; // r15
  rsize_t v51; // r15
  _BYTE *v52; // r8
  wil::details **v53; // r12
  __int64 v54; // r15
  rsize_t v55; // r15
  _BYTE *v56; // r8
  wil::details **v57; // r12
  __int64 v58; // r15
  rsize_t v59; // r15
  _BYTE *v60; // r8
  wil::details **v61; // r12
  __int64 v62; // r15
  rsize_t v63; // r15
  _BYTE *v64; // r8
  wil::details **v65; // r12
  __int64 v66; // r15
  rsize_t v67; // r15
  wil::details *v68; // rax
  _BYTE *v69; // r8
  wil::details **v70; // r15
  wil::details *v71; // rbx
  rsize_t v72; // rdi
  wil::details *v73; // rax
  __int64 v74; // [rsp+50h] [rbp+8h]

  v3 = -1;
  *(_OWORD *)this = *(_OWORD *)a2;
  v5 = 2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  v6 = *((_QWORD *)a2 + 3);
  if ( v6 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( *(_WORD *)(v6 + 2 * v7) != 0 );
    v74 = 2 * v7 + 2;
  }
  else
  {
    v74 = 2;
  }
  v8 = *((_QWORD *)a2 + 5);
  if ( v8 != 0 )
  {
    v10 = -1;
    do
      ++v10;
    while ( *(_BYTE *)(v8 + v10) != 0 );
    v9 = v10 + 1;
  }
  else
  {
    v9 = 1;
  }
  v11 = *((_QWORD *)a2 + 6);
  if ( v11 != 0 )
  {
    v13 = -1;
    do
      ++v13;
    while ( *(_BYTE *)(v11 + v13) != 0 );
    v12 = v13 + 1;
  }
  else
  {
    v12 = 1;
  }
  v14 = *((_QWORD *)a2 + 7);
  if ( v14 != 0 )
  {
    v16 = -1;
    do
      ++v16;
    while ( *(_BYTE *)(v14 + v16) != 0 );
    v15 = v16 + 1;
  }
  else
  {
    v15 = 1;
  }
  v17 = *((_QWORD *)a2 + 9);
  if ( v17 != 0 )
  {
    v19 = -1;
    do
      ++v19;
    while ( *(_BYTE *)(v17 + v19) != 0 );
    v18 = v19 + 1;
  }
  else
  {
    v18 = 1;
  }
  v20 = *((_QWORD *)a2 + 16);
  if ( v20 != 0 )
  {
    v22 = -1;
    do
      ++v22;
    while ( *(_BYTE *)(v20 + v22) != 0 );
    v21 = v22 + 1;
  }
  else
  {
    v21 = 1;
  }
  v23 = *((_QWORD *)a2 + 14);
  if ( v23 != 0 )
  {
    v25 = -1;
    do
      ++v25;
    while ( *(_BYTE *)(v23 + v25) != 0 );
    v24 = v25 + 1;
  }
  else
  {
    v24 = 1;
  }
  v26 = *((_QWORD *)a2 + 15);
  if ( v26 != 0 )
  {
    v28 = -1;
    do
      ++v28;
    while ( *(_WORD *)(v26 + 2 * v28) != 0 );
    v27 = 2 * v28 + 2;
  }
  else
  {
    v27 = 2;
  }
  v29 = *((_QWORD *)a2 + 11);
  if ( v29 != 0 )
  {
    v31 = -1;
    do
      ++v31;
    while ( *(_BYTE *)(v29 + v31) != 0 );
    v30 = v31 + 1;
  }
  else
  {
    v30 = 1;
  }
  v32 = *((_QWORD *)a2 + 12);
  if ( v32 != 0 )
  {
    v33 = -1;
    do
      ++v33;
    while ( *(_WORD *)(v32 + 2 * v33) != 0 );
    v5 = 2 * v33 + 2;
  }
  v34 = (void **)((char *)this + 152);
  v35 = v24 + v27 + v30 + v5;
  v36 = *((volatile signed __int32 **)this + 19);
  v37 = v74 + v9 + v12 + v15 + v18 + v21 + v35;
  if ( v36 == nullptr )
    goto LABEL_56;
  if ( *v36 != 1 || *((_QWORD *)this + 20) < v37 )
  {
    if ( _InterlockedExchangeAdd(v36, 0xFFFFFFFF) == 1 )
    {
      v38 = *v34;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v38);
    }
    *v34 = nullptr;
    *((_QWORD *)this + 20) = 0;
LABEL_56:
    wil::details::shared_buffer::create((wil::StoredFailureInfo *)((char *)this + 152), v37);
  }
  v40 = (wil::details *)(((unsigned __int64)*v34 + 4) & -(__int64)(*v34 != nullptr));
  if ( v40 != nullptr )
  {
    v41 = (wil::details *)((char *)v40 + *((_QWORD *)this + 20));
    v42 = wil::details::WriteResultString<unsigned short const *>(
            v40,
            v41,
            *((unsigned __int8 **)a2 + 3),
            (unsigned __int16 *)this + 12);
    v43 = *((_BYTE **)a2 + 5);
    v44 = v42;
    v45 = (wil::details **)((char *)this + 40);
    if ( v42 == v41 )
      goto LABEL_67;
    if ( v43 == nullptr )
      goto LABEL_67;
    if ( *v43 == 0 )
      goto LABEL_67;
    v46 = -1;
    do
      ++v46;
    while ( v43[v46] != 0 );
    v47 = v46 + 1;
    if ( v41 - v42 >= v47 )
    {
      memcpy_s_0(v42, v41 - v42, v43, v47);
      if ( this != (wil::StoredFailureInfo *)-40LL )
        *v45 = v44;
      v44 = (wil::details *)((char *)v44 + v47);
    }
    else
    {
LABEL_67:
      if ( this != (wil::StoredFailureInfo *)-40LL )
        *v45 = nullptr;
    }
    v48 = *((_BYTE **)a2 + 6);
    v49 = (wil::details **)((char *)this + 48);
    if ( v44 == v41 )
      goto LABEL_78;
    if ( v48 == nullptr )
      goto LABEL_78;
    if ( *v48 == 0 )
      goto LABEL_78;
    v50 = -1;
    do
      ++v50;
    while ( v48[v50] != 0 );
    v51 = v50 + 1;
    if ( v41 - v44 >= v51 )
    {
      memcpy_s_0(v44, v41 - v44, v48, v51);
      if ( this != (wil::StoredFailureInfo *)-48LL )
        *v49 = v44;
      v44 = (wil::details *)((char *)v44 + v51);
    }
    else
    {
LABEL_78:
      if ( this != (wil::StoredFailureInfo *)-48LL )
        *v49 = nullptr;
    }
    v52 = *((_BYTE **)a2 + 7);
    v53 = (wil::details **)((char *)this + 56);
    if ( v44 == v41 )
      goto LABEL_89;
    if ( v52 == nullptr )
      goto LABEL_89;
    if ( *v52 == 0 )
      goto LABEL_89;
    v54 = -1;
    do
      ++v54;
    while ( v52[v54] != 0 );
    v55 = v54 + 1;
    if ( v41 - v44 >= v55 )
    {
      memcpy_s_0(v44, v41 - v44, v52, v55);
      if ( this != (wil::StoredFailureInfo *)-56LL )
        *v53 = v44;
      v44 = (wil::details *)((char *)v44 + v55);
    }
    else
    {
LABEL_89:
      if ( this != (wil::StoredFailureInfo *)-56LL )
        *v53 = nullptr;
    }
    v56 = *((_BYTE **)a2 + 9);
    v57 = (wil::details **)((char *)this + 72);
    if ( v44 == v41 )
      goto LABEL_100;
    if ( v56 == nullptr )
      goto LABEL_100;
    if ( *v56 == 0 )
      goto LABEL_100;
    v58 = -1;
    do
      ++v58;
    while ( v56[v58] != 0 );
    v59 = v58 + 1;
    if ( v41 - v44 >= v59 )
    {
      memcpy_s_0(v44, v41 - v44, v56, v59);
      if ( this != (wil::StoredFailureInfo *)-72LL )
        *v57 = v44;
      v44 = (wil::details *)((char *)v44 + v59);
    }
    else
    {
LABEL_100:
      if ( this != (wil::StoredFailureInfo *)-72LL )
        *v57 = nullptr;
    }
    v60 = *((_BYTE **)a2 + 16);
    v61 = (wil::details **)((char *)this + 128);
    if ( v44 == v41 )
      goto LABEL_111;
    if ( v60 == nullptr )
      goto LABEL_111;
    if ( *v60 == 0 )
      goto LABEL_111;
    v62 = -1;
    do
      ++v62;
    while ( v60[v62] != 0 );
    v63 = v62 + 1;
    if ( v41 - v44 >= v63 )
    {
      memcpy_s_0(v44, v41 - v44, v60, v63);
      if ( this != (wil::StoredFailureInfo *)-128LL )
        *v61 = v44;
      v44 = (wil::details *)((char *)v44 + v63);
    }
    else
    {
LABEL_111:
      if ( this != (wil::StoredFailureInfo *)-128LL )
        *v61 = nullptr;
    }
    v64 = *((_BYTE **)a2 + 14);
    v65 = (wil::details **)((char *)this + 112);
    if ( v44 == v41 )
      goto LABEL_122;
    if ( v64 == nullptr )
      goto LABEL_122;
    if ( *v64 == 0 )
      goto LABEL_122;
    v66 = -1;
    do
      ++v66;
    while ( v64[v66] != 0 );
    v67 = v66 + 1;
    if ( v41 - v44 >= v67 )
    {
      memcpy_s_0(v44, v41 - v44, v64, v67);
      if ( this != (wil::StoredFailureInfo *)-112LL )
        *v65 = v44;
      v44 = (wil::details *)((char *)v44 + v67);
    }
    else
    {
LABEL_122:
      if ( this != (wil::StoredFailureInfo *)-112LL )
        *v65 = nullptr;
    }
    v68 = wil::details::WriteResultString<unsigned short const *>(
            v44,
            v41,
            *((unsigned __int8 **)a2 + 15),
            (unsigned __int16 *)this + 60);
    v69 = *((_BYTE **)a2 + 11);
    v70 = (wil::details **)((char *)this + 88);
    v71 = v68;
    if ( v68 == v41 || v69 == nullptr || *v69 == 0 )
      goto LABEL_132;
    do
      ++v3;
    while ( v69[v3] != 0 );
    v72 = v3 + 1;
    if ( v41 - v68 >= v72 )
    {
      memcpy_s_0(v68, v41 - v68, v69, v72);
      if ( this != (wil::StoredFailureInfo *)-88LL )
        *v70 = v71;
      v71 = (wil::details *)((char *)v71 + v72);
    }
    else
    {
LABEL_132:
      if ( this != (wil::StoredFailureInfo *)-88LL )
        *v70 = nullptr;
    }
    v73 = wil::details::WriteResultString<unsigned short const *>(
            v71,
            v41,
            *((unsigned __int8 **)a2 + 12),
            (unsigned __int16 *)this + 48);
    memset(v73, 0, v41 - v73);
  }
}


// ==================== 0x180018120: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
void __fastcall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const struct wil::FailureInfo *a2)
{
  int v2; // edi
  _WORD *v5; // rax
  _WORD *v6; // rcx
  _DWORD *v7; // r8
  _DWORD *v8; // rcx
  _DWORD *v9; // rdx
  unsigned __int16 v10; // dx

  v2 = *((_DWORD *)this + 4);
  if ( *((_QWORD *)this + 3) == 0 && v2 != 0 )
  {
    v5 = wil::details::ProcessHeapAlloc(8u, 0x190u);
    *((_QWORD *)this + 3) = v5;
    if ( v5 != nullptr )
    {
      *((_DWORD *)this + 8) = 5;
      v6 = v5 + 200;
      while ( v5 != v6 )
      {
        *v5 = 80;
        v5 += 40;
      }
    }
  }
  v7 = *((_DWORD **)this + 3);
  if ( v7 != nullptr )
  {
    if ( v2 == 0 || (v8 = &v7[20 * *((unsigned __int16 *)this + 16)], v7 == v8) )
    {
LABEL_14:
      v10 = ((unsigned int)*((unsigned __int16 *)this + 17) + 1) % *((unsigned __int16 *)this + 16);
      *((_WORD *)this + 17) = v10;
      wil::details_abi::ThreadLocalFailureInfo::Set(
        (wil::details_abi::ThreadLocalFailureInfo *)&v7[20 * v10],
        a2,
        _InterlockedIncrement(*((volatile signed __int32 **)this + 1)));
    }
    else
    {
      v9 = v7 + 2;
      while ( *(v9 - 1) <= *((_DWORD *)this + 4) || *v9 != *((_DWORD *)a2 + 2) )
      {
        v9 += 20;
        if ( v9 - 2 == v8 )
          goto LABEL_14;
      }
    }
  }
}


// ==================== 0x180018214: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, char *a3)
{
  __int64 v4; // r9
  unsigned __int16 *v5; // rax
  __int64 v6; // r8
  __int64 result; // rax
  unsigned __int16 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  char *v11; // r10
  unsigned __int16 v12; // r8
  unsigned __int16 *v13; // rax

  v4 = 260;
  v5 = a1;
  do
  {
    if ( *v5 == 0 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 != 0 );
  v6 = (260 - v4) & -(__int64)(v4 != 0);
  result = v4 == 0 ? 0x80070057 : 0;
  if ( v4 != 0 )
  {
    v8 = &a1[v6];
    v9 = 260 - v6;
    if ( 260 != v6 )
    {
      v10 = 2147483646;
      v11 = (char *)(a3 - (char *)v8);
      do
      {
        if ( v10 == 0 )
          break;
        v12 = *(unsigned __int16 *)((char *)v8 + (_QWORD)v11);
        if ( v12 == 0 )
          break;
        *v8 = v12;
        --v10;
        ++v8;
        --v9;
      }
      while ( v9 != 0 );
    }
    v13 = v8 - 1;
    if ( v9 != 0 )
      v13 = v8;
    *v13 = 0;
    return v9 == 0 ? 0x8007007A : 0;
  }
  return result;
}


// ==================== 0x1800182bc: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
__int64 StringCchPrintfW(wchar_t *Buffer, __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned int v5; // edi
  size_t v6; // rsi
  unsigned __int64 *v7; // rax
  int v8; // eax
  va_list va; // [rsp+98h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v5 = 0;
    v6 = a2 - 1;
    v7 = _local_stdio_printf_options();
    v8 = _stdio_common_vswprintf(*v7 | 1, Buffer, v6, a3, nullptr, va);
    if ( v8 < 0 || v8 > v6 )
    {
      v5 = 0x8007007A;
    }
    else if ( v8 != v6 )
    {
      return v5;
    }
    Buffer[v6] = 0;
    return v5;
  }
  v5 = 0x80070057;
  if ( a2 != 0 )
    *Buffer = 0;
  return v5;
}


// ==================== 0x180018374: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x1800183a0: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x1800183cc: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  WCHAR *v4; // rdx
  signed __int64 v5; // rcx
  __int64 i; // r9
  WCHAR v8; // ax
  WCHAR *v9; // rax
  HANDLE v10; // rax
  void *v11; // rbx
  int ValueFromSemaphore; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int LastError; // edi
  unsigned int v16; // r8d
  const char *v17; // r9
  HANDLE v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  void *v22; // rdi
  int v23; // eax
  __int64 v24; // r8
  unsigned int v25; // esi
  unsigned int v26; // r8d
  const char *v27; // r9
  unsigned int v28; // r8d
  const char *v29; // r9
  unsigned int v30; // r8d
  const char *v31; // r9
  unsigned int v32; // r8d
  const char *v33; // r9
  unsigned int v34; // r8d
  const char *v35; // r9
  __int64 v36; // r8
  const char *v37; // r9
  int v38; // [rsp+28h] [rbp-E0h] BYREF
  int v39[3]; // [rsp+2Ch] [rbp-DCh] BYREF
  WCHAR Name[264]; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  *a3 = 0;
  v4 = Name;
  v5 = a1 - (char *)Name;
  for ( i = 260; i != 0; --i )
  {
    if ( i == -2147483386 )
      break;
    v8 = *(WCHAR *)((char *)v4 + v5);
    if ( v8 == 0 )
      break;
    *v4++ = v8;
  }
  v9 = v4 - 1;
  if ( i != 0 )
    v9 = v4;
  *v9 = 0;
  StringCchCatW(Name, (__int64)v4, (char *)L"_p0");
  v10 = OpenSemaphoreW(0x1F0003u, false, Name);
  v11 = v10;
  if ( v10 == nullptr )
  {
    if ( GetLastError() != 2 )
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, v36, v37);
    return 0;
  }
  v39[0] = 0;
  v38 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v10, v39);
  LastError = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD3, v14, (const char *)(unsigned int)ValueFromSemaphore);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v16, v17);
    return LastError;
  }
  StringCchCatW(Name, v13, (char *)L"h");
  v19 = OpenSemaphoreW(0x1F0003u, false, Name);
  v22 = v19;
  if ( v19 == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, v20, v21);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
    return LastError;
  }
  v23 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v19, &v38);
  v25 = v23;
  if ( v23 >= 0 )
  {
    if ( !CloseHandle(v22) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v30, v31);
    *a3 = v39[0] | (unsigned __int64)((__int64)v38 << 31);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v32, v33);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, v24, (const char *)(unsigned int)v23);
  if ( !CloseHandle(v22) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v26, v27);
  if ( !CloseHandle(v11) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v28, v29);
  return v25;
}


// ==================== 0x1800186a0: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall wil::details::WilDynamicLoadRaiseFailFastException(
        wil::details *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  unsigned int v4; // ebx
  HMODULE ModuleHandleW; // rax
  FARPROC ProcAddress; // rax

  v4 = (unsigned int)a3;
  ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
  ProcAddress = GetProcAddress(ModuleHandleW, "RaiseFailFastException");
  if ( ProcAddress != nullptr )
    ((void (__fastcall *)(wil::details *, _EXCEPTION_RECORD *, _QWORD))ProcAddress)(this, a2, v4);
}


// ==================== 0x18001870c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::WilFailFast(wil::details *this, const struct wil::FailureInfo *a2)
{
  _EXCEPTION_RECORD *v3; // rdx
  unsigned int v4; // r9d
  __int64 v5; // rcx
  __int64 v6; // rax
  _QWORD v7[21]; // [rsp+20h] [rbp-A8h] BYREF

  if ( wil::g_pfnWilFailFast != nullptr )
    wil::g_pfnWilFailFast(this, a2);
  if ( wil::details::g_pfnFailfastWithContextCallback != nullptr )
    wil::details::g_pfnFailfastWithContextCallback(this, a2);
  memset(v7, 0, 0x98u);
  v5 = *((_QWORD *)this + 17);
  LODWORD(v7[3]) = 1;
  v7[0] = 0x1C0000409LL;
  v7[4] = 7;
  if ( v5 == 0 )
    wil::details::WilRaiseFailFastException((wil::details *)v7, v3, (_CONTEXT *)1, v4);
  v7[5] = *((int *)this + 2);
  v6 = *((unsigned int *)this + 16);
  v7[2] = v5;
  v7[6] = v6;
  LODWORD(v7[3]) = 3;
  wil::details::WilRaiseFailFastException((wil::details *)v7, v3, nullptr, v4);
}


// ==================== 0x1800187bc: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x1800187e8: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x1800187f8: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<3>(this, a2, a3, a4, v4, retaddr, (void *)0xFFFFFFFFFFFFFFFELL);
}


// ==================== 0x18001881c: ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  void *v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_NtStatus<0>(this, a2, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x18001883c: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
__int64 __fastcall wil::details::shared_buffer::create(volatile signed __int32 **this, volatile signed __int32 *a2)
{
  volatile signed __int32 *v4; // rcx
  volatile signed __int32 *v5; // rbx
  HANDLE v6; // rax
  __int64 result; // rax
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v9; // rsi
  volatile signed __int32 *v10; // rbx
  HANDLE v11; // rax

  if ( a2 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    result = (__int64)HeapAlloc(ProcessHeap, 0, (SIZE_T)(a2 + 1));
    v9 = (volatile signed __int32 *)result;
    if ( result != 0 )
    {
      *(_DWORD *)result = 0;
      if ( *this != nullptr )
      {
        if ( _InterlockedExchangeAdd(*this, 0xFFFFFFFF) == 1 )
        {
          v10 = *this;
          v11 = GetProcessHeap();
          HeapFree(v11, 0, (LPVOID)v10);
        }
        *(this + 1) = nullptr;
      }
      *this = v9;
      *(this + 1) = a2;
      _InterlockedAdd(v9, 1u);
      return 1;
    }
  }
  else
  {
    v4 = *this;
    if ( v4 != nullptr )
    {
      if ( _InterlockedExchangeAdd(v4, 0xFFFFFFFF) == 1 )
      {
        v5 = *this;
        v6 = GetProcessHeap();
        HeapFree(v6, 0, (LPVOID)v5);
      }
      *this = nullptr;
      *(this + 1) = nullptr;
    }
    return 1;
  }
  return result;
}


// ==================== 0x180018938: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        void **a1,
        void *a2)
{
  void *v2; // rdi
  DWORD LastError; // ebp
  __int64 v6; // r8
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  if ( *a1 != nullptr )
  {
    LastError = GetLastError();
    if ( !CloseHandle(v2) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v6, v7);
    SetLastError(LastError);
  }
  *a1 = a2;
}


// ==================== 0x1800189c0: ?what@ResultException@wil@@UEBAPEBDXZ ====================
const char *__fastcall wil::ResultException::what(
        wil::ResultException *this,
        __int64 a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  volatile signed __int32 **v4; // rbx
  int cbMultiByte; // edi
  WCHAR WideCharStr[2048]; // [rsp+40h] [rbp-1018h] BYREF

  v4 = (volatile signed __int32 **)((char *)this + 192);
  if ( *((_QWORD *)this + 24) == 0 )
  {
    wil::GetFailureLogString(WideCharStr, (unsigned __int16 *)0x800, (__int64)this + 24, a4);
    cbMultiByte = WideCharToMultiByte(0, 0, WideCharStr, -1, nullptr, 0, nullptr, nullptr);
    if ( (unsigned __int8)wil::details::shared_buffer::create(v4, (volatile signed __int32 *)cbMultiByte) == 0 )
      return "WIL Exception";
    WideCharToMultiByte(
      0,
      0,
      WideCharStr,
      -1,
      (LPSTR)((unsigned __int64)(*v4 + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)*v4 >> 64)),
      cbMultiByte,
      nullptr,
      nullptr);
  }
  return (const char *)((unsigned __int64)(*v4 + 1) & -(__int64)(*v4 != nullptr));
}


// ==================== 0x180018ad0: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x180018aec: VmlDebugTrace ====================
void VmlDebugTrace(unsigned __int16 a1, const wchar_t *a2, ...)
{
  DWORD LastError; // esi
  wchar_t *v4; // rbx
  unsigned __int64 *v5; // rax
  va_list va; // [rsp+90h] [rbp+18h] BYREF

  va_start(va, a2);
  LastError = GetLastError();
  if ( (a1 & 0x800) == 0 && (a1 & 0xC000u) <= 0x4000 && (unsigned int)VmlpDebugTraceCaptureStackTrace() != 0 )
    a1 |= 0x800u;
  v4 = (wchar_t *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 544LL);
  v5 = _local_stdio_printf_options();
  _stdio_common_vsnwprintf_s(*v5, v4, 0x400u, 0xFFFFFFFFFFFFFFFFuLL, a2, nullptr, va);
  ((void (__fastcall *)(_QWORD, wchar_t *))g_TraceOutput)(a1, v4);
  SetLastError(LastError);
}


// ==================== 0x180018bdc: VmlIsDebugTraceEnabled ====================
__int64 VmlIsDebugTraceEnabled()
{
  if ( ((unsigned __int8)g_TraceEnabled & 0x10) != 0 && g_TraceEventEnabled != nullptr )
    return g_TraceEventEnabled(0x4004u);
  else
    return 0;
}


// ==================== 0x180018c14: VmlpDebugTraceCaptureStackTrace ====================
_BOOL8 VmlpDebugTraceCaptureStackTrace()
{
  __int64 v0; // rbx
  USHORT v1; // ax

  v0 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v1 = RtlCaptureStackBackTrace(2u, 0x40u, (PVOID *)(v0 + 16), nullptr);
  *(_DWORD *)(v0 + 528) = v1;
  return v1 != 0;
}


// ==================== 0x180018c70: VmlpDefaultTraceOutput ====================
void VmlpDefaultTraceOutput()
{
  ;
}


// ==================== 0x180018c7c: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180018d1c: ??$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_GetLastError<0>(
        wil::details *this,
        void *a2,
        char *a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7)
{
  signed int LastErrorFail; // eax
  __int64 v9; // rax
  __int64 v10; // xmm0_8
  const char *v11; // r9
  const char *v12; // [rsp+20h] [rbp-58h]
  const char *v13; // [rsp+20h] [rbp-58h]
  const struct wil::details::ResultStatus *v14; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  unsigned int v19[6]; // [rsp+60h] [rbp-18h] BYREF

  LastErrorFail = wil::details::GetLastErrorFail(
                    this,
                    (void *)0x4EC,
                    (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmString.h",
                    a4,
                    v12,
                    a6);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v9 = wil::details::ResultStatus::FromResult(v19, LastErrorFail);
  v10 = *(_QWORD *)v9;
  v18 = *(_DWORD *)(v9 + 8);
  v17 = v10;
  wil::details::ReportFailure_Base<0,0>(
    this,
    (void *)0x4EC,
    (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmString.h",
    v11,
    v13,
    a6,
    &v17,
    v14,
    v15,
    v16);
}


// ==================== 0x180018d9c: ??$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Win32<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        unsigned int a8)
{
  unsigned int v8; // edx
  __int64 v9; // rax
  const char *v10; // r9
  __int64 v11; // xmm0_8
  wil::details *v12; // r10
  const char *v13; // [rsp+20h] [rbp-58h]
  const struct wil::details::ResultStatus *v14; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  unsigned int v19[6]; // [rsp+60h] [rbp-18h] BYREF

  v8 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v8 = (unsigned __int16)a7 | 0x80070000;
  v9 = wil::details::ResultStatus::FromResult(v19, v8);
  v11 = *(_QWORD *)v9;
  v18 = *(_DWORD *)(v9 + 8);
  v17 = v11;
  wil::details::ReportFailure_Base<0,0>(
    v12,
    (void *)(unsigned int)v10,
    (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmRegistry.h",
    v10,
    v13,
    a6,
    &v17,
    v14,
    v15,
    v16);
}


// ==================== 0x180018e08: ??$_Reallocate_grow_by@V<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@Z ====================
_QWORD *__fastcall std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
        _QWORD *Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r12
  __int64 v5; // rdi
  unsigned __int64 v8; // r13
  __int64 v9; // rbp
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  size_t v12; // rcx
  void *v13; // rax
  _QWORD *v14; // rbx
  size_t v15; // r8
  _WORD *v16; // rdi
  _QWORD *v17; // rbp
  __int64 i; // rcx
  __int64 j; // rcx

  v4 = Src[2];
  v5 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - v4 < a2 )
    std::_Xlen_string();
  v8 = Src[3];
  v9 = a2 + v4;
  v10 = (a2 + v4) | 7;
  if ( v10 <= 0x7FFFFFFFFFFFFFFELL && (v11 = v8 >> 1, v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1)) )
  {
    v5 = v11 + v8;
    if ( v10 >= v11 + v8 )
      v5 = v10;
    if ( (unsigned __int64)(v5 + 1) > 0x7FFFFFFFFFFFFFFFLL )
LABEL_31:
      __scrt_throw_std_bad_array_new_length();
    v12 = 2 * (v5 + 1);
    if ( v12 < 0x1000 )
    {
      if ( v12 != 0 )
        v14 = operator new(v12);
      else
        v14 = nullptr;
      goto LABEL_15;
    }
  }
  else
  {
    v12 = -2;
  }
  if ( v12 + 39 < v12 )
    goto LABEL_31;
  v13 = operator new(v12 + 39);
  if ( v13 == nullptr )
    goto LABEL_30;
  v14 = (_QWORD *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v14 - 1) = v13;
LABEL_15:
  Src[3] = v5;
  v15 = 2 * v4;
  Src[2] = v9;
  v16 = (_WORD *)v14 + v4;
  if ( v8 > 7 )
  {
    v17 = (_QWORD *)*Src;
    memcpy(v14, (const void *)*Src, v15);
    if ( a4 != 0 )
    {
      for ( i = a4; i != 0; --i )
        *v16++ = 0;
    }
    *((_WORD *)v14 + a4 + v4) = 0;
    if ( 2 * v8 + 2 < 0x1000 )
      goto LABEL_23;
    if ( (unsigned __int64)v17 - *(v17 - 1) - 8 <= 0x1F )
    {
      v17 = (_QWORD *)*(v17 - 1);
LABEL_23:
      operator delete(v17);
      goto LABEL_29;
    }
LABEL_30:
    invalid_parameter_noinfo_noreturn();
  }
  memcpy(v14, Src, v15);
  if ( a4 != 0 )
  {
    for ( j = a4; j != 0; --j )
      *v16++ = 0;
  }
  *((_WORD *)v14 + a4 + v4) = 0;
LABEL_29:
  *Src = v14;
  return Src;
}


// ==================== 0x180018fa8: ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z ====================
void __fastcall _tlgWriteActivityAutoStop<35184372088832,5>(const struct _tlgProvider_t *a1, const _GUID *a2)
{
  struct _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u
    && (*((_QWORD *)a1 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)a1 + 3) & 0x200000000000LL) == *((_QWORD *)a1 + 3) )
  {
    tlgWriteTransfer_EventWriteTransfer((int)a1, (int)&dword_18002740C, (int)a2, 0, 2u, &v2);
  }
}


// ==================== 0x1800191f8: ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ ====================
struct tagLOG_PARTIAL_MSG *ConstructPartialMsgW(__int64 a1, const char *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return ConstructPartialMsgVW(a1, a2, (__int64 *)va);
}


// ==================== 0x180019244: ?HResultErrorMessage@Vml@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Vml::HResultErrorMessage(_QWORD *a1, DWORD dwMessageId)
{
  void *v3; // rdx
  unsigned int v4; // r8d
  const char *v5; // r9
  _WORD *v6; // r14
  unsigned __int64 v7; // rbx
  __int64 v8; // rbp
  size_t v9; // rbx
  size_t v10; // rcx
  void *v11; // rax
  char *v12; // rsi
  size_t v13; // rbx
  __int64 v14; // rax
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  void *Src; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  Src = nullptr;
  if ( FormatMessageW(0x1300u, nullptr, dwMessageId, 0, (LPWSTR)&Src, 0, nullptr) == 0 )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, v3, v4, v5);
  v6 = Src;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  v7 = -1;
  do
    ++v7;
  while ( v6[v7] != 0 );
  v8 = 0x7FFFFFFFFFFFFFFELL;
  if ( v7 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  a1[3] = 7;
  if ( v7 > 7 )
  {
    if ( (v7 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v8 = 10;
      if ( (v7 | 7) >= 0xA )
        v8 = v7 | 7;
      if ( (unsigned __int64)(v8 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_32;
      v10 = 2 * (v8 + 1);
      if ( v10 < 0x1000 )
      {
        if ( v10 != 0 )
          v12 = (char *)operator new(v10);
        else
          v12 = nullptr;
LABEL_19:
        *a1 = v12;
        a1[2] = v7;
        a1[3] = v8;
        v13 = 2 * v7;
        memcpy(v12, v6, v13);
        *(_WORD *)&v12[v13] = 0;
        goto LABEL_20;
      }
    }
    else
    {
      v10 = -2;
    }
    if ( v10 + 39 >= v10 )
    {
      v11 = operator new(v10 + 39);
      if ( v11 == nullptr )
        invalid_parameter_noinfo_noreturn();
      v12 = (char *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v12 - 1) = v11;
      goto LABEL_19;
    }
LABEL_32:
    __scrt_throw_std_bad_array_new_length();
  }
  a1[2] = v7;
  v9 = 2 * v7;
  memcpy(a1, v6, v9);
  *(_WORD *)((char *)a1 + v9) = 0;
LABEL_20:
  while ( 1 )
  {
    v14 = a1[2];
    if ( v14 == 0 )
      break;
    v15 = a1;
    if ( a1[3] > 7u )
      v15 = (_QWORD *)*a1;
    v16 = v14 - 1;
    if ( *((_WORD *)v15 + v14 - 1) != 10 && *((_WORD *)v15 + v16) != 13 )
      break;
    v17 = a1;
    if ( a1[3] > 7u )
      v17 = (_QWORD *)*a1;
    a1[2] = v16;
    *((_WORD *)v17 + v16) = 0;
  }
  if ( Src != nullptr )
    LocalFree(Src);
  return a1;
}


// ==================== 0x180019470: ?HyperVGeneralize@@YAKXZ ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall HyperVGeneralize()
{
  GUID *p_ActivityId; // r9
  DWORD LastError; // edi
  __int64 v2; // rbx
  struct tagLOG_PARTIAL_MSG *v3; // rax
  unsigned int v4; // eax
  unsigned int v5; // r8d
  bool v6; // r9
  DWORD v7; // edi
  __int64 v8; // rbx
  struct tagLOG_PARTIAL_MSG *v9; // rax
  unsigned int v10; // eax
  unsigned int v11; // r8d
  DWORD v12; // edi
  __int64 v13; // rbx
  struct tagLOG_PARTIAL_MSG *v14; // rax
  unsigned int v15; // eax
  unsigned int v16; // r8d
  bool v17; // r9
  DWORD v18; // edi
  __int64 v19; // rbx
  struct tagLOG_PARTIAL_MSG *v20; // rax
  unsigned int v21; // eax
  unsigned int v22; // r8d
  bool v23; // r9
  DWORD v24; // edi
  __int64 v25; // rbx
  struct tagLOG_PARTIAL_MSG *v26; // rax
  unsigned int v27; // eax
  unsigned int v28; // r8d
  __int128 *v29; // rax
  DWORD v30; // edi
  __int64 v31; // rbx
  struct tagLOG_PARTIAL_MSG *v32; // rax
  unsigned int v33; // eax
  unsigned int v34; // r8d
  wil *v35; // rcx
  DWORD v36; // edi
  __int64 v37; // rbx
  struct tagLOG_PARTIAL_MSG *v38; // rax
  REGHANDLE v39; // rcx
  DWORD v41; // esi
  DWORD v42; // edi
  __int64 v43; // rbx
  _QWORD *v44; // rax
  struct tagLOG_PARTIAL_MSG *v45; // rax
  unsigned int phkResult; // [rsp+20h] [rbp-108h]
  unsigned int phkResulta; // [rsp+20h] [rbp-108h]
  unsigned int phkResultb; // [rsp+20h] [rbp-108h]
  unsigned int phkResultc; // [rsp+20h] [rbp-108h]
  unsigned int phkResultd; // [rsp+20h] [rbp-108h]
  unsigned int phkResulte; // [rsp+20h] [rbp-108h]
  HKEY hKey; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int v53; // [rsp+70h] [rbp-B8h] BYREF
  int v54; // [rsp+78h] [rbp-B0h] BYREF
  char v55; // [rsp+7Ch] [rbp-ACh]
  _GUID v56; // [rsp+80h] [rbp-A8h] BYREF
  GUID ActivityId; // [rsp+90h] [rbp-98h] BYREF
  __int128 v58; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v59; // [rsp+B0h] [rbp-78h]
  unsigned __int64 v60; // [rsp+B8h] [rbp-70h]
  struct _EVENT_DATA_DESCRIPTOR v61; // [rsp+C0h] [rbp-68h] BYREF
  __int128 v62; // [rsp+D0h] [rbp-58h]
  BYTE *v63; // [rsp+E0h] [rbp-48h]
  int v64; // [rsp+E8h] [rbp-40h]
  int v65; // [rsp+ECh] [rbp-3Ch]
  unsigned int *v66; // [rsp+F0h] [rbp-38h]
  int v67; // [rsp+F8h] [rbp-30h]
  int v68; // [rsp+FCh] [rbp-2Ch]
  BYTE Data[4]; // [rsp+100h] [rbp-28h] BYREF
  __int16 v70; // [rsp+104h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  TraceLoggingRegister_EventRegister_EventSetInformation();
  v54 = 0;
  v55 = 0;
  _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_TraceLoggingProvider,35184372088832,5,_TlgReflectorTag_Param0IsHProvider>,35184372088832,5>::zInternalStart((_TlgActivityBase<class TraceLoggingThreadActivity<&struct _tlgProvider_t const * const g_TraceLoggingProvider, 35184372088832, 5, _TlgReflectorTag_Param0IsHProvider>, 35184372088832, 5> *)&v54);
  if ( dword_18002C210 > 5u
    && (qword_18002C220 & 0x200000000000LL) != 0
    && (qword_18002C228 & 0x200000000000LL) == qword_18002C228 )
  {
    if ( v55 != 0
      && (ActivityId.Data1 != 0
       || ActivityId.Data2 != 0u
       || ActivityId.Data3 != 0u
       || *(_DWORD *)ActivityId.Data4 != 0
       || *(_DWORD *)&ActivityId.Data4[4] != 0) )
    {
      p_ActivityId = &ActivityId;
    }
    else
    {
      LODWORD(p_ActivityId) = 0;
    }
    tlgWriteTransfer_EventWriteTransfer(
      (int)&dword_18002C210,
      (int)&dword_1800273D2,
      (int)&v56,
      (int)p_ActivityId,
      2u,
      &v61);
  }
  LastError = GetLastError();
  v2 = CurrentIP();
  v3 = ConstructPartialMsgW(0x4000000, "HyperVSysprepProvider.dll::Starting generalize.");
  WdsSetupLogMessageW(
    v3,
    983040,
    L"D",
    0,
    79,
    L"vm\\setup\\sysprep\\hypervsysprepprovider.cpp",
    L"HyperVGeneralize",
    v2,
    LastError,
    0,
    0);
  hKey = nullptr;
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization",
         0,
         0xF003Fu,
         &hKey);
  try
  {
    if ( v4 != 0 )
    {
      if ( v4 != 2 )
        wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x1F9, v5, (const char *)v4, phkResult);
    }
    else
    {
      v61 = 0;
      *(_QWORD *)&v62 = 0;
      *((_QWORD *)&v62 + 1) = 7;
      LOWORD(v61.Ptr) = 0;
      if ( (unsigned int)Vml::VmRegistryKey::QueryValue(
                           (Vml::VmRegistryKey *)&hKey,
                           L"InstallDate",
                           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v61,
                           v6) == 1
        && (_QWORD)v62 != 0 )
      {
        v7 = GetLastError();
        v8 = CurrentIP();
        v9 = ConstructPartialMsgW(
               0x4000000,
               "HyperVSysprepProvider.dll::Resetting registry value \"%s\".",
               (const char *)L"InstallDate");
        WdsSetupLogMessageW(
          v9,
          983040,
          L"D",
          0,
          91,
          L"vm\\setup\\sysprep\\hypervsysprepprovider.cpp",
          L"HyperVGeneralize",
          v8,
          v7,
          0,
          0);
        v10 = RegSetValueExW(hKey, L"InstallDate", 0, 1u, &::Data, 2u);
        if ( v10 != 0 )
          wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x353, v11, (const char *)v10, phkResulta);
      }
      *(_DWORD *)Data = 0;
      v70 = 0;
      v53 = 6;
      if ( Vml::VmRegistryKey::QueryValue((Vml::VmRegistryKey *)&hKey, L"MinimumMacAddress", 3u, Data, &v53) == 1 )
      {
        v12 = GetLastError();
        v13 = CurrentIP();
        v14 = ConstructPartialMsgW(
                0x4000000,
                "HyperVSysprepProvider.dll::Resetting registry value \"%s\".",
                (const char *)L"MinimumMacAddress");
        WdsSetupLogMessageW(
          v14,
          983040,
          L"D",
          0,
          103,
          L"vm\\setup\\sysprep\\hypervsysprepprovider.cpp",
          L"HyperVGeneralize",
          v13,
          v12,
          0,
          0);
        v15 = RegSetValueExW(hKey, L"MinimumMacAddress", 0, 3u, Data, 0);
        if ( v15 != 0 )
          wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x353, v16, (const char *)v15, phkResultb);
      }
      v53 = 6;
      if ( Vml::VmRegistryKey::QueryValue((Vml::VmRegistryKey *)&hKey, L"MaximumMacAddress", 3u, Data, &v53) == 1 )
      {
        v18 = GetLastError();
        v19 = CurrentIP();
        v20 = ConstructPartialMsgW(
                0x4000000,
                "HyperVSysprepProvider.dll::Resetting registry value \"%s\".",
                (const char *)L"MaximumMacAddress");
        WdsSetupLogMessageW(
          v20,
          983040,
          L"D",
          0,
          116,
          L"vm\\setup\\sysprep\\hypervsysprepprovider.cpp",
          L"HyperVGeneralize",
          v19,
          v18,
          0,
          0);
        v21 = RegSetValueExW(hKey, L"MaximumMacAddress", 0, 3u, Data, 0);
        if ( v21 != 0 )
          wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x353, v22, (const char *)v21, phkResultc);
      }
      v58 = 0;
      v59 = 0;
      v60 = 7;
      LOWORD(v58) = 0;
      if ( (unsigned int)Vml::VmRegistryKey::QueryValue(
                           (Vml::VmRegistryKey *)&hKey,
                           L"MinimumWWPNAddress",
                           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v58,
                           v17) == 1
        && v59 != 0 )
      {
        v24 = GetLastError();
        v25 = CurrentIP();
        v26 = ConstructPartialMsgW(
                0x4000000,
                "HyperVSysprepProvider.dll::Resetting registry value \"%s\".",
                (const char *)L"MinimumWWPNAddress");
        WdsSetupLogMessageW(
          v26,
          983040,
          L"D",
          0,
          127,
          L"vm\\setup\\sysprep\\hypervsysprepprovider.cpp",
          L"HyperVGeneralize",
          v25,
          v24,
          0,
          0);
        v27 = RegSetValueExW(hKey, L"MinimumWWPNAddress", 0, 1u, L"0000000000000000", 0x22u);
        if ( v27 != 0 )
          wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x353, v28, (const char *)v27, phkResultd);
      }
      v29 = &v58;
      if ( v60 > 7 )
        v29 = (__int128 *)v58;
      v59 = 0;
      *(_WORD *)v29 = 0;
      if ( (unsigned int)Vml::VmRegistryKey::QueryValue(
                           (Vml::VmRegistryKey *)&hKey,
                           L"MaximumWWPNAddress",
                           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v58,
                           v23) == 1
        && v59 != 0 )
      {
        v30 = GetLastError();
        v31 = CurrentIP();
        v32 = ConstructPartialMsgW(
                0x4000000,
                "HyperVSysprepProvider.dll::Resetting registry value \"%s\".",
                (const char *)L"MaximumWWPNAddress");
        WdsSetupLogMessageW(
          v32,
          983040,
          L"D",
          0,
          135,
          L"vm\\setup\\sysprep\\hypervsysprepprovider.cpp",
          L"HyperVGeneralize",
          v31,
          v30,
          0,
          0);
        v33 = RegSetValueExW(hKey, L"MaximumWWPNAddress", 0, 1u, L"0000000000000000", 0x22u);
        if ( v33 != 0 )
          wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x353, v34, (const char *)v33, phkResulte);
      }
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v58);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v61);
    }
    if ( dword_18002C210 > 5u
      && (qword_18002C220 & 0x200000000000LL) != 0
      && (qword_18002C228 & 0x200000000000LL) == qword_18002C228 )
    {
      tlgWriteTransfer_EventWriteTransfer((int)&dword_18002C210, (int)&dword_18002734C, 0, 0, 2u, &v61);
    }
    v35 = (wil *)hKey;
    if ( hKey != nullptr )
      RegCloseKey(hKey);
  }
  catch ( ... )
  {
    v41 = wil::ResultFromCaughtException(v35);
    v42 = GetLastError();
    v43 = CurrentIP();
    v44 = Vml::HResultErrorMessage(&v58, v41);
    v61 = *(struct _EVENT_DATA_DESCRIPTOR *)v44;
    v62 = *((_OWORD *)v44 + 1);
    v45 = ConstructPartialMsgW(
            50331648,
            "HyperVSysprepProvider.dll::Unexpected exception (0x%x: \"%s\").",
            v41,
            (const char *)&v61);
    WdsSetupLogMessageW(
      v45,
      983040,
      L"D",
      0,
      148,
      L"vm\\setup\\sysprep\\hypervsysprepprovider.cpp",
      L"HyperVGeneralize",
      v43,
      v42,
      0,
      0);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v58);
    if ( dword_18002C210 > 5u
      && (qword_18002C220 & 0x200000000000LL) != 0
      && (qword_18002C228 & 0x200000000000LL) == qword_18002C228 )
    {
      v53 = v41;
      if ( (v41 & 0x1FFF0000) == 0x70000 )
        v41 = (unsigned __int16)v41;
      *(_DWORD *)Data = v41;
      v66 = &v53;
      v67 = 4;
      v68 = 0;
      v63 = Data;
      v64 = 4;
      v65 = 0;
      tlgWriteTransfer_EventWriteTransfer((int)&dword_18002C210, (int)&dword_180027392, 0, 0, 4u, &v61);
    }
  }
  v36 = GetLastError();
  v37 = CurrentIP();
  v38 = ConstructPartialMsgW(0x4000000, "HyperVSysprepProvider.dll::Generalize completed.");
  WdsSetupLogMessageW(
    v38,
    983040,
    L"D",
    0,
    158,
    L"vm\\setup\\sysprep\\hypervsysprepprovider.cpp",
    L"HyperVGeneralize",
    v37,
    v36,
    0,
    0);
  if ( v55 != 0 )
    EventActivityIdControl(4u, &ActivityId);
  v54 = 2;
  if ( dword_18002C210 > 5u
    && (qword_18002C220 & 0x200000000000LL) != 0
    && (qword_18002C228 & 0x200000000000LL) == qword_18002C228 )
  {
    tlgWriteTransfer_EventWriteTransfer((int)&dword_18002C210, (int)&dword_1800272F1, (int)&v56, 0, 2u, &v61);
  }
  v39 = RegHandle;
  dword_18002C210 = 0;
  RegHandle = 0;
  EventUnregister(v39);
  if ( v54 == 1 )
  {
    if ( v55 != 0 )
      EventActivityIdControl(4u, &ActivityId);
    v54 = 2;
    _tlgWriteActivityAutoStop<35184372088832,5>((const struct _tlgProvider_t *)&dword_18002C210, &v56);
  }
  return 0;
}


// ==================== 0x180019e10: ?HyperVSpecializeOffline@@YAKPEAU_SYSPREP_OS_OFFLINE@@@Z ====================
__int64 __fastcall HyperVSpecializeOffline(struct _SYSPREP_OS_OFFLINE *a1)
{
  return 0;
}


// ==================== 0x180019e20: ?HyperVSpecializeOnline@@YAKH@Z ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall HyperVSpecializeOnline(int a1)
{
  GUID *p_ActivityId; // r9
  DWORD LastError; // edi
  __int64 v3; // rbx
  struct tagLOG_PARTIAL_MSG *v4; // rax
  DWORD v5; // edi
  __int64 v6; // rbx
  struct tagLOG_PARTIAL_MSG *v7; // rax
  DWORD v8; // edi
  __int64 v9; // rbx
  struct tagLOG_PARTIAL_MSG *v10; // rax
  int v11; // eax
  DWORD v12; // edi
  __int64 v13; // rbx
  struct tagLOG_PARTIAL_MSG *v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  DWORD v17; // edi
  __int64 v18; // rbx
  struct tagLOG_PARTIAL_MSG *v19; // rax
  REGHANDLE v20; // rcx
  ULONG v22; // [rsp+20h] [rbp-F8h]
  ULONG v23; // [rsp+20h] [rbp-F8h]
  __int64 v25; // [rsp+70h] [rbp-A8h] BYREF
  int v26; // [rsp+78h] [rbp-A0h] BYREF
  char v27; // [rsp+7Ch] [rbp-9Ch]
  _GUID v28; // [rsp+80h] [rbp-98h] BYREF
  GUID ActivityId; // [rsp+90h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v30; // [rsp+A0h] [rbp-78h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v31; // [rsp+C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  TraceLoggingRegister_EventRegister_EventSetInformation();
  v26 = 0;
  v27 = 0;
  _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_TraceLoggingProvider,35184372088832,5,_TlgReflectorTag_Param0IsHProvider>,35184372088832,5>::zInternalStart((_TlgActivityBase<class TraceLoggingThreadActivity<&struct _tlgProvider_t const * const g_TraceLoggingProvider, 35184372088832, 5, _TlgReflectorTag_Param0IsHProvider>, 35184372088832, 5> *)&v26);
  if ( dword_18002C210 > 5u
    && (qword_18002C220 & 0x200000000000LL) != 0
    && (qword_18002C228 & 0x200000000000LL) == qword_18002C228 )
  {
    if ( v27 != 0
      && (ActivityId.Data1 != 0
       || ActivityId.Data2 != 0u
       || ActivityId.Data3 != 0u
       || *(_DWORD *)ActivityId.Data4 != 0
       || *(_DWORD *)&ActivityId.Data4[4] != 0) )
    {
      p_ActivityId = &ActivityId;
    }
    else
    {
      LODWORD(p_ActivityId) = 0;
    }
    tlgWriteTransfer_EventWriteTransfer(
      (int)&dword_18002C210,
      (int)&dword_18002730E,
      (int)&v28,
      (int)p_ActivityId,
      2u,
      &v30);
  }
  LastError = GetLastError();
  v3 = CurrentIP();
  v4 = ConstructPartialMsgW(0x4000000, "HyperVSysprepProvider.dll::Starting online specializion.");
  WdsSetupLogMessageW(
    v4,
    983040,
    L"D",
    0,
    225,
    L"vm\\setup\\sysprep\\hypervsysprepprovider.cpp",
    L"HyperVSpecializeOnline",
    v3,
    LastError,
    0,
    0);
  if ( a1 != 0 )
  {
    v5 = GetLastError();
    v6 = CurrentIP();
    v7 = ConstructPartialMsgW(
           0x4000000,
           "HyperVSysprepProvider.dll::Skipping because specialization already ran offline.");
    WdsSetupLogMessageW(
      v7,
      983040,
      L"D",
      0,
      229,
      L"vm\\setup\\sysprep\\hypervsysprepprovider.cpp",
      L"HyperVSpecializeOnline",
      v6,
      v5,
      0,
      0);
    if ( dword_18002C210 > 5u
      && (qword_18002C220 & 0x200000000000LL) != 0
      && (qword_18002C228 & 0x200000000000LL) == qword_18002C228 )
    {
      tlgWriteTransfer_EventWriteTransfer((int)&dword_18002C210, (int)&dword_18002732B, 0, 0, 2u, &v30);
    }
    goto LABEL_28;
  }
  v8 = GetLastError();
  v9 = CurrentIP();
  v10 = ConstructPartialMsgW(0x4000000, "HyperVSysprepProvider.dll::Opening the BcdStore.");
  WdsSetupLogMessageW(
    v10,
    983040,
    L"D",
    0,
    239,
    L"vm\\setup\\sysprep\\hypervsysprepprovider.cpp",
    L"HyperVSpecializeOnline",
    v9,
    v8,
    0,
    0);
  v30 = 0;
  v11 = HypervisorBcdSettings::Init((HypervisorBcdSettings *)&v30);
  if ( v11 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x2C,
      (__int64)"vm\\setup\\sysprep\\hypervisorbcdsettings.cpp",
      (const char *)(unsigned int)v11,
      v22);
  v12 = GetLastError();
  v13 = CurrentIP();
  v14 = ConstructPartialMsgW(0x4000000, "HyperVSysprepProvider.dll::Modifying the hypervisor auto-launch setting.");
  WdsSetupLogMessageW(
    v14,
    983040,
    L"D",
    0,
    243,
    L"vm\\setup\\sysprep\\hypervsysprepprovider.cpp",
    L"HyperVSpecializeOnline",
    v13,
    v12,
    0,
    0);
  v15 = *(_QWORD *)&v30.Size;
  if ( *(_QWORD *)&v30.Size != 0 )
    goto LABEL_21;
  v16 = HypervisorBcdSettings::Init((HypervisorBcdSettings *)&v30);
  if ( v16 == 0 )
  {
    v15 = *(_QWORD *)&v30.Size;
LABEL_21:
    v25 = 1;
    v16 = BcdSetElementData(v15, 620757232, &v25, 8);
  }
  if ( v16 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xF5,
      (__int64)"vm\\setup\\sysprep\\hypervsysprepprovider.cpp",
      (const char *)(unsigned int)v16,
      v23);
  if ( dword_18002C210 > 5u
    && (qword_18002C220 & 0x200000000000LL) != 0
    && (qword_18002C228 & 0x200000000000LL) == qword_18002C228 )
  {
    tlgWriteTransfer_EventWriteTransfer((int)&dword_18002C210, (int)&dword_18002736F, 0, 0, 2u, &v31);
  }
  HypervisorBcdSettings::~HypervisorBcdSettings((HypervisorBcdSettings *)&v30);
LABEL_28:
  v17 = GetLastError();
  v18 = CurrentIP();
  v19 = ConstructPartialMsgW(0x4000000, "HyperVSysprepProvider.dll::Specializion completed.");
  WdsSetupLogMessageW(
    v19,
    983040,
    L"D",
    0,
    266,
    L"vm\\setup\\sysprep\\hypervsysprepprovider.cpp",
    L"HyperVSpecializeOnline",
    v18,
    v17,
    0,
    0);
  if ( v27 != 0 )
    EventActivityIdControl(4u, &ActivityId);
  v26 = 2;
  if ( dword_18002C210 > 5u
    && (qword_18002C220 & 0x200000000000LL) != 0
    && (qword_18002C228 & 0x200000000000LL) == qword_18002C228 )
  {
    tlgWriteTransfer_EventWriteTransfer((int)&dword_18002C210, (int)&dword_1800273EF, (int)&v28, 0, 2u, &v31);
  }
  v20 = RegHandle;
  dword_18002C210 = 0;
  RegHandle = 0;
  EventUnregister(v20);
  if ( v26 == 1 )
  {
    if ( v27 != 0 )
      EventActivityIdControl(4u, &ActivityId);
    v26 = 2;
    _tlgWriteActivityAutoStop<35184372088832,5>((const struct _tlgProvider_t *)&dword_18002C210, &v28);
  }
  return 0;
}


// ==================== 0x18001a428: ?QueryValue@VmRegistryKey@Vml@@QEBAHPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z ====================
__int64 __fastcall Vml::VmRegistryKey::QueryValue(
        Vml::VmRegistryKey *this,
        const unsigned __int16 *a2,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *Src)
{
  unsigned int v6; // ebp
  unsigned int v7; // eax
  unsigned __int64 *v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax
  unsigned __int64 v12; // rdx
  bool v13; // cc
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v14; // r9
  _WORD *v15; // rdi
  unsigned __int64 i; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v17; // r9
  __int64 v18; // r8
  unsigned __int64 v19; // rdi
  __int64 v20; // rax
  unsigned __int64 v21; // rcx
  _WORD *v22; // rdi
  unsigned int v24; // [rsp+30h] [rbp-48h] BYREF

  v24 = 0;
  v6 = 0;
  Vml::VmRegistryKey::QueryValue(this, a2, 1u, nullptr, &v24);
  v7 = v24;
  if ( v24 != 0 )
  {
    v8 = (unsigned __int64 *)((char *)Src + 16);
    while ( 1 )
    {
      v9 = *v8;
      v10 = (v7 >> 1) - 1;
      if ( v10 > *v8 )
      {
        v12 = v10 - v9;
        if ( v10 - v9 > *((_QWORD *)Src + 3) - v9 )
        {
          std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
            Src,
            v12,
            v10,
            v10 - v9);
        }
        else
        {
          v13 = *((_QWORD *)Src + 3) <= 7u;
          v14 = Src;
          *v8 = v10;
          if ( !v13 )
            v14 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)Src;
          v15 = (_WORD *)((char *)v14 + 2 * v9);
          if ( v12 != 0 )
          {
            for ( i = v10 - v9; i != 0; --i )
              *v15++ = 0;
          }
          *((_WORD *)v14 + v10) = 0;
        }
      }
      else
      {
        v11 = Src;
        if ( *((_QWORD *)Src + 3) > 7u )
          v11 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)Src;
        *v8 = v10;
        *((_WORD *)v11 + v10) = 0;
      }
      v17 = Src;
      if ( *((_QWORD *)Src + 3) > 7u )
        v17 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)Src;
      v6 = Vml::VmRegistryKey::QueryValue(this, a2, 1u, v17, &v24);
      v7 = v24;
      if ( v6 != 0 )
        break;
      if ( v24 == 0 )
        return v6;
    }
    v19 = *v8;
    v20 = (v24 >> 1) - 1;
    if ( *v8 != (unsigned int)v20 )
    {
      if ( *v8 < (unsigned int)v20 )
      {
        v21 = (unsigned int)v20 - v19;
        if ( v21 > *((_QWORD *)Src + 3) - v19 )
        {
          std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
            Src,
            (unsigned int)v20 - v19,
            v18,
            (unsigned int)v20 - v19);
        }
        else
        {
          v13 = *((_QWORD *)Src + 3) <= 7u;
          *v8 = (unsigned int)v20;
          if ( !v13 )
            Src = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)Src;
          v22 = (_WORD *)((char *)Src + 2 * v19);
          if ( v21 != 0 )
          {
            while ( v21 != 0 )
            {
              *v22++ = 0;
              --v21;
            }
          }
          *((_WORD *)Src + (unsigned int)v20) = 0;
        }
      }
      else
      {
        if ( *((_QWORD *)Src + 3) > 7u )
          Src = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)Src;
        *v8 = (unsigned int)v20;
        *((_WORD *)Src + v20) = 0;
      }
    }
  }
  return v6;
}


// ==================== 0x18001a5b8: ?QueryValue@VmRegistryKey@Vml@@QEBAHPEBGKPEAXAEAK@Z ====================
__int64 __fastcall Vml::VmRegistryKey::QueryValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        BYTE *a4,
        unsigned int *lpcbData)
{
  HKEY v6; // rcx
  unsigned int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // r8d
  unsigned int v12; // r8d
  unsigned int lpData; // [rsp+20h] [rbp-48h]
  DWORD Type; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = *this;
  v8 = 0;
  Type = 0;
  v9 = RegQueryValueExW(v6, a2, nullptr, &Type, a4, lpcbData);
  switch ( v9 )
  {
    case 2u:
      *lpcbData = 0;
      break;
    case 0xEAu:
      break;
    case 0u:
      if ( Type != a3 && (a3 != 2 || Type != 1) )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled() != 0 )
          VmlDebugTrace(0x4004u, L"Registry type mismatch - expected = %u, actual = %u", a3, Type);
        wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x48F, v12, (const char *)0x65D, lpData);
      }
      LOBYTE(v8) = a4 != nullptr;
      break;
    default:
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x487, v10, (const char *)v9, lpData);
  }
  return v8;
}


// ==================== 0x18001a69c: ?ResultFromCaughtException@wil@@YAJXZ ====================
__int64 __fastcall wil::ResultFromCaughtException(wil *this, void *a2, unsigned int a3)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-48h]
  _BYTE v5[16]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v6[8]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6[0] = 0;
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (int)(result = *(unsigned int *)g_pfnResultFromCaughtExceptionInternal(v5, 0, 0, v6)) >= 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, a2, a3, (const char *)0x8007023ELL, v4);
  }
  return result;
}


// ==================== 0x18001a710: ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z ====================
void __fastcall __noreturn wil::details::in1diag3::Throw_Win32(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        unsigned int a5)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  void *v6; // [rsp+30h] [rbp-18h]
  unsigned int v7; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Win32<0>(this, a2, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x18001a730: ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_Hr(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  const char *v5; // [rsp+20h] [rbp-38h]
  void *v6; // [rsp+30h] [rbp-28h]
  int v7; // [rsp+38h] [rbp-20h]
  char *retaddr; // [rsp+58h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<3>(this, (void *)0xDC1, (__int64)"wil", a4, v5, retaddr, v6, v7);
}


// ==================== 0x18001a764: ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        char *a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-18h]
  void *v5; // [rsp+30h] [rbp-8h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<0>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x18001a780: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x18001a7a8: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string(const char *a1)
{
  std::_Xlength_error(a1);
}


// ==================== 0x18001a7b8: ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_TraceLoggingProvider@@3QEBU_tlgProvider_t@@EB$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0CAAAAAAAAAAA@$04@@QEAAXXZ ====================
void __fastcall _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_TraceLoggingProvider,35184372088832,5,_TlgReflectorTag_Param0IsHProvider>,35184372088832,5>::zInternalStart(
        _TlgActivityBase<class TraceLoggingThreadActivity<&struct _tlgProvider_t const * const g_TraceLoggingProvider, 35184372088832, 5, _TlgReflectorTag_Param0IsHProvider>, 35184372088832, 5> *this)
{
  if ( dword_18002C210 > 5u
    && (qword_18002C220 & 0x200000000000LL) != 0
    && (qword_18002C228 & 0x200000000000LL) == qword_18002C228 )
  {
    EventActivityIdControl(3u, (LPGUID)((char *)this + 8));
    *(__m128i *)((char *)this + 24) = *(__m128i *)((char *)this + 8);
    EventActivityIdControl(4u, (LPGUID)((char *)this + 24));
    *((_BYTE *)this + 4) = 1;
  }
  else
  {
    *(_OWORD *)((char *)this + 8) = 0;
  }
  *(_DWORD *)this = 1;
}


// ==================== 0x18001a96c: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1, const char *a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a2);
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x18001b470: memcmp ====================
int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( Size >> 3 == 0 )
  {
LABEL_6:
    if ( Size == 0 )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( --Size == 0 )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 != 0 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( --v6 == 0 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( Size >> 3 == 0 )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( --v8 == 0 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}


// ==================== 0x18001b550: strncmp ====================
int __cdecl strncmp(const char *Str1, const char *Str2, size_t MaxCount)
{
  signed __int64 v3; // rdx
  unsigned __int8 v4; // al
  __int64 v5; // rax
  bool v6; // cc
  __int64 v7; // rax

  v3 = Str2 - Str1;
  if ( MaxCount != 0 )
  {
    if ( ((unsigned __int8)Str1 & 7) == 0 )
    {
_qword_loop_begin:
      while ( (((_WORD)v3 + (_WORD)Str1) & 0xFFFu) <= 0xFF8 )
      {
        v5 = *(_QWORD *)Str1;
        if ( *(_QWORD *)Str1 != *(_QWORD *)&Str1[v3] )
          break;
        Str1 += 8;
        v6 = MaxCount <= 8;
        MaxCount -= 8LL;
        if ( v6 || ((v5 - 0x101010101010101LL) & ~v5 & 0x8080808080808080uLL) != 0 )
          goto return_equal;
      }
    }
    while ( 1 )
    {
      v4 = *Str1;
      if ( *Str1 != Str1[v3] )
        return -(__int64)(v4 < (unsigned int)Str1[v3]) | 1;
      ++Str1;
      if ( --MaxCount == 0 || v4 == 0 )
        goto return_equal;
      if ( ((unsigned __int8)Str1 & 7) == 0 )
        goto _qword_loop_begin;
    }
  }
  else
  {
return_equal:
    LODWORD(v7) = 0;
  }
  return v7;
}


// ==================== 0x18001b701: `update_thread_multibyte_data_internal'::`1'::fin$0 ====================
void `update_thread_multibyte_data_internal'::`1'::fin$0()
{
  _acrt_unlock(5);
}


// ==================== 0x18001bb66: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
void *__fastcall `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0(__int64 a1, __int64 a2)
{
  wchar_t *v3; // rbx
  __int64 v4; // rax
  int v5; // eax

  v3 = *(wchar_t **)(a2 + 64);
  if ( v3 != nullptr )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 40) + 8LL))(*(_QWORD *)(a2 + 40));
    StringCchPrintfW(v3, *(_QWORD *)(a2 + 72), L"std::exception: %hs", v4);
  }
  v5 = *(_DWORD *)(a2 + 80);
  if ( v5 >= 0 )
    v5 = -2147024322;
  *(_DWORD *)(a2 + 80) = v5;
  return &loc_18001752A;
}


// ==================== 0x18001bbc2: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
// positive sp value has been detected, the output may be wrong!
void *`wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return &loc_18001752A;
}


// ==================== 0x18001bbe3: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
void *__fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  wchar_t *v5; // rcx
  __int64 v6; // rbx

  **(_BYTE **)(a2 + 168) = 1;
  v5 = *(wchar_t **)(a2 + 152);
  v6 = *(_QWORD *)(a2 + 32);
  if ( v5 != nullptr )
    wil::GetFailureLogString(v5, *(unsigned __int16 **)(a2 + 160), v6 + 24, a4);
  *(_DWORD *)(a2 + 80) = *(_DWORD *)(v6 + 32);
  *(_DWORD *)(a2 + 84) = *(_DWORD *)(v6 + 36);
  *(_DWORD *)(a2 + 88) = (*(_BYTE *)(v6 + 28) & 8) != 0;
  return &loc_1800177F8;
}


// ==================== 0x18001bc43: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
void *__fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1(__int64 a1, __int64 a2)
{
  wchar_t *v3; // rbx
  __int64 v4; // rax

  v3 = *(wchar_t **)(a2 + 152);
  if ( v3 != nullptr )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 56) + 8LL))(*(_QWORD *)(a2 + 56));
    StringCchPrintfW(v3, *(_QWORD *)(a2 + 160), L"std::exception: %hs", v4);
  }
  *(_DWORD *)(a2 + 80) = -2147024882;
  *(_DWORD *)(a2 + 84) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
  *(_DWORD *)(a2 + 88) = 0;
  return &loc_1800177F8;
}


// ==================== 0x18001bcad: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
void *__fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = wil::details::RecognizeCaughtExceptionFromCallback(
         *(wil::details **)(a2 + 152),
         *(unsigned __int16 **)(a2 + 160));
  if ( v3 >= 0 )
    return &loc_180017813;
  *(_DWORD *)(a2 + 80) = v3;
  *(_DWORD *)(a2 + 84) = wil::details::HrToNtStatus((wil::details *)(unsigned int)v3);
  *(_DWORD *)(a2 + 88) = 0;
  return &loc_1800177F8;
}


// ==================== 0x18001bcf9: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
// positive sp value has been detected, the output may be wrong!
void *__fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  wchar_t *v5; // rcx
  __int64 v6; // rbx

  **(_BYTE **)(a2 + 168) = 1;
  v5 = *(wchar_t **)(a2 + 152);
  v6 = *(_QWORD *)(a2 + 40);
  if ( v5 != nullptr )
    wil::GetFailureLogString(v5, *(unsigned __int16 **)(a2 + 160), v6 + 24, a4);
  *(_DWORD *)(a2 + 80) = *(_DWORD *)(v6 + 32);
  *(_DWORD *)(a2 + 84) = *(_DWORD *)(v6 + 36);
  *(_DWORD *)(a2 + 88) = (*(_BYTE *)(v6 + 28) & 8) != 0;
  return &loc_1800177F8;
}


// ==================== 0x18001bd59: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
// positive sp value has been detected, the output may be wrong!
void *__fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4(__int64 a1, __int64 a2)
{
  wchar_t *v3; // rbx
  __int64 v4; // rax

  v3 = *(wchar_t **)(a2 + 152);
  if ( v3 != nullptr )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 64) + 8LL))(*(_QWORD *)(a2 + 64));
    StringCchPrintfW(v3, *(_QWORD *)(a2 + 160), L"std::exception: %hs", v4);
  }
  *(_DWORD *)(a2 + 80) = -2147024882;
  *(_DWORD *)(a2 + 84) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
  *(_DWORD *)(a2 + 88) = 0;
  return &loc_1800177F8;
}


// ==================== 0x18001bdc3: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
// positive sp value has been detected, the output may be wrong!
void *__fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5(__int64 a1, __int64 a2)
{
  wchar_t *v3; // rbx
  __int64 v4; // rax

  v3 = *(wchar_t **)(a2 + 152);
  if ( v3 != nullptr )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 72) + 8LL))(*(_QWORD *)(a2 + 72));
    StringCchPrintfW(v3, *(_QWORD *)(a2 + 160), L"std::exception: %hs", v4);
  }
  *(_DWORD *)(a2 + 80) = -2147024322;
  *(_DWORD *)(a2 + 84) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
  *(_DWORD *)(a2 + 88) = 0;
  return &loc_1800177F8;
}


// ==================== 0x18001be2d: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
// positive sp value has been detected, the output may be wrong!
void *`wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return &loc_180017813;
}


// ==================== 0x18001be4e: `Vml::HResultErrorMessage'::`1'::dtor$0 ====================
void __fastcall `Vml::HResultErrorMessage'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 80));
}


// ==================== 0x18001be60: `HyperVGeneralize'::`1'::catch$12 ====================
// positive sp value has been detected, the output may be wrong!
void *__fastcall `HyperVGeneralize'::`1'::catch$12(wil *a1, __int64 a2, unsigned int a3)
{
  DWORD v4; // esi
  DWORD LastError; // edi
  __int64 v6; // rbx
  _OWORD *v7; // rax
  struct tagLOG_PARTIAL_MSG *v8; // rax

  v4 = wil::ResultFromCaughtException(a1, (void *)a2, a3);
  LastError = GetLastError();
  v6 = CurrentIP();
  v7 = Vml::HResultErrorMessage((_QWORD *)(a2 + 160), v4);
  *(_OWORD *)(a2 + 192) = *v7;
  *(_OWORD *)(a2 + 208) = v7[1];
  v8 = ConstructPartialMsgW(
         50331648,
         "HyperVSysprepProvider.dll::Unexpected exception (0x%x: \"%s\").",
         v4,
         (const char *)(a2 + 192));
  WdsSetupLogMessageW(
    v8,
    983040,
    L"D",
    0,
    148,
    L"vm\\setup\\sysprep\\hypervsysprepprovider.cpp",
    L"HyperVGeneralize",
    v6,
    LastError,
    0,
    0);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 160));
  if ( dword_18002C210 > 5u
    && (qword_18002C220 & 0x200000000000LL) != 0
    && (qword_18002C228 & 0x200000000000LL) == qword_18002C228 )
  {
    *(_DWORD *)(a2 + 112) = v4;
    if ( (v4 & 0x1FFF0000) == 0x70000 )
      v4 = (unsigned __int16)v4;
    *(_DWORD *)(a2 + 256) = v4;
    *(_QWORD *)(a2 + 240) = a2 + 112;
    *(_DWORD *)(a2 + 248) = 4;
    *(_DWORD *)(a2 + 252) = 0;
    *(_QWORD *)(a2 + 224) = a2 + 256;
    *(_DWORD *)(a2 + 232) = 4;
    *(_DWORD *)(a2 + 236) = 0;
    tlgWriteTransfer_EventWriteTransfer(
      (int)&dword_18002C210,
      (int)&dword_180027392,
      0,
      0,
      4u,
      (PEVENT_DATA_DESCRIPTOR)(a2 + 192));
  }
  return &loc_180019BFE;
}


// ==================== 0x18001c00f: `HyperVSpecializeOnline'::`1'::dtor$0 ====================
void __fastcall `HyperVSpecializeOnline'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  TraceLoggingThreadActivity<&_tlgProvider_t const * const g_TraceLoggingProvider,35184372088832,5,_TlgReflectorTag_Param0IsHProvider>::~TraceLoggingThreadActivity<&_tlgProvider_t const * const g_TraceLoggingProvider,35184372088832,5,_TlgReflectorTag_Param0IsHProvider>((TraceLoggingThreadActivity<&struct _tlgProvider_t const * const g_TraceLoggingProvider, 35184372088832, 5, _TlgReflectorTag_Param0IsHProvider> *)(a2 + 120));
}


// ==================== 0x18001c021: `HyperVGeneralize'::`1'::dtor$1 ====================
void __fastcall `HyperVGeneralize'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 104));
}


// ==================== 0x18001c033: `HyperVGeneralize'::`1'::dtor$2 ====================
void __fastcall `HyperVGeneralize'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 192));
}


// ==================== 0x18001c045: `HyperVGeneralize'::`1'::dtor$3 ====================
void __fastcall `HyperVGeneralize'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 160));
}


// ==================== 0x18001c057: `HyperVSpecializeOnline'::`1'::catch$4 ====================
void *__fastcall `HyperVSpecializeOnline'::`1'::catch$4(wil *a1, __int64 a2, unsigned int a3)
{
  DWORD v4; // ebx
  DWORD LastError; // edi
  __int64 v6; // rsi
  _QWORD *v7; // rax
  struct tagLOG_PARTIAL_MSG *v8; // rax

  v4 = wil::ResultFromCaughtException(a1, (void *)a2, a3);
  LastError = GetLastError();
  v6 = CurrentIP();
  v7 = Vml::HResultErrorMessage((_QWORD *)(a2 + 160), v4);
  if ( v7[3] > 7u )
    v7 = (_QWORD *)*v7;
  v8 = ConstructPartialMsgW(50331648, "HyperVSysprepProvider.dll::Unexpected exception (0x%x: \"%ws\").", v4, v7);
  WdsSetupLogMessageW(
    v8,
    983040,
    L"D",
    0,
    255,
    L"vm\\setup\\sysprep\\hypervsysprepprovider.cpp",
    L"HyperVSpecializeOnline",
    v6,
    LastError,
    0,
    0);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 160));
  if ( dword_18002C210 > 5u
    && (qword_18002C220 & 0x200000000000LL) != 0
    && (qword_18002C228 & 0x200000000000LL) == qword_18002C228 )
  {
    *(_DWORD *)(a2 + 96) = v4;
    if ( (v4 & 0x1FFF0000) == 0x70000 )
      v4 = (unsigned __int16)v4;
    *(_DWORD *)(a2 + 112) = v4;
    *(_QWORD *)(a2 + 240) = a2 + 96;
    *(_DWORD *)(a2 + 248) = 4;
    *(_DWORD *)(a2 + 252) = 0;
    *(_QWORD *)(a2 + 224) = a2 + 112;
    *(_DWORD *)(a2 + 232) = 4;
    *(_DWORD *)(a2 + 236) = 0;
    tlgWriteTransfer_EventWriteTransfer(
      (int)&dword_18002C210,
      (int)&dword_180027392,
      0,
      0,
      4u,
      (PEVENT_DATA_DESCRIPTOR)(a2 + 192));
  }
  return &loc_18001A25A;
}


// ==================== 0x18001c1ed: `HyperVSpecializeOnline'::`1'::dtor$1 ====================
void __fastcall `HyperVSpecializeOnline'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  HypervisorBcdSettings::~HypervisorBcdSettings((HypervisorBcdSettings *)(a2 + 160));
}


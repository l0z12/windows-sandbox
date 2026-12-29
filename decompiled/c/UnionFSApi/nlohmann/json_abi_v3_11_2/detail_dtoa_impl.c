// Binary: UnionFSApi.dll
// Group:  nlohmann/json_abi_v3_11_2/detail_dtoa_impl.c
// Functions: 4

// ==================== 0x18000a750: nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2<double>(char *,int &,int &,double) ====================
void __fastcall nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2<double>(
        nlohmann::json_abi_v3_11_2::detail::dtoa_impl *this,
        char *a2,
        int *a3,
        int *a4)
{
  unsigned __int64 v4; // xmm3_8
  unsigned __int64 v5; // r10
  __int64 v6; // r9
  int v7; // ebx
  int v8; // edi
  int v9; // esi
  bool v10; // al
  __int64 v11; // r8
  __int32 v12; // edx
  bool v13; // sf
  __int64 v14; // rcx
  __int32 v15; // eax
  __m128i v16; // [rsp+38h] [rbp-9h] BYREF
  __m128i v17; // [rsp+48h] [rbp+7h] BYREF
  __m128i v18; // [rsp+58h] [rbp+17h] BYREF
  __m128i v19; // [rsp+68h] [rbp+27h]
  __m128i v20; // [rsp+78h] [rbp+37h]
  __m128i v21; // [rsp+88h] [rbp+47h]

  v5 = v4 >> 52;
  v6 = v4 & 0xFFFFFFFFFFFFFLL;
  v7 = (int)a3;
  v8 = (int)a2;
  v9 = (int)this;
  if ( v4 >> 52 != 0 )
  {
    v16.m128i_i64[0] = v6 + 0x10000000000000LL;
    v16.m128i_i32[2] = v5 - 1075;
  }
  else
  {
    v16.m128i_i64[0] = v4 & 0xFFFFFFFFFFFFFLL;
    v16.m128i_i32[2] = -1074;
  }
  v10 = v6 == 0 && v5 > 1;
  v11 = 2 * v16.m128i_i64[0] + 1;
  v12 = v16.m128i_i32[2] - 1;
  if ( v10 )
  {
    v17.m128i_i64[0] = 4 * v16.m128i_i64[0] - 1;
    v17.m128i_i32[2] = v16.m128i_i32[2] - 2;
  }
  else
  {
    v17.m128i_i32[2] = v16.m128i_i32[2] - 1;
    v17.m128i_i64[0] = 2 * v16.m128i_i64[0] - 1;
  }
  if ( v11 >= 0 )
  {
    do
    {
      --v12;
      v13 = (v11 & 0x4000000000000000LL) != 0;
      v11 *= 2;
    }
    while ( !v13 );
  }
  v14 = v16.m128i_i64[0];
  v15 = v16.m128i_i32[2];
  if ( v16.m128i_i64[0] >= 0 )
  {
    do
    {
      --v15;
      v13 = (v14 & 0x4000000000000000LL) != 0;
      v14 *= 2;
    }
    while ( !v13 );
  }
  v19.m128i_i64[1] = __PAIR64__(v16.m128i_u32[3], v15);
  v21.m128i_i64[0] = v11;
  v21.m128i_i64[1] = __PAIR64__(v18.m128i_u32[3], v12);
  v19.m128i_i64[0] = v14;
  v20.m128i_i64[0] = v17.m128i_i64[0] << (v17.m128i_i8[8] - (unsigned __int8)v12);
  v20.m128i_i64[1] = __PAIR64__(v18.m128i_u32[3], v12);
  v17 = v21;
  v16 = v19;
  v18 = v20;
  nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2(v9, v8, v7, (unsigned int)&v18, (__int64)&v16, (__int64)&v17);
}

// ==================== 0x18001ef84: nlohmann::json_abi_v3_11_2::detail::dtoa_impl::format_buffer(char *,int,int,int,int) ====================
char *__fastcall nlohmann::json_abi_v3_11_2::detail::dtoa_impl::format_buffer(
        nlohmann::json_abi_v3_11_2::detail::dtoa_impl *this,
        char *a2,
        int a3)
{
  int v3; // ebp
  __int64 v6; // rdi
  _BYTE *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdi
  int v10; // ebp
  _BYTE *v11; // rdi
  __int64 v12; // rbx
  char v13; // al
  unsigned int v14; // r8d
  _BYTE *v15; // r9

  v3 = (_DWORD)a2 + a3;
  if ( (int)a2 <= (int)a2 + a3 && v3 <= 15 )
  {
    memset_0((char *)this + (int)a2, 48, v3 - (__int64)(int)a2);
    *(_WORD *)((char *)this + v3) = 12334;
    return (char *)this + v3 + 2;
  }
  if ( v3 <= 0 )
  {
    if ( v3 > -4 )
    {
      v9 = (int)a2;
      v10 = -v3;
      memmove_0((char *)this + v10 + 2, this, (int)a2);
      *(_WORD *)this = 11824;
      memset_0((char *)this + 2, 48, v10);
      v8 = v10 + v9 + 2;
      return (char *)this + v8;
    }
  }
  else if ( v3 <= 15 )
  {
    v6 = (int)a2;
    v7 = (char *)this + v3;
    memmove_0(v7 + 1, v7, (int)a2 - (__int64)v3);
    v8 = v6 + 1;
    *v7 = 46;
    return (char *)this + v8;
  }
  v11 = (char *)this + 1;
  if ( (_DWORD)a2 != 1 )
  {
    v12 = (int)a2;
    memmove_0((char *)this + 2, v11, (int)a2 - 1LL);
    *v11 = 46;
    v11 = (char *)this + v12 + 1;
  }
  *v11 = 101;
  v13 = 45;
  if ( v3 - 1 >= 0 )
    v13 = 43;
  v14 = 1 - v3;
  v11[1] = v13;
  if ( v3 - 1 >= 0 )
    v14 = v3 - 1;
  if ( v14 >= 0xA )
  {
    if ( v14 >= 0x64 )
    {
      v15 = v11 + 4;
      v11[2] = v14 / 0x64 + 48;
      v14 %= 0x64u;
      v11[4] = v14 % 0xA + 48;
      LOBYTE(v14) = v14 / 0xA;
    }
    else
    {
      v15 = v11 + 3;
      v11[2] = v14 / 0xA + 48;
      LOBYTE(v14) = v14 % 0xA;
    }
  }
  else
  {
    v11[2] = 48;
    v15 = v11 + 3;
  }
  v11[3] = v14 + 48;
  return v15 + 1;
}

// ==================== 0x18001f35c: nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2(char *,int &,int &,nlohmann::json_abi_v3_11_2::detail::dtoa_impl::diyfp,nlohmann::json_abi_v3_11_2::detail::dtoa_impl::diyfp,nlohmann::json_abi_v3_11_2::detail::dtoa_impl::diyfp) ====================
__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2(
        int a1,
        int a2,
        int *a3,
        unsigned __int64 *a4,
        __int64 a5,
        __int64 *a6)
{
  int v7; // r13d
  unsigned __int64 v8; // rdi
  int v9; // kr04_4
  __int64 v10; // rax
  __int64 v11; // r10
  unsigned __int64 v12; // xmm0_8
  __int64 v13; // r14
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned __int64 v19; // r10
  unsigned __int64 v20; // rdx
  int v21; // ebp
  __m128i v22; // xmm0
  _QWORD v24[2]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v25[2]; // [rsp+40h] [rbp-58h] BYREF
  __m128i v26; // [rsp+50h] [rbp-48h] BYREF

  v7 = *((_DWORD *)a6 + 2);
  v8 = *a6;
  v9 = (-61 - v7 > 0) + 307 + 78913 * (-61 - v7) / 0x40000;
  v10 = (unsigned int)*(_QWORD *)a5;
  v11 = HIDWORD(*(_QWORD *)a5);
  v12 = _mm_srli_si128(
          `nlohmann::json_abi_v3_11_2::detail::dtoa_impl::get_cached_power_for_binary_exponent'::`2'::kCachedPowers[v9 / 8],
          8).m128i_u64[0];
  v13 = (unsigned int)*(_OWORD *)&`nlohmann::json_abi_v3_11_2::detail::dtoa_impl::get_cached_power_for_binary_exponent'::`2'::kCachedPowers[v9 / 8];
  v14 = HIDWORD(`nlohmann::json_abi_v3_11_2::detail::dtoa_impl::get_cached_power_for_binary_exponent'::`2'::kCachedPowers[v9 / 8].m128i_i64[0]);
  v15 = v10 * v14;
  v16 = (unsigned __int64)(v11 * v13) >> 32;
  v17 = (unsigned int)v11
      * (unsigned int)*(_OWORD *)&`nlohmann::json_abi_v3_11_2::detail::dtoa_impl::get_cached_power_for_binary_exponent'::`2'::kCachedPowers[v9 / 8]
      + ((unsigned __int64)(v10 * v13) >> 32)
      + 0x80000000;
  v18 = v11 * v14;
  v19 = *a4;
  v20 = v18 + (((unsigned __int64)(unsigned int)v15 + v17) >> 32);
  LODWORD(v18) = v12 + *(_DWORD *)(a5 + 8) + 64;
  v25[0] = HIDWORD(v15) + v16 + v20;
  LODWORD(v25[1]) = v18;
  v26.m128i_i32[2] = v12 + *((_DWORD *)a4 + 2) + 64;
  v26.m128i_i64[0] = (((unsigned int)v19 * v14) >> 32)
                   + ((HIDWORD(v19) * (unsigned int)v13) >> 32)
                   + (((unsigned int)(v19 * v14)
                     + (unsigned int)(HIDWORD(v19) * v13)
                     + (((unsigned int)v19 * (unsigned __int64)(unsigned int)v13) >> 32)
                     + 0x80000000) >> 32)
                   + 1
                   + HIDWORD(v19) * v14;
  v24[0] = ((HIDWORD(v8) * (unsigned int)v13) >> 32)
         + HIDWORD(v8) * v14
         + (((unsigned int)(v8 * v14)
           + (unsigned int)(HIDWORD(v8) * v13)
           + (((unsigned __int64)(unsigned int)v8 * v13) >> 32)
           + 0x80000000) >> 32)
         + (((unsigned int)v8 * v14) >> 32)
         - 1;
  LODWORD(v24[1]) = v12 + v7 + 64;
  v21 = -HIDWORD(v12);
  v22 = v26;
  *a3 = v21;
  v26 = v22;
  return nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2_digit_gen(
           a1,
           a2,
           (_DWORD)a3,
           (unsigned int)&v26,
           (__int64)v25,
           (__int64)v24);
}

// ==================== 0x18001f5a4: nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2_digit_gen(char *,int &,int &,nlohmann::json_abi_v3_11_2::detail::dtoa_impl::diyfp,nlohmann::json_abi_v3_11_2::detail::dtoa_impl::diyfp,nlohmann::json_abi_v3_11_2::detail::dtoa_impl::diyfp) ====================
int *__fastcall nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2_digit_gen(
        _DWORD *a1,
        int *a2,
        _DWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 a6)
{
  int *v7; // r13
  unsigned int v9; // r8d
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r15
  __int64 v13; // rdi
  unsigned __int64 v14; // rbx
  int v15; // r9d
  int v16; // esi
  __int64 v17; // r13
  unsigned int v18; // eax
  int v19; // r12d
  char v20; // r10
  int *result; // rax
  unsigned __int64 v22; // rdx
  __int64 v23; // r9
  unsigned __int64 v24; // rbx
  char v25; // dl
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // r8
  int v30; // [rsp+60h] [rbp+30h]

  v7 = a2;
  v9 = 1000000000;
  v10 = *(_QWORD *)a6 - *a5;
  v11 = *(_QWORD *)a6 - *a4;
  v12 = 1LL << -*(_BYTE *)(a6 + 8);
  v13 = *(_QWORD *)a6 >> -*(_BYTE *)(a6 + 8);
  v30 = -*(_DWORD *)(a6 + 8);
  v14 = *(_QWORD *)a6 & (v12 - 1);
  if ( (unsigned int)v13 < 0x3B9ACA00 )
  {
    v9 = 100000000;
    if ( (unsigned int)v13 < 0x5F5E100 )
    {
      v9 = 10000000;
      if ( (unsigned int)v13 < 0x989680 )
      {
        v9 = 1000000;
        if ( (unsigned int)v13 < 0xF4240 )
        {
          v9 = 100000;
          if ( (unsigned int)v13 < 0x186A0 )
          {
            v9 = 10000;
            if ( (unsigned int)v13 < 0x2710 )
            {
              v9 = 1000;
              if ( (unsigned int)v13 < 0x3E8 )
              {
                v9 = 100;
                if ( (unsigned int)v13 < 0x64 )
                {
                  if ( (unsigned int)v13 < 0xA )
                  {
                    v9 = 1;
                    v15 = 1;
                  }
                  else
                  {
                    v9 = 10;
                    v15 = 2;
                  }
                }
                else
                {
                  v15 = 3;
                }
              }
              else
              {
                v15 = 4;
              }
            }
            else
            {
              v15 = 5;
            }
          }
          else
          {
            v15 = 6;
          }
        }
        else
        {
          v15 = 7;
        }
      }
      else
      {
        v15 = 8;
      }
    }
    else
    {
      v15 = 9;
    }
  }
  else
  {
    v15 = 10;
  }
  v16 = 0;
  while ( 1 )
  {
    v17 = *v7;
    v18 = (unsigned int)v13 / v9;
    v19 = v17 + 1;
    --v15;
    LODWORD(v13) = (unsigned int)v13 % v9;
    v20 = v18 + 48;
    *((_BYTE *)a1 + v17) = v18 + 48;
    result = a2;
    v22 = v14 + ((unsigned __int64)(unsigned int)v13 << v30);
    *a2 = v17 + 1;
    if ( v22 <= v11 )
      break;
    v9 /= 0xAu;
    if ( v15 <= 0 )
    {
      do
      {
        v23 = v19;
        v24 = 10 * v14;
        ++v19;
        v25 = (v24 >> v30) + 48;
        v14 = (v12 - 1) & v24;
        ++v16;
        *((_BYTE *)a1 + v23) = v25;
        v11 *= 10LL;
        v10 *= 10LL;
      }
      while ( v14 > v11 );
      result = a2;
      *a3 -= v16;
      *a2 = v19;
      if ( v14 < v10 )
      {
        do
        {
          result = (int *)(v11 - v14);
          if ( v11 - v14 < v12 )
            break;
          v26 = v12 + v14;
          if ( v12 + v14 >= v10 )
          {
            result = (int *)(v10 - v14);
            if ( v10 - v14 <= v14 + v12 - v10 )
              break;
          }
          --v25;
          v14 += v12;
          *((_BYTE *)a1 + v23) = v25;
        }
        while ( v26 < v10 );
      }
      return result;
    }
    v7 = a2;
  }
  *a3 += v15;
  v27 = (unsigned __int64)v9 << v30;
  if ( v22 < v10 )
  {
    do
    {
      result = (int *)(v11 - v22);
      if ( v11 - v22 < v27 )
        break;
      v28 = v22 + v27;
      if ( v22 + v27 >= v10 )
      {
        result = (int *)(v10 - v22);
        if ( v10 - v22 <= v27 + v22 - v10 )
          break;
      }
      result = a1;
      --v20;
      v22 += v27;
      *((_BYTE *)a1 + v17) = v20;
    }
    while ( v28 < v10 );
  }
  return result;
}


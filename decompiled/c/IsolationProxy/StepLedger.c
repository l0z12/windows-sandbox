// Binary: IsolationProxy.exe
// Group:  StepLedger.c
// Functions: 6

// ==================== 0x14001abe4: StepLedger::StepLedger(void) ====================
// Hidden C++ exception states: #wind=1
StepLedger *__fastcall StepLedger::StepLedger(StepLedger *this, __int64 a2, __int64 a3)
{
  StepLedger *v3; // rbx
  std::vector<StepLedger::Record, class std::allocator<StepLedger::Record>> *v4; // rdi
  __int64 *v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = this;
  *(_QWORD *)this = 0;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  v4 = (StepLedger *)((char *)this + 16);
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_BYTE *)this + 40) = 0;
  v5 = (__int64 *)std::chrono::steady_clock::now(&v9, a2, a3);
  try
  {
    v6 = *v5;
    *(_QWORD *)v3 = *v5;
    *((_QWORD *)v3 + 1) = v6;
    v9 = 8;
    if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)v4 + 2) - *(_QWORD *)v4) >> 4) < 8 )
      std::vector<StepLedger::Record>::_Reallocate<0>(v4, &v9);
  }
  catch ( ... )
  {
    return this;
  }
  return v3;
}

// ==================== 0x14001ae00: StepLedger::~StepLedger(void) ====================
void __fastcall StepLedger::~StepLedger(StepLedger *this)
{
  std::vector<StepLedger::Record>::~vector<StepLedger::Record>((StepLedger *)((char *)this + 16));
}

// ==================== 0x14001ba0c: StepLedger::CompactStringV2(long) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
_OWORD *__fastcall StepLedger::CompactStringV2(__int64 a1, _OWORD *a2, int a3)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  char v8; // si
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 v11; // r8
  __int128 *p_Src; // rax
  const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v13; // rdx
  __int64 v14; // rcx
  __int128 *v15; // rax
  const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v16; // rax
  __int64 v17; // rcx
  __int128 *v18; // rax
  const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v19; // rax
  __int128 Src; // [rsp+30h] [rbp-78h] BYREF
  __int128 v22; // [rsp+40h] [rbp-68h]
  _BYTE v23[32]; // [rsp+50h] [rbp-58h] BYREF

  Src = 0;
  v6 = 0;
  *(_QWORD *)&v22 = 0;
  v7 = 7;
  *((_QWORD *)&v22 + 1) = 7;
  LOWORD(Src) = 0;
  v8 = 1;
  v9 = *(_QWORD *)(a1 + 16);
  v10 = *(_QWORD *)(a1 + 24);
  while ( 1 )
  {
    v11 = 44;
    if ( v9 == v10 )
      break;
    if ( v8 == 0 )
    {
      if ( v6 >= v7 )
      {
        ??$_Reallocate_grow_by_V<lambda_1>_?1??push_back_?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std__QEAAX_W_Z__W_?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std__AEAAAEAV01__KV<lambda_1>_?1??push_back_01_QEAAX_W_Z__W_Z(&Src);
      }
      else
      {
        *(_QWORD *)&v22 = v6 + 1;
        p_Src = &Src;
        if ( v7 > 7 )
          p_Src = (__int128 *)Src;
        *(_DWORD *)((char *)p_Src + 2 * v6) = 44;
      }
    }
    v8 = 0;
    v13 = (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)`anonymous namespace'::SanitizeForTimingLineV2(v23, v9, v11);
    std::wstring::append(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&Src,
      v13);
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v23);
    v14 = v22;
    if ( (unsigned __int64)v22 >= *((_QWORD *)&v22 + 1) )
    {
      ??$_Reallocate_grow_by_V<lambda_1>_?1??push_back_?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std__QEAAX_W_Z__W_?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std__AEAAAEAV01__KV<lambda_1>_?1??push_back_01_QEAAX_W_Z__W_Z(&Src);
    }
    else
    {
      *(_QWORD *)&v22 = v22 + 1;
      v15 = &Src;
      if ( *((_QWORD *)&v22 + 1) > 7u )
        v15 = (__int128 *)Src;
      *(_DWORD *)((char *)v15 + 2 * v14) = 61;
    }
    v16 = (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)std::to_wstring(v23);
    std::wstring::append(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&Src,
      v16);
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v23);
    if ( *(int *)(v9 + 40) < 0 && *(_DWORD *)(v9 + 40) != a3 )
    {
      v17 = v22;
      if ( (unsigned __int64)v22 >= *((_QWORD *)&v22 + 1) )
      {
        ??$_Reallocate_grow_by_V<lambda_1>_?1??push_back_?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std__QEAAX_W_Z__W_?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std__AEAAAEAV01__KV<lambda_1>_?1??push_back_01_QEAAX_W_Z__W_Z(&Src);
      }
      else
      {
        *(_QWORD *)&v22 = v22 + 1;
        v18 = &Src;
        if ( *((_QWORD *)&v22 + 1) > 7u )
          v18 = (__int128 *)Src;
        *(_DWORD *)((char *)v18 + 2 * v17) = 58;
      }
      v19 = (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)StepLedger::ToHex8(v23, *(unsigned int *)(v9 + 40));
      std::wstring::append(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&Src,
        v19);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v23);
    }
    v9 += 48;
    v7 = *((_QWORD *)&v22 + 1);
    v6 = v22;
  }
  *a2 = Src;
  a2[1] = v22;
  *(_QWORD *)&v22 = 0;
  *((_QWORD *)&v22 + 1) = 7;
  LOWORD(Src) = 0;
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&Src);
  return a2;
}

// ==================== 0x14001bc28: StepLedger::FinalizeWithTail(long) ====================
// Hidden C++ exception states: #wind=1
void __fastcall StepLedger::FinalizeWithTail(StepLedger *this, __int64 a2, __int64 a3)
{
  __int32 v3; // esi
  __int64 v5; // rdi
  __int64 v6; // r9
  __int64 v7; // rcx
  __m128i *v8; // rdx
  char *v9; // rcx
  const wchar_t *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r8
  signed __int64 v13; // rcx
  char v14[8]; // [rsp+20h] [rbp-58h] BYREF
  __m128i v15; // [rsp+28h] [rbp-50h] BYREF
  __m128i v16; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+48h] [rbp-30h]
  __int32 v18; // [rsp+50h] [rbp-28h]
  int v19; // [rsp+54h] [rbp-24h]

  v3 = a2;
  if ( *((_BYTE *)this + 40) == 0 )
  {
    *((_BYTE *)this + 40) = 1;
    v5 = (*(_QWORD *)std::chrono::steady_clock::now(v14, a2, a3) - *((_QWORD *)this + 1)) / 1000000LL;
    if ( v5 > 0 )
    {
      try
      {
        v6 = *((_QWORD *)this + 3);
        v7 = *((_QWORD *)this + 2);
        if ( 0xAAAAAAAAAAAAAAABuLL * ((v6 - v7) >> 4) >= 0x40 )
        {
          if ( v7 != v6 )
          {
            v9 = (char *)(v6 - 48);
            v10 = L"Overflow";
            v11 = -1;
            do
              ++v11;
            while ( StepLedger::kOverflowName[v11] != 0 );
            v12 = *((_QWORD *)v9 + 2);
            if ( *((_QWORD *)v9 + 3) > 7u )
              v9 = *(char **)v9;
            if ( v12 == v11 )
            {
              if ( v12 != 0 )
              {
                v13 = v9 - (char *)L"Overflow";
                while ( *(const wchar_t *)((char *)v10 + v13) == *v10 )
                {
                  ++v10;
                  if ( --v12 == 0 )
                    goto LABEL_19;
                }
              }
              else
              {
LABEL_19:
                *(_QWORD *)(v6 - 16) += v5;
              }
            }
          }
        }
        else
        {
          v15 = 0;
          v16 = 0;
          std::wstring::_Construct<1,wchar_t const *>(
            (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v15,
            L"Tail",
            4u);
          v17 = v5;
          v18 = v3;
          v19 = 0;
          v8 = *((__m128i **)this + 3);
          if ( v8 == *((__m128i **)this + 4) )
          {
            std::vector<StepLedger::Record>::_Emplace_reallocate<StepLedger::Record>(
              (StepLedger *)((char *)this + 16),
              (StepLedger::Record *const)v8,
              (StepLedger::Record *)&v15);
          }
          else
          {
            *v8 = v15;
            v8[1] = v16;
            v16 = (__m128i)_xmm;
            v15.m128i_i16[0] = 0;
            v8[2].m128i_i64[0] = v5;
            v8[2].m128i_i32[2] = v3;
            *((_QWORD *)this + 3) += 48LL;
          }
          std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v15);
        }
      }
      catch ( ... )
      {
      }
    }
  }
}

// ==================== 0x14001bf54: StepLedger::Step(wchar_t const *,long) ====================
// Hidden C++ exception states: #wind=4
void __fastcall StepLedger::Step(Step *this, const wchar_t *a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // r10
  unsigned __int64 v7; // r8
  char *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r9
  const wchar_t *v11; // r11
  signed __int64 v12; // rcx
  __m128i *v13; // rdx
  unsigned __int64 v14; // r8
  __m128i *v15; // rax
  int v16; // ebx
  __m128i v17; // xmm1
  __m128i v18; // xmm0
  __m128i *v19; // rdx
  __int64 v20; // [rsp+20h] [rbp-A8h] BYREF
  __m128i v21; // [rsp+28h] [rbp-A0h] BYREF
  __m128i v22; // [rsp+38h] [rbp-90h]
  __int64 v23; // [rsp+48h] [rbp-80h]
  __int64 v24; // [rsp+50h] [rbp-78h]
  __m128i v25; // [rsp+58h] [rbp-70h] BYREF
  __m128i v26; // [rsp+68h] [rbp-60h]
  __int64 v27; // [rsp+78h] [rbp-50h]
  __int64 v28; // [rsp+80h] [rbp-48h]
  _OWORD v29[2]; // [rsp+88h] [rbp-40h] BYREF

  LODWORD(v20) = 0;
  std::chrono::steady_clock::now(&v20, a2, a3);
  try
  {
    v5 = (v20 - *((_QWORD *)this + 1)) / 1000000;
    *((_QWORD *)this + 1) = v20;
    v6 = *((_QWORD *)this + 3);
    if ( 0xAAAAAAAAAAAAAAABuLL * ((v6 - *((_QWORD *)this + 2)) >> 4) >= 0x40 )
    {
      v7 = -1;
      if ( *((_QWORD *)this + 2) != v6 )
      {
        v8 = (char *)(v6 - 48);
        v9 = -1;
        do
          ++v9;
        while ( StepLedger::kOverflowName[v9] != 0 );
        v10 = *((_QWORD *)v8 + 2);
        if ( *((_QWORD *)v8 + 3) > 7u )
          v8 = *(char **)v8;
        if ( v10 == v9 )
        {
          v11 = L"Overflow";
          if ( v10 == 0 )
          {
LABEL_13:
            *(_QWORD *)(v6 - 16) += v5;
            return;
          }
          v12 = v8 - (char *)L"Overflow";
          while ( *(const wchar_t *)((char *)v11 + v12) == *v11 )
          {
            ++v11;
            if ( --v10 == 0 )
              goto LABEL_13;
          }
        }
      }
      v21 = 0;
      v22 = 0;
      do
        ++v7;
      while ( StepLedger::kOverflowName[v7] != 0 );
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v21,
        L"Overflow",
        v7);
      v23 = v5;
      v24 = 0;
      v13 = *((__m128i **)this + 3);
      if ( v13 == *((__m128i **)this + 4) )
      {
        std::vector<StepLedger::Record>::_Emplace_reallocate<StepLedger::Record>(
          (Step *)((char *)this + 16),
          (StepLedger::Record *const)v13,
          (StepLedger::Record *)&v21);
      }
      else
      {
        *v13 = v21;
        v13[1] = v22;
        v22 = (__m128i)_xmm;
        v21.m128i_i16[0] = 0;
        v13[2].m128i_i64[0] = v5;
        v13[2].m128i_i32[2] = 0;
        *((_QWORD *)this + 3) += 48LL;
      }
      goto LABEL_30;
    }
    if ( a2 != nullptr )
    {
      v21 = 0;
      v22 = 0;
      v14 = -1;
      do
        ++v14;
      while ( a2[v14] != 0 );
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v21,
        a2,
        v14);
      v15 = &v21;
      v16 = 1;
    }
    else
    {
      v29[0] = 0;
      v29[1] = _xmm;
      LOWORD(v29[0]) = 0;
      v15 = (__m128i *)v29;
      v16 = 2;
    }
    LODWORD(v20) = v16;
    v17 = *v15;
    v25 = *v15;
    v18 = v15[1];
    v26 = v18;
    v15[1].m128i_i64[0] = 0;
    v15[1].m128i_i64[1] = 7;
    v15->m128i_i16[0] = 0;
    v27 = v5;
    v28 = 0;
    v19 = *((__m128i **)this + 3);
    if ( v19 == *((__m128i **)this + 4) )
    {
      std::vector<StepLedger::Record>::_Emplace_reallocate<StepLedger::Record>(
        (Step *)((char *)this + 16),
        (StepLedger::Record *const)v19,
        (StepLedger::Record *)&v25);
    }
    else
    {
      *v19 = v17;
      v19[1] = v18;
      v26 = (__m128i)_xmm;
      v25.m128i_i16[0] = 0;
      v19[2].m128i_i64[0] = v5;
      v19[2].m128i_i32[2] = 0;
      *((_QWORD *)this + 3) += 48LL;
    }
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v25);
    if ( (v16 & 2) != 0 )
    {
      LOBYTE(v16) = v16 & 0xFD;
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v29);
    }
    if ( (v16 & 1) != 0 )
LABEL_30:
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v21);
  }
  catch ( ... )
  {
  }
}

// ==================== 0x14001c20c: StepLedger::ToHex8(uint) ====================
struct std::allocator<wchar_t> *__fastcall StepLedger::ToHex8(struct std::allocator<wchar_t> *a1, unsigned int a2)
{
  wchar_t *v4; // rax
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  wchar_t *v8; // rdi
  int v9; // ecx
  struct std::allocator<wchar_t> *v10; // rax
  unsigned __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 15;
  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 3) = 7;
  *((_QWORD *)a1 + 2) = 0;
  v4 = std::wstring::_Allocate_for_capacity<0>(a1, &v12);
  v5 = v12;
  v6 = 8;
  *(_QWORD *)a1 = v4;
  *((_QWORD *)a1 + 3) = v5;
  *((_QWORD *)a1 + 2) = 8;
  v7 = 14;
  v8 = v4;
  while ( v6 != 0 )
  {
    *v8++ = 48;
    --v6;
  }
  v4[8] = 0;
  do
  {
    v9 = ((a2 & 0xF) < 0xA ? 48 : 55) + (a2 & 0xF);
    v10 = a1;
    if ( *((_QWORD *)a1 + 3) > 7u )
      v10 = *(struct std::allocator<wchar_t> **)a1;
    a2 >>= 4;
    *(_WORD *)((char *)v10 + v7) = v9;
    v7 -= 2;
  }
  while ( v7 >= 0 );
  return a1;
}


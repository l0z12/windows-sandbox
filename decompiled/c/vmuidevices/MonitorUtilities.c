// Binary: vmuidevices.dll
// Group:  MonitorUtilities.c
// Functions: 3

// ==================== 0x180002a30: MonitorUtilities::RequestThumbnail(uint,uint,VideoPrimarySurfaceBase *,IVideoVdev *,uchar *,int) ====================
// Hidden C++ exception states: #wind=1
static __int64 __fastcall MonitorUtilities::RequestThumbnail(
        unsigned int a1,
        unsigned int a2,
        struct VideoPrimarySurfaceBase *a3,
        struct IVideoVdev *a4,
        std::nothrow_t *a5,
        int a6)
{
  __int64 v6; // r15
  __int64 v7; // r14
  unsigned __int64 v8; // rdx
  unsigned int v9; // esi
  char *v10; // rbx
  __int64 v12; // r12
  unsigned int v13; // edi
  unsigned int v14; // r13d
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // ebp
  const std::nothrow_t *v19; // rdx
  char *v20; // r14
  unsigned int v21; // r15d
  int v22; // r13d
  int v23; // r14d
  unsigned int n; // ebp
  char *v25; // r10
  int v26; // r9d
  int v27; // r8d
  _DWORD *v28; // rdi
  __int64 v29; // rax
  unsigned int v30; // edx
  __m128i v31; // xmm3
  unsigned int v32; // eax
  _WORD *v33; // r10
  _DWORD *v34; // r9
  __int64 ii; // r11
  unsigned int v36; // r8d
  std::nothrow_t *v37; // r9
  unsigned int v38; // edx
  unsigned int v39; // r8d
  __int64 k; // r10
  __int64 v41; // rcx
  std::nothrow_t *v42; // rdi
  char *v43; // rdx
  __int64 m; // r9
  __int64 v45; // rcx
  _WORD *v46; // rdi
  unsigned int v47; // edx
  unsigned int v48; // r8d
  __int64 i; // r10
  __int64 v50; // rcx
  std::nothrow_t *v51; // rdi
  char *v52; // rdx
  __int64 j; // r9
  __int64 v54; // rcx
  _WORD *v55; // rdi
  int v56; // [rsp+20h] [rbp-D8h]
  unsigned int v57; // [rsp+24h] [rbp-D4h]
  int v58; // [rsp+28h] [rbp-D0h]
  unsigned int v60; // [rsp+38h] [rbp-C0h]
  unsigned int v62; // [rsp+40h] [rbp-B8h]
  int v63; // [rsp+44h] [rbp-B4h]
  std::nothrow_t *v64; // [rsp+48h] [rbp-B0h]
  char *v65; // [rsp+58h] [rbp-A0h]
  __int64 v66; // [rsp+60h] [rbp-98h]
  _DWORD v68[4]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v69; // [rsp+80h] [rbp-78h]
  char *v70; // [rsp+88h] [rbp-70h]
  int v71; // [rsp+90h] [rbp-68h]
  int v72; // [rsp+94h] [rbp-64h]
  int v73; // [rsp+98h] [rbp-60h]
  int v74; // [rsp+9Ch] [rbp-5Ch]
  char *v75; // [rsp+A0h] [rbp-58h]
  __int128 v76; // [rsp+A8h] [rbp-50h] BYREF

  v6 = a2;
  v7 = a1;
  v8 = (unsigned __int64)a5;
  v9 = 0;
  v10 = nullptr;
  v75 = nullptr;
  v76 = 0;
  if ( a1 == 0 || (_DWORD)v6 == 0 )
    goto LABEL_2;
  if ( a4 == nullptr )
    goto LABEL_67;
  if ( (*(unsigned int (__fastcall **)(struct IVideoVdev *, __int128 *, struct VideoPrimarySurfaceBase *))(*(_QWORD *)a4 + 40LL))(
         a4,
         &v76,
         a3) != 0 )
  {
LABEL_68:
    memset_0(a5, 0, (unsigned int)(2 * v7 * v6));
    goto LABEL_2;
  }
  v12 = DWORD1(v76);
  v13 = DWORD2(v76);
  v57 = DWORD2(v76);
  if ( DWORD1(v76) > 0x1400 || DWORD2(v76) > 0xC80 )
  {
LABEL_67:
    v9 = 1;
    goto LABEL_68;
  }
  if ( DWORD1(v76) == 0 || DWORD2(v76) == 0 )
    goto LABEL_68;
  v14 = 2 * v7;
  v63 = 2 * v7;
  v15 = DWORD1(v76) * v6;
  v16 = DWORD2(v76) * v7;
  if ( DWORD1(v76) * (_DWORD)v6 == DWORD2(v76) * (_DWORD)v7 )
  {
    v64 = a5;
    v17 = v7;
    v56 = v7;
    v18 = v6;
    goto LABEL_12;
  }
  v37 = a5;
  if ( v15 <= v16 )
  {
    v56 = v15 / DWORD2(v76);
    v18 = v6;
    v47 = ((unsigned int)v7 - v15 / DWORD2(v76)) >> 1;
    v48 = v7 - v47 - v15 / DWORD2(v76);
    v64 = (std::nothrow_t *)((char *)a5 + 2 * v47);
    for ( i = v6; i != 0; --i )
    {
      if ( v47 != 0 )
      {
        v50 = v47;
        v51 = v37;
        while ( v50 != 0 )
        {
          *(_WORD *)v51 = 0;
          v51 = (std::nothrow_t *)((char *)v51 + 2);
          --v50;
        }
      }
      v37 = (std::nothrow_t *)((char *)v37 + v14);
    }
    v52 = (char *)a5 + 2 * v47 + 2 * v56;
    for ( j = v6; j != 0; --j )
    {
      if ( v48 != 0 )
      {
        v54 = v48;
        v55 = v52;
        while ( v54 != 0 )
        {
          *v55++ = 0;
          --v54;
        }
      }
      v52 += v14;
    }
    goto LABEL_66;
  }
  v17 = v7;
  v56 = v7;
  v18 = v16 / DWORD1(v76);
  v38 = ((unsigned int)v6 - v16 / DWORD1(v76)) >> 1;
  v39 = v6 - v38 - v16 / DWORD1(v76);
  v64 = (std::nothrow_t *)((char *)a5 + v14 * v38);
  if ( v38 != 0 )
  {
    for ( k = v38; k != 0; --k )
    {
      if ( (_DWORD)v7 != 0 )
      {
        v41 = v7;
        v42 = v37;
        while ( v41 != 0 )
        {
          *(_WORD *)v42 = 0;
          v42 = (std::nothrow_t *)((char *)v42 + 2);
          --v41;
        }
      }
      v37 = (std::nothrow_t *)((char *)v37 + v14);
    }
    v13 = v57;
    v17 = v7;
  }
  v43 = (char *)a5 + v14 * (v18 + v38);
  if ( v39 != 0 )
  {
    for ( m = v39; m != 0; --m )
    {
      if ( (_DWORD)v7 != 0 )
      {
        v45 = v7;
        v46 = v43;
        while ( v45 != 0 )
        {
          *v46++ = 0;
          --v45;
        }
      }
      v43 += v14;
    }
LABEL_66:
    v17 = v56;
    v13 = v57;
  }
LABEL_12:
  if ( v17 == 0 || v18 == 0 )
    goto LABEL_67;
  if ( v17 > (unsigned int)v12 || v18 > v13 )
    goto LABEL_68;
  v66 = v17;
  v20 = (char *)operator new[](16 * (v17 + v12), (const std::nothrow_t *)&std::nothrow);
  if ( v20 == nullptr )
  {
LABEL_31:
    LODWORD(v7) = a1;
    goto LABEL_68;
  }
  operator delete(nullptr, v19);
  v10 = v20;
  v75 = v20;
  v65 = &v20[16 * v12];
  v60 = 0;
  v21 = 0;
  memset_0(v65, 0, 16 * v66);
  v22 = v13 - 1;
  v62 = v18 - 1;
  v58 = 0;
  v23 = 0;
  for ( n = 0; n < v13; ++n )
  {
    if ( n == v21 )
    {
      v32 = v21;
      v60 = v21;
      v21 += 8;
      if ( v21 > v13 )
        v21 = v13;
      v74 = 0;
      v68[0] = 0;
      v68[2] = v12;
      v68[1] = v32;
      v68[3] = v21;
      v69 = 0;
      v70 = v10;
      v71 = v12;
      v72 = 8;
      v73 = 2 * v12;
      if ( (*(int (__fastcall **)(struct IVideoVdev *, _DWORD *))(*(_QWORD *)a4 + 152LL))(a4, v68) < 0 )
      {
        v9 = 1;
        LODWORD(v6) = a2;
        goto LABEL_31;
      }
    }
    v25 = &v10[2 * (unsigned int)v12 * (n - v60)];
    v26 = v12 - 1;
    v27 = 0;
    v28 = v65 + 4;
    v29 = v12;
    do
    {
      v30 = *(unsigned __int16 *)v25;
      v31 = _mm_add_epi32(
              _mm_unpacklo_epi32(
                (__m128i)_xmm,
                _mm_unpacklo_epi32(_mm_cvtsi32_si128(*(_WORD *)v25 & 0x1F), _mm_cvtsi32_si128(0))),
              (__m128i)_mm_unpacklo_epi32(_mm_cvtsi32_si128(*(v28 - 1)), _mm_cvtsi32_si128(v28[2])).m128i_u64[0]);
      *(v28 - 1) = _mm_cvtsi128_si32(v31);
      v28[2] = v31.m128i_i32[1];
      *v28 += v30 >> 11;
      v8 = (v30 >> 5) & 0x3F;
      v28[1] += v8;
      v25 += 2;
      v27 += v56 - 1;
      if ( 2 * v27 >= v26 )
      {
        v28 += 4;
        v27 -= v26;
      }
      --v29;
    }
    while ( v29 != 0 );
    v23 += v62;
    if ( 2 * v23 >= v22 || n == v22 )
    {
      v33 = (_WORD *)((char *)v64 + (unsigned int)(v63 * v58));
      v34 = v65 + 8;
      for ( ii = v66; ii != 0; --ii )
      {
        v36 = *(v34 - 2);
        v8 = ((v36 >> 1) + v34[1]) % v36;
        *v33 = (((v36 >> 1) + v34[1]) / v36)
             | (32 * ((((v36 >> 1) + *v34) / v36) | ((unsigned __int16)(((v36 >> 1) + *(v34 - 1)) / v36) << 6)));
        *((_QWORD *)v34 - 1) = 0;
        *(_QWORD *)v34 = 0;
        v34 += 4;
        ++v33;
      }
      ++v58;
      v23 -= v22;
    }
    v13 = v57;
  }
  v9 = 1;
  if ( a6 != 0 )
    MonitorUtilities::DimImage(a1, a2, 0x10u, (unsigned __int8 *)a5);
LABEL_2:
  operator delete(v10, (const std::nothrow_t *)v8);
  return v9;
}

// ==================== 0x180003748: MonitorUtilities::GetThumbnailImage(VideoPrimarySurfaceBase *,IVideoVdev *,ushort,ushort,uint,int,tagSAFEARRAY * *) ====================
// Hidden C++ exception states: #wind=2
static __int64 __fastcall MonitorUtilities::GetThumbnailImage(
        struct VideoPrimarySurfaceBase *a1,
        struct IVideoVdev *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        char a5,
        int a6,
        tagSAFEARRAY **a7)
{
  unsigned __int16 v7; // r12
  unsigned __int16 v8; // r15
  struct IVideoVdev *v9; // r13
  tagSAFEARRAY **v10; // r14
  unsigned int v11; // ebx
  unsigned __int64 v12; // rdi
  tagSAFEARRAY *v13; // rsi
  const char *v14; // r9
  struct VideoPrimarySurfaceBase *v15; // r8
  std::nothrow_t *v17; // [rsp+20h] [rbp-98h]
  int v20; // [rsp+40h] [rbp-78h]
  struct VideoPrimarySurfaceBase *v21; // [rsp+48h] [rbp-70h]
  tagSAFEARRAY *v23; // [rsp+60h] [rbp-58h] BYREF
  SAFEARRAY *psa[2]; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  unsigned int v26; // [rsp+E0h] [rbp+28h]

  v7 = a4;
  v8 = a3;
  v9 = a2;
  v10 = a7;
  v11 = 0;
  v12 = 2 * a3 * (unsigned __int64)a4;
  *a7 = nullptr;
  v26 = a5 & 1;
  if ( v26 != 0 )
  {
    if ( v12 > 0x7FFFFFC )
      return (unsigned int)-2147024882;
    LODWORD(v12) = v12 + 4;
LABEL_6:
    v23 = nullptr;
    *(__m128i *)psa = 0;
    try
    {
      Vml::VmSafeArray::Create((Vml::VmSafeArray *)&v23, (unsigned __int16)a2, a3, v12, v17);
      v13 = v23;
      Vml::VmSafeArrayAccessor::Reset((Vml::VmSafeArrayAccessor *)psa, v23);
      v15 = (struct VideoPrimarySurfaceBase *)psa[1];
      v21 = (struct VideoPrimarySurfaceBase *)psa[1];
      if ( v26 != 0 )
      {
        *(_DWORD *)psa[1] = _byteswap_ulong(v12);
        v15 = (struct VideoPrimarySurfaceBase *)((char *)v15 + 4);
        v21 = v15;
      }
    }
    catch ( ... )
    {
      v20 = wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x10B,
              (unsigned int)"onecore\\vm\\dv\\uidevices\\monitor\\monitorutilities.cpp",
              v14);
      v11 = v20;
      if ( v20 < 0 )
      {
        Vml::VmSafeArrayAccessor::~VmSafeArrayAccessor((Vml::VmSafeArrayAccessor *)psa);
LABEL_16:
        Vml::VmSafeArray::Clear(&v23);
        return v11;
      }
      v13 = v23;
      v15 = v21;
      v9 = a2;
      v8 = a3;
      v7 = a4;
      v10 = a7;
    }
    if ( (unsigned int)MonitorUtilities::RequestThumbnail(v8, v7, v15, v9, v15, a6) != 0 )
    {
      v23 = nullptr;
      *v10 = v13;
    }
    if ( psa[0] != nullptr )
      SafeArrayUnaccessData(psa[0]);
    goto LABEL_16;
  }
  if ( v12 <= 0x8000000 )
    goto LABEL_6;
  return (unsigned int)-2147024882;
}

// ==================== 0x18000c2ac: MonitorUtilities::DimImage(uint,uint,uint,uchar *) ====================
static void __fastcall MonitorUtilities::DimImage(int a1, int a2, int a3, unsigned __int8 *a4)
{
  unsigned __int8 *v4; // rcx
  unsigned __int8 *v5; // rcx

  if ( a3 == 16 )
  {
    v4 = &a4[2 * a2 * a1];
    while ( a4 < v4 )
    {
      *(_WORD *)a4 = (*(_WORD *)a4 >> 1) & 0x7BEF;
      a4 += 2;
    }
  }
  else if ( a3 == 32 )
  {
    v5 = &a4[4 * a2 * a1];
    while ( a4 < v5 )
    {
      *(_DWORD *)a4 = (*(_DWORD *)a4 >> 1) & 0x7F7F7F7F;
      a4 += 4;
    }
  }
}


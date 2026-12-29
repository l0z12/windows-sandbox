// Binary: rdpcorets.dll
// Group:  CEncoder.c
// Functions: 72

// ==================== 0x1800fc7f4: CEncoder::CEncoder(void) ====================
CEncoder *__fastcall CEncoder::CEncoder(CEncoder *this)
{
  TCntPtr<struct IRDPWDUMX_StackEx> *v2; // rcx

  *(_QWORD *)((char *)this + 1828) = 31;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 0;
  *(_QWORD *)((char *)this + 652) = 0;
  *((_QWORD *)this + 135) = 0;
  *((_DWORD *)this + 456) = 0;
  *((_DWORD *)this + 459) = 0;
  *((_QWORD *)this + 231) = 0;
  *((_QWORD *)this + 232) = 0;
  *((_QWORD *)this + 233) = 0;
  v2 = (CEncoder *)((char *)this + 1888);
  *(_QWORD *)v2 = 0;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef(v2);
  *((_QWORD *)this + 237) = 0;
  *((_QWORD *)this + 238) = 0;
  *((_QWORD *)this + 239) = 0;
  *((_QWORD *)this + 240) = 0;
  *((_QWORD *)this + 241) = 0;
  return this;
}

// ==================== 0x1800fc89c: CEncoder::~CEncoder(void) ====================
void __fastcall CEncoder::~CEncoder(CEncoder *this)
{
  CEncoder::Close(this);
  TCntPtr<IRdpSQMLogger>::SafeRelease((CEncoder *)((char *)this + 1888));
}

// ==================== 0x1800fc8c4: CEncoder::CheckLevelLimitPreEncode(tEncoderParams *,eAVCProfile,eAVCLevel) ====================
__int64 __fastcall CEncoder::CheckLevelLimitPreEncode(
        CEncoder *this,
        struct tEncoderParams *a2,
        enum eAVCProfile a3,
        int a4)
{
  unsigned int v4; // ebp
  unsigned int v5; // r15d
  double v6; // xmm7_8
  unsigned int v9; // ebp
  unsigned int v10; // r15d
  unsigned int v11; // r14d
  __int64 v12; // rdi
  double v13; // xmm6_8
  __int64 v14; // rax
  double v15; // xmm0_8
  signed int v16; // eax
  __int32 v17; // ecx
  __int64 v18; // rcx
  __m128i v20[3]; // [rsp+20h] [rbp-88h]
  int v21; // [rsp+50h] [rbp-58h]
  int v22; // [rsp+54h] [rbp-54h]
  int v23; // [rsp+58h] [rbp-50h]

  v4 = *((_DWORD *)a2 + 4);
  v5 = *((_DWORD *)a2 + 5);
  v22 = 0;
  v6 = *((double *)a2 + 4);
  v20[0] = 0;
  v9 = v4 >> 4;
  v10 = v5 >> 4;
  v21 = 4800;
  v23 = 4800;
  v11 = v10 * v9;
  v20[2] = (__m128i)_xmm;
  v12 = a4;
  v20[1] = (__m128i)_xmm;
  v13 = (double)*((unsigned int *)&g_uiMaxMBPerSec + a4);
  if ( v6 > v13 / (double)(v10 * v9) )
    return 0;
  v14 = *((unsigned int *)&g_uiMaxFrameSizeInMB + a4);
  if ( v11 > (unsigned int)v14 )
    return 0;
  v15 = sqrt((double)v14 * 8.0);
  if ( (double)v10 > v15 || (double)v9 > v15 )
    return 0;
  v16 = (unsigned int)(__int64)(*(double *)&(&g_dMaxDPBSize)[v12] * 1024.0) / (384 * v11);
  if ( v16 > 16 )
    v16 = 16;
  if ( *((_DWORD *)a2 + 40) > v16 )
    return 0;
  v17 = dword_18018E494[v12] * v20[0].m128i_i32[a3 / 10];
  if ( *((_DWORD *)a2 + 36) > v17 )
    return 0;
  if ( (*((_DWORD *)a2 + 19) == 3 && *((_DWORD *)a2 + 38) != 0 || *((_DWORD *)a2 + 19) == 2)
    && *((_DWORD *)a2 + 37) > v17 )
  {
    return 0;
  }
  if ( ((unsigned int)(a3 - 77) <= 0x2D && (v18 = 0x200200800001LL, _bittest64(&v18, (unsigned __int8)(a3 - 77)))
     || a3 == 144)
    && (double)*((int *)a2 + 15) > v13 / v6 / (double)*((unsigned int *)&g_uiSliceRate + v12) )
  {
    return 0;
  }
  else
  {
    return 1;
  }
}

// ==================== 0x1800fcae4: CEncoder::CheckReg(void) ====================
void __fastcall CEncoder::CheckReg(CEncoder *this)
{
  DWORD Type; // [rsp+50h] [rbp+18h] BYREF
  int Data; // [rsp+58h] [rbp+20h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+30h] BYREF

  *((_DWORD *)this + 484) = 0;
  hKey = nullptr;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Policies\\Microsoft\\Windows NT\\Terminal Services\\H264Encoding",
         0,
         0x20019u,
         &hKey) == 0 )
  {
    Data = 0;
    Type = 0;
    cbData = 4;
    if ( RegQueryValueExW(hKey, L"EnableGHM", nullptr, &Type, (LPBYTE)&Data, &cbData) == 0 && Type == 4 )
      *((_DWORD *)this + 484) = Data;
    RegCloseKey(hKey);
  }
}

// ==================== 0x1800fcb9c: CEncoder::Close(void) ====================
void __fastcall CEncoder::Close(CEncoder *this, __int64 a2, __int64 a3)
{
  void *v4; // rcx
  void *v5; // rbx
  int ActivityIdPrefix; // eax
  __int64 v7; // rax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rsi
  __int64 v11; // rbx
  void *v12; // rcx
  void *v13; // rcx
  char *v14; // rcx
  char *v15; // rbx
  void *v16; // rbx
  void **v17; // rbx
  int v18; // eax

  v4 = *((void **)this + 13);
  if ( v4 != nullptr )
  {
    operator delete(v4);
    *((_QWORD *)this + 13) = 0;
  }
  v5 = *((void **)this + 135);
  if ( v5 != nullptr )
  {
    CPyramidME::~CPyramidME(*((CPyramidME **)this + 135));
    operator delete(v5);
    *((_QWORD *)this + 135) = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(v4, a2, a3);
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      31,
      (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
      ActivityIdPrefix,
      (__int64)L"CEncoder::Close");
  }
  v7 = *((_QWORD *)this + 12);
  if ( v7 != 0 )
  {
    v8 = *(_DWORD *)(v7 + 64);
    if ( v8 > 1 )
    {
      v9 = v8 - 1;
      v10 = v9;
      if ( v9 > 0 )
      {
        v11 = 0;
        do
          EncoderWorkItem::Terminate((EncoderWorkItem *)(*(_QWORD *)(*((_QWORD *)this + 237) + 8 * v11++) + 8LL));
        while ( v11 < v10 );
      }
    }
  }
  v12 = *((void **)this + 12);
  if ( v12 != nullptr )
  {
    operator delete(v12);
    *((_QWORD *)this + 12) = 0;
  }
  v13 = *((void **)this + 240);
  if ( v13 != nullptr )
  {
    operator delete(v13);
    *((_QWORD *)this + 240) = 0;
  }
  v14 = *((char **)this + 237);
  if ( v14 != nullptr )
  {
    v15 = v14 - 8;
    `vector destructor iterator'(
      v14,
      8u,
      *((_QWORD *)v14 - 1),
      (void (*)(void *))ComPlainSmartPtr<EncoderWorkItem>::~ComPlainSmartPtr<EncoderWorkItem>);
    operator delete(v15);
    *((_QWORD *)this + 237) = 0;
  }
  v16 = *((void **)this + 238);
  if ( v16 != nullptr )
  {
    GHM::~GHM(*((GHM **)this + 238));
    operator delete(v16);
    *((_QWORD *)this + 238) = 0;
  }
  v17 = *((void ***)this + 241);
  if ( v17 != nullptr )
  {
    operator delete(v17[9]);
    operator delete(v17);
    *((_QWORD *)this + 241) = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v18 = RdpX_GetActivityIdPrefix(v14, a2, a3);
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32,
      (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
      v18,
      (__int64)L"CEncoder::Close");
  }
}

// ==================== 0x1800fcd98: CEncoder::ConvertRgbaToYuv(CPictureSrc *,int,uchar *,int *,uint *) ====================
void __fastcall CEncoder::ConvertRgbaToYuv(
        CEncoder *this,
        CPictureSrc *a2,
        __int64 a3,
        unsigned __int8 *a4,
        int *a5,
        unsigned int *a6)
{
  CPictureSrc *v7; // r10
  __int64 v8; // r14
  __int64 v10; // rcx
  __int64 v11; // r8
  _DWORD *v12; // rax
  int v13; // edx
  int v14; // r13d
  int v15; // ebp
  int v16; // r8d
  unsigned int v17; // r9d
  unsigned int v18; // ecx
  unsigned int v19; // ebp
  unsigned int v20; // ecx
  int v21; // edi
  int v22; // r15d
  int v23; // r11d
  int v24; // eax
  unsigned int v25; // r8d
  unsigned int v26; // ebx
  unsigned int v27; // r11d
  unsigned int v28; // r8d
  __int64 v29; // r15
  int v30; // eax
  int v31; // r9d
  int v32; // edx
  int v33; // ecx
  __int64 v34; // rax
  __int64 v35; // rbx
  __int64 v36; // r11
  __int64 v37; // r9
  int v38; // r10d
  int v39; // ecx
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned int v42; // [rsp+80h] [rbp-98h]
  unsigned int v43; // [rsp+84h] [rbp-94h] BYREF
  unsigned int v44; // [rsp+88h] [rbp-90h]
  int v45; // [rsp+8Ch] [rbp-8Ch]
  int v46; // [rsp+90h] [rbp-88h]
  int v47; // [rsp+94h] [rbp-84h]
  int v48; // [rsp+98h] [rbp-80h]
  int v49; // [rsp+9Ch] [rbp-7Ch]
  unsigned int v50; // [rsp+A0h] [rbp-78h]
  int v51; // [rsp+A4h] [rbp-74h]
  int v52; // [rsp+A8h] [rbp-70h] BYREF
  int v53; // [rsp+ACh] [rbp-6Ch]
  int v54; // [rsp+B0h] [rbp-68h]
  int v55; // [rsp+B4h] [rbp-64h]
  int v56; // [rsp+B8h] [rbp-60h]
  __int64 v57; // [rsp+C0h] [rbp-58h]
  __int64 v58; // [rsp+C8h] [rbp-50h]
  __int64 v59; // [rsp+D0h] [rbp-48h]
  __int64 v60; // [rsp+D8h] [rbp-40h]
  int v62; // [rsp+130h] [rbp+18h]
  unsigned int v64; // [rsp+148h] [rbp+30h]

  v7 = a2;
  v8 = *((_QWORD *)a2 + 5);
  *a6 = 0;
  if ( *((int *)a2 + 13) <= 0 )
  {
    v12 = *((_DWORD **)this + 12);
    v13 = 0;
    v14 = 0;
    v62 = 0;
    v15 = 0;
    v16 = v12[5];
    v17 = v12[4];
    v55 = v16 >> 1;
    v18 = v12[2];
    v54 = v16;
    v50 = v17;
    if ( v17 > v18 && v18 > 0x10 )
    {
      v19 = v18 - v17;
      v17 = v18 - 16;
      v50 = v18 - 16;
      v15 = v19 + 16;
    }
    v20 = 0;
    v42 = 0;
    if ( *((_DWORD *)this + 164) == 0 )
      goto LABEL_34;
    v47 = 0;
    v21 = 1;
    v46 = 0;
    v22 = 0;
    v23 = 0;
    v49 = 0;
    v48 = 0;
    v56 = 16 * v16;
    v24 = v16;
    do
    {
      v25 = *((_DWORD *)this + 163);
      v26 = 0;
      v44 = 0;
      if ( v25 != 0 )
      {
        v27 = 0;
        v45 = 0;
        v64 = 0;
        do
        {
          v28 = v26 + v20 * v25;
          v29 = (int)v28;
          if ( (*(_BYTE *)((int)v28 + v8) & 3) == 2 )
          {
            v30 = 16;
            if ( v49 >= (int)v17 )
              v30 = v15;
            v31 = v55 * (v49 >> 1);
            v53 = v30;
            v57 = *((_QWORD *)v7 + 10) + 16 * (v45 + v46);
            v51 = 16 * (v26 + v47);
            v60 = *((_QWORD *)v7 + 11) + v51;
            v43 = v27 >> 1;
            v32 = v31 + (v27 >> 1);
            v59 = v32 + *((_QWORD *)v7 + 12);
            v58 = v32 + *((_QWORD *)v7 + 13);
            v33 = *(_DWORD *)(*((_QWORD *)this + 12) + 440LL);
            if ( (v33 & 0x100) != 0 )
            {
              if ( v33 == 258 )
              {
                v51 = v43 + v48;
                v32 = v31 + (v27 >> 2);
              }
              v34 = *((_QWORD *)v7 + 20);
              v35 = *((_QWORD *)v7 + 16);
              v36 = *((_QWORD *)v7 + 15);
              v37 = *((_QWORD *)v7 + 14) + v51;
              v38 = *((_DWORD *)this + 467);
              v43 = 0;
              v52 = 0;
              (*((void (__fastcall **)(__int64, __int64, __int64, __int64, __int64, __int64, __int64, int, int, _DWORD, int, unsigned int *, int *, __int64))this
               + 235))(
                v60,
                v59,
                v58,
                v37,
                v32 + v36,
                v32 + v35,
                v57,
                16,
                v53,
                *((_DWORD *)this + 466),
                v38,
                &v43,
                &v52,
                v34 + 8LL * (int)(16 * v28));
              v13 = v62;
              v26 = v44;
              v27 = v64;
              if ( v52 != 0 )
              {
                v41 = *((_QWORD *)this + 12);
                ++*a6;
                *(_BYTE *)(v29 + v8) |= 16 * ((*(_DWORD *)(v41 + 452) == 2) | v43);
              }
              else
              {
                v39 = a4[v29];
                v40 = *((_QWORD *)this + 12);
                if ( v39 == *(_DWORD *)(v40 + 120) )
                  v13 = 1;
                v62 = v13;
                *(_BYTE *)(v29 + v8) = v39 == *(_DWORD *)(v40 + 120);
              }
            }
            else
            {
              (*((void (__fastcall **)(__int64, __int64, __int64, __int64, int, int, _DWORD, _DWORD))this + 234))(
                v60,
                v59,
                v58,
                v57,
                16,
                v53,
                *((_DWORD *)this + 466),
                *((_DWORD *)this + 467));
              v13 = v62;
              v27 = v64;
            }
            v7 = a2;
            v20 = v42;
          }
          v25 = *((_DWORD *)this + 163);
          v17 = v50;
          if ( (*(_BYTE *)(v29 + v8) & 1) == 0 )
            v14 = 1;
          v45 += 4;
          ++v26;
          v27 += 16;
          v44 = v26;
          v64 = v27;
        }
        while ( v26 < v25 );
        v24 = v54;
        v23 = v48;
        v22 = v49;
      }
      v23 += v56;
      v46 += 4 * v24;
      ++v20;
      v47 += v24;
      v22 += 16;
      v17 = v50;
      v42 = v20;
      v48 = v23;
      v49 = v22;
    }
    while ( v20 < *((_DWORD *)this + 164) );
    if ( v13 == 0 || v14 != 0 )
LABEL_34:
      v21 = 0;
    *a5 = v21;
  }
  else
  {
    v10 = 0;
    v11 = *((_DWORD *)this + 163) * *((_DWORD *)this + 164);
    *a5 = 1;
    while ( v10 < v11 )
    {
      if ( (*(_BYTE *)(v10 + v8) & 3) == 2 )
      {
        *a5 = 0;
        *a6 = 1;
        return;
      }
      ++v10;
    }
  }
}

// ==================== 0x1800fd260: CEncoder::CopyOrigin2ContinuousMemory(CSlice *,CMacroBlock *) ====================
void __fastcall CEncoder::CopyOrigin2ContinuousMemory(CEncoder *this, CSlice *a2, struct CMacroBlock *a3)
{
  int v4; // ebp
  __int64 v5; // r9
  __int64 v6; // rsi
  __int64 v7; // rdi
  int v8; // ebx

  v4 = *(_DWORD *)(*((_QWORD *)this + 12) + 20LL);
  v5 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL);
  v6 = *(_QWORD *)(v5 + 144);
  v7 = *(_QWORD *)(v5 + 152);
  v8 = (*((int *)a3 + 19) >> 1) + *(_DWORD *)(v5 + 20) * (*((int *)a3 + 20) >> 1);
  ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_pCopyPixel_MB_ASAD)(
    *((_QWORD *)a2 + 12),
    16,
    *(_QWORD *)(v5 + 136) + *((_DWORD *)a3 + 19) + *(_DWORD *)(v5 + 16) * *((_DWORD *)a3 + 20),
    (unsigned int)v4);
  ((void (__fastcall *)(_QWORD, __int64, __int64, __int64, int))g_pCopyPixel_UV_CombinedStore)(
    *((_QWORD *)a2 + 13),
    16,
    v8 + v6,
    v8 + v7,
    v4 >> 1);
}

// ==================== 0x1800fd324: CEncoder::CopyOrigin2ContinuousMemoryChromaOnly(CSlice *,CMacroBlock *) ====================
void __fastcall CEncoder::CopyOrigin2ContinuousMemoryChromaOnly(CEncoder *this, CSlice *a2, struct CMacroBlock *a3)
{
  __int64 v3; // r10
  __int64 v4; // r8

  v3 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL);
  v4 = (*((int *)a3 + 19) >> 1) + *(_DWORD *)(v3 + 20) * (*((int *)a3 + 20) >> 1);
  ((void (__fastcall *)(_QWORD, __int64, __int64, __int64, int))g_pCopyPixel_UV_CombinedStore)(
    *((_QWORD *)a2 + 13),
    16,
    *(_QWORD *)(v3 + 144) + v4,
    v4 + *(_QWORD *)(v3 + 152),
    *(int *)(*((_QWORD *)this + 12) + 20LL) >> 1);
}

// ==================== 0x1800fd390: CEncoder::DecideLevel(tEncoderParams *) ====================
__int64 __fastcall CEncoder::DecideLevel(CEncoder *this, struct tEncoderParams *a2)
{
  unsigned int v2; // ebx

  v2 = *((_DWORD *)a2 + 12);
  if ( v2 == -1 )
  {
    v2 = 0;
    while ( (unsigned int)CEncoder::CheckLevelLimitPreEncode(this, a2, (enum eAVCProfile)*((_DWORD *)a2 + 10), v2) == 0 )
    {
      if ( (int)++v2 > 17 )
        return 0xFFFFFFFFLL;
    }
  }
  else if ( (unsigned int)CEncoder::CheckLevelLimitPreEncode(this, a2, (enum eAVCProfile)*((_DWORD *)a2 + 10), v2) == 0 )
  {
    return 0xFFFFFFFFLL;
  }
  return v2;
}

// ==================== 0x1800fd3ec: CEncoder::DecideMMXRoutines(void) ====================
void __fastcall CEncoder::DecideMMXRoutines(CEncoder *this)
{
  bool v2; // zf
  unsigned int (**v3)(unsigned __int8 *, unsigned __int8 *, int, unsigned int); // rcx

  GetSADFuncSet = (unsigned int (**)(unsigned __int8 *, unsigned __int8 *, int, unsigned int))&GetSADFuncSet_C;
  g_rgpCopyPixel = (void (__near * __near *)(unsigned __int8 *, int, unsigned __int8 *, int))CopyPixel_MB_C;
  GetSADFuncSet_EarlyExit = (unsigned int (**)(unsigned __int8 *, unsigned __int8 *, int, unsigned int))&GetSADFuncSet_EarlyExit_C;
  GetSATDFuncSet = (unsigned int (**)(unsigned __int8 *, unsigned __int8 *, int, unsigned int))&GetSATDFuncSet_C;
  GetMultiSADFuncSet = (void (**)(unsigned __int8 *, int, unsigned __int8 *, int, int, int, unsigned __int16 *))&GetMultiSADFuncSet_C;
  qword_1801AC5D8 = (__int64)CopyPixel_16x8_C;
  qword_1801AC5E0 = (__int64)CopyPixel_8x16_C;
  qword_1801AC5E8 = (__int64)CopyPixel_8x8_C;
  qword_1801AC5F0 = (__int64)CopyPixel_8x4_C;
  qword_1801AC5F8 = (__int64)CopyPixel_4x4_C;
  g_pCopyPixel_UV_CombinedStore = (void (*)(unsigned __int8 *, int, unsigned __int8 *, unsigned __int8 *, int))CopyPixel_UV_CombinedStore_C;
  g_pCopyPixel_UV_CombinedRead = (void (*)(unsigned __int8 *, unsigned __int8 *, int, unsigned __int8 *, int))CopyPixel_UV_CombinedRead_C;
  g_pInterpolateChroma8xh = (void (*)(unsigned __int8 *, unsigned __int8 *, int, unsigned __int8 *, int, int, int))g_InterpolateChroma8xh_C;
  g_pInterpolateChroma4xh = (void (*)(unsigned __int8 *, int, unsigned __int8 *, int, int, int, int))g_InterpolateChroma4xh_C;
  g_pInterpolateChroma2xh = (void (*)(unsigned __int8 *, int, unsigned __int8 *, int, int, int, int))g_InterpolateChroma2xh_C;
  g_pBlockAverage4x4 = (void (*)(unsigned __int8 *, int, const unsigned __int8 *, const unsigned __int8 *))g_BlockAverage4x4_C;
  g_pBlockAverage16 = (void (*)(unsigned __int8 *, const unsigned __int8 *, const unsigned __int8 *, int))g_BlockAverage16_C;
  g_pBlockAverage8 = (void (*)(unsigned __int8 *, const unsigned __int8 *, const unsigned __int8 *, int))g_BlockAverage8_C;
  g_pBlockAverage4x8 = (void (*)(unsigned __int8 *, int, const unsigned __int8 *, const unsigned __int8 *))g_BlockAverage4x8_C;
  g_AdptRndAddUpBias = (void (*)(__int16 *, __int16 *, int))g_AdptRndAddUpBias_C;
  g_AdptRndSetBias = (void (*)(__int16 *, int *))g_AdptRndSetBias_C;
  g_pIntraChromaPred_Vertical = (unsigned int (*)(unsigned __int8 *, unsigned __int8 *, unsigned __int8 *, unsigned __int8 *))g_IntraChromaPred_Vertical_C;
  g_pIntraChromaPred_Horizontal = (unsigned int (*)(unsigned __int8 *, unsigned __int8 *, unsigned __int8 *))g_IntraChromaPred_Horizontal_C;
  g_pIntraChromaPred_DC = (unsigned int (*)(unsigned __int8 *, unsigned int *const, unsigned __int8 *))g_IntraChromaPred_DC_C;
  g_pI16LumaPred_Plane = (void (*)(CSlice *))g_I16LumaPred_Plane_C;
  g_pI16LumaPred_DC = (void (*)(CSlice *))g_I16LumaPred_DC_C;
  g_pI16LumaPred_Horizontal = (void (*)(CSlice *))g_I16LumaPred_Horizontal_C;
  g_pI16LumaPred_Vertical = (void (*)(CSlice *))g_I16LumaPred_Vertical_C;
  qword_1801AC578 = (__int64)g_I16LumaPredCost_Vertical;
  g_pI16LumaPredCost_Vertical = (unsigned int (__near * __near *)(CSlice *, int))g_I16LumaPredCost_Vertical;
  qword_1801AC568 = (__int64)g_I16LumaPredCost_Horizontal;
  g_pI16LumaPredCost_Horizontal = (unsigned int (__near * __near *)(CSlice *, int))g_I16LumaPredCost_Horizontal;
  qword_1801AC538 = (__int64)g_I16LumaPredCost_DC;
  g_pI16LumaPredCost_DC = (unsigned int (__near * __near *)(CSlice *, int))g_I16LumaPredCost_DC;
  g_pIntraChromaPred_Plane = (unsigned int (*)(CSlice *, unsigned __int8 *, unsigned __int8 *))g_IntraChromaPred_Plane_C;
  g_pEvaluateI4IntraModePart1 = g_EvaluateI4IntraModePart1_C;
  g_pEvaluateI4IntraModePart2 = (void (*)(unsigned int *, unsigned int *, unsigned int *, unsigned __int8 (*const)[16], unsigned __int8 *, unsigned __int8 *, int, int, int, int))g_EvaluateI4IntraModePart2_C;
  g_pI4LumaPredSATD = (unsigned int (*)(unsigned __int8 *, unsigned __int8 *))g_I4LumaPredSATD_C;
  g_Populate1MVtoMVUnavailable = (void (*)(struct MotionVector *))Populate1MVtoMVUnavailable;
  g_Populate1MVtoZero = (void (*)(struct MotionVector *))Populate1MVtoZero;
  g_Populate1MV = (void (*)(struct MotionVector *, struct MotionVector *))Populate1MV;
  g_pCopyPixel_MB_ASAD = (void (*)(unsigned __int8 *, int, unsigned __int8 *, int))CopyPixel_MB_C;
  v2 = (*((_BYTE *)this + 1828) & 2) == 0;
  g_Populate1MVto4x4 = (void (*)(struct MotionVector *, struct MotionVector *))Populate1MVto4x4;
  *(_QWORD *)this = g_DiffDCT4x4_C;
  *((_QWORD *)this + 1) = g_DiffDCTBlock_C;
  *((_QWORD *)this + 2) = g_IDCT4x4_C;
  *((_QWORD *)this + 3) = g_IDCT4x4DC_C;
  *((_QWORD *)this + 4) = g_Quantize4x4_C;
  *((_QWORD *)this + 5) = g_Quantize4x4_C;
  *((_QWORD *)this + 6) = g_QuantizeDC2x2_C;
  *((_QWORD *)this + 7) = g_QuantizeDC4x4_C;
  *((_QWORD *)this + 8) = g_InverseQuantize4x4_C;
  *((_QWORD *)this + 9) = g_InverseQuantizeDC4x4_C;
  *((_QWORD *)this + 10) = SaveMV_P;
  g_GetSAD16x16_Keep8x8 = GetSAD16x16_Keep8x8_C;
  *((_QWORD *)this + 11) = g_CheckSolidFill_C;
  if ( !v2 )
  {
    GetSADFuncSet = (unsigned int (**)(unsigned __int8 *, unsigned __int8 *, int, unsigned int))&GetSADFuncSet_SSE2;
    GetSADFuncSet_EarlyExit = (unsigned int (**)(unsigned __int8 *, unsigned __int8 *, int, unsigned int))&GetSADFuncSet_EarlyExit_SSE2;
    GetSATDFuncSet = (unsigned int (**)(unsigned __int8 *, unsigned __int8 *, int, unsigned int))&GetSATDFuncSet_SSE2;
    GetMultiSADFuncSet = (void (**)(unsigned __int8 *, int, unsigned __int8 *, int, int, int, unsigned __int16 *))&GetMultiSADFuncSet_SSE2;
    g_rgpCopyPixel = (void (__near * __near *)(unsigned __int8 *, int, unsigned __int8 *, int))CopyPixel_MB_AD_SSE2;
    qword_1801AC5D8 = (__int64)CopyPixel_16x8_AD_SSE2;
    qword_1801AC5E0 = (__int64)CopyPixel_8x16_SSE2;
    qword_1801AC5E8 = (__int64)CopyPixel_8x8_SSE2;
    qword_1801AC5F0 = (__int64)CopyPixel_8x4_SSE2;
    g_pCopyPixel_MB_ASAD = (void (*)(unsigned __int8 *, int, unsigned __int8 *, int))CopyPixel_MB_ASAD_SSE2;
    g_pCopyPixel_UV_CombinedStore = (void (*)(unsigned __int8 *, int, unsigned __int8 *, unsigned __int8 *, int))CopyPixel_UV_CombinedStore_SSE2;
    g_pCopyPixel_UV_CombinedRead = (void (*)(unsigned __int8 *, unsigned __int8 *, int, unsigned __int8 *, int))CopyPixel_UV_CombinedRead_SSE2;
    g_pInterpolateChroma8xh = (void (*)(unsigned __int8 *, unsigned __int8 *, int, unsigned __int8 *, int, int, int))g_InterpolateChroma8xh_SSE2;
    g_pInterpolateChroma4xh = (void (*)(unsigned __int8 *, int, unsigned __int8 *, int, int, int, int))g_InterpolateChroma4xh_SSE2;
    g_pBlockAverage4x4 = (void (*)(unsigned __int8 *, int, const unsigned __int8 *, const unsigned __int8 *))g_BlockAverage4x4_SSE2;
    g_pBlockAverage16 = (void (*)(unsigned __int8 *, const unsigned __int8 *, const unsigned __int8 *, int))g_BlockAverage16_SSE2;
    g_pBlockAverage8 = (void (*)(unsigned __int8 *, const unsigned __int8 *, const unsigned __int8 *, int))g_BlockAverage8_SSE2;
    g_pBlockAverage4x8 = (void (*)(unsigned __int8 *, int, const unsigned __int8 *, const unsigned __int8 *))g_BlockAverage4x8_SSE2;
    g_AdptRndSetBias = (void (*)(__int16 *, int *))g_AdptRndSetBias_SSE2;
    g_pI16LumaPred_Plane = (void (*)(CSlice *))g_I16LumaPred_Plane_SSE2;
    g_pI16LumaPred_DC = (void (*)(CSlice *))g_I16LumaPred_DC_SSE2;
    g_pI16LumaPred_Horizontal = (void (*)(CSlice *))g_I16LumaPred_Horizontal_SSE2;
    g_pI16LumaPred_Vertical = (void (*)(CSlice *))g_I16LumaPred_Vertical_SSE2;
    g_pI16LumaPredCost_Vertical = (unsigned int (__near * __near *)(CSlice *, int))g_I16LumaPredCost_Vertical_SSE2;
    g_pI16LumaPredCost_Horizontal = (unsigned int (__near * __near *)(CSlice *, int))g_I16LumaPredCost_Horizontal_SSE2;
    g_pI16LumaPredCost_DC = (unsigned int (__near * __near *)(CSlice *, int))g_I16LumaPredCost_DC_SSE2;
    g_pIntraChromaPred_Vertical = (unsigned int (*)(unsigned __int8 *, unsigned __int8 *, unsigned __int8 *, unsigned __int8 *))g_IntraChromaPred_Vertical_SSE2;
    g_pIntraChromaPred_Horizontal = (unsigned int (*)(unsigned __int8 *, unsigned __int8 *, unsigned __int8 *))g_IntraChromaPred_Horizontal_SSE2;
    g_pIntraChromaPred_DC = (unsigned int (*)(unsigned __int8 *, unsigned int *const, unsigned __int8 *))g_IntraChromaPred_DC_SSE2;
    g_pIntraChromaPred_Plane = (unsigned int (*)(CSlice *, unsigned __int8 *, unsigned __int8 *))g_IntraChromaPred_Plane_SSE2;
    g_pEvaluateI4IntraModePart1 = g_EvaluateI4IntraModePart1_SSE2;
    g_pEvaluateI4IntraModePart2 = (void (*)(unsigned int *, unsigned int *, unsigned int *, unsigned __int8 (*const)[16], unsigned __int8 *, unsigned __int8 *, int, int, int, int))g_EvaluateI4IntraModePart2_SSE2;
    g_pI4LumaPredSATD = (unsigned int (*)(unsigned __int8 *, unsigned __int8 *))g_I4LumaPredSATD_SSE2;
    g_Populate1MVtoMVUnavailable = (void (*)(struct MotionVector *))Populate1MVtoMVUnavailable_SSE2;
    g_Populate1MVtoZero = (void (*)(struct MotionVector *))Populate1MVtoZero_SSE2;
    g_Populate1MV = (void (*)(struct MotionVector *, struct MotionVector *))Populate1MV_SSE2;
    g_Populate1MVto4x4 = (void (*)(struct MotionVector *, struct MotionVector *))Populate1MVto4x4_SSE2;
    *(_QWORD *)this = g_DiffDCT4x4_SSE2;
    *((_QWORD *)this + 1) = g_DiffDCTBlock_SSE2;
    *((_QWORD *)this + 2) = g_IDCT4x4_SSE2;
    *((_QWORD *)this + 3) = g_IDCT4x4DC_SSE2;
    *((_QWORD *)this + 4) = g_Quantize4x4_SSE2;
    *((_QWORD *)this + 5) = g_Quantize4x4AdptRnd_SSE2;
    *((_QWORD *)this + 6) = g_QuantizeDC2x2_SSE2;
    *((_QWORD *)this + 8) = g_InverseQuantize4x4_SSE2;
    *((_QWORD *)this + 9) = g_InverseQuantizeDC4x4_SSE2;
    *((_QWORD *)this + 10) = SaveMV_P_SSE2;
    g_GetSAD16x16_Keep8x8 = (unsigned int (*)(unsigned __int8 *, unsigned __int8 *, int, unsigned __int64 *))GetSAD16x16_Keep8x8_SSE2;
    *((_QWORD *)this + 11) = g_CheckSolidFill_SSE2;
  }
  if ( (unsigned int)g_SupportSSE3() != 0 && (*((_BYTE *)this + 1828) & 4) != 0 )
  {
    GetSADFuncSet = (unsigned int (**)(unsigned __int8 *, unsigned __int8 *, int, unsigned int))&GetSADFuncSet_SSE3;
    GetSADFuncSet_EarlyExit = (unsigned int (**)(unsigned __int8 *, unsigned __int8 *, int, unsigned int))&GetSADFuncSet_EarlyExit_SSE3;
    GetMultiSADFuncSet = (void (**)(unsigned __int8 *, int, unsigned __int8 *, int, int, int, unsigned __int16 *))&GetMultiSADFuncSet_SSE3;
    g_rgpCopyPixel = (void (__near * __near *)(unsigned __int8 *, int, unsigned __int8 *, int))CopyPixel_MB_AD_SSE3;
    qword_1801AC5D8 = (__int64)CopyPixel_16x8_AD_SSE3;
    g_GetSAD16x16_Keep8x8 = (unsigned int (*)(unsigned __int8 *, unsigned __int8 *, int, unsigned __int64 *))GetSAD16x16_Keep8x8_SSE3;
  }
  if ( (unsigned int)g_SupportSSSE3() != 0 && (*((_BYTE *)this + 1828) & 8) != 0 )
  {
    *((_QWORD *)this + 4) = g_Quantize4x4_SSSE3;
    *((_QWORD *)this + 7) = g_QuantizeDC4x4_SSSE3;
    *((_QWORD *)this + 5) = g_Quantize4x4AdptRnd_SSSE3;
    *((_QWORD *)this + 6) = g_QuantizeDC2x2_SSSE3;
    *((_QWORD *)this + 8) = g_InverseQuantize4x4_SSSE3;
    g_pInterpolateChroma8xh = (void (*)(unsigned __int8 *, unsigned __int8 *, int, unsigned __int8 *, int, int, int))g_InterpolateChroma8xh_SSSE3;
  }
  if ( (unsigned int)g_SupportSSE4_1() != 0 && (*((_BYTE *)this + 1828) & 0x10) != 0 )
  {
    *((_QWORD *)this + 4) = g_Quantize4x4_SSE4;
    v3 = (unsigned int (**)(unsigned __int8 *, unsigned __int8 *, int, unsigned int))&GetSATDFuncSet_SSE4;
    GetSATDFuncSet = (unsigned int (**)(unsigned __int8 *, unsigned __int8 *, int, unsigned int))&GetSATDFuncSet_SSE4;
    *((_QWORD *)this + 2) = g_IDCT4x4_SSE4;
    *((_QWORD *)this + 3) = g_IDCT4x4DC_SSE4;
    g_AdptRndAddUpBias = (void (*)(__int16 *, __int16 *, int))g_AdptRndAddUpBias_SSE4;
    GetMultiSADFuncSet = (void (**)(unsigned __int8 *, int, unsigned __int8 *, int, int, int, unsigned __int16 *))&GetMultiSADFuncSet_SSE4;
  }
  else
  {
    v3 = GetSATDFuncSet;
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 12) + 196LL) != 0 )
    *((_QWORD *)this + 4) = *((_QWORD *)this + 5);
  GetCostFuncSet = (unsigned int (** __near *)(unsigned __int8 *, unsigned __int8 *, int, unsigned int))GetSADFuncSet;
  qword_1801AC5B0 = (__int64)v3;
}

// ==================== 0x1800fdab0: CEncoder::EncodeAUD(CFrame *,CBitStream *) ====================
__int64 __fastcall CEncoder::EncodeAUD(CEncoder *this, CFrame *a2, CBitStream *a3)
{
  unsigned int BitStream; // ebx
  CNAL *v6; // rcx
  _DWORD v8[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h]
  int v10; // [rsp+40h] [rbp-20h]
  int v11; // [rsp+48h] [rbp-18h]
  int v12; // [rsp+4Ch] [rbp-14h]
  int v13; // [rsp+50h] [rbp-10h]
  int v14; // [rsp+54h] [rbp-Ch]

  v9 = 0;
  v10 = 0;
  v12 = 0;
  v11 = 0;
  v8[0] = 0;
  v14 = 0;
  v8[1] = 0;
  v13 = 32;
  BitStream = CBitStream::CreateBitStream((CBitStream *)v8, 8u);
  if ( BitStream == 0 )
  {
    v14 = 1;
    CBitStream::PutBits((CBitStream *)v8, 3, *((_DWORD *)a2 + 3) == 5);
    RBSPTrailing((CBitStream *)v8);
    CNAL::WrapRbspIntoNalu(v6, a3, (CBitStream *)v8, 0, 9);
  }
  CBitStream::~CBitStream((CBitStream *)v8);
  return BitStream;
}

// ==================== 0x1800fdb6c: CEncoder::EncodePBSlice(CFrame *,CSlice *) ====================
__int64 __fastcall CEncoder::EncodePBSlice(CEncoder *this, CFrame *a2, CSlice *a3)
{
  __int64 v3; // rax
  __int64 v4; // r13
  CEncoder *v5; // rbp
  int v7; // edi
  __int64 v8; // r9
  int v9; // r15d
  __int64 v10; // r10
  int v11; // edx
  int v12; // edx
  __int64 v13; // rax
  int v14; // r8d
  int v15; // ecx
  int v16; // r14d
  unsigned int v17; // esi
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int v20; // ebx
  unsigned int v21; // eax
  BOOL v22; // r15d
  __int64 v23; // rdx
  __int64 v24; // r8
  int v25; // ecx
  CBitStream *v26; // rbx
  unsigned int v27; // r8d
  __int64 v28; // rax
  int v29; // ecx
  int v30; // edx
  CBitStream *v31; // rbx
  unsigned int v32; // r8d
  __int64 v33; // rax
  int v34; // r9d
  int v35; // edx
  _OWORD *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rax
  int v39; // ebx
  __int64 v40; // rdx
  signed int v41; // edx
  size_t v42; // rdi
  char *v43; // rcx
  int v44; // ebp
  __int64 v45; // r10
  char *v46; // r15
  __int64 v47; // r14
  __int64 v48; // rsi
  int v49; // ebx
  __int64 v50; // rbx
  int v51; // r8d
  int ActivityIdPrefix; // eax
  int v53; // edx
  const char *v54; // rcx
  int v56; // [rsp+30h] [rbp-78h]
  int v57; // [rsp+34h] [rbp-74h]
  unsigned int v58; // [rsp+38h] [rbp-70h]
  int v59; // [rsp+3Ch] [rbp-6Ch]
  int v60; // [rsp+40h] [rbp-68h]
  int v61; // [rsp+44h] [rbp-64h] BYREF
  int v62; // [rsp+48h] [rbp-60h]
  int v63; // [rsp+4Ch] [rbp-5Ch]
  __int64 v64; // [rsp+50h] [rbp-58h]
  __int64 v65; // [rsp+58h] [rbp-50h]
  int v68; // [rsp+C0h] [rbp+18h]
  int v69; // [rsp+C8h] [rbp+20h]

  v3 = *((_QWORD *)a2 + 260);
  v4 = *((_QWORD *)a3 + 18);
  v5 = this;
  v56 = 0;
  v64 = 0;
  v7 = 0;
  v8 = *(int *)(v4 + 72);
  v9 = 0;
  v60 = 0;
  v69 = 0;
  v57 = 0;
  v10 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 56) + v8);
  *((_DWORD *)a3 + 17) = v10;
  *((_DWORD *)a3 + 18) = QP_Chroma[v10];
  *(_DWORD *)(v4 + 84) = 0;
  *(_QWORD *)(v4 + 64) = 0;
  v11 = *((_DWORD *)this + 33);
  v61 = *((_DWORD *)a3 + 17);
  v12 = v11 - 7;
  v13 = *((_QWORD *)this + 12);
  v62 = v12;
  v14 = 4 * *(_DWORD *)(v13 + 20) - 64;
  v63 = v14;
LABEL_2:
  v15 = *((_DWORD *)a3 + 2);
  v68 = v9;
  if ( v9 >= v15 )
  {
    return (unsigned int)v56;
  }
  else
  {
    v16 = 0;
    v17 = *((_DWORD *)v5 + 163) - 1;
    v59 = 0;
    if ( v9 == 0 )
    {
      v16 = *(int *)(*((_QWORD *)a3 + 18) + 76LL) >> 4;
      v59 = v16;
    }
    if ( v9 == v15 - 1 )
      v17 = *(int *)(224LL * *((int *)a3 + 3) + *((_QWORD *)a3 + 18) - 148) >> 4;
    v65 = v4;
    v56 = CEncoder::PreparePredictedMBRow(v5, a3, (struct CMacroBlock *)v4, v8, v14, v12);
    v20 = v56;
    if ( v56 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v18, v19);
        v53 = 38;
        v54 = "AVC ENC PreparePredictedMBRow";
LABEL_50:
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v53,
          (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
          ActivityIdPrefix,
          (__int64)v54,
          v20);
      }
    }
    else
    {
      v21 = v16;
      while ( 1 )
      {
        v58 = v21;
        if ( v21 > v17 )
        {
          v41 = v17 - v16 + 1;
          _InterlockedAdd(
            (volatile signed __int32 *)(*((_QWORD *)a2 + 206)
                                      + 4LL * (v9 + (*(int *)(*((_QWORD *)a3 + 18) + 80LL) >> 4))
                                      + 124),
            v41);
          v42 = v41;
          v43 = *((char **)a3 + 49);
          v44 = *(_DWORD *)(*((_QWORD *)v5 + 12) + 20LL);
          v45 = *(_QWORD *)(*((_QWORD *)a3 + 3) + 2088LL);
          v46 = &v43[16 * v41];
          v47 = *(_QWORD *)(v45 + 56);
          v48 = *(_QWORD *)(v45 + 64);
          v49 = *(_DWORD *)(v45 + 28)
              + *(_DWORD *)(v45 + 20) * (*(_DWORD *)(v45 + 28) + (*(int *)(v65 + 80) >> 1))
              + (*(int *)(v65 + 76) >> 1);
          memcpy_0(
            v43,
            (const void *)(*(_QWORD *)(v45 + 48)
                         + 15 * v44
                         + (__int64)(*(_DWORD *)(v45 + 24)
                                   + *(_DWORD *)(v65 + 76)
                                   + *(_DWORD *)(v45 + 16) * (*(_DWORD *)(v45 + 24) + *(_DWORD *)(v65 + 80)))),
            16LL * v41);
          v42 *= 8LL;
          v50 = 7 * (v44 >> 1) + (__int64)v49;
          memcpy_0(v46, (const void *)(v47 + v50), v42);
          memcpy_0(&v46[v42], (const void *)(v48 + v50), v42);
          v7 = v69;
          v5 = this;
          v51 = 0;
          if ( v68 == 0 )
            v51 = v59;
          v9 = v68 + 1;
          v12 = v62;
          v60 = v51;
          v14 = v63;
          goto LABEL_2;
        }
        v22 = v9 == *((_DWORD *)a3 + 2) - 1 && v21 == v17;
        if ( *((_DWORD *)a3 + 16) == 5 )
        {
          v56 = CEncoder::EncodeMB_P(v5, a3, (struct CMacroBlock *)v4, v16, v60, &v61);
          v20 = v56;
          if ( v56 < 0 )
            break;
        }
        CEncoder::PrepareMBDeltaQPOnEntropyCoding(nullptr, (struct CMacroBlock *)v4);
        *(_QWORD *)(v4 + 64) = v64;
        if ( *(_DWORD *)(*((_QWORD *)v5 + 12) + 200LL) == v25 )
        {
          if ( *(_DWORD *)v4 == 3 )
          {
            v69 = ++v7;
          }
          else
          {
            v26 = *(CBitStream **)a3;
            if ( v7 == -1 )
            {
              CBitStream::PutBits(*(CBitStream **)a3, 32, 0);
              CBitStream::PutBits(v26, 1, 1u);
              v30 = 32;
              v27 = 1;
            }
            else
            {
              v27 = v7 + 1;
              v28 = (unsigned int)(v7 + 1) >> 16;
              v29 = (unsigned int)(v7 + 1) >= 0x10000 ? 0x10 : 0;
              if ( (unsigned int)(v7 + 1) < 0x10000 )
                v28 = v27;
              if ( (unsigned int)v28 >= 0x100 )
              {
                v28 = (unsigned int)v28 >> 8;
                v29 += 8;
              }
              v30 = 2 * (v29 + g_iLog_2_N[v28]) + 1;
            }
            CBitStream::PutBits(v26, v30, v27);
            v69 = 0;
            v7 = 0;
            CVlcCoder::Macroblock(*((CVlcCoder **)a3 + 22), a3, (struct CMacroBlock *)v4);
          }
          if ( v22 )
          {
            if ( v7 != 0 )
            {
              v31 = *(CBitStream **)a3;
              if ( v7 == -1 )
              {
                CBitStream::PutBits(*(CBitStream **)a3, 32, 0);
                CBitStream::PutBits(v31, 1, 1u);
                v32 = 1;
                v35 = 32;
              }
              else
              {
                v32 = v7 + 1;
                v33 = (unsigned int)(v7 + 1) >> 16;
                v34 = (unsigned int)(v7 + 1) >= 0x10000 ? 0x10 : 0;
                if ( (unsigned int)(v7 + 1) < 0x10000 )
                  v33 = v32;
                if ( (unsigned int)v33 >= 0x100 )
                {
                  v33 = (unsigned int)v33 >> 8;
                  v34 += 8;
                }
                v35 = 2 * (v34 + g_iLog_2_N[v33]) + 1;
              }
              CBitStream::PutBits(v31, v35, v32);
            }
            RBSPTrailing(*(CBitStream **)a3);
          }
        }
        else
        {
          CCabacCoder::Macroblock(*((CCabacCoder **)a3 + 23), a3, (struct CMacroBlock *)v4);
          CBACoder::EncodeTerminate(**((CBACoder ***)a3 + 23), v22);
          v36 = *((_OWORD **)a3 + 53);
          v37 = *(int *)(v4 + 76);
          v38 = *((_QWORD *)a3 + 50);
          *(_OWORD *)(v38 + 8 * v37) = *v36;
          *(_OWORD *)(v38 + 8 * v37 + 16) = v36[1];
          *(_OWORD *)(v38 + 8 * v37 + 32) = v36[2];
          *(_OWORD *)(v38 + 8 * v37 + 48) = v36[3];
          *(_OWORD *)(v38 + 8 * v37 + 64) = v36[4];
          *(_OWORD *)(v38 + 8 * v37 + 80) = v36[5];
          *(_OWORD *)(v38 + 8 * v37 + 96) = v36[6];
          *(_OWORD *)(v38 + 8 * v37 + 112) = v36[7];
        }
        v39 = 8 * (*(_DWORD *)(*(_QWORD *)a3 + 20LL) + ((32 - *(_DWORD *)(*(_QWORD *)a3 + 32LL)) >> 3));
        v40 = 0;
        if ( *(_DWORD *)v4 != 3 )
        {
          v40 = (unsigned int)(v39 - v57);
          if ( v39 - v57 < 0 )
            v40 = 0;
        }
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)v5 + 239) + 64LL))(
          *((_QWORD *)v5 + 239),
          v40,
          *(unsigned int *)(v4 + 72));
        v9 = v68;
        v64 = v4;
        v4 += 224;
        v21 = v58 + 1;
        v57 = v39;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v23, v24);
        v53 = 39;
        v54 = "AVC ENC EncodeMB_P failed";
        goto LABEL_50;
      }
    }
  }
  return v20;
}

// ==================== 0x1800fe13c: CEncoder::EncodePPS(uchar *,uint,uint *) ====================
__int64 __fastcall CEncoder::EncodePPS(CEncoder *this, unsigned __int8 *a2, int a3, unsigned int *a4)
{
  unsigned int BitStream; // ebx
  __int64 v9; // rax
  CNAL *v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int8 *v13; // [rsp+38h] [rbp-48h]
  int v14; // [rsp+40h] [rbp-40h]
  int v15; // [rsp+44h] [rbp-3Ch]
  __int64 v16; // [rsp+48h] [rbp-38h]
  __int64 v17; // [rsp+50h] [rbp-30h]
  _QWORD v18[2]; // [rsp+58h] [rbp-28h] BYREF
  int v19; // [rsp+68h] [rbp-18h]
  __int64 v20; // [rsp+70h] [rbp-10h]
  __int64 v21; // [rsp+78h] [rbp-8h]

  v21 = 32;
  v18[1] = 0;
  v19 = 0;
  v20 = 0;
  v18[0] = 0;
  v13 = nullptr;
  v14 = 0;
  v16 = 0;
  v12 = 0;
  v17 = 32;
  BitStream = CBitStream::CreateBitStream((CBitStream *)v18, 0x100u);
  if ( BitStream == 0 )
  {
    v9 = *((_QWORD *)this + 12);
    HIDWORD(v21) = 1;
    PPS((CBitStream *)v18, (CEncoder *)((char *)this + 1192), *(_DWORD *)(v9 + 40) >= 100);
    v13 = a2;
    v14 = a3;
    LODWORD(v16) = 1;
    v15 = 0;
    *a4 = CNAL::WrapRbspIntoNalu(v10, (CBitStream *)&v12, (CBitStream *)v18, 3, 8);
    BitStream = 0;
  }
  CBitStream::~CBitStream((CBitStream *)&v12);
  CBitStream::~CBitStream((CBitStream *)v18);
  return BitStream;
}

// ==================== 0x1800fe240: CEncoder::EncodePicTimingSEI(CFrame *,CBitStream *) ====================
__int64 __fastcall CEncoder::EncodePicTimingSEI(CEncoder *this, CFrame *a2, CBitStream *a3)
{
  __int64 v4; // r8
  CNAL *v5; // rcx
  _QWORD v7[5]; // [rsp+30h] [rbp-40h] BYREF
  char v8; // [rsp+58h] [rbp-18h] BYREF

  v7[4] = 32;
  v7[2] = 8;
  v7[0] = 0;
  v4 = *((_QWORD *)this + 12);
  v7[1] = &v8;
  v7[3] = 1;
  SEI_PicTiming((CBitStream *)v7, a2, (struct stVUInfo *)(v4 + 280));
  CNAL::WrapRbspIntoNalu(v5, a3, (CBitStream *)v7, 0, 6);
  CBitStream::~CBitStream((CBitStream *)v7);
  return 0;
}

// ==================== 0x1800fe2dc: CEncoder::EncodePrefixNalu(CFrame *,CBitStream *) ====================
__int64 __fastcall CEncoder::EncodePrefixNalu(CEncoder *this, CFrame *a2, CBitStream *a3)
{
  unsigned int BitStream; // ebx
  int v6; // r8d
  unsigned int v7; // edx
  bool v8; // zf
  CNAL *v9; // rcx
  _DWORD v11[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  int v13; // [rsp+40h] [rbp-20h]
  int v14; // [rsp+48h] [rbp-18h]
  int v15; // [rsp+4Ch] [rbp-14h]
  int v16; // [rsp+50h] [rbp-10h]
  int v17; // [rsp+54h] [rbp-Ch]

  v12 = 0;
  v13 = 0;
  v15 = 0;
  v14 = 0;
  v11[0] = 0;
  v17 = 0;
  v11[1] = 0;
  v16 = 32;
  BitStream = CBitStream::CreateBitStream((CBitStream *)v11, 8u);
  if ( BitStream == 0 )
  {
    v6 = *((_DWORD *)a2 + 6);
    v7 = *((_DWORD *)a2 + 2);
    v17 = 0;
    PrefixNaluSVCHeader((CBitStream *)v11, v7, v6);
    v8 = *((_DWORD *)a2 + 4) == 0;
    v17 = 1;
    if ( !v8 )
    {
      CBitStream::PutBits((CBitStream *)v11, 1, 0);
      CBitStream::PutBits((CBitStream *)v11, 1, 0);
    }
    RBSPTrailing((CBitStream *)v11);
    CNAL::WrapRbspIntoNalu(v9, a3, (CBitStream *)v11, *((_DWORD *)a2 + 4) != 0 ? 3 : 0, 14);
    BitStream = 0;
  }
  CBitStream::~CBitStream((CBitStream *)v11);
  return BitStream;
}

// ==================== 0x1800fe3c4: CEncoder::EncodeSPS(uchar *,uint,uint *) ====================
__int64 __fastcall CEncoder::EncodeSPS(CEncoder *this, unsigned __int8 *a2, __int64 a3, unsigned int *a4)
{
  unsigned int BitStream; // ebx
  CNAL *v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int8 *v11; // [rsp+38h] [rbp-48h]
  __int64 v12; // [rsp+40h] [rbp-40h]
  __int64 v13; // [rsp+48h] [rbp-38h]
  __int64 v14; // [rsp+50h] [rbp-30h]
  _QWORD v15[2]; // [rsp+58h] [rbp-28h] BYREF
  int v16; // [rsp+68h] [rbp-18h]
  __int64 v17; // [rsp+70h] [rbp-10h]
  __int64 v18; // [rsp+78h] [rbp-8h]

  v18 = 32;
  v15[1] = 0;
  v16 = 0;
  v17 = 0;
  v15[0] = 0;
  v11 = nullptr;
  LODWORD(v12) = 0;
  v13 = 0;
  v10 = 0;
  v14 = 32;
  BitStream = CBitStream::CreateBitStream((CBitStream *)v15, 0x100u);
  if ( BitStream == 0 )
  {
    HIDWORD(v18) = 1;
    SPS((CBitStream *)v15, (CEncoder *)((char *)this + 1088));
    v11 = a2;
    v12 = 512;
    LODWORD(v13) = 1;
    *a4 = CNAL::WrapRbspIntoNalu(v8, (CBitStream *)&v10, (CBitStream *)v15, 3, 7);
    BitStream = 0;
  }
  CBitStream::~CBitStream((CBitStream *)&v10);
  CBitStream::~CBitStream((CBitStream *)v15);
  return BitStream;
}

// ==================== 0x1800fe4b0: CEncoder::EncodeSlice(CFrame *,int,int) ====================
__int64 __fastcall CEncoder::EncodeSlice(CEncoder *this, CFrame *a2, int a3, int a4)
{
  __int64 v4; // rsi
  CFrame *v5; // rbp
  CEncoder *v6; // rbx
  int v7; // edi
  __int64 v8; // r12
  __int64 v9; // r13
  CEncoder *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  _DWORD *v14; // r14
  _BYTE *v15; // rsi
  CNAL *v16; // rcx
  int v17; // eax
  unsigned int v18; // r14d
  unsigned int v19; // esi
  __int64 v20; // r9
  unsigned int v21; // r15d
  struct CMacroBlock *v22; // r14
  int v23; // r9d
  CEncoder *v24; // rcx
  __int64 v25; // rdx
  int v26; // edi
  signed int v27; // edx
  size_t v28; // rdi
  char *v29; // rcx
  int v30; // r14d
  size_t v31; // r8
  __int64 v32; // r10
  char *v33; // r15
  __int64 v34; // rbp
  __int64 v35; // rsi
  int v36; // ebx
  __int64 v37; // rbx
  int v38; // r8d
  __int64 v40; // rdx
  __int64 v41; // r8
  int ActivityIdPrefix; // eax
  int v43; // [rsp+30h] [rbp-68h]
  int v44; // [rsp+34h] [rbp-64h]
  bool v45; // [rsp+38h] [rbp-60h]
  struct CMacroBlock *v46; // [rsp+40h] [rbp-58h]
  __int64 v47; // [rsp+48h] [rbp-50h]
  unsigned int v50; // [rsp+B0h] [rbp+18h]
  int v51; // [rsp+B8h] [rbp+20h]

  v4 = a4;
  v5 = a2;
  v6 = this;
  v7 = 0;
  v8 = *((_QWORD *)a2 + a3 + 46);
  CEncoder::PrepareSlice(this, a2, (CSlice *)v8);
  v9 = *(_QWORD *)(v8 + 144);
  v10 = (CEncoder *)*(unsigned int *)(*((_QWORD *)v6 + 12) + 20LL);
  *(_QWORD *)(v8 + 392) = *((_QWORD *)v5 + 197) + (unsigned int)(v4 * 2 * (_DWORD)v10);
  v11 = *((_QWORD *)v6 + 12);
  if ( *(_DWORD *)(v11 + 200) == 1 )
  {
    v10 = (CEncoder *)(*((_QWORD *)v5 + 199) + 8 * v4 * *(unsigned int *)(v11 + 20));
    *(_QWORD *)(v8 + 400) = v10;
  }
  v12 = *((_QWORD *)v6 + 12);
  if ( *(_DWORD *)(v12 + 392) > 1u || *(_DWORD *)(v12 + 424) != 0 )
    CEncoder::EncodePrefixNalu(v10, v5, *(CBitStream **)v8);
  if ( *(_DWORD *)(v8 + 64) == 5 )
  {
    v13 = *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)v5 + 260) + 56LL) + *(int *)(v9 + 72));
    v10 = (CEncoder *)QP_Chroma;
    *(_DWORD *)(v8 + 68) = v13;
    *(_DWORD *)(v8 + 72) = QP_Chroma[v13];
  }
  CNAL::WriteSliceNaluHeader(v10, *(CBitStream **)v8, (CSlice *)v8);
  *(_DWORD *)(*(_QWORD *)v8 + 36LL) = 1;
  SliceHeader(*(CBitStream **)v8, (CSlice *)v8);
  if ( *(_DWORD *)(*((_QWORD *)v6 + 12) + 200LL) == 1 )
  {
    CCabacCoder::InitSliceCoding(*(CCabacCoder **)(v8 + 184), (CSlice *)v8);
    v14 = *(_DWORD **)(*(_QWORD *)(v8 + 184) + 8LL);
    v15 = v14 + 8;
    while ( 1 )
    {
      if ( *v14 != 0 )
      {
        v14[8] = 32;
        v15 = v14 + 8;
      }
      if ( (*v15 & 7) == 0 )
        break;
      CBitStream::PutBits((CBitStream *)v14, 1, 1u);
    }
  }
  v43 = 0;
  if ( *(_DWORD *)(v8 + 64) == 7 )
  {
    *(_DWORD *)(v9 + 84) = 0;
    v16 = nullptr;
    *(_QWORD *)(v9 + 64) = 0;
    v17 = *(_DWORD *)(v8 + 8);
    v46 = nullptr;
    v44 = 0;
    v51 = 0;
    if ( v17 > 0 )
    {
      do
      {
        v50 = 0;
        v18 = 0;
        v19 = *((_DWORD *)v6 + 163) - 1;
        v45 = (_DWORD)v16 == v17 - 1;
        if ( (_DWORD)v16 == 0 )
        {
          v18 = *(int *)(*(_QWORD *)(v8 + 144) + 76LL) >> 4;
          v50 = v18;
        }
        if ( (_DWORD)v16 == v17 - 1 )
          v19 = *(int *)(224LL * *(int *)(v8 + 12) + *(_QWORD *)(v8 + 144) - 148) >> 4;
        v47 = v9;
        v20 = v9;
        v21 = v18;
        if ( v18 <= v19 )
        {
          v22 = v46;
          do
          {
            CEncoder::SetMacroblockDeltaQP(v6, v5, (struct CSlice *)v8, v22, (struct CMacroBlock *)v9);
            CEncoder::EncodeMB_I(v6, (CSlice *)v8, (struct CMacroBlock *)v9, v23, v44);
            CEncoder::PrepareMBDeltaQPOnEntropyCoding(v24, (struct CMacroBlock *)v9);
            *(_QWORD *)(v9 + 64) = v22;
            if ( *(_DWORD *)(*((_QWORD *)v6 + 12) + 200LL) != 0 )
            {
              CCabacCoder::Macroblock(*(CCabacCoder **)(v8 + 184), (CSlice *)v8, (struct CMacroBlock *)v9);
              CBACoder::EncodeTerminate(**(CBACoder ***)(v8 + 184), v45 && v21 == v19);
            }
            else
            {
              CVlcCoder::Macroblock(*(CVlcCoder **)(v8 + 176), (CSlice *)v8, (struct CMacroBlock *)v9);
              if ( v45 && v21 == v19 )
                RBSPTrailing(*(CBitStream **)v8);
            }
            v25 = 0;
            v26 = 8 * (*(_DWORD *)(*(_QWORD *)v8 + 20LL) + ((32 - *(_DWORD *)(*(_QWORD *)v8 + 32LL)) >> 3));
            if ( *(_DWORD *)v9 != 3 )
            {
              v25 = (unsigned int)(v26 - v43);
              if ( v26 - v43 < 0 )
                v25 = 0;
            }
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)v6 + 239) + 64LL))(
              *((_QWORD *)v6 + 239),
              v25,
              *(unsigned int *)(v9 + 72));
            v22 = (struct CMacroBlock *)v9;
            v43 = v26;
            v9 += 224;
            ++v21;
          }
          while ( v21 <= v19 );
          v20 = v47;
          v46 = v22;
          v18 = v50;
        }
        v27 = v19 - v18 + 1;
        _InterlockedAdd(
          (volatile signed __int32 *)(*((_QWORD *)v5 + 206)
                                    + 4LL * (v51 + (*(int *)(*(_QWORD *)(v8 + 144) + 80LL) >> 4))
                                    + 124),
          v27);
        v28 = v27;
        v29 = *(char **)(v8 + 392);
        v30 = *(_DWORD *)(*((_QWORD *)v6 + 12) + 20LL);
        v31 = 16LL * v27;
        v32 = *(_QWORD *)(*(_QWORD *)(v8 + 24) + 2088LL);
        v33 = &v29[v31];
        v34 = *(_QWORD *)(v32 + 56);
        v35 = *(_QWORD *)(v32 + 64);
        v36 = *(_DWORD *)(v32 + 28)
            + *(_DWORD *)(v32 + 20) * (*(_DWORD *)(v32 + 28) + (*(int *)(v20 + 80) >> 1))
            + (*(int *)(v20 + 76) >> 1);
        memcpy_0(
          v29,
          (const void *)(*(_QWORD *)(v32 + 48)
                       + 15 * v30
                       + (__int64)(*(_DWORD *)(v20 + 76)
                                 + *(_DWORD *)(v32 + 24)
                                 + *(_DWORD *)(v32 + 16) * (*(_DWORD *)(v32 + 24) + *(_DWORD *)(v20 + 80)))),
          v31);
        v28 *= 8LL;
        v37 = 7 * (v30 >> 1) + (__int64)v36;
        memcpy_0(v33, (const void *)(v37 + v34), v28);
        memcpy_0(&v33[v28], (const void *)(v37 + v35), v28);
        v17 = *(_DWORD *)(v8 + 8);
        v6 = this;
        v38 = 0;
        if ( v51 == 0 )
          v38 = v50;
        v16 = (CNAL *)(unsigned int)(v51 + 1);
        v5 = a2;
        v44 = v38;
        v51 = (int)v16;
      }
      while ( (int)v16 < v17 );
      v7 = 0;
    }
    goto LABEL_35;
  }
  v7 = CEncoder::EncodePBSlice(v6, v5, (CSlice *)v8);
  if ( v7 >= 0 )
  {
LABEL_35:
    CNAL::WriteNaluEnd(v16, *(CBitStream **)v8);
    return (unsigned int)v7;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v40, v41);
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      42,
      (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
      ActivityIdPrefix,
      (__int64)"AVC ENC: failed EncodePBSlice",
      v7);
  }
  return (unsigned int)v7;
}

// ==================== 0x1800fe970: CEncoder::EncodeUserDataSEI(uchar *,uint,uint *) ====================
__int64 __fastcall CEncoder::EncodeUserDataSEI(CEncoder *this, unsigned __int8 *a2, int a3, unsigned int *a4)
{
  size_t v8; // rdx
  unsigned int BitStream; // ebx
  int v10; // eax
  CNAL *v11; // rcx
  unsigned int v12; // ebx
  CNAL *v13; // rcx
  unsigned int v15; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-11h] BYREF
  int v17; // [rsp+50h] [rbp-1h]
  int v18; // [rsp+54h] [rbp+3h]
  __int64 v19; // [rsp+58h] [rbp+7h]
  __int64 v20; // [rsp+60h] [rbp+Fh]
  __int64 v21; // [rsp+68h] [rbp+17h] BYREF
  unsigned __int8 *v22; // [rsp+70h] [rbp+1Fh]
  int v23; // [rsp+78h] [rbp+27h]
  int v24; // [rsp+7Ch] [rbp+2Bh]
  __int64 v25; // [rsp+80h] [rbp+2Fh]
  __int64 v26; // [rsp+88h] [rbp+37h]

  v20 = 32;
  v16[1] = 0;
  v17 = 0;
  v19 = 0;
  v16[0] = 0;
  v22 = nullptr;
  v23 = 0;
  v25 = 0;
  v21 = 0;
  v26 = 32;
  BitStream = CBitStream::CreateBitStream((CBitStream *)v16, 0x200u);
  if ( BitStream == 0 )
  {
    HIDWORD(v20) = 1;
    v10 = strnlen_s((const char *)this + 140, v8);
    SEI_UserDataUnReg((CBitStream *)v16, &dword_18018E428, (const char *)this + 140, v10);
    v22 = a2;
    v23 = a3;
    LODWORD(v25) = 1;
    v24 = 0;
    v12 = CNAL::WrapRbspIntoNalu(v11, (CBitStream *)&v21, (CBitStream *)v16, 0, 6);
    if ( *(_DWORD *)(*((_QWORD *)this + 12) + 264LL) != 0 )
    {
      v15 = 0;
      CEncoder::SerializeEncoderParams(this, (char *)this + 396, 0x100u, &v15);
      if ( v15 != 0 )
      {
        LODWORD(v20) = 32;
        v18 = 0;
        HIDWORD(v19) = 0;
        SEI_UserDataUnReg((CBitStream *)v16, &dword_18018E438, (const char *)this + 396, v15);
        v12 += CNAL::WrapRbspIntoNalu(v13, (CBitStream *)&v21, (CBitStream *)v16, 0, 6);
      }
    }
    *a4 = v12;
    BitStream = 0;
  }
  CBitStream::~CBitStream((CBitStream *)&v21);
  CBitStream::~CBitStream((CBitStream *)v16);
  return BitStream;
}

// ==================== 0x1800feaf4: CEncoder::ExecPayload(EncoderPayload *) ====================
__int64 __fastcall CEncoder::ExecPayload(CEncoder *this, EncoderPayload *a2)
{
  int v4; // ebx
  signed __int32 v5; // r8d
  CFrame *v6; // rdx
  signed __int32 v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // r8
  int ActivityIdPrefix; // eax

  v4 = 0;
  while ( 1 )
  {
    v5 = _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 1) + 2072LL), 1u);
    v6 = *((CFrame **)a2 + 1);
    v7 = v5 + 1;
    if ( v7 > *((_DWORD *)v6 + 392) )
      break;
    v4 = CEncoder::EncodeSlice(this, v6, v7 - 1, *(_DWORD *)a2);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v8, v9);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          43,
          (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
          ActivityIdPrefix,
          (__int64)"AVC ENC: failed EncodeSlice",
          v4);
      }
      return (unsigned int)v4;
    }
  }
  return (unsigned int)v4;
}

// ==================== 0x1800febb8: CEncoder::InitLambdaLUT(void) ====================
void __fastcall CEncoder::InitLambdaLUT(CEncoder *this)
{
  _DWORD *v1; // r14
  int v2; // esi
  __int64 i; // rbp
  int v5; // ebx
  double v6; // xmm0_8
  double v7; // xmm1_8
  double v8; // xmm10_8
  double v9; // xmm6_8
  double v10; // xmm0_8
  double v11; // xmm7_8
  double v12; // xmm0_8
  double v13; // xmm6_8
  double v14; // xmm0_8

  v1 = (_DWORD *)((char *)this + 868);
  v2 = -12;
  for ( i = 52; i != 0; --i )
  {
    v5 = *(_DWORD *)(*((_QWORD *)this + 12) + 220LL);
    v6 = (double)v5 * 0.05;
    if ( v6 >= 0.0 )
      v7 = fmin(0.5, v6);
    else
      v7 = 0.0;
    v8 = 1.0 - v7;
    v9 = 0.0;
    v10 = pow(2.0, (double)v2 / 3.0);
    if ( v5 <= 0 )
    {
      v14 = v10 * 0.89;
    }
    else
    {
      v11 = (double)v2 / 6.0;
      v12 = v10 * 0.68;
      if ( v11 >= 2.0 )
        v13 = fmin(4.0, v11);
      else
        v13 = 2.0;
      v9 = v13 * v12;
      v14 = v12 * v8;
    }
    *(v1 - 52) = (int)(sqrt(v14) * 65536.0 + 0.5);
    ++v2;
    *v1++ = (int)(sqrt(v9) * 65536.0 + 0.5);
  }
}

// ==================== 0x1800fed34: CEncoder::Initialize(IUnknown *,tEncoderParams *) ====================
__int64 __fastcall CEncoder::Initialize(CEncoder *this, IUnknown *a2, struct tEncoderParams *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int ActivityIdPrefix; // eax
  int v10; // edx
  const char *v11; // rcx
  int inited; // ebx
  int v13; // edx
  int v14; // eax
  __int64 v15; // rcx
  bool v16; // cc
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  _OWORD *v20; // rax
  __int64 v21; // rcx
  _OWORD *v22; // rbx
  int v23; // eax
  int v24; // edx
  const char *v25; // rcx
  __int64 v26; // rcx
  struct tEncoderParams *v27; // rax
  __int128 v28; // xmm1
  void *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rdx
  unsigned __int64 v36; // rdi
  unsigned __int64 v37; // rax
  void *v38; // rax
  __int64 v39; // rcx
  void *v40; // rbx
  __int64 v41; // rax
  signed __int64 v42; // r13
  __int64 v43; // rax
  bool v44; // cf
  unsigned __int64 v45; // rax
  signed __int64 *v46; // rax
  __int64 v47; // rcx
  _QWORD *v48; // rbx
  unsigned int v49; // r12d
  signed __int64 i; // rdi
  _DWORD *v51; // rax
  __int64 v52; // rcx
  _DWORD *v53; // rbx
  __int64 v54; // rax
  _QWORD *v55; // r15
  __int64 v56; // rbx
  __int64 v57; // rcx
  int v58; // eax
  CPyramidME *v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rcx
  int v62; // eax
  __int64 v63; // rcx
  CEncoder *v64; // rcx
  CEncoder *v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rcx
  int v68; // eax
  unsigned int v69; // edi
  __int64 v70; // rcx
  int v71; // eax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  int v75; // eax
  GHM *v76; // rax
  GHM *v77; // rcx
  __int64 v78; // rcx
  int v79; // eax
  _QWORD *v80; // rax
  __int64 v81; // rcx
  int v82; // eax
  __int64 v83; // rcx
  int v84; // eax
  __int64 v86; // [rsp+40h] [rbp-10h] BYREF
  __int64 v87; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v88; // [rsp+98h] [rbp+48h] BYREF
  unsigned int v89; // [rsp+A8h] [rbp+58h] BYREF

  v86 = 0;
  CEncoder::CheckReg(this);
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(v7, v6, v8);
      v10 = 10;
      v11 = "pUnkPlatformContext";
LABEL_6:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v10,
        (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
        ActivityIdPrefix,
        (__int64)v11);
    }
LABEL_7:
    inited = -2147467261;
    goto LABEL_150;
  }
  if ( a3 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(v7, v6, v8);
    v10 = 11;
    v11 = "pParams";
    goto LABEL_6;
  }
  v8 = 16;
  v13 = *((_DWORD *)a3 + 3) & 0xF;
  v14 = 16 - v13;
  *((_DWORD *)a3 + 4) = *((_DWORD *)a3 + 2) + ((*((_DWORD *)a3 + 2) & 0xF) != 0 ? 16 - (*((_DWORD *)a3 + 2) & 0xF) : 0);
  v6 = (unsigned int)-v13;
  v15 = *((_DWORD *)a3 + 3) + (v14 & (unsigned int)-((_DWORD)v6 != 0));
  v16 = *((_DWORD *)a3 + 18) <= 1;
  *((_DWORD *)a3 + 5) = v15;
  if ( !v16 )
  {
    inited = -2147024809;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v17 = RdpX_GetActivityIdPrefix(v15, v6, 16);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        12,
        (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
        v17,
        (__int64)"AVC ENC: Failed pParams->m_iComplexity > 1",
        87);
    }
    goto LABEL_150;
  }
  inited = CEncoder::ValidateEncParams(this, a3);
  if ( inited < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v19 = RdpX_GetActivityIdPrefix(v18, v6, v8);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        13,
        (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
        v19,
        (__int64)"ValidateEncParams failed",
        inited);
    }
    goto LABEL_150;
  }
  v20 = operator new(0x1D8u, (const std::nothrow_t *)&std::nothrow);
  v22 = v20;
  if ( v20 != nullptr )
    memset_0(v20, 0, 0x1D8u);
  else
    v22 = nullptr;
  *((_QWORD *)this + 12) = v22;
  if ( v22 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v23 = RdpX_GetActivityIdPrefix(v21, v6, v8);
      v24 = 14;
      v25 = "m_pParams";
LABEL_31:
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v24,
        (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
        v23,
        (__int64)v25,
        14);
    }
LABEL_32:
    inited = -2147024882;
    goto LABEL_150;
  }
  v26 = 3;
  v27 = a3;
  do
  {
    *v22 = *(_OWORD *)v27;
    v22[1] = *((_OWORD *)v27 + 1);
    v22[2] = *((_OWORD *)v27 + 2);
    v22[3] = *((_OWORD *)v27 + 3);
    v22[4] = *((_OWORD *)v27 + 4);
    v22[5] = *((_OWORD *)v27 + 5);
    v22[6] = *((_OWORD *)v27 + 6);
    v22 += 8;
    v28 = *((_OWORD *)v27 + 7);
    v27 = (struct tEncoderParams *)((char *)v27 + 128);
    *(v22 - 1) = v28;
    --v26;
  }
  while ( v26 != 0 );
  *v22 = *(_OWORD *)v27;
  v22[1] = *((_OWORD *)v27 + 1);
  v22[2] = *((_OWORD *)v27 + 2);
  v22[3] = *((_OWORD *)v27 + 3);
  v22[4] = *((_OWORD *)v27 + 4);
  *((_QWORD *)v22 + 10) = *((_QWORD *)v27 + 10);
  v29 = operator new(1u, (const std::nothrow_t *)&std::nothrow);
  *((_QWORD *)this + 13) = v29;
  if ( v29 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_32;
    }
    v23 = RdpX_GetActivityIdPrefix(v30, v6, v8);
    v24 = 15;
    v25 = "m_pNAL";
    goto LABEL_31;
  }
  inited = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &IID_IRDPENCPlatformContext,
             &v86);
  if ( inited < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v32 = RdpX_GetActivityIdPrefix(v31, v6, v8);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        16,
        (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
        v32,
        (__int64)"QueryInterface IID_IRDPENCPlatformContext failed!",
        inited);
    }
    goto LABEL_150;
  }
  inited = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v86 + 136LL))(v86, (char *)this + 1888);
  if ( inited < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v34 = RdpX_GetActivityIdPrefix(v33, v6, v8);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        17,
        (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
        v34,
        (__int64)"Unable to  get AVC encode scheduler",
        inited);
    }
    goto LABEL_150;
  }
  v35 = *((_QWORD *)this + 12);
  if ( *(_DWORD *)v35 == 4 )
    CcRgbToYuv::Initialize(
      (CEncoder *)((char *)this + 1848),
      *(_DWORD *)(v35 + 12),
      *(_DWORD *)(v35 + 8),
      *(_DWORD *)(v35 + 20),
      *(_DWORD *)(v35 + 16),
      *(enum tAvcRdpMode *)(v35 + 440),
      *(_DWORD *)(v35 + 444),
      *(_DWORD *)(v35 + 464));
  v36 = *(int *)(*((_QWORD *)this + 12) + 64LL);
  v37 = 24 * v36;
  if ( !is_mul_ok(v36, 0x18u) )
    v37 = -1;
  v38 = operator new(v37, (const std::nothrow_t *)&std::nothrow);
  v40 = v38;
  if ( v38 != nullptr )
    `vector constructor iterator'(v38, 0x18u, v36, (void *(*)(void *))EncoderPayload::EncoderPayload);
  else
    v40 = nullptr;
  *((_QWORD *)this + 240) = v40;
  if ( v40 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_32;
    }
    v23 = RdpX_GetActivityIdPrefix(v39, v6, v8);
    v24 = 18;
    v25 = "m_pEncPayloads";
    goto LABEL_31;
  }
  v41 = *((_QWORD *)this + 12);
  if ( *(int *)(v41 + 64) > 1 )
  {
    v42 = *(int *)(v41 + 64) - 1LL;
    v43 = 8 * v42;
    if ( !is_mul_ok(v42, 8u) )
      v43 = -1;
    v44 = __CFADD__(v43, 8);
    v45 = v43 + 8;
    if ( v44 )
      v45 = -1;
    v46 = (signed __int64 *)operator new(v45, (const std::nothrow_t *)&std::nothrow);
    if ( v46 != nullptr )
    {
      v48 = v46 + 1;
      *v46 = v42;
      `vector constructor iterator'(
        v46 + 1,
        8u,
        v42,
        (void *(*)(void *))ComPlainSmartPtr<EncoderWorkItem>::ComPlainSmartPtr<EncoderWorkItem>);
    }
    else
    {
      v48 = nullptr;
    }
    *((_QWORD *)this + 237) = v48;
    if ( v48 == nullptr )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_32;
      }
      v23 = RdpX_GetActivityIdPrefix(v47, v6, v8);
      v24 = 19;
      v25 = "m_spEncWorkItems";
      goto LABEL_31;
    }
    v49 = 0;
    for ( i = 0; i < v42; ++i )
    {
      v51 = operator new(0xA8u, (const std::nothrow_t *)&std::nothrow);
      v53 = v51;
      if ( v51 != nullptr )
      {
        v51[6] = -607474739;
        *((_QWORD *)v51 + 2) = "EncoderWorkItem";
        v51[7] = 1;
        *(_QWORD *)v51 = &CServerClipRdrPduDispatcher::`vftable'{for `INonDelegatingUnknown'};
        *((_QWORD *)v51 + 1) = &CTSUnknown::`vftable'{for `CTSObject'};
        *(_QWORD *)v51 = &EncoderWorkItem::`vftable'{for `INonDelegatingUnknown'};
        *((_QWORD *)v51 + 1) = &EncoderWorkItem::`vftable'{for `CTSObject'};
        *((_QWORD *)v51 + 6) = &EncoderWorkItem::`vftable';
        v51[10] = 0;
        *((_QWORD *)v51 + 4) = v51;
        v51[14] = 0;
        *((_QWORD *)v51 + 8) = 0;
        *((_QWORD *)v51 + 9) = 0;
        *((_QWORD *)v51 + 10) = 0;
        v51[22] = 0;
        *((_QWORD *)v51 + 12) = 0;
        *((_QWORD *)v51 + 13) = 0;
        v51[38] = 0;
      }
      else
      {
        v53 = nullptr;
      }
      v54 = *((_QWORD *)this + 237);
      v55 = (_QWORD *)(v54 + 8 * i);
      if ( v53 != (_DWORD *)*v55 )
      {
        TCntPtr<CWppAutoTrace>::SafeRelease((TCntPtr<CWppAutoTrace> *)(v54 + 8 * i));
        *v55 = v53;
        if ( v53 != nullptr )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v53 + 4) + 8LL))(*((_QWORD *)v53 + 4));
      }
      v56 = *(_QWORD *)(*((_QWORD *)this + 237) + 8 * i);
      if ( v56 == 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v23 = RdpX_GetActivityIdPrefix(v52, v6, v8);
          v24 = 20;
          v25 = "m_spEncWorkItems[i]";
          goto LABEL_31;
        }
        goto LABEL_32;
      }
      v87 = *((_QWORD *)this + 236);
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v87);
      inited = EncoderWorkItem::Initialize(v56, v49, this, &v87);
      if ( inited < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v58 = RdpX_GetActivityIdPrefix(v57, v6, v8);
          WPP_SF_DsD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            21,
            (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
            v58,
            (__int64)"Unable to initialize Encoding Workitems",
            inited);
        }
        goto LABEL_150;
      }
      ++v49;
    }
  }
  v59 = (CPyramidME *)operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
  if ( v59 != nullptr )
  {
    *(_QWORD *)v59 = 0;
    *((_QWORD *)v59 + 2) = 0;
  }
  else
  {
    v59 = nullptr;
  }
  *((_QWORD *)this + 135) = v59;
  if ( v59 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_32;
    }
    v23 = RdpX_GetActivityIdPrefix(v60, v6, v8);
    v24 = 22;
    v25 = "m_pME";
    goto LABEL_31;
  }
  inited = CPyramidME::SetupPyramidME(v59, this);
  if ( inited < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v62 = RdpX_GetActivityIdPrefix(v61, v6, v8);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        23,
        (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
        v62,
        (__int64)"SetupPyramidME failed",
        inited);
    }
    goto LABEL_150;
  }
  v63 = *((_QWORD *)this + 12);
  *((_DWORD *)this + 163) = *(_DWORD *)(v63 + 20) >> 4;
  *((_DWORD *)this + 164) = *(_DWORD *)(v63 + 16) >> 4;
  if ( (unsigned int)(*(_DWORD *)(v63 + 16) * *(_DWORD *)(v63 + 20)) > 0x12C00 )
    *((_DWORD *)this + 458) = 0;
  CEncoder::DecideMMXRoutines(this);
  CEncoder::SetupSPS(v64, (CEncoder *)((char *)this + 1088), *((struct tEncoderParams **)this + 12));
  CEncoder::SetupPPS(v65, (CEncoder *)((char *)this + 1192), *((struct tEncoderParams **)this + 12));
  v88 = 0;
  v89 = 0;
  inited = CEncoder::EncodeSPS(this, (unsigned __int8 *)this + 1312, v66, &v88);
  if ( inited < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v68 = RdpX_GetActivityIdPrefix(v67, v6, v8);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        24,
        (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
        v68,
        (__int64)"EncodeSPS failed",
        inited);
    }
    goto LABEL_150;
  }
  v69 = v88;
  inited = CEncoder::EncodePPS(this, (unsigned __int8 *)this + v88 + 1312, 512 - v88, &v89);
  if ( inited < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v71 = RdpX_GetActivityIdPrefix(v70, v6, v8);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        25,
        (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
        v71,
        (__int64)"EncodePPS failed",
        inited);
    }
    goto LABEL_150;
  }
  *((_DWORD *)this + 456) = v69 + v89;
  CEncoder::InitLambdaLUT(this);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v75 = RdpX_GetActivityIdPrefix(v73, v72, v74);
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      26,
      (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
      v75,
      (__int64)L"CEncoder::Initialize");
  }
  v76 = (GHM *)operator new(0x2098u);
  if ( v76 != nullptr )
    v77 = GHM::GHM(v76);
  else
    v77 = nullptr;
  *((_QWORD *)this + 238) = v77;
  if ( v77 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_32;
    }
    v23 = RdpX_GetActivityIdPrefix(0, v6, v8);
    v24 = 27;
    v25 = "m_pHashMotion";
    goto LABEL_31;
  }
  inited = GHM::InitHashMotion(
             v77,
             *((_DWORD *)a3 + 5),
             *((_DWORD *)a3 + 4),
             *((_DWORD *)a3 + 15),
             *((_DWORD *)this + 484));
  if ( inited < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v79 = RdpX_GetActivityIdPrefix(v78, v6, v8);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        28,
        (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
        v79,
        (__int64)"InitHashMotion failed",
        inited);
    }
    goto LABEL_150;
  }
  v80 = operator new(0xD8u, (const std::nothrow_t *)&std::nothrow);
  if ( v80 != nullptr )
  {
    *v80 = 0;
    v80[1] = 0;
    v80[2] = 0;
    v80[3] = 0;
    v80[7] = 0;
    *((_DWORD *)v80 + 8) = 0;
    *((_WORD *)v80 + 18) = 0;
    v80[5] = 0;
    v80[6] = 0;
    v80[8] = 0;
    v80[9] = 0;
    v80[12] = 0;
    v80[13] = 0;
    v80[14] = 0;
    v80[15] = 0;
    v80[16] = 0;
    v80[17] = 0;
    v80[21] = 0;
    *((_DWORD *)v80 + 36) = 0;
    v80[19] = 0;
    v80[20] = 0;
    v80[22] = 0;
    v80[23] = 0;
    v80[24] = 0;
    v80[25] = 0;
    v80[26] = 0;
  }
  else
  {
    v80 = nullptr;
  }
  *((_QWORD *)this + 241) = v80;
  if ( v80 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_32;
    }
    v23 = RdpX_GetActivityIdPrefix(v81, v6, v8);
    v24 = 29;
    v25 = "m_pVideoDetector";
    goto LABEL_31;
  }
  v82 = VideoDetectorFilter::Initialize(
          (VideoDetectorFilter *)v80,
          *((struct tEncoderParams **)this + 12),
          *((_DWORD *)this + 163),
          *((_DWORD *)this + 164));
  inited = v82;
  if ( v82 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v84 = RdpX_GetActivityIdPrefix(v83, v6, v8);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        30,
        (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
        v84,
        (__int64)"m_pVideoDetector->Initialize failed",
        inited);
    }
    goto LABEL_150;
  }
  if ( v82 != 0 )
LABEL_150:
    CEncoder::Close(this, v6, v8);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v86);
  return (unsigned int)inited;
}

// ==================== 0x1800ff994: CEncoder::PostEncodeMB(CSlice *,CMacroBlock *,int,int) ====================
void __fastcall CEncoder::PostEncodeMB(CEncoder *this, CSlice *a2, struct CMacroBlock *a3, __int64 a4, int a5)
{
  _QWORD *v6; // rax
  __int64 i; // rdx
  unsigned int v9; // ebp
  __int64 v10; // r8
  __int64 v11; // rsi
  __int64 v12; // rdi
  int v13; // ebx
  CQuantRndCtrl *v14; // rcx

  v6 = (_QWORD *)((char *)a2 + 408);
  for ( i = 2; i != 0; --i )
    *v6++ += 64LL;
  if ( a5 != 0 )
  {
    v9 = *(_DWORD *)(*((_QWORD *)this + 12) + 20LL);
    v10 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 2088LL);
    v11 = *(_QWORD *)(v10 + 56);
    v12 = *(_QWORD *)(v10 + 64);
    v13 = *(_DWORD *)(v10 + 28)
        + *(_DWORD *)(v10 + 20) * (*(_DWORD *)(v10 + 28) + (*((int *)a3 + 20) >> 1))
        + (*((int *)a3 + 19) >> 1);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))g_pCopyPixel_MB_ASAD)(
      *(_QWORD *)(v10 + 48)
    + *((_DWORD *)a3 + 19)
    + *(_DWORD *)(v10 + 24)
    + *(_DWORD *)(v10 + 16) * (*(_DWORD *)(v10 + 24) + *((_DWORD *)a3 + 20)),
      v9,
      *((_QWORD *)a2 + 15),
      16);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, int))g_pCopyPixel_UV_CombinedRead)(
      v13 + v11,
      v13 + v12,
      v9 >> 1,
      *((_QWORD *)a2 + 16),
      16);
  }
  v14 = *((CQuantRndCtrl **)a2 + 56);
  if ( *(_DWORD *)v14 != 0 )
    CQuantRndCtrl::UpdateRndCtrlParam(v14, *(enum eMBType *)a3);
}

// ==================== 0x1800ffaa0: CEncoder::PrepareFrame(CFrame *) ====================
void __fastcall CEncoder::PrepareFrame(CPyramidME **this, CFrame *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  int v6; // r8d
  int v7; // r11d
  int v8; // r10d
  __int64 v9; // r9
  unsigned int v10; // edx
  unsigned int *v11; // rax
  unsigned int v12; // ecx
  __int64 v13; // r9
  unsigned int *v14; // rdx
  unsigned int v15; // eax
  __int64 v16; // rax
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rcx

  CPyramidME::SetupMEParams(
    *(this + 135),
    (CFrame *)((char *)a2 + 56),
    *((_DWORD *)*(this + 12) + 18),
    *((_DWORD *)a2 + 8),
    *((_DWORD *)a2 + 3));
  if ( *((_DWORD *)a2 + 3) == 7 )
    v4 = *((_DWORD *)a2 + 1);
  else
    v4 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 205) + 104LL) + 72LL);
  *(_DWORD *)(*((_QWORD *)a2 + 206) + 56LL) = v4;
  v5 = 165;
  if ( *((_DWORD *)a2 + 3) == 6 )
    v5 = 217;
  v6 = 0;
  v7 = 0;
  v8 = *((_DWORD *)this + *((int *)a2 + 8) + v5);
  if ( *((_DWORD *)this + 34) + 1 > 0 )
  {
    v9 = 0;
    do
    {
      ++v7;
      v10 = (unsigned int)(*(_DWORD *)(*((_QWORD *)*(this + 135) + 3) + v9) * v8 + 0x8000) >> 16;
      *(_DWORD *)(v9 + *((_QWORD *)a2 + 211)) = v10;
      v11 = (unsigned int *)(*((_QWORD *)a2 + 211) - v9);
      v9 += 4;
      *v11 = v10;
    }
    while ( v7 < *((_DWORD *)this + 34) + 1 );
  }
  v12 = v8 + 0x8000;
  v13 = 9;
  v14 = (unsigned int *)((char *)a2 + 1700);
  do
  {
    v15 = v12;
    v12 += v8;
    *v14++ = HIWORD(v15);
    --v13;
  }
  while ( v13 != 0 );
  v16 = (__int64)*(this + 12);
  v17 = *((_DWORD *)a2 + 392);
  if ( v17 >= *(_DWORD *)(v16 + 64) )
    v17 = *(_DWORD *)(v16 + 64);
  v18 = v17;
  if ( v17 > 0 )
  {
    v19 = 0;
    do
    {
      *(_DWORD *)((char *)*(this + 240) + v19) = v6++;
      v19 += 24;
      --v18;
    }
    while ( v18 != 0 );
  }
}

// ==================== 0x1800ffbdc: CEncoder::PrepareMBDeltaQPOnEntropyCoding(CMacroBlock *) ====================
void __fastcall CEncoder::PrepareMBDeltaQPOnEntropyCoding(CEncoder *this, struct CMacroBlock *a2)
{
  if ( *((_DWORD *)a2 + 21) != 0 && *((_DWORD *)a2 + 45) == 0 && *((_DWORD *)a2 + 46) == 0 && *(_DWORD *)a2 != 1 )
    *((_DWORD *)a2 + 45) = 1;
}

// ==================== 0x1800ffc0c: CEncoder::PreparePredictedMBRow(CSlice *,CMacroBlock *,int,int,int) ====================
__int64 __fastcall CEncoder::PreparePredictedMBRow(
        CEncoder *this,
        struct CSlice *a2,
        struct CMacroBlock *a3,
        __int64 a4,
        int a5,
        int a6)
{
  unsigned int v6; // r10d
  int ActivityIdPrefix; // eax
  int v9; // r9d
  int v10; // edx
  int v11; // ecx
  int v12; // r8d

  v6 = 0;
  if ( *((_DWORD *)a2 + 16) != 7 )
  {
    if ( *((_QWORD *)a2 + 3) != 0 )
    {
      v9 = *((_DWORD *)this + 31);
      v10 = -4 * *((_DWORD *)a3 + 20);
      v11 = *(_DWORD *)(*((_QWORD *)this + 12) + 16LL) - *((_DWORD *)a3 + 20);
      *((_DWORD *)a2 + 84) = 0;
      if ( v10 >= v9 )
        v9 = v10;
      v12 = 4 * v11 - 64;
      *((_DWORD *)a2 + 86) = v9;
      if ( v12 > a6 - 1 )
        v12 = a6 - 1;
      *((_DWORD *)a2 + 85) = a5;
      *((_DWORD *)a2 + 87) = v12;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, a3);
        WPP_SF_Ds(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          41,
          (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
          ActivityIdPrefix,
          (__int64)"pFrame");
      }
      return (unsigned int)-2147467261;
    }
  }
  return v6;
}

// ==================== 0x1800ffcec: CEncoder::PrepareSlice(CFrame *,CSlice *) ====================
void __fastcall CEncoder::PrepareSlice(CEncoder *this, CFrame *a2, CSlice *a3)
{
  CQuantRndCtrl *v5; // rcx
  FrameType v7; // edx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // ecx
  void *v13; // rax

  v5 = *((CQuantRndCtrl **)a3 + 56);
  v7 = *((_DWORD *)a2 + 3);
  *((_DWORD *)a3 + 16) = v7;
  if ( *(_DWORD *)v5 != 0 )
    CQuantRndCtrl::InitRndCtrlParam(v5, v7);
  v8 = *((int *)a2 + 8);
  *((_DWORD *)a3 + 17) = v8;
  *((_DWORD *)a3 + 18) = QP_Chroma[v8];
  v9 = 16 * *(_DWORD *)(224LL * *((int *)a3 + 14) + *((_QWORD *)a2 + 200) + 72);
  *((_QWORD *)a3 + 51) = *(_QWORD *)(*((_QWORD *)a2 + 206) + 40LL) + 4 * v9;
  v10 = *(_QWORD *)(*((_QWORD *)a2 + 206) + 48LL);
  *((_QWORD *)a3 + 57) = 0;
  *((_QWORD *)a3 + 52) = v10 + 4 * v9;
  v11 = *((_QWORD *)a3 + 55);
  *(_OWORD *)(v11 + 940) = 0;
  *(_OWORD *)(v11 + 956) = 0;
  *(_OWORD *)(v11 + 972) = 0;
  *(_OWORD *)(v11 + 988) = 0;
  *(_DWORD *)(v11 + 1004) = 0;
  *(_DWORD *)(v11 + 1008) = 0;
  *((_DWORD *)a3 + 19) = *((_DWORD *)a2 + 9);
  v12 = *(_DWORD *)(*((_QWORD *)this + 12) + 72LL);
  if ( v12 >= 2 )
  {
    v13 = &g_uiQPDepdentIntra16x16SATDThresholdComplexity2;
    if ( v12 >= 4 )
      v13 = &g_uiQPDepdentIntra16x16SATDThresholdComplexity4;
  }
  else
  {
    v13 = &g_uiQPDepdentIntra16x16SATDThresholdComplexity0;
    if ( *((_DWORD *)a3 + 16) != 7 )
      v13 = &g_uiQPDepdentIntra16x16SATDThresholdComplexity0_Inter;
  }
  *((_QWORD *)a3 + 48) = v13;
}

// ==================== 0x1800ffe18: CEncoder::RunGMO(CFrame *) ====================
void __fastcall CEncoder::RunGMO(CEncoder *this, CFrame *a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rax
  int v6; // ecx
  unsigned int ActivityIdPrefix; // eax

  v3 = 0;
  if ( a2 != nullptr && (v4 = *((_QWORD *)this + 238)) != 0 && (v5 = *((_QWORD *)a2 + 260)) != 0 )
  {
    if ( *(_DWORD *)(v5 + 52) == 0 )
    {
      if ( *((_DWORD *)a2 + 3) == 7 )
      {
        *(_QWORD *)(v4 + 8312) = *(_QWORD *)(v5 + 136);
        v6 = *(_DWORD *)(v4 + 20);
        *(_DWORD *)(v4 + 24) = v6 == 0;
        *(_DWORD *)(v4 + 28) = v6 != 0;
        if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 8280) + 136LL))(*(_QWORD *)(v4 + 8280)) == 0 )
        {
          GHM::FindPivots((GHM *)v4);
          LOBYTE(v3) = *(_DWORD *)(v4 + 20) == 0;
          *(_DWORD *)(v4 + 20) = v3;
        }
      }
      else
      {
        GHM::ProcessMotion((GHM *)v4, *(unsigned __int8 **)(v5 + 136), a2);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, a3);
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      44,
      &WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
      ActivityIdPrefix);
  }
}

// ==================== 0x1800fff18: CEncoder::RunMultiThreadedJob(CFrame *,eThreadJob) ====================
__int64 __fastcall CEncoder::RunMultiThreadedJob(CEncoder *this, CFrame *a2, __int64 a3)
{
  int ActivityIdPrefix; // eax
  int v6; // eax
  int v7; // edx
  signed int v8; // r12d
  int v9; // ebp
  __int64 v10; // rsi
  __int64 i; // r15
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int started; // edi
  __int64 v17; // r8
  PVOID *v18; // rax
  int v19; // eax
  int v20; // edx
  const char *v21; // rcx
  int v22; // eax
  __int64 v24; // rdx
  int v25; // eax
  HANDLE Handles[8]; // [rsp+30h] [rbp-88h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, a3);
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      33,
      (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
      ActivityIdPrefix,
      (__int64)L"CEncoder::RunMultiThreadedJob");
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, CFrame *, __int64))(**((_QWORD **)this + 239) + 80LL))(
         *((_QWORD *)this + 239),
         a2,
         a3);
  v7 = *(_DWORD *)(*((_QWORD *)this + 12) + 64LL);
  if ( v6 < v7 )
    v7 = v6;
  *((_DWORD *)a2 + 518) = 0;
  if ( v7 <= 1 )
  {
    *(_DWORD *)(*((_QWORD *)this + 240) + 16LL) = 0;
    *(_QWORD *)(*((_QWORD *)this + 240) + 8LL) = a2;
    started = CEncoder::ExecPayload(this, *((EncoderPayload **)this + 240));
    if ( started >= 0 )
    {
      v18 = (PVOID *)WPP_GLOBAL_Control;
    }
    else
    {
      v18 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        return (unsigned int)started;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v25 = RdpX_GetActivityIdPrefix(v15, v14, v17);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          36,
          (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
          v25,
          (__int64)"AVC ENC: failed ExecPayload",
          started);
        v18 = (PVOID *)WPP_GLOBAL_Control;
      }
    }
  }
  else
  {
    v8 = v7 - 1;
    memset_0(Handles, 0, sizeof(Handles));
    v9 = 0;
    v10 = 0;
    for ( i = 0; ; i += 24 )
    {
      v12 = *((_QWORD *)this + 240);
      if ( v10 >= v8 )
        break;
      *(_DWORD *)(i + v12 + 16) = 0;
      *(_QWORD *)(*((_QWORD *)this + 240) + i + 8) = a2;
      v13 = *((_QWORD *)this + 237);
      Handles[v10] = *(HANDLE *)(*(_QWORD *)(v13 + 8 * v10) + 64LL);
      started = EncoderWorkItem::StartWork(
                  *(EncoderWorkItem **)(v13 + 8 * v10),
                  (EncoderPayload *)(*((_QWORD *)this + 240) + 24LL * v9));
      if ( started < 0 )
      {
        v18 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
          return (unsigned int)started;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v19 = RdpX_GetActivityIdPrefix(v15, v14, v17);
          v20 = 34;
          v21 = "Unable to start workitems";
LABEL_16:
          WPP_SF_DsD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v20,
            (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
            v19,
            (__int64)v21,
            started);
          v18 = (PVOID *)WPP_GLOBAL_Control;
          goto LABEL_17;
        }
        goto LABEL_17;
      }
      ++v9;
      ++v10;
    }
    v24 = 3LL * v9;
    *(_DWORD *)(v12 + 8 * v24 + 16) = 0;
    *(_QWORD *)(*((_QWORD *)this + 240) + 8 * v24 + 8) = a2;
    started = CEncoder::ExecPayload(this, (EncoderPayload *)(*((_QWORD *)this + 240) + 24LL * v9));
    if ( started >= 0 )
    {
      WaitForMultipleObjectsEx(v8, Handles, true, 0xFFFFFFFF, false);
      v18 = (PVOID *)WPP_GLOBAL_Control;
    }
    else
    {
      v18 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        return (unsigned int)started;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v19 = RdpX_GetActivityIdPrefix(v15, v14, v17);
        v20 = 35;
        v21 = "AVC ENC: failed ExecPayload";
        goto LABEL_16;
      }
    }
  }
LABEL_17:
  if ( v18 != &WPP_GLOBAL_Control && (*((_DWORD *)v18 + 7) & 0x100) != 0 && *((_BYTE *)v18 + 25) >= 5u )
  {
    v22 = RdpX_GetActivityIdPrefix(v15, v14, v17);
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      37,
      (unsigned int)&WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
      v22,
      (__int64)L"CEncoder::RunMultiThreadedJob");
  }
  return (unsigned int)started;
}

// ==================== 0x180100290: CEncoder::RunVideoDetector(CFrame *) ====================
void __fastcall CEncoder::RunVideoDetector(CEncoder *this, CFrame *a2, __int64 a3)
{
  unsigned int ActivityIdPrefix; // eax
  __int64 v4; // rdx
  VideoDetectorFilter *v5; // rcx
  __int64 v6; // rax

  if ( a2 != nullptr )
  {
    v5 = *((VideoDetectorFilter **)this + 241);
    if ( v5 != nullptr )
    {
      v6 = *((_QWORD *)a2 + 260);
      if ( v6 != 0 )
      {
        if ( *(_DWORD *)(v6 + 52) == 0 )
          VideoDetectorFilter::DetectVideo(v5, a2);
      }
      else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
        v4 = 47;
        goto LABEL_6;
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
      v4 = 46;
      goto LABEL_6;
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, 0, a3);
    v4 = 45;
LABEL_6:
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v4,
      &WPP_b5e30af0a3cd349c68ca939858e434e4_Traceguids,
      ActivityIdPrefix);
  }
}

// ==================== 0x180100394: CEncoder::SerializeEncoderParams(char *,uint,uint *) ====================
__int64 __fastcall CEncoder::SerializeEncoderParams(CEncoder *this, char *a2, __int64 a3, unsigned int *a4)
{
  __int64 v4; // rdi
  unsigned int v7; // ebp
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // eax

  v4 = *((_QWORD *)this + 12);
  v7 = 1;
  v8 = 0;
  v9 = sprintf_s(a2, 0x100u, "src:%d ", *(_DWORD *)(v4 + 4));
  if ( v9 < 0 )
    goto LABEL_63;
  v8 = v9;
  if ( (unsigned int)v9 >= 0x100 )
    goto LABEL_63;
  v10 = sprintf_s(&a2[v9], (unsigned int)(256 - v9), "h:%d ", *(_DWORD *)(v4 + 8));
  if ( v10 < 0 )
    goto LABEL_63;
  v8 += v10;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v11 = sprintf_s(&a2[v8], 256 - v8, "w:%d ", *(_DWORD *)(v4 + 12));
  if ( v11 < 0 )
    goto LABEL_63;
  v8 += v11;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v12 = sprintf_s(&a2[v8], 256 - v8, "fps:%.3f ", *(double *)(v4 + 32));
  if ( v12 < 0 )
    goto LABEL_63;
  v8 += v12;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v13 = sprintf_s(&a2[v8], 256 - v8, "pf:%d ", *(_DWORD *)(v4 + 40));
  if ( v13 < 0 )
    goto LABEL_63;
  v8 += v13;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v14 = sprintf_s(&a2[v8], 256 - v8, "lvl:%d ", *(_DWORD *)(v4 + 48));
  if ( v14 < 0 )
    goto LABEL_63;
  v8 += v14;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v15 = sprintf_s(&a2[v8], 256 - v8, "b:%d ", *(_DWORD *)(v4 + 220));
  if ( v15 < 0 )
    goto LABEL_63;
  v8 += v15;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v16 = sprintf_s(&a2[v8], 256 - v8, "bqp:%d ", *(_DWORD *)(v4 + 224));
  if ( v16 < 0 )
    goto LABEL_63;
  v8 += v16;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v17 = sprintf_s(&a2[v8], 256 - v8, "gop:%d ", *(_DWORD *)(v4 + 52));
  if ( v17 < 0 )
    goto LABEL_63;
  v8 += v17;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v18 = sprintf_s(&a2[v8], 256 - v8, "idr:%d ", *(_DWORD *)(v4 + 56));
  if ( v18 < 0 )
    goto LABEL_63;
  v8 += v18;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v19 = sprintf_s(&a2[v8], 256 - v8, "slc:%d ", *(_DWORD *)(v4 + 60));
  if ( v19 < 0 )
    goto LABEL_63;
  v8 += v19;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v20 = sprintf_s(&a2[v8], 256 - v8, "cmp:%d ", *(_DWORD *)(v4 + 72));
  if ( v20 < 0 )
    goto LABEL_63;
  v8 += v20;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v21 = sprintf_s(&a2[v8], 256 - v8, "rc:%d ", *(_DWORD *)(v4 + 76));
  if ( v21 < 0 )
    goto LABEL_63;
  v8 += v21;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v22 = sprintf_s(&a2[v8], 256 - v8, "qp:%d ", *(_DWORD *)(v4 + 80));
  if ( v22 < 0 )
    goto LABEL_63;
  v8 += v22;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v23 = sprintf_s(&a2[v8], 256 - v8, "rate:%d ", *(_DWORD *)(v4 + 144));
  if ( v23 < 0 )
    goto LABEL_63;
  v8 += v23;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v24 = sprintf_s(&a2[v8], 256 - v8, "peak:%d ", *(_DWORD *)(v4 + 148));
  if ( v24 < 0 )
    goto LABEL_63;
  v8 += v24;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v25 = sprintf_s(&a2[v8], 256 - v8, "buff:%d ", *(_DWORD *)(v4 + 152));
  if ( v25 < 0 )
    goto LABEL_63;
  v8 += v25;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v26 = sprintf_s(&a2[v8], 256 - v8, "ref:%d ", *(_DWORD *)(v4 + 160));
  if ( v26 < 0 )
    goto LABEL_63;
  v8 += v26;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v27 = sprintf_s(&a2[v8], 256 - v8, "srch:%d ", *(_DWORD *)(v4 + 172));
  if ( v27 < 0 )
    goto LABEL_63;
  v8 += v27;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v28 = sprintf_s(&a2[v8], 256 - v8, "asrch:%d ", *(_DWORD *)(v4 + 180));
  if ( v28 < 0 )
    goto LABEL_63;
  v8 += v28;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v29 = sprintf_s(&a2[v8], 256 - v8, "subp:%d ", *(_DWORD *)(v4 + 176));
  if ( v29 < 0 )
    goto LABEL_63;
  v8 += v29;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v30 = sprintf_s(
          &a2[v8],
          256 - v8,
          "par:%d %d %d ",
          *(_DWORD *)(v4 + 184),
          *(_DWORD *)(v4 + 188),
          *(_DWORD *)(v4 + 192));
  if ( v30 < 0 )
    goto LABEL_63;
  v8 += v30;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v31 = sprintf_s(&a2[v8], 256 - v8, "rnd:%d ", *(_DWORD *)(v4 + 196));
  if ( v31 < 0 )
    goto LABEL_63;
  v8 += v31;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v32 = sprintf_s(&a2[v8], 256 - v8, "cavlc:%d ", *(_DWORD *)(v4 + 200));
  if ( v32 < 0 )
    goto LABEL_63;
  v8 += v32;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v33 = sprintf_s(&a2[v8], 256 - v8, "lp:%d ", *(_DWORD *)(v4 + 208));
  if ( v33 < 0 )
    goto LABEL_63;
  v8 += v33;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v34 = sprintf_s(&a2[v8], 256 - v8, "ctnt:%d ", *(_DWORD *)(v4 + 252));
  if ( v34 < 0 )
    goto LABEL_63;
  v8 += v34;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v35 = sprintf_s(&a2[v8], 256 - v8, "aud:%d ", *(_DWORD *)(v4 + 260));
  if ( v35 < 0 )
    goto LABEL_63;
  v8 += v35;
  if ( v8 >= 0x100 )
    goto LABEL_63;
  v36 = sprintf_s(&a2[v8], 256 - v8, "wrk:%d ", *(_DWORD *)(v4 + 64));
  if ( v36 < 0
    || (v8 += v36, v8 >= 0x100)
    || (v37 = sprintf_s(&a2[v8], 256 - v8, "vui:%d ", *(_DWORD *)(v4 + 276))) < 0
    || (v8 += v37, v8 >= 0x100)
    || (v38 = sprintf_s(&a2[v8], 256 - v8, "lyr:%d ", *(_DWORD *)(v4 + 392))) < 0
    || (v8 += v38, v8 >= 0x100)
    || (v39 = sprintf_s(&a2[v8], 256 - v8, "<<")) < 0
    || (v8 += v39, v8 >= 0x100) )
  {
LABEL_63:
    v7 = 0;
  }
  if ( a4 != nullptr )
    *a4 = v8;
  return v7;
}

// ==================== 0x180100988: CEncoder::SetMacroblockDeltaQP(CFrame *,CSlice *,CMacroBlock *,CMacroBlock *) ====================
void __fastcall CEncoder::SetMacroblockDeltaQP(
        CEncoder *this,
        CFrame *a2,
        struct CSlice *a3,
        struct CMacroBlock *a4,
        struct CMacroBlock *a5)
{
  int v7; // r11d
  _DWORD *v8; // r9
  int v9; // ecx
  int v10; // eax
  bool v11; // zf
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // ecx

  *((_DWORD *)a5 + 21) = 0;
  if ( *((_DWORD *)a2 + 491) != 0 )
  {
    v7 = *((_DWORD *)a2 + 493);
    v8 = (_DWORD *)((char *)a2 + 1976);
    if ( *(_QWORD *)((char *)a2 + 1972) == __PAIR64__(*(_DWORD *)(*((_QWORD *)this + 12) + 20LL), 0) )
    {
      if ( *((_DWORD *)a5 + 19) != 0 )
        return;
      v9 = *((_DWORD *)a5 + 20);
      if ( v9 == *((_DWORD *)a2 + 492) )
      {
        v10 = *((_DWORD *)a3 + 19);
LABEL_23:
        *((_DWORD *)a5 + 21) = v10;
        return;
      }
      v11 = v9 == *((_DWORD *)a2 + 495) + 16;
LABEL_21:
      if ( !v11 )
        return;
      v10 = -*((_DWORD *)a3 + 19);
      goto LABEL_23;
    }
    v12 = *((_DWORD *)a5 + 20);
    if ( v12 >= *((_DWORD *)a2 + 492) && v12 <= *((_DWORD *)a2 + 495) )
    {
      v13 = *((_DWORD *)a5 + 19);
      if ( a4 != nullptr )
      {
        if ( v13 == v7 )
        {
LABEL_12:
          v14 = *((_DWORD *)a3 + 19);
LABEL_16:
          *((_DWORD *)a5 + 21) = v14;
          goto LABEL_17;
        }
        if ( v13 == *v8 )
        {
          v14 = -*((_DWORD *)a3 + 19);
          goto LABEL_16;
        }
      }
      else if ( v13 >= v7 && v13 < *v8 )
      {
        goto LABEL_12;
      }
LABEL_17:
      if ( v13 == 0 )
      {
        v15 = *((_DWORD *)a2 + 494);
        if ( v15 == *(_DWORD *)(*((_QWORD *)this + 12) + 20LL) && a4 != nullptr )
        {
          v11 = *((_DWORD *)a4 + 19) + 16 == v15;
          goto LABEL_21;
        }
      }
    }
  }
}

// ==================== 0x180100a78: CEncoder::SetProfileLevelConstraints(tEncoderParams *,eAVCProfile,eAVCLevel) ====================
void __fastcall CEncoder::SetProfileLevelConstraints(CEncoder *this, struct tEncoderParams *a2, eAVCProfile a3, int a4)
{
  int v4; // r10d
  int v5; // eax

  *((_DWORD *)this + 30) = -8192;
  *((_DWORD *)this + 32) = 0x1FFF;
  v4 = *((_DWORD *)&g_uiMaxVerticalMV + a4);
  *((_DWORD *)this + 31) = -v4;
  *((_DWORD *)this + 33) = v4 - 1;
  v5 = *((_DWORD *)&g_uiMaxMVsPer2MB + a4);
  if ( v5 == 32 )
  {
    if ( *((int *)a2 + 60) > 5 )
      *((_DWORD *)a2 + 60) = 5;
  }
  else if ( v5 == 16 )
  {
    if ( *((_DWORD *)a2 + 47) > 5u )
      *((_DWORD *)a2 + 47) = 5;
    if ( *((_DWORD *)a2 + 48) > 5u )
      *((_DWORD *)a2 + 48) = 5;
    if ( *((int *)a2 + 60) > 3 )
      *((_DWORD *)a2 + 60) = 3;
  }
  if ( a3 == 66 )
  {
    *((_DWORD *)a2 + 64) = 1;
    *((_DWORD *)a2 + 50) = 0;
  }
  else if ( a3 != 88 )
  {
    if ( *((_DWORD *)&g_bForceDirect8x8Inference + a4) == 0 )
    {
LABEL_21:
      if ( *((_DWORD *)&g_bFrameMbsOnly + a4) != 0 )
        *((_DWORD *)a2 + 64) = 1;
      if ( *((_DWORD *)&g_bMinLumaBiPred8x8 + a4) != 0 )
        *((_DWORD *)a2 + 60) = 3;
      return;
    }
LABEL_20:
    *((_DWORD *)a2 + 59) = 1;
    goto LABEL_21;
  }
  if ( a4 <= 8 )
    *((_DWORD *)a2 + 61) = 1;
  if ( a3 != 66 )
    goto LABEL_20;
}

// ==================== 0x180100b88: CEncoder::SetupPPS(tCPPS *,tEncoderParams *) ====================
void __fastcall CEncoder::SetupPPS(CEncoder *this, struct tCPPS *a2, struct tEncoderParams *a3)
{
  int v3; // eax
  int v4; // eax
  int v5; // ecx
  int v6; // eax

  *(_DWORD *)a2 = *((_DWORD *)a3 + 68);
  *((_DWORD *)a2 + 1) = *((_DWORD *)a3 + 67);
  *((_DWORD *)a2 + 2) = *((_DWORD *)a3 + 50);
  v3 = 0;
  *(_QWORD *)((char *)a2 + 12) = 0;
  if ( *((_DWORD *)a3 + 41) - 1 >= 0 )
    v3 = *((_DWORD *)a3 + 41) - 1;
  *((_DWORD *)a2 + 5) = v3;
  v4 = 0;
  v5 = *((_DWORD *)a3 + 42) - 1;
  *(_QWORD *)((char *)a2 + 28) = 0;
  *(_QWORD *)((char *)a2 + 36) = 0;
  if ( v5 >= 0 )
    v4 = v5;
  *((_DWORD *)a2 + 11) = 0;
  *((_DWORD *)a2 + 6) = v4;
  if ( *((_QWORD *)a3 + 26) != 0 || (v6 = 0, *((_DWORD *)a3 + 54) != 0) )
    v6 = 1;
  *((_DWORD *)a2 + 12) = v6;
  *(_QWORD *)((char *)a2 + 52) = 1;
  *(_QWORD *)((char *)a2 + 60) = 0;
  *(_OWORD *)((char *)a2 + 68) = 0;
  *(_OWORD *)((char *)a2 + 84) = 0;
  *(_OWORD *)((char *)a2 + 100) = 0;
  *((_DWORD *)a2 + 29) = 0;
}

// ==================== 0x180100c28: CEncoder::SetupSPS(tCSPS *,tEncoderParams *) ====================
void __fastcall CEncoder::SetupSPS(CEncoder *this, struct tCSPS *a2, struct tEncoderParams *a3)
{
  int v5; // ecx
  int v6; // eax
  BOOL v7; // eax
  int v8; // eax
  int v9; // r8d

  if ( a2 == nullptr || a3 == nullptr )
    return;
  memset_0(a2, 0, 0x68u);
  *(_DWORD *)a2 = *((_DWORD *)a3 + 10);
  v5 = 1;
  *((_DWORD *)a2 + 7) = g_uiLevelIDC[*((int *)a3 + 12)];
  *((_DWORD *)a2 + 8) = *((_DWORD *)a3 + 67);
  if ( *((_DWORD *)a3 + 10) == 66 )
  {
    *((_DWORD *)a2 + 1) = 1;
  }
  else if ( *((_DWORD *)a3 + 10) != 77 )
  {
    if ( *((_DWORD *)a3 + 10) == 100 && *((_DWORD *)a3 + 11) != 0 )
    {
      *((_DWORD *)a2 + 5) = 1;
      *((_DWORD *)a2 + 6) = 1;
    }
    goto LABEL_10;
  }
  *((_DWORD *)a2 + 2) = 1;
LABEL_10:
  if ( *((_DWORD *)a3 + 12) == 1 )
    *((_DWORD *)a2 + 4) = 1;
  *((_DWORD *)a2 + 10) = *((_DWORD *)a3 + 62);
  *((_DWORD *)a2 + 9) = 4;
  *((_DWORD *)a2 + 14) = (*((_DWORD *)a3 + 5) >> 4) - 1;
  v6 = (*((_DWORD *)a3 + 4) >> 4) - 1;
  *((_DWORD *)a2 + 16) = 1;
  *((_DWORD *)a2 + 15) = v6;
  *((_DWORD *)a2 + 12) = *((_DWORD *)a3 + 40);
  v7 = *((_DWORD *)a3 + 98) > 1u || *((_DWORD *)a3 + 106) != 0;
  *((_DWORD *)a2 + 13) = v7;
  *((_DWORD *)a2 + 11) = 4;
  *((_DWORD *)a2 + 17) = *((_DWORD *)a3 + 59);
  v8 = *((_DWORD *)a3 + 5) - *((_DWORD *)a3 + 3);
  v9 = *((_DWORD *)a3 + 4) - *((_DWORD *)a3 + 2);
  if ( *((_DWORD *)a3 + 5) != *((_DWORD *)a3 + 3) || v9 != 0 )
  {
    *((_DWORD *)a2 + 18) = 1;
    *((_DWORD *)a2 + 20) = v8 / 2;
    *((_DWORD *)a2 + 22) = v9 / 2;
  }
  *((_DWORD *)a3 + 78) = 1;
  *((_DWORD *)a3 + 91) = 16;
  *((_DWORD *)a3 + 92) = 16;
  *((_DWORD *)a3 + 88) = 1;
  *((_DWORD *)a3 + 89) = 2;
  *((_DWORD *)a3 + 90) = 1;
  if ( *((int *)a3 + 55) <= 0 || *((_DWORD *)a3 + 10) == 66 )
    v5 = 0;
  *((_DWORD *)a3 + 93) = v5;
  *((_DWORD *)a3 + 94) = *((_DWORD *)a3 + 40);
  *((_DWORD *)a2 + 23) = *((_DWORD *)a3 + 69);
  *((_QWORD *)a2 + 12) = (char *)a3 + 280;
}

// ==================== 0x180100dac: CEncoder::ValidateEncParams(tEncoderParams *) ====================
__int64 __fastcall CEncoder::ValidateEncParams(CEncoder *this, struct tEncoderParams *a2)
{
  int v2; // edi
  __int64 v6; // rcx
  unsigned int v7; // eax
  double v8; // xmm1_8
  int *v9; // rax
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  eAVCProfile v14; // esi
  __int64 v15; // rcx
  int v16; // eax
  int v17; // r8d
  int v18; // edx
  bool v19; // zf

  v2 = 0;
  if ( a2 == nullptr )
    return 4294967246LL;
  v6 = 3;
  if ( *((_DWORD *)a2 + 1) == 3 && *((_DWORD *)a2 + 2) >= 0x22u )
  {
    v7 = *((_DWORD *)a2 + 3);
    if ( v7 >= 0x22 && ((*((_BYTE *)a2 + 8) | (unsigned __int8)v7) & 1) == 0 )
    {
      v8 = *((double *)a2 + 4);
      if ( v8 < 0.001 )
      {
        v8 = 30.0;
        *((_QWORD *)a2 + 4) = 0x403E000000000000LL;
      }
      if ( v8 <= 172.0 )
      {
        if ( *((_DWORD *)a2 + 13) == 0 )
          *((_DWORD *)a2 + 13) = 1;
        if ( (unsigned int)(*((_DWORD *)a2 + 15) - 1) <= 0x95 )
        {
          if ( *((int *)a2 + 20) >= 0 )
          {
            if ( *((int *)a2 + 20) > 51 )
              *((_DWORD *)a2 + 20) = 51;
          }
          else
          {
            *((_DWORD *)a2 + 20) = 0;
          }
          v9 = (int *)((char *)a2 + 96);
          do
          {
            if ( *(v9 - 3) != -1 )
            {
              if ( *(v9 - 3) >= 0 )
              {
                if ( *(v9 - 3) > 51 )
                  *(v9 - 3) = 51;
              }
              else
              {
                *(v9 - 3) = 0;
              }
            }
            if ( *v9 != -1 )
            {
              if ( *v9 >= 0 )
              {
                if ( *v9 > 51 )
                  *v9 = 51;
              }
              else
              {
                *v9 = 0;
              }
            }
            if ( v9[3] != -1 )
            {
              if ( v9[3] >= 0 )
              {
                if ( v9[3] > 51 )
                  v9[3] = 51;
              }
              else
              {
                v9[3] = 0;
              }
            }
            ++v9;
            --v6;
          }
          while ( v6 != 0 );
          v10 = *((_DWORD *)a2 + 40);
          if ( v10 > 7 || v10 - *((_DWORD *)a2 + 99) == *((_DWORD *)a2 + 42) )
            return 4294967282LL;
          v11 = *((_DWORD *)a2 + 43);
          if ( v11 >= 1 )
          {
            v12 = *((_DWORD *)a2 + 3);
            if ( *((_DWORD *)a2 + 2) > (unsigned int)v12 )
              v12 = *((_DWORD *)a2 + 2);
            if ( v11 > v12 )
              *((_DWORD *)a2 + 43) = v12;
          }
          else
          {
            *((_DWORD *)a2 + 43) = 1;
          }
          v13 = *((_DWORD *)a2 + 55);
          if ( v13 >= 0 )
          {
            if ( v13 > 2 )
              *((_DWORD *)a2 + 55) = 2;
          }
          else
          {
            *((_DWORD *)a2 + 55) = 0;
          }
          v14 = *((_DWORD *)a2 + 10);
          if ( (unsigned int)(v14 - 66) <= 0x22 )
          {
            v15 = 0x400000801LL;
            if ( _bittest64(&v15, (unsigned __int8)(v14 - 66)) )
            {
              v16 = CEncoder::DecideLevel((CEncoder *)0x400000801LL, a2);
              if ( v16 != -1 )
              {
                *((_DWORD *)a2 + 12) = v16;
                CEncoder::SetProfileLevelConstraints(this, a2, v14, v16);
                v17 = 4 * *((_DWORD *)a2 + 5) - 64;
                v18 = 4 * *((_DWORD *)a2 + 4) - 64;
                if ( v17 > -2 * *((_DWORD *)this + 30) )
                  v17 = -2 * *((_DWORD *)this + 30);
                if ( v18 > -2 * *((_DWORD *)this + 31) )
                  v18 = -2 * *((_DWORD *)this + 31);
                if ( 2 * v17 <= 2 * v18 )
                  v17 = v18;
                *((_DWORD *)this + 34) = 2 * v17;
                if ( *((_DWORD *)a2 + 69) == 0 )
                  return 0;
                if ( *((_DWORD *)a2 + 70) == 0
                  || (*((_DWORD *)a2 + 70) = 1, *((_DWORD *)a2 + 79) <= 0x11u)
                  && (*((_DWORD *)a2 + 79) != 17
                   || (unsigned int)(*((_DWORD *)a2 + 81) - 1) <= 0xFFFE
                   && (unsigned int)(*((_DWORD *)a2 + 80) - 1) <= 0xFFFE) )
                {
                  if ( *((_DWORD *)a2 + 72) == 0 )
                    return 0;
                  *((_DWORD *)a2 + 72) = 1;
                  if ( *((_DWORD *)a2 + 82) <= 5u
                    && *((_DWORD *)a2 + 87) <= 8u
                    && (unsigned int)(*((_DWORD *)a2 + 85) - 1) <= 7
                    && (unsigned int)(*((_DWORD *)a2 + 86) - 1) <= 0xB )
                  {
                    v19 = *((_DWORD *)a2 + 84) == 0;
                    *((_DWORD *)a2 + 83) = *((_DWORD *)a2 + 83) != 0;
                    LOBYTE(v2) = !v19;
                    *((_DWORD *)a2 + 84) = v2;
                    return 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 4294967266LL;
}

// ==================== 0x18010109c: CEncoder::WriteAccessUnit(CFrame *) ====================
__int64 __fastcall CEncoder::WriteAccessUnit(CEncoder *this, CFrame *a2)
{
  CBitStream *v4; // rdi
  __int64 result; // rax
  int v6; // ebp
  CBitStream ***v7; // r14
  CBitStream **v8; // r15
  CBitStream *v9; // rdx
  CBitStream *v10; // rax

  v4 = *(CBitStream **)(*((_QWORD *)a2 + 206) + 32LL);
  if ( *(_DWORD *)(*((_QWORD *)this + 12) + 260LL) == 0
    || (_DWORD)(result = CEncoder::EncodeAUD(this, a2, *(CBitStream **)(*((_QWORD *)a2 + 206) + 32LL))) == 0 )
  {
    AttachSPSPPSSEI(this, a2, v4);
    if ( *(_DWORD *)(*((_QWORD *)this + 12) + 308LL) != 0 )
      CEncoder::EncodePicTimingSEI(this, a2, v4);
    v6 = 0;
    v7 = (CBitStream ***)((char *)a2 + 368);
    while ( v6 < *((_DWORD *)a2 + 392) )
    {
      v8 = *v7;
      v9 = **v7;
      if ( *(_DWORD *)v9 != 0 )
      {
        *(_DWORD *)v4 = 1;
        break;
      }
      CBitStream::AppendByteStream(v4, v9);
      v10 = *v8;
      ++v6;
      *((_DWORD *)v10 + 5) = 0;
      *((_DWORD *)v10 + 7) = 0;
      ++v7;
      *((_DWORD *)v10 + 8) = 32;
    }
    *((_DWORD *)a2 + 10) = *((_DWORD *)v4 + 5) + ((32 - *((_DWORD *)v4 + 8)) >> 3);
    return 0;
  }
  return result;
}

// ==================== 0x18010174c: CEncoder::EarlySkip(CSlice *,CMacroBlock *,uint *,int,MotionVector *) ====================
__int64 __fastcall CEncoder::EarlySkip(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        unsigned int *a4,
        int a5,
        struct MotionVector *a6)
{
  int v6; // edi
  int v8; // r9d
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v12; // rax
  __int64 v13; // r11
  BOOL v14; // ebp
  CRefLists *v15; // r13
  __int64 v16; // r12
  int v17; // r8d
  int v18; // ecx
  int v19; // eax
  unsigned int v20; // r15d
  __int64 v21; // r8
  __int64 v22; // rdx
  unsigned int v23; // eax
  int v24; // r10d
  int v25; // r9d
  unsigned int v26; // edi
  void (*v27)(struct MotionVector *, struct MotionVector *); // rax
  void (*v28)(struct MotionVector *, struct MotionVector *); // rax
  int v29; // r10d
  int v30; // eax
  int v32; // [rsp+30h] [rbp-68h]
  int v33; // [rsp+34h] [rbp-64h]
  __int64 v34; // [rsp+38h] [rbp-60h]
  __int64 v35; // [rsp+40h] [rbp-58h]
  int v37; // [rsp+A8h] [rbp+10h] BYREF
  int v38; // [rsp+B0h] [rbp+18h]
  unsigned int *v39; // [rsp+B8h] [rbp+20h]

  v39 = a4;
  v6 = *((_DWORD *)a3 + 19);
  v8 = *((_DWORD *)a3 + 20);
  v9 = 0;
  v10 = *((_QWORD *)a2 + 3);
  v33 = v6;
  v12 = *((_QWORD *)a2 + 55);
  v13 = *((_QWORD *)a2 + 12);
  v14 = true;
  v15 = *(CRefLists **)(v10 + 1640);
  v38 = v8;
  v35 = v13;
  v16 = *((_QWORD *)v15 + 13);
  *((_DWORD *)a2 + 40) = 0;
  v17 = *(_DWORD *)(v12 + 60);
  v18 = *(_DWORD *)(v12 + 52);
  *((_DWORD *)a2 + 90) = v18;
  if ( v17 != 0 )
    v14 = v18 == 0;
  v19 = 0;
  if ( v17 == 0 )
    v19 = v18;
  v37 = v19;
  v20 = *(_DWORD *)(v10 + 344);
  v32 = *(_DWORD *)(v10 + 340);
  v34 = *((_QWORD *)a2 + 51);
  if ( v14 )
  {
    v24 = *((__int16 *)a2 + 180);
    if ( v24 < *((_DWORD *)a2 + 84) )
      return 0;
    if ( v24 > *((_DWORD *)a2 + 85) )
      return 0;
    v25 = *((__int16 *)a2 + 181);
    if ( v25 < *((_DWORD *)a2 + 86) || v25 > *((_DWORD *)a2 + 87) )
      return 0;
    v21 = *(unsigned int *)(v16 + 64);
    v22 = *(_QWORD *)v16 + ((__int64)(v24 + 4 * v6) >> 2) + (int)v21 * ((v25 + 4 * v38) >> 2);
    if ( *((_WORD *)a2 + 180) != 0 || *((_WORD *)a2 + 181) != 0 )
    {
      v23 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))GetSADFuncSet[4])(v13, v22, v21, 0xFFFFFFFFLL);
      goto LABEL_15;
    }
  }
  else
  {
    v21 = *(unsigned int *)(v16 + 64);
    v22 = *(_QWORD *)v16 + ((__int64)(4 * v6) >> 2) + (int)v21 * ((4 * v8) >> 2);
  }
  v23 = ((__int64 (__fastcall *)(__int64, __int64, __int64, char *))g_GetSAD16x16_Keep8x8)(
          v13,
          v22,
          v21,
          (char *)a2 + 368);
  *((_DWORD *)a2 + 94) = 1;
LABEL_15:
  v26 = v23;
  *((_DWORD *)a2 + 40) = v23;
  if ( a5 != 0 )
  {
    v27 = g_Populate1MV;
    *(_DWORD *)a3 = 3;
    ((void (__fastcall *)(__int64, int *))v27)(v34, &v37);
    ((void (__fastcall *)(_QWORD))g_Populate1MVtoZero)(*((_QWORD *)a2 + 53));
    *v39 = 10;
    *((_DWORD *)a2 + 41) = 0;
    if ( v26 < v20 )
      v9 = CEncoder::TestSkipMode(this, a2, a3, v15, v26);
  }
  else if ( v23 <= v20 )
  {
    if ( v23 < v32 - 50 )
    {
      v28 = g_Populate1MV;
      *(_DWORD *)a3 = 3;
      ((void (__fastcall *)(__int64, int *))v28)(v34, &v37);
      ((void (__fastcall *)(_QWORD))g_Populate1MVtoZero)(*((_QWORD *)a2 + 53));
      v9 = CEncoder::TestSkipMode(this, a2, a3, v15, v26);
      *v39 = 10;
      *((_DWORD *)a2 + 41) = 0;
    }
  }
  else
  {
    *((_DWORD *)a2 + 41) = 0;
  }
  if ( v14 || v9 != 0 )
    goto LABEL_29;
  v29 = *((__int16 *)a2 + 180);
  if ( v29 >= *((_DWORD *)a2 + 84) && v29 <= *((_DWORD *)a2 + 85) )
  {
    v30 = *((__int16 *)a2 + 181);
    if ( v30 >= *((_DWORD *)a2 + 86) && v30 <= *((_DWORD *)a2 + 87) )
    {
      *((_DWORD *)a2 + 40) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))GetSADFuncSet[4])(
                               v35,
                               *(_QWORD *)v16
                             + ((__int64)(v29 + 4 * v33) >> 2)
                             + *(_DWORD *)(v16 + 64) * ((v30 + 4 * v38) >> 2),
                               *(unsigned int *)(v16 + 64),
                               0xFFFFFFFFLL);
LABEL_29:
      *(_DWORD *)a6 = v37;
      *((_DWORD *)a3 + 1) = v26;
      return v9;
    }
  }
  return 0;
}

// ==================== 0x180101bf0: CEncoder::PostEncode(CFrame *) ====================
void __fastcall CEncoder::PostEncode(CEncoder *this, CFrame *a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // r10
  __int64 v7; // r9
  __int64 i; // rdx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-18h]

  if ( *((_DWORD *)a2 + 4) != 0 && *(_DWORD *)(*((_QWORD *)this + 12) + 52LL) > 1u )
    CPictureRef::PadPicture(*(CPictureRef **)(*((_QWORD *)a2 + 206) + 24LL));
  if ( *((_DWORD *)a2 + 4) != 0 )
  {
    v4 = *((_QWORD *)a2 + 206);
    if ( v4 != 0 )
    {
      v5 = *((_QWORD *)a2 + 260);
      if ( v5 != 0 )
      {
        v6 = *(_QWORD *)(v5 + 56);
        if ( v6 != 0 && *(_DWORD *)(v5 + 48) != 0 && *(_QWORD *)(v4 + 2232) != 0 )
        {
          v7 = *(int *)(v5 + 48);
          if ( v7 > 0 )
          {
            for ( i = 0; i < v7; ++i )
              *(_BYTE *)(i + *(_QWORD *)(v4 + 2232)) = *(_BYTE *)(i + v6) & 0x3F;
          }
        }
      }
    }
  }
  v9 = *((_QWORD *)a2 + 260);
  if ( *(_DWORD *)(v9 + 52) == 0 )
    GHM::CopyLumaGMO(
      *((GHM **)this + 238),
      *(const unsigned __int8 **)(v9 + 136),
      *(unsigned __int8 **)(v9 + 40),
      (*(_DWORD *)(*((_QWORD *)a2 + 263) + 16LL) * *(_DWORD *)(*((_QWORD *)a2 + 263) + 20LL)) >> 8,
      v10,
      *(int *)(*((_QWORD *)a2 + 263) + 20LL) >> 4);
}

// ==================== 0x180101cd0: CEncoder::ProcessChromaResidue(CSlice *,CMacroBlock *) ====================
void __fastcall CEncoder::ProcessChromaResidue(CEncoder *this, CSlice *a2, struct CMacroBlock *a3)
{
  int v3; // ebx
  CEncoder *v4; // r15
  BOOL v5; // r13d
  __int64 v6; // rdi
  _DWORD *v7; // r12
  CQuantRndCtrl *v8; // r11
  char *v9; // rbp
  _WORD *v10; // r14
  __int16 *v11; // rsi
  __int64 v12; // rcx
  int v13; // edx
  __int64 v14; // rdx
  __int16 *v15; // rbp
  _WORD *v16; // r8
  __int16 *v17; // rcx
  __int16 v18; // ax
  __int16 v19; // r9
  __int16 v20; // cx
  __int16 v21; // r10
  __int16 v22; // dx
  __int16 v23; // r11
  char v24; // al
  int v25; // r14d
  __int64 v26; // r8
  __int64 v27; // rbp
  __int64 v28; // r15
  __int64 v29; // rax
  char v30; // al
  _OWORD *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  int v34; // r8d
  __int64 v35; // rdx
  __int16 *v36; // rsi
  _BYTE *v37; // rbp
  __int64 v38; // r14
  __int64 v39; // r15
  int v40; // ecx
  __int64 v41; // r8
  __int16 v42; // ax
  int *v43; // rbp
  _BYTE *v44; // r15
  int v45; // r9d
  int v46; // ecx
  int v47; // r8d
  int v48; // edx
  _WORD *v49; // r14
  _WORD *v50; // rbx
  __int64 v51; // r13
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rdx
  int v56; // [rsp+30h] [rbp-128h]
  BOOL v57; // [rsp+34h] [rbp-124h]
  unsigned int v58; // [rsp+38h] [rbp-120h]
  int v59; // [rsp+40h] [rbp-118h]
  __int64 v60; // [rsp+40h] [rbp-118h]
  __int64 v61; // [rsp+48h] [rbp-110h]
  __int64 v62; // [rsp+50h] [rbp-108h]
  __int64 v64; // [rsp+60h] [rbp-F8h]
  CQuantRndCtrl *v65; // [rsp+68h] [rbp-F0h]
  __int64 v66; // [rsp+70h] [rbp-E8h]
  int v67; // [rsp+78h] [rbp-E0h]
  __int64 v68; // [rsp+80h] [rbp-D8h]
  __int64 v69; // [rsp+88h] [rbp-D0h]
  __int64 v70; // [rsp+90h] [rbp-C8h]
  _BYTE *v71; // [rsp+98h] [rbp-C0h]
  __int16 *v72; // [rsp+A0h] [rbp-B8h]
  char *v73; // [rsp+A8h] [rbp-B0h]
  _WORD *v74; // [rsp+B0h] [rbp-A8h]
  char *v75; // [rsp+B8h] [rbp-A0h]
  __int64 v76; // [rsp+C0h] [rbp-98h]
  __int64 v77; // [rsp+C8h] [rbp-90h]
  __int64 v78; // [rsp+D0h] [rbp-88h]
  _WORD *v79; // [rsp+F8h] [rbp-60h]
  _BYTE v81[2]; // [rsp+108h] [rbp-50h] BYREF
  _BYTE v82[2]; // [rsp+10Ah] [rbp-4Eh] BYREF
  _BYTE v83[2]; // [rsp+10Ch] [rbp-4Ch] BYREF
  _BYTE v84[10]; // [rsp+10Eh] [rbp-4Ah] BYREF

  v3 = 0;
  v4 = this;
  v5 = *(int *)a3 > 1 && *(_DWORD *)a3 != 15;
  v6 = *((_QWORD *)a2 + 19);
  v7 = (_DWORD *)((char *)a3 + 107);
  v8 = *((CQuantRndCtrl **)a2 + 56);
  v9 = (char *)a2 - v6;
  v10 = (_WORD *)(v6 + 544);
  v57 = v5;
  v11 = (__int16 *)(v6 + 804);
  v65 = v8;
  v73 = (char *)a3 + 107;
  v62 = 864;
  v74 = (_WORD *)(v6 + 544);
  v61 = 544;
  v70 = 800;
  v69 = 1632;
  v68 = 1696;
  v72 = (__int16 *)(v6 + 804);
  v12 = QP_Chroma[*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL) + 56LL) + *((int *)a3 + 18))];
  v13 = 0;
  v66 = 0;
  v71 = (char *)a3 + 105;
  v64 = v6 + 1984;
  v58 = v12;
  v78 = v12;
  v75 = v9;
  v76 = 16LL - ((_QWORD)a3 + 107);
  v77 = 124LL - ((_QWORD)a3 + 107);
  do
  {
    v67 = v13 + 1;
    CQuantRndCtrl::SetQuantParameters(v8, v12, v13 + 1, v5, 1);
    (*((void (__fastcall **)(_QWORD, _QWORD, __int64))v4 + 1))(
      *(_QWORD *)&v9[(_QWORD)v11 - 700],
      *(_QWORD *)&v9[(_QWORD)v11 - 676],
      v6 + v61);
    v14 = 4;
    v15 = v11 - 2;
    v16 = v10;
    v17 = v11 - 2;
    do
    {
      v18 = *v16;
      v16 += 16;
      *v17++ = v18;
      --v14;
    }
    while ( v14 != 0 );
    v19 = *(v11 - 1);
    v79 = v16;
    v20 = v19 + *v11;
    v21 = *v11 - v19;
    v22 = *v15 + v11[1];
    v23 = *v15 - v11[1];
    *v15 = v22 + v20;
    v11[1] = v22 - v20;
    *v11 = v23 - v21;
    *(v11 - 1) = v23 + v21;
    v24 = (*((__int64 (__fastcall **)(__int64, __int64, __int64, CQuantRndCtrl *))v4 + 6))(
            v6 + v70,
            v6 + v69,
            v6 + v68,
            v65);
    *v71 = v24;
    if ( v24 != 0 && v3 == 0 )
      v3 = 1;
    v25 = 0;
    v26 = v64;
    v27 = 0;
    v8 = v65;
    v28 = 4;
    v29 = v61;
    v59 = v3;
    do
    {
      v30 = (*((__int64 (__fastcall **)(__int64, __int64, __int64, CQuantRndCtrl *))this + 4))(
              v29 + v6,
              v29 + v6 + 1184,
              v26,
              v8);
      v8 = v65;
      *((_BYTE *)v7 + v27) = v30;
      if ( v30 != 0 )
        v3 = 2;
      if ( *(_DWORD *)v65 != 0 )
      {
        v31 = *((_OWORD **)v65 + 3);
        v32 = *((_QWORD *)v65 + 4);
        v33 = 32 * ((_QWORD)v7 + v76 + v27);
        *(_OWORD *)(v33 + v32) = *v31;
        *(_OWORD *)(v33 + v32 + 16) = v31[1];
      }
      if ( v5 )
      {
        v34 = 0;
        v35 = 0;
        while ( v34 < *((unsigned __int8 *)v7 + v27) )
        {
          if ( (unsigned int)(*(__int16 *)(v6 + 2 * (v62 + v35)) + 1) >= 3 )
          {
            v25 += 9;
            break;
          }
          v25 += dword_18018E630[*(unsigned __int8 *)(v35 + 16 * ((_QWORD)v7 + v77 + v27) + v6)];
          ++v34;
          ++v35;
        }
      }
      v29 = v61 + 32;
      v62 += 16;
      v26 = v64 + 16;
      ++v27;
      v61 += 32;
      v64 += 16;
      --v28;
    }
    while ( v28 != 0 );
    v36 = v72;
    v56 = v3;
    if ( v5 && v25 < 7 && v3 == 2 )
    {
      v3 = v59;
      v56 = v59;
      *v7 = 0;
    }
    if ( v3 != 0 )
    {
      v37 = v7;
      v38 = 0;
      v39 = 4;
      v40 = dword_18018F020[v78];
      v41 = 16LL * dword_18018EF50[v78];
      *(v72 - 2) = (asc_18018F1E0[v41] * *(v72 - 2)) << v40;
      v42 = *v72;
      *(v72 - 1) = (asc_18018F1E0[v41] * *(v72 - 1)) << v40;
      *v72 = (v42 * asc_18018F1E0[v41]) << v40;
      v72[1] = (asc_18018F1E0[v41] * v72[1]) << v40;
      do
      {
        if ( *v37 != 0 )
          (*((void (__fastcall **)(__int64, _QWORD))this + 8))(v6 + 32 * (v38 + v66 + 17), v58);
        ++v38;
        ++v37;
        --v39;
      }
      while ( v39 != 0 );
      v36 = v72;
      v43 = &BLK_POS_BY_IDX;
      v44 = v73;
      v45 = *(v72 - 2);
      v46 = *(v72 - 1);
      v47 = v72[1];
      v48 = *v72;
      v49 = &v81[(_QWORD)(v72 - 402) - v6];
      v50 = v74;
      *v49 = (v48 + v47 + v45 + v46) >> 1;
      *(_WORD *)&v82[(_QWORD)v72 - v6 - 804] = (v48 + v45 - v46 - v47) >> 1;
      *(_WORD *)&v83[(_QWORD)v72 - v6 - 804] = (v46 + v45 - v47 - v48) >> 1;
      *(_WORD *)&v84[(_QWORD)v72 - v6 - 804] = (v47 + v45 - v46 - v48) >> 1;
      v51 = 0;
      v52 = 4;
      v60 = 4;
      while ( 1 )
      {
        v53 = (unsigned __int16)*v49;
        if ( *v44 != 0 )
          break;
        if ( (_WORD)v53 != 0 )
        {
          v55 = *v43;
          *v50 = v53;
          (*((void (__fastcall **)(__int64, __int64))this + 3))(v53, *(_QWORD *)((char *)v72 + (_QWORD)v75 - 676) + v55);
          goto LABEL_37;
        }
LABEL_38:
        ++v51;
        ++v49;
        v50 += 16;
        ++v44;
        ++v43;
        v60 = --v52;
        if ( v52 == 0 )
        {
          v3 = v56;
          v7 = v73;
          v5 = v57;
          v8 = v65;
          goto LABEL_40;
        }
      }
      v54 = *v43;
      *v50 = v53;
      (*((void (__fastcall **)(__int64, __int64))this + 2))(
        v6 + 32 * (v51 + v66 + 17),
        *(_QWORD *)((char *)v72 + (_QWORD)v75 - 676) + v54);
LABEL_37:
      v52 = v60;
      goto LABEL_38;
    }
LABEL_40:
    v68 += 16;
    v11 = v36 + 4;
    v69 += 32;
    ++v7;
    v70 += 8;
    v66 += 4;
    ++v71;
    v10 = v79;
    v13 = v67;
    LODWORD(v12) = v58;
    v9 = v75;
    v4 = this;
    v72 = v11;
    v73 = (char *)v7;
    v74 = v79;
  }
  while ( v67 < 2 );
  *((_DWORD *)a3 + 46) = v3;
}

// ==================== 0x18010238c: CEncoder::ProcessLumaInterResidue(CSlice *,CMacroBlock *) ====================
void __fastcall CEncoder::ProcessLumaInterResidue(CEncoder *this, CSlice *a2, struct CMacroBlock *a3)
{
  CEncoder *v3; // r12
  __int64 v4; // r9
  __int64 v6; // rax
  __int64 v7; // r10
  int *v8; // rax
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // rdi
  __int64 v12; // rbp
  __int64 v13; // rbx
  int v14; // esi
  int *v15; // rax
  __int64 v16; // r13
  _BYTE *v17; // r14
  int v18; // r12d
  _OWORD *v19; // rax
  __int64 v20; // rcx
  int v21; // r8d
  __int64 v22; // rdx
  int v23; // r13d
  bool v24; // zf
  _DWORD *v25; // rbx
  int v26; // edi
  signed __int64 v27; // r14
  int *v28; // rax
  int v29; // esi
  __int64 v30; // r13
  int *v31; // r12
  __int64 v32; // rax
  __int64 v33; // r15
  _BYTE *v34; // rbp
  __int64 v35; // rdi
  __int64 v36; // rbx
  int v37; // [rsp+30h] [rbp-C8h]
  int v38; // [rsp+30h] [rbp-C8h]
  int v39; // [rsp+34h] [rbp-C4h]
  __int64 v40; // [rsp+38h] [rbp-C0h]
  __int64 v41; // [rsp+40h] [rbp-B8h]
  __int64 v42; // [rsp+40h] [rbp-B8h]
  unsigned int v43; // [rsp+48h] [rbp-B0h]
  char *v45; // [rsp+58h] [rbp-A0h]
  signed __int64 v46; // [rsp+60h] [rbp-98h]
  CQuantRndCtrl *v47; // [rsp+68h] [rbp-90h]
  int *v48; // [rsp+70h] [rbp-88h]
  __int64 v49; // [rsp+78h] [rbp-80h]
  int *v51; // [rsp+88h] [rbp-70h]
  _QWORD v53[2]; // [rsp+A0h] [rbp-58h] BYREF

  v3 = this;
  v4 = *((int *)a3 + 18);
  v40 = *((_QWORD *)a2 + 19);
  v6 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL);
  *(_OWORD *)v53 = 0;
  v43 = *(unsigned __int8 *)(*(_QWORD *)(v6 + 56) + v4);
  v47 = *((CQuantRndCtrl **)a2 + 56);
  CQuantRndCtrl::SetQuantParameters(v47, v43, 0, 1, 0);
  v7 = v40;
  v8 = &BLK_POS_BY_IDX;
  v51 = &BLK_POS_BY_IDX;
  v37 = 0;
  v45 = (char *)a3 + 89;
  v49 = 0;
  v48 = &BLK_POS_BY_IDX;
  v46 = (struct CMacroBlock *)((char *)a3 + 89) - (struct CMacroBlock *)v53;
  v9 = 0;
  v10 = 0;
  v41 = 4;
  v11 = 0;
  v12 = 1376;
  v13 = 0;
  while ( 2 )
  {
    v14 = 0;
    (*((void (__fastcall **)(_QWORD, _QWORD, __int64))v3 + 1))(
      *((_QWORD *)a2 + 12) + *v8,
      *v8 + *((_QWORD *)a2 + 15),
      v13 + v7);
    v7 = v40;
    v15 = (int *)((char *)v53 + v9);
    v16 = 4;
    v17 = (char *)v53 + v9 + v46;
    v18 = *v15;
    do
    {
      *v17 = (*((__int64 (__fastcall **)(__int64, __int64, __int64, CQuantRndCtrl *))this + 4))(
               v7 + v13,
               v7 + v13 + 864,
               v11 + v7 + 1376,
               v47);
      if ( *(_DWORD *)v47 != 0 )
      {
        v19 = *((_OWORD **)v47 + 3);
        v20 = *((_QWORD *)v47 + 4);
        *(_OWORD *)(v20 + v10) = *v19;
        *(_OWORD *)(v20 + v10 + 16) = v19[1];
      }
      v21 = 0;
      v7 = v40;
      v22 = 0;
      while ( v21 < (unsigned __int8)*v17 )
      {
        if ( (unsigned int)(*(__int16 *)(v40 + 2 * (v22 + v12) - 1888) + 1) >= 3 )
        {
          v14 += 9;
          break;
        }
        ++v21;
        v14 += dword_18018E630[*(unsigned __int8 *)(v22 + v12 + v40)];
        ++v22;
      }
      v11 += 16;
      v18 |= (unsigned __int8)*v17;
      v13 += 32;
      v10 += 32;
      v12 += 16;
      ++v17;
      --v16;
    }
    while ( v16 != 0 );
    *(_DWORD *)((char *)v53 + v49) = v18;
    if ( v14 < 4 )
      *(_DWORD *)((char *)v53 + v49) = 0;
    v23 = v14 + v37;
    v8 = v48 + 4;
    v37 += v14;
    v9 = v49 + 4;
    v48 += 4;
    v24 = v41-- == 1;
    v49 += 4;
    if ( !v24 )
    {
      v3 = this;
      continue;
    }
    break;
  }
  v25 = v45;
  v26 = 0;
  if ( v23 < 6 )
  {
    v53[1] = 0;
    v53[0] = 0;
  }
  v38 = 0;
  v27 = (char *)v53 - (char *)a3;
  v28 = &BLK_POS_BY_IDX;
  v29 = 0;
  v30 = 0;
  do
  {
    if ( *(_DWORD *)((char *)v25 + v27 - 89) != 0 )
    {
      v31 = v28;
      v32 = 4;
      v39 = v26 | (1 << v29);
      v42 = 4;
      v33 = 0;
      v34 = v25;
      do
      {
        if ( *v34 != 0 )
        {
          v35 = *((_QWORD *)a2 + 15) + *v31;
          v36 = v7 + 32 * (v33 + v30);
          (*((void (__fastcall **)(__int64, _QWORD))this + 8))(v36, v43);
          (*((void (__fastcall **)(__int64, __int64))this + 2))(v36, v35);
          v32 = v42;
        }
        v7 = v40;
        ++v33;
        ++v31;
        ++v34;
        v42 = --v32;
      }
      while ( v32 != 0 );
      v29 = v38;
      v27 = (char *)v53 - (char *)a3;
      v25 = v45;
      v26 = v39;
      v28 = v51;
    }
    else
    {
      *v25 = 0;
    }
    v7 = v40;
    ++v29;
    v28 += 4;
    v38 = v29;
    ++v25;
    v51 = v28;
    v30 += 4;
    v45 = (char *)v25;
  }
  while ( v29 < 4 );
  *((_DWORD *)a3 + 45) = v26;
}

// ==================== 0x180102734: CEncoder::ProcessLumaIntra16x16Residue(CSlice *,CMacroBlock *) ====================
void __fastcall CEncoder::ProcessLumaIntra16x16Residue(CEncoder *this, CSlice *a2, struct CMacroBlock *a3)
{
  __int64 v3; // rbx
  _WORD *v4; // rdi
  _WORD *v5; // rsi
  __int64 v7; // rbp
  int v9; // r12d
  __int64 i; // r8
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  CQuantRndCtrl *v14; // r13
  int v15; // r12d
  __int64 v16; // r15
  __int64 v17; // rbx
  unsigned __int8 *v18; // rdi
  __int64 v19; // rsi
  __int64 j; // r14
  unsigned __int8 v21; // al
  _OWORD *v22; // rax
  __int64 v23; // rcx
  bool v24; // zf
  CEncoder *v25; // rbx
  _WORD *v26; // rsi
  __int64 v27; // rdi
  _BYTE *v28; // rbp
  __int64 v29; // r12
  __int64 v30; // r14
  __int64 k; // r15
  __int64 v32; // r13
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  unsigned int v37; // [rsp+38h] [rbp-A0h]
  int v38; // [rsp+3Ch] [rbp-9Ch]
  __int64 v39; // [rsp+40h] [rbp-98h]
  __int64 v40; // [rsp+40h] [rbp-98h]
  _WORD *v41; // [rsp+48h] [rbp-90h]
  __int64 v42; // [rsp+50h] [rbp-88h]
  __int16 v45[16]; // [rsp+70h] [rbp-68h] BYREF

  v3 = 0;
  v4 = *((_WORD **)a2 + 19);
  v41 = v4;
  v5 = v4;
  v7 = 4;
  v9 = *(unsigned __int8 *)(*((int *)a3 + 18) + *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL) + 56LL));
  v37 = v9;
  do
  {
    (*((void (__fastcall **)(_QWORD, _QWORD, _WORD *))this + 1))(
      BLK_POS_BY_IDX[v3] + *((_QWORD *)a2 + 12),
      BLK_POS_BY_IDX[v3] + *((_QWORD *)a2 + 15),
      v5);
    for ( i = 4; i != 0; --i )
    {
      v11 = *(int *)((char *)&unk_18018E520 + v3 * 4);
      v12 = *(int *)((char *)&unk_18018E4E0 + v3 * 4);
      ++v3;
      v13 = v11 + 4 * v12;
      LOWORD(v11) = *v4;
      v4 += 16;
      v45[v13] = v11;
    }
    v5 += 64;
    --v7;
  }
  while ( v7 != 0 );
  g_TransformDC4x4(v45, v41 + 256);
  v14 = *((CQuantRndCtrl **)a2 + 56);
  CQuantRndCtrl::SetQuantParameters(v14, v9, 0, 0, 1);
  v15 = 0;
  v16 = 0;
  v42 = 0;
  v17 = 0;
  v39 = 4;
  *((_BYTE *)a3 + 88) = (*((__int64 (__fastcall **)(_WORD *, _WORD *, _WORD *, CQuantRndCtrl *))this + 7))(
                          v41 + 256,
                          v41 + 408,
                          v41 + 424,
                          v14);
  v18 = (unsigned __int8 *)a3 + 89;
  do
  {
    v19 = 4 * v16 + 27;
    for ( j = 4; j != 0; --j )
    {
      v21 = (*((__int64 (__fastcall **)(_WORD *, _WORD *, _WORD *, CQuantRndCtrl *))this + 4))(
              &v41[16 * v19 - 432],
              &v41[16 * v19],
              &v41[8 * v19 + 472],
              v14);
      v15 += v21;
      *v18 = v21;
      if ( *(_DWORD *)v14 != 0 )
      {
        v22 = *((_OWORD **)v14 + 3);
        v23 = *((_QWORD *)v14 + 4);
        *(_OWORD *)(v23 + v17) = *v22;
        *(_OWORD *)(v23 + v17 + 16) = v22[1];
      }
      ++v19;
      v17 += 32;
      ++v18;
    }
    v16 = v42 + 1;
    v38 = v15;
    v24 = v39-- == 1;
    ++v42;
  }
  while ( !v24 );
  g_InverseTransformDC4x4(v41 + 256, v45);
  v25 = this;
  (*((void (__fastcall **)(__int16 *, _QWORD))this + 9))(v45, v37);
  v40 = 4;
  v26 = v41;
  v27 = 0;
  v28 = (char *)a3 + 89;
  v29 = 0;
  do
  {
    v30 = 0;
    for ( k = 4; k != 0; --k )
    {
      v32 = *(int *)((char *)&unk_18018E520 + v27 * 4) + 4LL * *(int *)((char *)&unk_18018E4E0 + v27 * 4);
      if ( *v28 != 0 )
      {
        (*((void (__fastcall **)(_WORD *, _QWORD, __int16 *))this + 8))(&v41[16 * v29 + 16 * v30], v37, &_ImageBase);
        v25 = this;
        v33 = *((_QWORD *)a2 + 15) + BLK_POS_BY_IDX[v27];
        *v26 = v45[v32];
        (*((void (__fastcall **)(_WORD *, __int64))this + 2))(&v41[16 * v29 + 16 * v30], v33);
      }
      else
      {
        v34 = (unsigned __int16)v45[v32];
        if ( (_WORD)v34 != 0 )
        {
          v35 = *((_QWORD *)a2 + 15) + BLK_POS_BY_IDX[v27];
          *v26 = v34;
          (*((void (__fastcall **)(__int64, __int64))v25 + 3))(v34, v35);
        }
      }
      ++v30;
      ++v27;
      v26 += 16;
      ++v28;
    }
    v29 += 4;
    --v40;
  }
  while ( v40 != 0 );
  *((_DWORD *)a3 + 45) = v38 != 0 ? 0xF : 0;
}

// ==================== 0x1801030f4: CEncoder::TestSkipMode(CSlice *,CMacroBlock *,CRefLists *,uint) ====================
__int64 __fastcall CEncoder::TestSkipMode(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        CRefLists *a4,
        unsigned int a5)
{
  __int64 v7; // rdi
  CEncoder *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r11
  _DWORD *v12; // rdx
  _DWORD *v13; // r8
  CEncoder *v14; // rcx
  CEncoder *v15; // rcx
  int v16; // ebp
  int *v17; // r15
  __int64 v18; // r12
  int v19; // r14d
  __int64 v20; // r13
  char v21; // al
  int v22; // ebp
  _BYTE *v23; // r12
  __int64 v24; // r13
  char *v25; // rbx
  __int16 *v26; // r15
  _WORD *v27; // r14
  _WORD *v28; // rcx
  __int64 i; // rdx
  __int16 v30; // ax
  __int16 v31; // r11
  __int16 v32; // cx
  __int16 v33; // r10
  __int16 v34; // dx
  __int16 v35; // r11
  char v36; // al
  int v37; // ebp
  __int64 v38; // r12
  char v39; // al
  CQuantRndCtrl *v41; // [rsp+30h] [rbp-68h]
  char *v42; // [rsp+38h] [rbp-60h]
  __int64 v43; // [rsp+40h] [rbp-58h]
  int v45; // [rsp+A8h] [rbp+10h]
  int v46; // [rsp+B0h] [rbp+18h]

  v7 = *((_QWORD *)a2 + 19);
  v9 = this;
  v10 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL);
  v11 = *(unsigned __int8 *)(*((int *)a3 + 18) + *(_QWORD *)(v10 + 56));
  v41 = *((CQuantRndCtrl **)a2 + 56);
  v45 = QP_Chroma[v11];
  if ( *(int *)(*((_QWORD *)this + 12) + 72LL) < 2 && *(_QWORD *)(v10 + 40) == 0 )
  {
    v12 = *((_DWORD **)a3 + 2);
    if ( v12 != nullptr && *v12 == 3 )
    {
      v13 = *((_DWORD **)a3 + 3);
      if ( v13 != nullptr
        && *v13 == 3
        && a5 < (unsigned int)(v12[1] * dword_18018E560[v11]) >> 8
        && a5 < (unsigned int)(v13[1] * dword_18018E560[v11]) >> 8 )
      {
        return 1;
      }
    }
  }
  CQuantRndCtrl::SetQuantParameters(*((CQuantRndCtrl **)a2 + 56), v11, 0, 1, 0);
  if ( CEncoder::InterLumaPrediction(v14, a2, a3, a4) != 0 )
  {
    v16 = 0;
    v17 = BLK_POS_BY_IDX;
    v18 = 0;
    while ( v16 < 4 )
    {
      (*((void (__fastcall **)(_QWORD, _QWORD, __int64))v9 + 1))(
        *((_QWORD *)a2 + 12) + *v17,
        *v17 + *((_QWORD *)a2 + 15),
        v7 + ((__int64)v16 << 7));
      v19 = 0;
      v20 = 0;
      while ( v19 < 4 )
      {
        v21 = (*((__int64 (__fastcall **)(__int64, __int64, __int64, CQuantRndCtrl *))this + 4))(
                v7 + 32 * (v19 + 4LL * v16),
                v7 + 32 * (v19 + 4LL * v16 + 27),
                v7 + 16 * (v19 + 4LL * v16 + 86),
                v41);
        v15 = (CEncoder *)(v18 + v20);
        *((_BYTE *)a3 + v18 + v20 + 89) = v21;
        if ( v21 != 0 )
          return 0;
        ++v19;
        ++v20;
      }
      v9 = this;
      ++v16;
      v17 += 4;
      v18 += 4;
    }
    if ( (unsigned int)CEncoder::InterChromaPrediction(v15, a2, a3, a4) != 0 )
    {
      v22 = 0;
      v23 = (char *)a3 + 105;
      v24 = 0;
      v42 = (char *)a3 + 105;
      v25 = (char *)a2 - v7;
      v26 = (__int16 *)(v7 + 544);
      v27 = (_WORD *)(v7 + 802);
      while ( v22 < 2 )
      {
        v46 = v22 + 1;
        CQuantRndCtrl::SetQuantParameters(v41, v45, v22 + 1, 1, 1);
        v43 = v22;
        (*((void (__fastcall **)(_QWORD, _QWORD, __int64))this + 1))(
          *(_QWORD *)((char *)v27 + (_QWORD)v25 - 698),
          *(_QWORD *)((char *)v27 + (_QWORD)v25 - 674),
          ((__int64)v22 << 7) + v7 + 544);
        v28 = v27 - 1;
        for ( i = 4; i != 0; --i )
        {
          v30 = *v26;
          v26 += 16;
          *v28++ = v30;
        }
        v31 = *(v27 - 1);
        v32 = *v27 + v27[1];
        v33 = v27[1] - *v27;
        v34 = v31 + v27[2];
        v35 = v31 - v27[2];
        *(v27 - 1) = v34 + v32;
        v27[2] = v34 - v32;
        *v27 = v35 + v33;
        v27[1] = v35 - v33;
        v36 = (*((__int64 (__fastcall **)(__int64, __int64, __int64, CQuantRndCtrl *))this + 6))(
                v7 + 8 * (v22 + 100LL),
                v7 + 32 * (v22 + 51LL),
                v7 + 16 * (v22 + 106LL),
                v41);
        *v23 = v36;
        if ( v36 != 0 )
          return 0;
        v37 = 0;
        v38 = 0;
        while ( v37 < 4 )
        {
          v39 = (*((__int64 (__fastcall **)(__int64, __int64, __int64, CQuantRndCtrl *))this + 4))(
                  v7 + 32 * (v37 + 4 * v43 + 17),
                  v7 + 32 * (v37 + 4 * v43 + 54),
                  v7 + 16 * (v37 + 4 * (v43 + 31)),
                  v41);
          *((_BYTE *)a3 + v38 + v24 + 107) = v39;
          if ( v39 != 0 )
            return 0;
          ++v37;
          ++v38;
        }
        ++v42;
        v27 += 4;
        v23 = v42;
        v24 += 4;
        v22 = v46;
      }
      return 1;
    }
  }
  return 0;
}

// ==================== 0x180132b5c: CEncoder::EncodeIntraChroma(CSlice *,CMacroBlock *,int) ====================
void __fastcall CEncoder::EncodeIntraChroma(CEncoder *this, CSlice *a2, struct CMacroBlock *a3, int a4)
{
  int *v4; // rsi
  int *v6; // rdi
  int *v8; // r15
  int v10; // r12d
  _OWORD *v11; // r14
  int v12; // r11d
  int v13; // edx
  int v14; // r11d
  _QWORD *v15; // r13
  _QWORD *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r11
  char *v26; // rbx
  __int64 v27; // r12
  _BYTE *v28; // r9
  char v29; // al
  char v30; // al
  __int64 v31; // rcx
  _BYTE *v32; // rdx
  char v33; // al
  int *v34; // r8
  int *v35; // rdx
  int *v36; // r11
  unsigned __int8 *v37; // r9
  int *v38; // rbx
  int *v39; // r12
  int v40; // eax
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // ebx
  int v45; // eax
  int *v46; // rax
  unsigned int v47; // ebx
  unsigned int v48; // r12d
  unsigned int v49; // eax
  unsigned int v50; // eax
  __int64 v51; // [rsp+30h] [rbp-D0h]
  __int64 v52; // [rsp+30h] [rbp-D0h]
  __int64 v53; // [rsp+38h] [rbp-C8h]
  int v54; // [rsp+38h] [rbp-C8h]
  __int64 v55; // [rsp+40h] [rbp-C0h]
  int v56; // [rsp+40h] [rbp-C0h]
  _QWORD *v58; // [rsp+50h] [rbp-B0h]
  _QWORD v60[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v61[16]; // [rsp+80h] [rbp-80h] BYREF
  char v62; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v63[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v64; // [rsp+A8h] [rbp-58h] BYREF
  char v65; // [rsp+B0h] [rbp-50h]
  _BYTE v66[8]; // [rsp+C0h] [rbp-40h]
  __int64 v67; // [rsp+C8h] [rbp-38h]
  char v68; // [rsp+D0h] [rbp-30h]
  _QWORD v69[16]; // [rsp+E0h] [rbp-20h] BYREF
  char v70[128]; // [rsp+160h] [rbp+60h] BYREF
  char v71[256]; // [rsp+1E0h] [rbp+E0h] BYREF

  v4 = *((int **)a3 + 2);
  v6 = *((int **)a3 + 3);
  v8 = *((int **)a3 + 5);
  if ( *((_DWORD *)this + 311) != 0 && *((_DWORD *)a2 + 16) != 7 )
  {
    if ( v4 != nullptr && *v4 > 1 && *v4 != 15 )
      v4 = nullptr;
    if ( v6 != nullptr && *v6 > 1 && *v6 != 15 )
      v6 = nullptr;
    if ( v8 != nullptr && *v8 > 1 && *v8 != 15 )
      v8 = nullptr;
  }
  v10 = *((_DWORD *)a3 + 19);
  v11 = *((_OWORD **)a2 + 16);
  v12 = *(_DWORD *)(*((_QWORD *)this + 12) + 20LL);
  v13 = v12 - 16 * a4;
  v14 = v12 >> 1;
  v15 = (_QWORD *)(*((_QWORD *)a2 + 49) + v13 + ((__int64)(v10 - 16 * a4) >> 1));
  v16 = (_QWORD *)((char *)v15 + v14 - 8 * a4);
  v58 = v16;
  if ( v8 != nullptr )
  {
    v65 = *((_BYTE *)v15 - 1);
    v68 = *((_BYTE *)v16 - 1);
  }
  if ( v6 != nullptr )
  {
    v64 = *v15;
    v67 = *v16;
  }
  if ( v4 != nullptr )
  {
    v17 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 2088LL);
    v18 = *(_QWORD *)(v17 + 56);
    v19 = *(_QWORD *)(v17 + 64);
    v20 = *(_DWORD *)(v17 + 28)
        + *(_DWORD *)(v17 + 20) * (*(_DWORD *)(v17 + 28) + (*((int *)a3 + 20) >> 1))
        + (v10 >> 1);
    v21 = 0;
    v22 = v20 + v18;
    v23 = v20 + v19;
    v24 = v14;
    v51 = v23;
    v25 = 4 * v14;
    v26 = (char *)(v22 - 1);
    v27 = 2 * v24;
    v28 = (_BYTE *)(v22 + 2 * v24 - 1);
    v55 = -v24;
    v53 = v24;
    do
    {
      v29 = *v26;
      v26 += v25;
      v63[v21] = v29;
      v63[v21 + 1] = v28[-v24];
      v63[v21 + 2] = *v28;
      v30 = v28[v24];
      v28 += v25;
      v63[v21 + 3] = v30;
      v21 += 4;
    }
    while ( v21 < 8 );
    v31 = 0;
    v32 = (_BYTE *)(v27 + v51 - 1);
    do
    {
      v66[v31] = v32[-v27];
      v66[v31 + 1] = v32[v55];
      v66[v31 + 2] = *v32;
      v33 = v32[v53];
      v32 += v25;
      v66[v31 + 3] = v33;
      v31 += 4;
    }
    while ( v31 < 8 );
  }
  v52 = 2;
  memset(v60, 0, sizeof(v60));
  v34 = (int *)&v60[1] + 1;
  v35 = (int *)v61;
  v36 = (int *)&v62;
  v37 = (unsigned __int8 *)&v64 + 4;
  do
  {
    v38 = v34 - 3;
    v39 = v34 - 2;
    if ( v6 != nullptr )
    {
      v40 = v37[2];
      *v38 += *(v37 - 1) + *(v37 - 2) + *(v37 - 3) + *(v37 - 4);
      *v39 += *v37 + v37[1] + v40 + v37[3];
    }
    if ( v4 != nullptr )
    {
      v41 = *(v37 - 8);
      v54 = *(v37 - 9) + *(v37 - 10) + *(v37 - 11) + *(v37 - 12) + *(v34 - 1);
      *(v34 - 1) = v54;
      v56 = *(v37 - 5) + *(v37 - 6) + *(v37 - 7) + v41 + *v34;
      *v34 = v56;
      if ( v6 != nullptr )
      {
        v42 = *v39;
        *v35 = 16843009 * ((*v38 + v54 + 4) >> 3);
        v35[1] = 16843009 * ((v42 + 2) >> 2);
        v43 = 16843009 * ((v42 + v56 + 4) >> 3);
        v44 = 16843009 * ((v56 + 2) >> 2);
      }
      else
      {
        v45 = 16843009 * ((*(v34 - 1) + 2) >> 2);
        v35[1] = v45;
        *v35 = v45;
        v43 = 16843009 * ((*v34 + 2) >> 2);
        v44 = v43;
      }
    }
    else if ( v6 != nullptr )
    {
      v44 = 16843009 * ((*v38 + 2) >> 2);
      v43 = 16843009 * ((*v39 + 2) >> 2);
      *v35 = v44;
      v35[1] = v43;
    }
    else
    {
      v35[1] = -2139062144;
      v43 = -2139062144;
      *v35 = -2139062144;
      v44 = -2139062144;
    }
    v46 = v36;
    v37 += 32;
    v36 += 2;
    v34 += 4;
    *v46 = v44;
    v35[5] = v43;
    v35 += 2;
    --v52;
  }
  while ( v52 != 0 );
  v47 = 0;
  v48 = ((__int64 (__fastcall *)(_QWORD *, _BYTE *, _QWORD, unsigned __int8 *))g_pIntraChromaPred_DC)(
          v69,
          v61,
          *((_QWORD *)a2 + 13),
          v37);
  if ( v4 != nullptr )
  {
    v49 = ((__int64 (__fastcall *)(char *, _BYTE *, _QWORD))g_pIntraChromaPred_Horizontal)(
            v70,
            v63,
            *((_QWORD *)a2 + 13));
    if ( v49 < v48 )
    {
      v48 = v49;
      v47 = 1;
    }
  }
  if ( v6 != nullptr )
  {
    v50 = ((__int64 (__fastcall *)(char *, _QWORD *, _QWORD *, _QWORD))g_pIntraChromaPred_Vertical)(
            v71,
            v15,
            v58,
            *((_QWORD *)a2 + 13));
    if ( v50 < v48 )
    {
      v48 = v50;
      v47 = 2;
    }
  }
  if ( v4 != nullptr
    && v6 != nullptr
    && v8 != nullptr
    && (unsigned int)((__int64 (__fastcall *)(CSlice *, _BYTE *, _QWORD))g_pIntraChromaPred_Plane)(
                       a2,
                       v63,
                       *((_QWORD *)a2 + 13)) < v48 )
  {
    v47 = 3;
  }
  *((_DWORD *)a3 + 3) = v47;
  if ( v47 != 3 )
  {
    *v11 = *(_OWORD *)&v69[16 * (unsigned __int64)v47];
    v11[1] = *(_OWORD *)&v69[16 * (unsigned __int64)v47 + 2];
    v11[2] = *(_OWORD *)&v69[16 * (unsigned __int64)v47 + 4];
    v11[3] = *(_OWORD *)&v69[16 * (unsigned __int64)v47 + 6];
    v11[4] = *(_OWORD *)&v69[16 * (unsigned __int64)v47 + 8];
    v11[5] = *(_OWORD *)&v69[16 * (unsigned __int64)v47 + 10];
    v11[6] = *(_OWORD *)&v69[16 * (unsigned __int64)v47 + 12];
    v11[7] = *(_OWORD *)&v69[16 * (unsigned __int64)v47 + 14];
  }
}

// ==================== 0x18013303c: CEncoder::EncodeMB_I16(CSlice *,CMacroBlock *,uint,MEParams *,int,int *) ====================
__int64 __fastcall CEncoder::EncodeMB_I16(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        __int64 a4,
        struct MEParams *a5,
        int a6,
        int *a7)
{
  __int64 v8; // rbp
  BOOL v10; // r11d
  char *v11; // r9
  int v12; // r10d
  int v13; // edi
  __int64 v14; // rax
  __m128i *v15; // rcx
  int v16; // edx
  int *v17; // rax
  int *v18; // rax
  int *v19; // rax
  int *v20; // rax
  __int64 *v21; // rcx
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // r12
  char *v26; // rcx
  char *v27; // r15
  char *v28; // r14
  char *v29; // rdx
  __int64 v30; // rcx
  __int64 i; // r8
  char v32; // al
  char v33; // al
  int v34; // r12d
  __int64 v35; // rdx
  __int64 v36; // rax
  __int16 *v37; // r8
  int v38; // ecx
  __int64 v39; // r13
  int v40; // r14d
  int v41; // r15d
  unsigned int v42; // edi
  int v43; // eax
  __m128i v44; // xmm2
  __int64 j; // rax
  __m128i v46; // xmm1
  __m128i v47; // xmm2
  int v48; // eax
  __m128i v49; // xmm2
  unsigned int v50; // ecx
  __int64 k; // rax
  __m128i v52; // xmm1
  __m128i v53; // xmm2
  int v54; // eax
  unsigned int v55; // eax
  unsigned int v56; // eax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v60; // [rsp+80h] [rbp+8h]
  __int64 v61; // [rsp+88h] [rbp+10h]
  __int64 v62; // [rsp+90h] [rbp+18h]
  int v63; // [rsp+98h] [rbp+20h]
  int v64; // [rsp+A0h] [rbp+28h]
  unsigned int v65; // [rsp+A8h] [rbp+30h]

  v8 = *((_QWORD *)a2 + 19) + 2176LL;
  v10 = true;
  v11 = (char *)*(int *)(*((_QWORD *)this + 12) + 20LL);
  v12 = 1;
  v13 = 1;
  v14 = *((_QWORD *)a2 + 3);
  v15 = (__m128i *)(*((_QWORD *)a2 + 49) + *((int *)a3 + 19) - 16LL * a6);
  v16 = 1;
  if ( *(_DWORD *)(v14 + 2068) != -1 )
  {
    v17 = *((int **)a3 + 3);
    if ( v17 != nullptr && *v17 > 1 )
      v10 = *v17 == 15;
    v18 = *((int **)a3 + 2);
    if ( v18 != nullptr && *v18 > 1 && *v18 != 15 )
      v12 = 0;
    v19 = *((int **)a3 + 4);
    if ( v19 != nullptr && *v19 > 1 && *v19 != 15 )
      v16 = 0;
    v20 = *((int **)a3 + 5);
    if ( v20 != nullptr )
    {
      if ( *v20 <= 1 || *v20 == 15 )
        goto LABEL_18;
      v13 = 0;
LABEL_19:
      if ( *((_QWORD *)a3 + 3) != 0 && v10 )
        *(__m128i *)(v8 + 16) = *v15;
      if ( *((_QWORD *)a3 + 4) != 0 && v16 != 0 )
      {
        *(_DWORD *)(v8 + 32) = v15[1].m128i_i32[0];
        *(_DWORD *)(v8 + 38) = v15[1].m128i_i32[1];
      }
      v21 = (__int64 *)((char *)a3 + 16);
      if ( *((_QWORD *)a3 + 2) != 0 && v12 != 0 )
      {
        v22 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 2088LL);
        v23 = *((_DWORD *)a3 + 19) + *(_DWORD *)(v22 + 16) * (*(_DWORD *)(v22 + 24) + *((_DWORD *)a3 + 20));
        v24 = 2LL * (_QWORD)v11;
        v25 = 4 * (int)v11;
        v26 = v11;
        v11 = (char *)(v8 + 2);
        v27 = &v26[-v24];
        v28 = (char *)(*(_DWORD *)(v22 + 24) + v23 + *(_QWORD *)(v22 + 48) - 1LL);
        v29 = &v28[v24];
        v30 = 3LL * (_QWORD)v26 - v24;
        for ( i = 4; i != 0; --i )
        {
          v32 = *v28;
          v28 += v25;
          *(v11 - 2) = v32;
          *(v11 - 1) = v29[(_QWORD)v27];
          *v11 = *v29;
          v11 += 4;
          v33 = v29[v30];
          v29 += v25;
          *(v11 - 3) = v33;
        }
        v21 = (__int64 *)((char *)a3 + 16);
      }
      v34 = -1;
      v35 = *((int *)a5 + 74);
      v65 = *((_DWORD *)a5 + 74);
      if ( v12 != 0 )
        v60 = *v21;
      else
        v60 = 0;
      if ( v10 )
        v36 = *((_QWORD *)a3 + 3);
      else
        v36 = 0;
      v61 = v36;
      if ( v13 != 0 )
        v62 = *((_QWORD *)a3 + 5);
      else
        v62 = 0;
      *(_DWORD *)a3 = 1;
      v37 = &_ImageBase;
      v38 = 0;
      v39 = *((_QWORD *)a2 + 3) + 1696LL;
      v63 = 0;
      v40 = 0;
      v41 = 0;
      v42 = 0x40000000;
      if ( v36 != 0 )
      {
        v43 = ((__int64 (__fastcall *)(CSlice *, __int64, __int16 *, char *))(&g_pI16LumaPredCost_Vertical)[v35])(
                a2,
                v35,
                &_ImageBase,
                v11);
        v40 = *(_DWORD *)(v39 + 12);
        v34 = 0;
        v44 = 0;
        v42 = v40 + v43;
        for ( j = 0; j < 16; j += 4 )
        {
          v46 = _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)(j + v8 + 16)), (__m128i)0LL);
          v44 = _mm_add_epi32(v44, _mm_unpacklo_epi16(v46, (__m128i)0LL));
        }
        v35 = v65;
        v37 = &_ImageBase;
        v41 = 1;
        v47 = _mm_add_epi32(v44, _mm_srli_si128(v44, 8));
        v38 = _mm_cvtsi128_si32(_mm_add_epi32(v47, _mm_srli_si128(v47, 4)));
        v63 = v38;
      }
      v64 = v40;
      if ( v60 != 0 )
      {
        v48 = ((__int64 (__fastcall *)(CSlice *, __int64, __int16 *, char *))(&g_pI16LumaPredCost_Horizontal)[(int)v35])(
                a2,
                v35,
                &_ImageBase,
                v11);
        v40 = *(_DWORD *)(v39 + 12);
        v49 = 0;
        v50 = v40 + v48;
        if ( v40 + v48 < v42 )
        {
          v34 = 1;
        }
        else
        {
          v40 = v64;
          v50 = v42;
        }
        v42 = v50;
        for ( k = 0; k < 16; k += 4 )
        {
          v52 = _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)(k + v8)), (__m128i)0LL);
          v49 = _mm_add_epi32(v49, _mm_unpacklo_epi16(v52, (__m128i)0LL));
        }
        v53 = _mm_add_epi32(v49, _mm_srli_si128(v49, 8));
        v38 = _mm_cvtsi128_si32(_mm_add_epi32(v53, _mm_srli_si128(v53, 4))) + v63;
        ++v41;
      }
      if ( v41 != 0 )
        v54 = (v38 + 8 * v41) >> (v41 + 3);
      else
        LOBYTE(v54) = 0x80;
      *(_BYTE *)(v8 + 37) = v54;
      v55 = *(_DWORD *)(v39 + 20)
          + ((__int64 (__fastcall *)(CSlice *, _QWORD, __int16 *, char *))(&g_pI16LumaPredCost_DC)[v65])(
              a2,
              v65,
              v37,
              v11);
      if ( v55 < v42 )
      {
        v40 = *(_DWORD *)(v39 + 20);
        v42 = v55;
        v34 = 2;
      }
      if ( v60 != 0 && v61 != 0 && v62 != 0 )
      {
        ((void (__fastcall *)(CSlice *))g_pI16LumaPred_Plane)(a2);
        v56 = *(_DWORD *)(v39 + 20)
            + ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64))(&GetCostFuncSet)[v65][4])(
                *((_QWORD *)a2 + 12),
                *((_QWORD *)a2 + 15),
                16,
                0xFFFFFFFFLL);
        if ( v56 < v42 )
        {
          v40 = *(_DWORD *)(v39 + 20);
          v42 = v56;
          v34 = 3;
        }
      }
      *((_DWORD *)a3 + 2) = v34;
      if ( v65 == 0 )
      {
        if ( v34 != 3 )
          I16Prediction(a2, a3);
        v57 = *((_QWORD *)a2 + 15);
        v58 = *((_QWORD *)a2 + 12);
        *a7 = 1;
        v42 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(qword_1801AC5B0 + 32))(
                v58,
                v57,
                16,
                0xFFFFFFFFLL);
      }
      if ( *((_DWORD *)a2 + 16) == 5 )
        v42 += *(_DWORD *)(v39 + 4LL * dword_18018F900[*((int *)a3 + 2)]) - v40;
      return v42;
    }
  }
  if ( *((_QWORD *)a3 + 5) == 0 )
    goto LABEL_19;
LABEL_18:
  *(_BYTE *)(v8 + 36) = v15[-1].m128i_i8[15];
  goto LABEL_19;
}

// ==================== 0x1801334bc: CEncoder::EncodeMB_I4(CSlice *,CMacroBlock *,uint,int,MEParams *) ====================
__int64 __fastcall CEncoder::EncodeMB_I4(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        unsigned int a4,
        int a5,
        struct MEParams *a6)
{
  CSlice *v6; // rdi
  CEncoder *v7; // rsi
  struct CMacroBlock *v8; // rbx
  unsigned int v9; // r12d
  __int64 v10; // r8
  __int64 v11; // r15
  unsigned int v12; // edx
  __m128i v13; // xmm0
  int v14; // r14d
  CQuantRndCtrl *v15; // rcx
  int *v16; // rcx
  unsigned int v17; // r8d
  int *v18; // rdx
  _BYTE *v19; // r9
  unsigned int v20; // r13d
  int *v21; // r15
  int *v22; // r14
  _DWORD *v23; // rcx
  unsigned __int32 v24; // edi
  enum eI4PredMode I4MostProbableMode; // eax
  __int64 v26; // r10
  __int64 v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // r13
  BOOL v30; // r14d
  BOOL v31; // r8d
  BOOL v32; // ebx
  struct CMacroBlock *v33; // rcx
  int *v34; // rax
  int *v35; // rax
  int *v36; // rax
  int *v37; // rax
  __int64 v38; // r15
  __int64 v39; // rsi
  __int64 v40; // rax
  __int64 v41; // rdx
  char v42; // al
  __int64 v43; // rax
  __int64 v44; // rax
  char v45; // al
  __int64 v46; // rax
  __int64 v47; // r8
  __int64 v48; // r9
  int v49; // eax
  __int64 v50; // rcx
  int v51; // r11d
  __int64 v52; // r10
  unsigned __int32 v53; // ecx
  int v54; // eax
  bool v55; // cf
  unsigned __int32 v56; // edx
  __int64 v57; // rax
  __int64 v58; // rbx
  int *v59; // r14
  int v60; // edi
  _BYTE *v61; // rdx
  unsigned int v62; // r13d
  __int64 v63; // rdi
  __int64 v64; // rbx
  __int64 v65; // r14
  __int64 v66; // r8
  __int64 v67; // rdx
  char v68; // al
  __int64 v69; // rax
  _OWORD *v70; // rcx
  __int64 v71; // rax
  __int64 v72; // r15
  BOOL v74; // [rsp+60h] [rbp-A0h]
  unsigned int v75; // [rsp+64h] [rbp-9Ch]
  unsigned int v76; // [rsp+68h] [rbp-98h]
  unsigned int v77; // [rsp+6Ch] [rbp-94h]
  int v78; // [rsp+70h] [rbp-90h]
  BOOL v80; // [rsp+80h] [rbp-80h]
  int v81; // [rsp+84h] [rbp-7Ch]
  int v82; // [rsp+88h] [rbp-78h]
  int *v83; // [rsp+90h] [rbp-70h]
  int *v86; // [rsp+A8h] [rbp-58h]
  _BYTE *v87; // [rsp+B0h] [rbp-50h]
  int v88; // [rsp+B8h] [rbp-48h]
  unsigned int v89; // [rsp+BCh] [rbp-44h]
  int v90; // [rsp+C0h] [rbp-40h]
  unsigned __int32 v92; // [rsp+C8h] [rbp-38h]
  unsigned int v93; // [rsp+CCh] [rbp-34h]
  unsigned int v94; // [rsp+D0h] [rbp-30h]
  __int64 v95; // [rsp+D8h] [rbp-28h]
  char *v96; // [rsp+E0h] [rbp-20h]
  char *v97; // [rsp+E8h] [rbp-18h]
  int *v98; // [rsp+F0h] [rbp-10h]
  __int64 v99; // [rsp+F8h] [rbp-8h]
  __int64 v100; // [rsp+100h] [rbp+0h]
  signed __int64 v101; // [rsp+108h] [rbp+8h]
  _DWORD *v102; // [rsp+110h] [rbp+10h]
  __int64 v103; // [rsp+118h] [rbp+18h]
  _DWORD *v104; // [rsp+120h] [rbp+20h]
  __m128i v105[2]; // [rsp+128h] [rbp+28h] BYREF
  int v106; // [rsp+148h] [rbp+48h]
  _OWORD v107[2]; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v108; // [rsp+170h] [rbp+70h]
  __m128i v109[2]; // [rsp+178h] [rbp+78h] BYREF
  int v110; // [rsp+198h] [rbp+98h]
  char v111; // [rsp+1A0h] [rbp+A0h] BYREF
  char v112; // [rsp+1A1h] [rbp+A1h]
  char v113; // [rsp+1A2h] [rbp+A2h]
  char v114; // [rsp+1A3h] [rbp+A3h]
  char v115; // [rsp+1A4h] [rbp+A4h]
  char v116; // [rsp+1A5h] [rbp+A5h]
  char v117; // [rsp+1A6h] [rbp+A6h]
  char v118; // [rsp+1A7h] [rbp+A7h]
  char v119; // [rsp+1A8h] [rbp+A8h]
  char v120; // [rsp+1A9h] [rbp+A9h]
  char v121; // [rsp+1AAh] [rbp+AAh]
  char v122; // [rsp+1ABh] [rbp+ABh]
  char v123; // [rsp+1ACh] [rbp+ACh]
  char v124; // [rsp+1ADh] [rbp+ADh]
  char v125; // [rsp+1AEh] [rbp+AEh]
  _DWORD v126[4]; // [rsp+1B0h] [rbp+B0h] BYREF
  _DWORD v127[36]; // [rsp+1C0h] [rbp+C0h] BYREF

  v6 = a2;
  v78 = 0;
  v7 = this;
  v8 = a3;
  v9 = 0;
  v10 = *(unsigned __int8 *)(*((int *)a3 + 18) + *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL) + 56LL));
  *(_DWORD *)a3 = 0;
  v11 = *((_QWORD *)a2 + 19);
  v12 = a4 >> 4;
  v92 = dword_18018FA10[v10];
  v104 = *((_DWORD **)v6 + 3);
  v88 = v104[425];
  v108 = v104[428];
  v94 = v108;
  v13 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v108), 0);
  v107[0] = v13;
  v14 = *((_DWORD *)a6 + 74);
  v15 = *((CQuantRndCtrl **)v6 + 56);
  if ( a4 >= *((_DWORD *)a6 + 14) )
    v12 = *((_DWORD *)a6 + 14) >> 4;
  v90 = *((_DWORD *)a6 + 74);
  v82 = *((_DWORD *)v6 + 16);
  v89 = (2 * v12) >> 2;
  v93 = v10;
  v107[1] = v13;
  CQuantRndCtrl::SetQuantParameters(v15, v10, 0, 0, 0);
  v16 = BLK_POS_BY_IDX;
  v17 = 0;
  v98 = BLK_POS_BY_IDX;
  v75 = 0;
  v18 = (int *)&unk_180190670;
  v97 = (char *)&unk_180190670;
  v80 = v14 == 0;
  v19 = (char *)v8 + 89;
  v96 = (char *)v8 + 89;
  v99 = v11 - (_QWORD)BLK_POS_BY_IDX;
  v77 = 0;
  v101 = v8 - (struct CMacroBlock *)BLK_POS_BY_IDX;
LABEL_5:
  v20 = 0;
  v87 = v19;
  v76 = 0;
  v21 = v18;
  v86 = v18;
  v22 = v16;
  v83 = v16;
  while ( 1 )
  {
    v23 = (_DWORD *)(*((_QWORD *)v6 + 12) + *v22);
    v81 = 0;
    v24 = 0x40000000;
    v95 = 0;
    v109[0] = (__m128i)_xmm;
    v102 = v23;
    v109[1] = (__m128i)_xmm;
    v110 = _mm_cvtsi128_si32((__m128i)_xmm);
    v105[0] = (__m128i)_xmm;
    v105[1] = (__m128i)_xmm;
    v106 = v110;
    v126[0] = *v23;
    v126[1] = v23[4];
    v126[2] = v23[8];
    v126[3] = v23[12];
    I4MostProbableMode = CEncoder::GetI4MostProbableMode(v7, v8, v17, v20);
    *(int *)((char *)v22 + v99 + 2112) = I4MostProbableMode;
    v26 = *(v21 - 48);
    v103 = I4MostProbableMode;
    *((_DWORD *)v107 + (int)I4MostProbableMode) = v88;
    v27 = *((_QWORD *)v8 + v26 + 2);
    v28 = *((_QWORD *)v8 + *v21 + 2);
    v74 = v27 != 0;
    v29 = *((_QWORD *)v8 + v21[48] + 2);
    v30 = v28 != 0;
    v31 = v29 != 0;
    v100 = *((_QWORD *)v8 + v21[96] + 2);
    v32 = v100 != 0;
    if ( *(_DWORD *)(*((_QWORD *)a2 + 3) + 2068LL) != -1 )
    {
      v74 = v27 != 0;
      if ( v27 != 0 )
      {
        v74 = true;
        v33 = a3;
        if ( (_DWORD)v26 == 0 )
        {
          v34 = *((int **)a3 + 2);
          v74 = *v34 <= 1 || *v34 == 15;
        }
      }
      else
      {
        v33 = a3;
      }
      if ( v28 != 0 && *v86 == 1 )
      {
        v35 = *((int **)v33 + 3);
        v30 = *v35 <= 1 || *v35 == 15;
      }
      if ( v29 != 0 && v86[48] == 2 )
      {
        v36 = *((int **)v33 + 4);
        v31 = *v36 <= 1 || *v36 == 15;
      }
      if ( v100 != 0 && v86[96] == 3 )
      {
        v37 = *((int **)v33 + 5);
        v32 = *v37 <= 1 || *v37 == 15;
      }
    }
    v38 = (int)(v77 + v76);
    v39 = *((_QWORD *)a2 + 15) + *v83;
    v40 = dword_18018F9D0[v38];
    v41 = *((_QWORD *)a2 + 19) + 2176LL;
    if ( (int)v40 < 0 )
    {
      v111 = *(_BYTE *)(v39 + 47);
      v112 = *(_BYTE *)(v39 + 31);
      v113 = *(_BYTE *)(v39 + 15);
      v42 = *(_BYTE *)(v39 - 1);
    }
    else
    {
      v111 = *(_BYTE *)(v40 + v41 + 3);
      v112 = *(_BYTE *)(v40 + v41 + 2);
      v113 = *(_BYTE *)(v40 + v41 + 1);
      v42 = *(_BYTE *)(v40 + v41);
    }
    v114 = v42;
    v43 = dword_18018F950[v38];
    v115 = (int)v43 < 0 ? *(_BYTE *)(v39 - 17) : *(_BYTE *)(v43 + v41);
    v44 = dword_18018F910[v38];
    if ( (int)v44 < 0 )
    {
      v116 = *(_BYTE *)(v39 - 16);
      v117 = *(_BYTE *)(v39 - 15);
      v118 = *(_BYTE *)(v39 - 14);
      v45 = *(_BYTE *)(v39 - 13);
    }
    else
    {
      v116 = *(_BYTE *)(v44 + v41);
      v117 = *(_BYTE *)(v44 + v41 + 1);
      v118 = *(_BYTE *)(v44 + v41 + 2);
      v45 = *(_BYTE *)(v44 + v41 + 3);
    }
    v119 = v45;
    if ( v31 )
    {
      v46 = dword_18018F990[v38];
      if ( (int)v46 < 0 )
      {
        v120 = *(_BYTE *)(v39 - 12);
        v121 = *(_BYTE *)(v39 - 11);
        v122 = *(_BYTE *)(v39 - 10);
        v45 = *(_BYTE *)(v39 - 9);
      }
      else
      {
        v120 = *(_BYTE *)(v46 + v41);
        v121 = *(_BYTE *)(v46 + v41 + 1);
        v122 = *(_BYTE *)(v46 + v41 + 2);
        v45 = *(_BYTE *)(v46 + v41 + 3);
      }
    }
    else
    {
      v122 = v45;
      v121 = v45;
      v120 = v45;
    }
    v123 = v45;
    v124 = v45;
    v125 = v45;
    ((void (__fastcall *)(_OWORD *, __m128i *, __m128i *, _DWORD *, char *, _DWORD *, BOOL, BOOL, BOOL))g_pEvaluateI4IntraModePart1)(
      v107,
      v105,
      v109,
      v127,
      &v111,
      v126,
      v74,
      v30,
      v80);
    v49 = 0;
    v50 = 0;
    while ( v49 <= 2 )
    {
      if ( v105[0].m128i_i32[v50] < v24 )
      {
        v51 = v49;
        v24 = v105[0].m128i_u32[v50];
        v52 = v50;
        v81 = v49;
        v95 = v50;
        if ( v82 != 7 && v24 < v89 )
          goto LABEL_59;
      }
      ++v49;
      ++v50;
    }
    ((void (__fastcall *)(_OWORD *, __m128i *, __m128i *, _DWORD *, char *, _DWORD *, BOOL, BOOL, BOOL, BOOL))g_pEvaluateI4IntraModePart2)(
      v107,
      v105,
      v109,
      v127,
      &v111,
      v126,
      v74,
      v30,
      v32,
      v80);
    v52 = v95;
    v51 = v81;
    LODWORD(v47) = 3;
    v48 = 3;
    do
    {
      v53 = v105[0].m128i_u32[v48];
      v54 = v47;
      v55 = v53 < v24;
      v56 = v53;
      if ( v53 >= v24 )
      {
        v54 = v51;
        v56 = v24;
      }
      v51 = v54;
      v24 = v56;
      v57 = v48;
      if ( !v55 )
        v57 = v52;
      v47 = (unsigned int)(v47 + 1);
      ++v48;
      v52 = v57;
    }
    while ( (int)v47 <= 8 );
LABEL_59:
    v58 = v52;
    v59 = v83;
    *(int *)((char *)v83 + v101 + 116) = v51;
    *(_DWORD *)v39 = v127[4 * v52];
    *(_DWORD *)(v39 + 16) = v127[4 * v52 + 1];
    *(_DWORD *)(v39 + 32) = v127[4 * v52 + 2];
    *(_DWORD *)(v39 + 48) = v127[4 * v52 + 3];
    if ( v90 == 0 )
    {
      v60 = *((_DWORD *)v107 + v52);
      v24 = ((__int64 (__fastcall *)(_DWORD *, _DWORD *, __int64, __int64))g_pI4LumaPredSATD)(
              v126,
              &v127[4 * v51],
              v47,
              v48)
          + v60;
    }
    v9 += v24;
    if ( v9 > a4 )
      break;
    if ( v109[0].m128i_i32[v58] >= v92 )
    {
      v62 = v76;
      v63 = *((_QWORD *)a2 + 19);
      v64 = v76 + 4LL * v75;
      v65 = v63 + 32 * v64;
      (*(void (__fastcall **)(__int64, _DWORD *, __int64, __int64))this)(v65, v102, v39, v48);
      v66 = v63 + 16 * (v64 + 86);
      v67 = v63 + 32 * (v64 + 27);
      v6 = a2;
      v68 = (*((__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))this + 4))(
              v65,
              v67,
              v66,
              *((_QWORD *)a2 + 56));
      v61 = v87;
      *v87 = v68;
      if ( v68 != 0 )
      {
        (*((void (__fastcall **)(__int64, _QWORD))this + 8))(v65, v93);
        (*((void (__fastcall **)(__int64, __int64))this + 2))(v65, v39);
        v17 = v75;
        v61 = v87;
        v59 = v83;
        v78 |= 1 << v75;
        goto LABEL_68;
      }
      v59 = v83;
    }
    else
    {
      v61 = v87;
      v62 = v76;
      v6 = a2;
      *v87 = 0;
    }
    v17 = v75;
LABEL_68:
    v69 = *((_QWORD *)v6 + 56);
    if ( *(_DWORD *)v69 != 0 )
    {
      v70 = *(_OWORD **)(v69 + 24);
      v71 = *(_QWORD *)(v69 + 32);
      v72 = 32 * v38;
      *(_OWORD *)(v71 + v72) = *v70;
      *(_OWORD *)(v71 + v72 + 16) = v70[1];
    }
    v20 = v62 + 1;
    v21 = v86 + 3;
    v22 = v59 + 1;
    v7 = this;
    v76 = v20;
    *((_DWORD *)v107 + v103) = v94;
    v83 = v22;
    v86 += 3;
    v87 = v61 + 1;
    if ( v20 >= 4 )
    {
      ++v17;
      v19 = v96 + 4;
      v18 = (int *)(v97 + 48);
      v16 = v98 + 4;
      v75 = v17;
      v77 += 4;
      v96 += 4;
      v97 += 48;
      v98 += 4;
      if ( v77 < 0x10 )
      {
        v8 = a3;
        goto LABEL_5;
      }
      break;
    }
    v8 = a3;
  }
  *((_DWORD *)a3 + 45) = v78;
  if ( v82 != 7 )
    v9 += v104[431];
  return v9;
}

// ==================== 0x180133cc4: CEncoder::EncodeMB_I(CSlice *,CMacroBlock *,int,int) ====================
void __fastcall CEncoder::EncodeMB_I(CEncoder *this, CSlice *a2, struct CMacroBlock *a3, int a4, int a5)
{
  __int64 v5; // r15
  __int64 v7; // r9
  unsigned int v10; // r14d
  unsigned int v11; // r13d
  __int64 v12; // r9
  CQuantRndCtrl *v13; // rcx
  int v14; // r12d
  struct MEParams *v15; // r15
  unsigned int v16; // eax
  __int64 v17; // rsi
  bool v18; // zf
  __int64 v19; // r9
  int v20; // [rsp+28h] [rbp-40h]
  int v21; // [rsp+88h] [rbp+20h] BYREF

  v21 = a4;
  v5 = *((_QWORD *)a2 + 3);
  v7 = *((int *)a3 + 18);
  v21 = 0;
  v10 = 0x40000000;
  v11 = *(_DWORD *)(*((_QWORD *)a2 + 48) + 4LL * *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(v5 + 2080) + 56LL) + v7));
  CEncoder::CopyOrigin2ContinuousMemory(this, a2, a3);
  *(_OWORD *)((char *)a3 + 188) = 0;
  v13 = *((CQuantRndCtrl **)a2 + 56);
  if ( *(_DWORD *)v13 != 0 && ((-73 * (unsigned __int8)(((__int64)a3 - *((_QWORD *)a2 + 18)) >> 5)) & 0xF) == 0 )
    CQuantRndCtrl::SetRndCtrlParam(v13, *((FrameType *)a2 + 16));
  v14 = a5;
  v15 = (struct MEParams *)(v5 + 56);
  v20 = a5;
  *((_DWORD *)a2 + 41) = 1;
  v16 = CEncoder::EncodeMB_I16(this, a2, a3, v12, v15, v20, &v21);
  v17 = v16;
  if ( v16 > v11 )
    v10 = CEncoder::EncodeMB_I4(this, a2, a3, v16, 2, v15);
  if ( v10 <= (unsigned int)v17 )
  {
    *(_DWORD *)a3 = 0;
    *((_QWORD *)a2 + 57) += v10;
  }
  else
  {
    v18 = v21 == 0;
    *(_DWORD *)a3 = 1;
    if ( v18 || (unsigned int)v17 > v11 )
      I16Prediction(a2, a3);
    CEncoder::ProcessLumaIntra16x16Residue(this, a2, a3);
    *((_QWORD *)a2 + 57) += v17;
  }
  CEncoder::EncodeIntraChroma(this, a2, a3, v14);
  CEncoder::ProcessChromaResidue(this, a2, a3);
  CEncoder::PostEncodeMB(this, a2, a3, v19, 1);
}

// ==================== 0x180133e6c: CEncoder::GetI4MostProbableMode(CMacroBlock *,uint,uint) ====================
__int64 __fastcall CEncoder::GetI4MostProbableMode(
        CEncoder *this,
        struct CMacroBlock *a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v4; // r9
  int *v5; // r8
  int *v6; // r10
  bool v7; // dl
  bool v8; // al
  int v9; // edx
  int v10; // r8d

  v4 = 3 * (a4 + 4LL * a3);
  v5 = *((int **)a2 + *((int *)&NeiborBlkMap + v4) + 2);
  v6 = *((int **)a2 + *((int *)&NeiborBlkMap + v4 + 48) + 2);
  v7 = v5 != nullptr;
  v8 = v6 != nullptr;
  if ( *((_DWORD *)this + 311) != 0 )
  {
    v8 = true;
    v7 = v5 != nullptr && (*v5 <= 1 || *v5 == 15);
    if ( v6 == nullptr || *v6 > 1 && *v6 != 15 )
      v8 = false;
  }
  if ( !v7 || !v8 )
    return 2;
  v9 = 2;
  if ( *v5 != 0 )
    v10 = 2;
  else
    v10 = v5[4 * *((int *)&NeiborBlkMap + v4 + 1) + 29 + *((int *)&NeiborBlkMap + v4 + 2)];
  if ( *v6 == 0 )
    v9 = v6[4 * *((int *)&NeiborBlkMap + v4 + 49) + 29 + *((int *)&NeiborBlkMap + v4 + 50)];
  if ( v10 < v9 )
    return (unsigned int)v10;
  return (unsigned int)v9;
}

// ==================== 0x180138884: CEncoder::CalcLeftNormRightNorm(CSlice *,CMacroBlock *,uint *,tCMotionData *,int,int) ====================
void __fastcall CEncoder::CalcLeftNormRightNorm(
        CPyramidME **this,
        CSlice *a2,
        struct CMacroBlock *a3,
        unsigned int *a4,
        struct tCMotionData *a5,
        int a6,
        int a7)
{
  struct tCMotionData *v7; // r13
  eMBType v11; // r14d
  __int16 v13; // ax
  __int64 v14; // rax
  unsigned int *v15; // rsi
  struct MotionVector *v16; // [rsp+28h] [rbp-50h]
  eMBType v17; // [rsp+88h] [rbp+10h] BYREF
  unsigned int *v18; // [rsp+90h] [rbp+18h]
  __int64 v19; // [rsp+98h] [rbp+20h]

  v7 = a5;
  v19 = *((_QWORD *)a2 + 3);
  v16 = a5;
  v11 = 4;
  *((_DWORD *)a5 + 9) = 0;
  v13 = -*((_WORD *)v7 + 26);
  v17 = 4;
  *((_WORD *)v7 + 22) = v13;
  *((_WORD *)v7 + 23) = -*((_WORD *)v7 + 27);
  *(_DWORD *)a3 = 4;
  v18 = a4 + 3;
  if ( (unsigned int)CEncoder::EarlySkip((CEncoder *)this, a2, a3, a4 + 3, 0, v16) != 0 && *((_DWORD *)a3 + 21) == 0 )
    goto LABEL_3;
  v14 = (__int64)*(this + 12);
  LODWORD(a5) = 0;
  v15 = a4 + 4;
  *((_DWORD *)a2 + 88) = *(_DWORD *)(v14 + 72);
  *((_DWORD *)a2 + 89) = *((_DWORD *)*(this + 12) + 18);
  CPyramidME::MotionSearch16x16P(*(this + 135), a2, a3, a4 + 4, v7, (int *)&a5);
  if ( (_DWORD)a5 != 0 && *((_DWORD *)a3 + 21) == 0 )
  {
    *v18 = *v15;
LABEL_3:
    *(_DWORD *)a3 = 3;
    return;
  }
  if ( *v15 > *(_DWORD *)(v19 + 84) )
  {
    CEncoder::EvaluateIntraScc((CEncoder *)this, a2, a3, a4, &v17, a6, (struct MEParams *)(v19 + 56), a7);
    v11 = v17;
  }
  *(_DWORD *)a3 = v11;
}

// ==================== 0x1801389f8: CEncoder::CalcLeftSkipRightSkip(CSlice *,CMacroBlock *,uint *,tCMotionData *) ====================
void __fastcall CEncoder::CalcLeftSkipRightSkip(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        unsigned int *a4,
        struct tCMotionData *a5)
{
  __int64 v5; // rax

  if ( *(_DWORD *)a5 != 0 )
  {
    *((_DWORD *)a5 + 9) = 0;
    *((_WORD *)a5 + 22) = -*((_WORD *)a5 + 26);
    *((_WORD *)a5 + 23) = -*((_WORD *)a5 + 27);
    v5 = 4;
  }
  else
  {
    *((_DWORD *)a2 + 94) = 1;
    v5 = 3;
  }
  *(_DWORD *)a3 = v5;
  a4[v5] = 10;
}

// ==================== 0x180138a48: CEncoder::ChromaFeatureMapPostOrig(CSlice *,CMacroBlock *,uint *,tCMotionData *,int,int) ====================
void __fastcall CEncoder::ChromaFeatureMapPostOrig(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        unsigned int *a4,
        __int64 a5,
        int a6,
        int a7)
{
  __int64 v7; // rdi
  __int64 v8; // rbx
  int v13; // ebp
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rdx
  unsigned int v19; // r9d

  v7 = *((_QWORD *)a2 + 3);
  v8 = a5;
  *((_DWORD *)a2 + 40) = 0;
  v13 = 4;
  *(_DWORD *)(v8 + 36) = 0;
  *(_WORD *)(v8 + 44) = -*(_WORD *)(v8 + 52);
  *(_WORD *)(v8 + 46) = *(_WORD *)(v8 + 38) - *(_WORD *)(v8 + 54);
  *(_DWORD *)a3 = 4;
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, char *))g_GetSAD16x16_Keep8x8)(
          *((_QWORD *)a2 + 12),
          **(_QWORD **)(*(_QWORD *)(v7 + 1640) + 104LL)
        + ((__int64)(4 * *((_DWORD *)a3 + 19)) >> 2)
        + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 1640) + 104LL) + 64LL) * ((4 * *((_DWORD *)a3 + 20)) >> 2),
          *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v7 + 1640) + 104LL) + 64LL),
          (char *)a2 + 368);
  *((_DWORD *)a2 + 40) = v14;
  *((_DWORD *)a2 + 94) = 1;
  v15 = *(_QWORD *)(v7 + 1688);
  v16 = v7 + 56;
  v17 = *(__int16 *)(v8 + 38);
  v18 = *(__int16 *)(v8 + 36);
  LODWORD(a5) = 4;
  v19 = v14 + *(_DWORD *)(v15 + 4 * v18) + *(_DWORD *)(v15 + 4 * v17);
  a4[4] = v19;
  if ( v19 > *(_DWORD *)(v16 + 28) )
  {
    CEncoder::EvaluateIntraScc(this, a2, a3, a4, (eMBType *)&a5, a6, (struct MEParams *)v16, a7);
    v13 = a5;
  }
  *(_DWORD *)a3 = v13;
}

// ==================== 0x180138b9c: CEncoder::ChromaFeatureMapPreOrig(CSlice *,CMacroBlock *,uint *,tCMotionData *) ====================
__int64 __fastcall CEncoder::ChromaFeatureMapPreOrig(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        unsigned int *a4,
        struct tCMotionData *a5)
{
  int v8; // edi
  __int64 v9; // r10

  v8 = 3;
  v9 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL) + 40LL);
  *((_DWORD *)a2 + 40) = 0;
  if ( (*(_BYTE *)(*((int *)a3 + 18) + v9) & 3) == 2
    && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 239) + 72LL))(*((_QWORD *)this + 239)) == 0 )
  {
    return 1;
  }
  if ( *(_DWORD *)a5 != 0 )
  {
    *((_DWORD *)a5 + 9) = 0;
    v8 = 4;
    *((_WORD *)a5 + 22) = -*((_WORD *)a5 + 26);
    *((_WORD *)a5 + 23) = -*((_WORD *)a5 + 27);
  }
  else
  {
    *((_DWORD *)a2 + 94) = 1;
  }
  *(_DWORD *)a3 = v8;
  a4[v8] = 10;
  return 0;
}

// ==================== 0x180138c68: CEncoder::EarlySkipFeatureMap(CSlice *,CMacroBlock *,uint *,tCMotionData *) ====================
__int64 __fastcall CEncoder::EarlySkipFeatureMap(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        unsigned int *a4,
        struct tCMotionData *a5)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  char v7; // r11
  int v8; // ecx
  __int64 v10; // rcx

  v5 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL) + 40LL);
  *((_DWORD *)a2 + 40) = 0;
  v6 = *((int *)a3 + 18);
  v7 = *(_BYTE *)(v6 + v5);
  if ( (v7 & 1) != 0 )
  {
    *((_DWORD *)a2 + 94) = 1;
    if ( *(_DWORD *)a5 != 0 )
    {
      *((_DWORD *)a5 + 9) = 0;
      v8 = 4;
      *((_WORD *)a5 + 22) = -*((_WORD *)a5 + 26);
      *((_WORD *)a5 + 23) = -*((_WORD *)a5 + 27);
    }
    else
    {
      v8 = 3;
    }
    *(_DWORD *)a3 = v8;
    a4[v8] = 10;
    return 0;
  }
  if ( (v7 & 6) != 6 )
    return 1;
  v10 = *(_QWORD *)(*((_QWORD *)this + 238) + 8288LL);
  *((_DWORD *)a2 + 94) = 1;
  *((_WORD *)a5 + 18) = *(_WORD *)(v10 + 4 * v6);
  *((_WORD *)a5 + 19) = *(_WORD *)(v10 + 4 * v6 + 2);
  *((_WORD *)a5 + 22) = *(_WORD *)(v10 + 4 * v6) - *((_WORD *)a5 + 26);
  *((_WORD *)a5 + 23) = *(_WORD *)(v10 + 4 * v6 + 2) - *((_WORD *)a5 + 27);
  *(_DWORD *)a3 = 4;
  a4[4] = 90;
  if ( *((__int16 *)a5 + 18) % 8 == 0 && *((__int16 *)a5 + 19) % 8 == 0 )
    return 0;
  return 4;
}

// ==================== 0x180138d88: CEncoder::EncodeMB_I4_Scc(CSlice *,CMacroBlock *,uint,int,MEParams *) ====================
__int64 __fastcall CEncoder::EncodeMB_I4_Scc(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        unsigned int a4,
        int a5,
        struct MEParams *a6)
{
  CSlice *v6; // rsi
  __int64 v8; // r8
  __int64 v9; // r14
  unsigned int v10; // edx
  __m128i v11; // xmm0
  int v12; // edi
  CQuantRndCtrl *v13; // rcx
  int *v14; // rcx
  unsigned int v15; // r13d
  int *v16; // rdx
  char *v17; // r8
  unsigned int v18; // r15d
  int *v19; // rdi
  int *v20; // r12
  __int64 v21; // rbx
  _DWORD *v22; // rcx
  int v23; // r14d
  int I4MostProbableMode; // eax
  int *v25; // rcx
  int *v26; // rdx
  int *v27; // r8
  int *v28; // r10
  BOOL v29; // r13d
  BOOL v30; // r12d
  BOOL v31; // r9d
  BOOL v32; // edi
  __int64 v33; // r15
  __int64 v34; // rsi
  __int64 v35; // rdx
  __int64 v36; // rax
  char v37; // al
  __int64 v38; // rax
  __int64 v39; // rax
  char v40; // al
  __int64 v41; // rax
  unsigned int *v42; // r8
  __m128i *v43; // rdx
  int i; // ecx
  unsigned int v45; // ebx
  int v46; // eax
  int v47; // edx
  unsigned int v48; // ecx
  int v49; // eax
  __int64 v50; // rdi
  int v51; // ebx
  unsigned int v52; // r14d
  _BYTE *v53; // rsi
  __int64 v54; // rdi
  __int64 v55; // r14
  char v56; // al
  __int64 v57; // rax
  _OWORD *v58; // rcx
  __int64 v59; // rax
  __int64 v60; // r15
  unsigned int v62; // [rsp+60h] [rbp-A0h]
  unsigned int v63; // [rsp+64h] [rbp-9Ch]
  unsigned int v64; // [rsp+68h] [rbp-98h]
  unsigned int v65; // [rsp+6Ch] [rbp-94h]
  int v66; // [rsp+70h] [rbp-90h]
  BOOL v68; // [rsp+80h] [rbp-80h]
  _BYTE *v69; // [rsp+88h] [rbp-78h]
  int v71; // [rsp+98h] [rbp-68h]
  unsigned int v72; // [rsp+A0h] [rbp-60h]
  int v73; // [rsp+A4h] [rbp-5Ch]
  unsigned __int32 v75; // [rsp+ACh] [rbp-54h]
  unsigned int v76; // [rsp+B0h] [rbp-50h]
  unsigned int v77; // [rsp+B4h] [rbp-4Ch]
  int *v78; // [rsp+B8h] [rbp-48h]
  int *v79; // [rsp+C0h] [rbp-40h]
  char *v80; // [rsp+C8h] [rbp-38h]
  char *v81; // [rsp+D0h] [rbp-30h]
  int *v82; // [rsp+D8h] [rbp-28h]
  __int64 v84; // [rsp+E8h] [rbp-18h]
  __int64 v85; // [rsp+F0h] [rbp-10h]
  _DWORD *v86; // [rsp+F8h] [rbp-8h]
  __int64 v87; // [rsp+100h] [rbp+0h]
  _DWORD *v88; // [rsp+108h] [rbp+8h]
  _OWORD v89[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v90; // [rsp+130h] [rbp+30h]
  __m128i v91[2]; // [rsp+138h] [rbp+38h] BYREF
  int v92; // [rsp+158h] [rbp+58h]
  __m128i v93[2]; // [rsp+160h] [rbp+60h] BYREF
  int v94; // [rsp+180h] [rbp+80h]
  char v95; // [rsp+190h] [rbp+90h] BYREF
  char v96; // [rsp+191h] [rbp+91h]
  char v97; // [rsp+192h] [rbp+92h]
  char v98; // [rsp+193h] [rbp+93h]
  char v99; // [rsp+194h] [rbp+94h]
  char v100; // [rsp+195h] [rbp+95h]
  char v101; // [rsp+196h] [rbp+96h]
  char v102; // [rsp+197h] [rbp+97h]
  char v103; // [rsp+198h] [rbp+98h]
  char v104; // [rsp+199h] [rbp+99h]
  char v105; // [rsp+19Ah] [rbp+9Ah]
  char v106; // [rsp+19Bh] [rbp+9Bh]
  char v107; // [rsp+19Ch] [rbp+9Ch]
  char v108; // [rsp+19Dh] [rbp+9Dh]
  char v109; // [rsp+19Eh] [rbp+9Eh]
  _DWORD v110[4]; // [rsp+1A0h] [rbp+A0h] BYREF
  _DWORD v111[36]; // [rsp+1B0h] [rbp+B0h] BYREF

  v62 = 0;
  v6 = a2;
  v66 = 0;
  v8 = *(unsigned __int8 *)(*((int *)a3 + 18) + *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL) + 56LL));
  *(_DWORD *)a3 = 0;
  v9 = *((_QWORD *)a2 + 19);
  v10 = a4 >> 4;
  v75 = dword_18018FA10[v8];
  v88 = *((_DWORD **)v6 + 3);
  v71 = v88[425];
  v90 = v88[428];
  v77 = v90;
  v11 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v90), 0);
  v89[0] = v11;
  v12 = *((_DWORD *)a6 + 74);
  v13 = *((CQuantRndCtrl **)v6 + 56);
  if ( a4 >= *((_DWORD *)a6 + 14) )
    v10 = *((_DWORD *)a6 + 14) >> 4;
  v73 = *((_DWORD *)a6 + 74);
  v72 = v10;
  v76 = v8;
  v89[1] = v11;
  CQuantRndCtrl::SetQuantParameters(v13, v8, 0, 0, 0);
  v14 = BLK_POS_BY_IDX;
  v15 = 0;
  v82 = BLK_POS_BY_IDX;
  v64 = 0;
  v16 = (int *)&unk_180190670;
  v81 = (char *)&unk_180190670;
  v68 = v12 == 0;
  v17 = (char *)a3 + 89;
  v80 = (char *)a3 + 89;
  v84 = v9 - (_QWORD)BLK_POS_BY_IDX;
  v65 = 0;
  v85 = a3 - (struct CMacroBlock *)BLK_POS_BY_IDX;
LABEL_4:
  v18 = 0;
  v69 = v17;
  v63 = 0;
  v19 = v16;
  v79 = v16;
  v20 = v14;
  v78 = v14;
  while ( 1 )
  {
    v21 = *v20;
    v22 = (_DWORD *)(v21 + *((_QWORD *)v6 + 12));
    v93[0] = (__m128i)_xmm;
    v86 = v22;
    v93[1] = (__m128i)_xmm;
    v23 = 0;
    v94 = _mm_cvtsi128_si32((__m128i)_xmm);
    v91[0] = (__m128i)_xmm;
    v91[1] = (__m128i)_xmm;
    v92 = v94;
    v110[0] = *v22;
    v110[1] = v22[4];
    v110[2] = v22[8];
    v110[3] = v22[12];
    I4MostProbableMode = CEncoder::GetI4MostProbableMode(this, a3, v15, v18);
    *(int *)((char *)v20 + v84 + 2112) = I4MostProbableMode;
    v87 = I4MostProbableMode;
    *((_DWORD *)v89 + I4MostProbableMode) = v71;
    v25 = *((int **)a3 + *(v19 - 48) + 2);
    v26 = *((int **)a3 + *v19 + 2);
    v27 = *((int **)a3 + v19[48] + 2);
    v28 = *((int **)a3 + v19[96] + 2);
    v29 = v25 != nullptr;
    v30 = v26 != nullptr;
    v31 = v27 != nullptr;
    v32 = v28 != nullptr;
    if ( *((_DWORD *)this + 311) != 0 )
    {
      v29 = v25 != nullptr && (*v25 <= 1 || *v25 == 15);
      v30 = v26 != nullptr && (*v26 <= 1 || *v26 == 15);
      v31 = v27 != nullptr && (*v27 <= 1 || *v27 == 15);
      v32 = v28 != nullptr && (*v28 <= 1 || *v28 == 15);
    }
    v33 = (int)(v18 + v65);
    v34 = v21 + *((_QWORD *)v6 + 15);
    v35 = *((_QWORD *)a2 + 19) + 2176LL;
    v36 = dword_18018F9D0[v33];
    if ( (int)v36 < 0 )
    {
      v95 = *(_BYTE *)(v34 + 47);
      v96 = *(_BYTE *)(v34 + 31);
      v97 = *(_BYTE *)(v34 + 15);
      v37 = *(_BYTE *)(v34 - 1);
    }
    else
    {
      v95 = *(_BYTE *)(v36 + v35 + 3);
      v96 = *(_BYTE *)(v36 + v35 + 2);
      v97 = *(_BYTE *)(v36 + v35 + 1);
      v37 = *(_BYTE *)(v36 + v35);
    }
    v98 = v37;
    v38 = dword_18018F950[v33];
    v99 = (int)v38 < 0 ? *(_BYTE *)(v34 - 17) : *(_BYTE *)(v38 + v35);
    v39 = dword_18018F910[v33];
    if ( (int)v39 < 0 )
    {
      v100 = *(_BYTE *)(v34 - 16);
      v101 = *(_BYTE *)(v34 - 15);
      v102 = *(_BYTE *)(v34 - 14);
      v40 = *(_BYTE *)(v34 - 13);
    }
    else
    {
      v100 = *(_BYTE *)(v39 + v35);
      v101 = *(_BYTE *)(v39 + v35 + 1);
      v102 = *(_BYTE *)(v39 + v35 + 2);
      v40 = *(_BYTE *)(v39 + v35 + 3);
    }
    v103 = v40;
    if ( v31 )
    {
      v41 = dword_18018F990[v33];
      if ( (int)v41 < 0 )
      {
        v104 = *(_BYTE *)(v34 - 12);
        v105 = *(_BYTE *)(v34 - 11);
        v106 = *(_BYTE *)(v34 - 10);
        v40 = *(_BYTE *)(v34 - 9);
      }
      else
      {
        v104 = *(_BYTE *)(v41 + v35);
        v105 = *(_BYTE *)(v41 + v35 + 1);
        v106 = *(_BYTE *)(v41 + v35 + 2);
        v40 = *(_BYTE *)(v41 + v35 + 3);
      }
    }
    else
    {
      v106 = v40;
      v105 = v40;
      v104 = v40;
    }
    v107 = v40;
    v108 = v40;
    v109 = v40;
    ((void (__fastcall *)(_OWORD *, __m128i *, __m128i *, _DWORD *, char *, _DWORD *, BOOL, BOOL, BOOL))g_pEvaluateI4IntraModePart1)(
      v89,
      v91,
      v93,
      v111,
      &v95,
      v110,
      v29,
      v30,
      v68);
    LODWORD(v42) = 0x40000000;
    v43 = v91;
    for ( i = 0; i <= 2; ++i )
    {
      v45 = v43->m128i_i32[0];
      v46 = i;
      v43 = (__m128i *)((char *)v43 + 4);
      if ( v45 >= (unsigned int)v42 )
      {
        v45 = (unsigned int)v42;
        v46 = v23;
      }
      v23 = v46;
      v42 = (unsigned int *)v45;
    }
    if ( v45 >= v72 && a5 > 1 )
    {
      ((void (__fastcall *)(_OWORD *, __m128i *, __m128i *, _DWORD *, char *, _DWORD *, BOOL, BOOL, BOOL, BOOL))g_pEvaluateI4IntraModePart2)(
        v89,
        v91,
        v93,
        v111,
        &v95,
        v110,
        v29,
        v30,
        v32,
        v68);
      v47 = 3;
      v42 = &v91[0].m128i_u32[3];
      do
      {
        v48 = *v42;
        v49 = v47;
        ++v42;
        if ( v48 >= v45 )
        {
          v48 = v45;
          v49 = v23;
        }
        ++v47;
        v23 = v49;
        v45 = v48;
      }
      while ( v47 <= 8 );
    }
    *(int *)((char *)v78 + v85 + 116) = v23;
    v50 = v23;
    *(_DWORD *)v34 = v111[4 * v23];
    *(_DWORD *)(v34 + 16) = v111[4 * v23 + 1];
    *(_DWORD *)(v34 + 32) = v111[4 * v23 + 2];
    *(_DWORD *)(v34 + 48) = v111[4 * v23 + 3];
    if ( v73 == 0 )
    {
      v51 = *((_DWORD *)v89 + v23);
      v45 = ((__int64 (__fastcall *)(_DWORD *, _DWORD *, unsigned int *))g_pI4LumaPredSATD)(v110, &v111[4 * v23], v42)
          + v51;
    }
    v52 = v45 + v62;
    v62 = v52;
    if ( v52 > a4 )
      break;
    if ( v93[0].m128i_i32[v50] >= v75 )
    {
      v15 = v64;
      v54 = *((_QWORD *)a2 + 19);
      v55 = v54 + 32 * (v63 + 4LL * v64);
      (*(void (__fastcall **)(__int64, _DWORD *, __int64))this)(v55, v86, v34);
      v56 = (*((__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))this + 4))(
              v55,
              v54 + 32 * (v63 + 4LL * v64 + 27),
              v54 + 16 * (v63 + 4LL * v64 + 86),
              *((_QWORD *)a2 + 56));
      *v69 = v56;
      if ( v56 != 0 )
      {
        (*((void (__fastcall **)(__int64, _QWORD))this + 8))(v55, v76);
        (*((void (__fastcall **)(__int64, __int64))this + 2))(v55, v34);
        v53 = v69;
        v66 |= 1 << v64;
      }
      else
      {
        v53 = v69;
      }
      v52 = v62;
    }
    else
    {
      v53 = v69;
      v15 = v64;
      *v69 = 0;
    }
    v57 = *((_QWORD *)a2 + 56);
    if ( *(_DWORD *)v57 != 0 )
    {
      v58 = *(_OWORD **)(v57 + 24);
      v59 = *(_QWORD *)(v57 + 32);
      v60 = 32 * v33;
      *(_OWORD *)(v59 + v60) = *v58;
      *(_OWORD *)(v59 + v60 + 16) = v58[1];
    }
    v18 = v63 + 1;
    v19 = v79 + 3;
    v20 = v78 + 1;
    v69 = v53 + 1;
    v6 = a2;
    *((_DWORD *)v89 + v87) = v77;
    v63 = v18;
    ++v78;
    v79 += 3;
    if ( v18 >= 4 )
    {
      ++v15;
      v17 = v80 + 4;
      v16 = (int *)(v81 + 48);
      v14 = v82 + 4;
      v64 = v15;
      v65 += 4;
      v80 += 4;
      v81 += 48;
      v82 += 4;
      if ( v65 < 0x10 )
        goto LABEL_4;
      break;
    }
  }
  *((_DWORD *)a3 + 45) = v66;
  return v52 + v88[431];
}

// ==================== 0x1801394e0: CEncoder::EncodeMB_P(CSlice *,CMacroBlock *,int,int,int &) ====================
__int64 __fastcall CEncoder::EncodeMB_P(
        CPyramidME **this,
        CSlice *a2,
        struct CMacroBlock *a3,
        __int64 a4,
        int a5,
        int *a6)
{
  __int64 v6; // r13
  eMBType v7; // r14d
  __int64 v8; // r12
  int ActivityIdPrefix; // eax
  int v13; // edx
  const char *v14; // rcx
  int v15; // ebx
  CQuantRndCtrl *v16; // rcx
  CEncoder **v17; // r8
  unsigned __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  unsigned __int64 *v22; // rcx
  unsigned __int64 v23; // rdx
  unsigned int v24; // eax
  int v25; // r9d
  int v26; // r10d
  __int64 i; // rdx
  CEncoder *v28; // rcx
  int v29; // eax
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  unsigned int v34; // eax
  EvaluateSccResult v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int32 v40; // eax
  __int32 v41; // eax
  __int32 v42; // eax
  unsigned int v43; // eax
  __int64 v44; // rax
  _DWORD *v45; // rax
  __int64 j; // rdx
  int v47; // [rsp+20h] [rbp-79h]
  int v48; // [rsp+40h] [rbp-59h] BYREF
  int v49; // [rsp+44h] [rbp-55h]
  eMBType v50; // [rsp+48h] [rbp-51h] BYREF
  struct MEParams *v51; // [rsp+50h] [rbp-49h]
  int *v52; // [rsp+58h] [rbp-41h]
  unsigned int v53[4]; // [rsp+60h] [rbp-39h] BYREF
  __m128i v54; // [rsp+70h] [rbp-29h] BYREF

  v6 = *((_QWORD *)a2 + 3);
  v7 = 4;
  v8 = *((_QWORD *)a2 + 55);
  v52 = a6;
  v50 = 4;
  v51 = (struct MEParams *)(v6 + 56);
  *((_DWORD *)a3 + 21) = 0;
  if ( v8 == 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(this, a2, a3);
      v13 = 13;
      v14 = "pMotion";
LABEL_6:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v13,
        (unsigned int)&WPP_3c24b2a0108f393746359abcdd78fb01_Traceguids,
        ActivityIdPrefix,
        (__int64)v14);
    }
    return (unsigned int)-2147467261;
  }
  if ( v6 == 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147467261;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(this, a2, a3);
    v13 = 14;
    v14 = "pFrame";
    goto LABEL_6;
  }
  if ( v6 == -56 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147467261;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(this, a2, a3);
    v13 = 15;
    v14 = "pMEPar";
    goto LABEL_6;
  }
  *(__int128 *)v53 = _xmm_ffffffffffffffffffffffffffffffff;
  v54 = (__m128i)_xmm_ffffffffffffffffffffffffffffffff;
  *(_OWORD *)((char *)a3 + 188) = 0;
  *((_DWORD *)a3 + 55) = -1;
  *((_DWORD *)a3 + 1) = 0;
  v16 = *((CQuantRndCtrl **)a2 + 56);
  *((_DWORD *)a2 + 41) = 1;
  if ( *(_DWORD *)v16 != 0 && ((-73 * (unsigned __int8)(((__int64)a3 - *((_QWORD *)a2 + 18)) >> 5)) & 0xF) == 0 )
    CQuantRndCtrl::SetRndCtrlParam(v16, *((FrameType *)a2 + 16));
  v17 = (CEncoder **)((char *)a3 + 16);
  v18 = *((_QWORD *)a2 + 18);
  v19 = *((_DWORD *)a2 + 14) + *((_DWORD *)a2 + 3) - (__int64)*((int *)a2 + 14);
  *((_DWORD *)a2 + 94) = 0;
  v20 = 224 * v19;
  v21 = 0;
  v22 = (unsigned __int64 *)((char *)a3 + 16);
  v23 = v18 + v20;
  while ( v21 < 4 )
  {
    if ( *v22 != 0 && *v22 < v18 && *v22 > v23 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v24 = RdpX_GetActivityIdPrefix(v22, v23, v17);
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          16,
          &WPP_3c24b2a0108f393746359abcdd78fb01_Traceguids,
          v24,
          -2147467259);
      }
      return (unsigned int)-2147467259;
    }
    ++v21;
    ++v22;
  }
  v25 = 0;
  v26 = 0;
  for ( i = 4; i != 0; --i )
  {
    v28 = *v17;
    if ( *v17 != nullptr )
    {
      if ( *(int *)v28 <= 1 || (v29 = 0, *(_DWORD *)v28 == 15) )
        v29 = 1;
      v25 += v29;
      v26 += *(_DWORD *)*v17 == 3;
    }
    ++v17;
  }
  v48 = v26;
  v49 = v25;
  CEncoder::GetMVPredictor16x16(v28, (CFrame *)v6, a3, v25, (struct MotionVector *)(v8 + 52), (int *)(v8 + 60));
  if ( *(_DWORD *)(*((_QWORD *)a2 + 55) + 60LL) != 0 )
    v30 = 0;
  else
    v30 = *(_DWORD *)(v8 + 52);
  *(_DWORD *)v8 = v30;
  if ( *(_DWORD *)(*(_QWORD *)(v6 + 2104) + 440LL) == 258 && *(_DWORD *)(*(_QWORD *)(v6 + 2080) + 52LL) != 0 )
  {
    CEncoder::EvaluateChroma((CEncoder *)this, a2, a3, v53, (struct tCMotionData *)v8, v49, a5);
LABEL_45:
    v7 = *(_DWORD *)a3;
    goto LABEL_46;
  }
  v36 = CEncoder::EvaluateSccPreOrig((CEncoder *)this, a2, a3, v53, (struct tCMotionData *)v8);
  if ( v36 == 0 )
    goto LABEL_45;
  v40 = v36 - 1;
  if ( v40 != 0 )
  {
    v41 = v40 - 1;
    if ( v41 == 0 )
    {
      CEncoder::CopyOrigin2ContinuousMemory((CEncoder *)this, a2, a3);
      goto LABEL_45;
    }
    v42 = v41 - 1;
    if ( v42 != 0 )
    {
      if ( v42 == 1 )
      {
        CEncoder::CopyOrigin2ContinuousMemoryChromaOnly((CEncoder *)this, a2, a3);
        goto LABEL_45;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v43 = RdpX_GetActivityIdPrefix(v38, v37, v39);
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 17, &WPP_3c24b2a0108f393746359abcdd78fb01_Traceguids, v43);
      }
    }
    else
    {
      CEncoder::CopyOrigin2ContinuousMemoryChromaOnly((CEncoder *)this, a2, a3);
    }
  }
  else
  {
    CEncoder::CopyOrigin2ContinuousMemory((CEncoder *)this, a2, a3);
  }
  if ( (unsigned int)CEncoder::EvaluateSccPostOrig((CEncoder *)this, a2, a3, v53, (struct tCMotionData *)v8, v49, a5) != 0 )
    goto LABEL_45;
  if ( (unsigned int)CEncoder::EarlySkip((CEncoder *)this, a2, a3, &v53[3], v48, (struct MotionVector *)v8) == 0
    || *((_DWORD *)a3 + 21) != 0 )
  {
    v44 = (__int64)*(this + 12);
    v48 = 0;
    *((_DWORD *)a2 + 88) = *(_DWORD *)(v44 + 72);
    *((_DWORD *)a2 + 89) = *((_DWORD *)*(this + 12) + 18);
    CPyramidME::MotionSearch16x16P(*(this + 135), a2, a3, (unsigned int *)&v54, (struct tCMotionData *)v8, &v48);
    if ( v48 == 0 || *((_DWORD *)a3 + 21) != 0 )
    {
      if ( v54.m128i_i32[0] > *((_DWORD *)v51 + 7) )
      {
        if ( *((_DWORD *)this + 484) != 0 )
        {
          CPyramidME::MotionSearch8x8P(*(this + 135), a2, a3, &v54.m128i_u32[3], (struct tCMotionData *)v8);
          if ( v54.m128i_i32[3] < (unsigned __int32)v54.m128i_i32[0] )
          {
            v50 = 7;
            v45 = (_DWORD *)(v8 + 604);
            for ( j = 4; j != 0; --j )
            {
              *(_DWORD *)((char *)v45 + (_QWORD)a3 - v8 - 400) = 10;
              *v45++ = 10;
            }
          }
        }
        CEncoder::EvaluateIntraScc((CEncoder *)this, a2, a3, v53, &v50, v49, v51, a5);
        v7 = v50;
      }
      goto LABEL_46;
    }
    v53[3] = v54.m128i_i32[0];
  }
  v7 = 3;
LABEL_46:
  v15 = CEncoder::TerminateRDO((CEncoder *)this, a2, a3, v7, v47, a5, v52, v53[v7] == 10);
  if ( v15 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v34 = RdpX_GetActivityIdPrefix(v32, v31, v33);
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 18, &WPP_3c24b2a0108f393746359abcdd78fb01_Traceguids, v34);
  }
  return (unsigned int)v15;
}

// ==================== 0x180139adc: CEncoder::EvaluateChroma(CSlice *,CMacroBlock *,uint *,tCMotionData *,int,int) ====================
__int64 __fastcall CEncoder::EvaluateChroma(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        unsigned int *a4,
        struct tCMotionData *a5,
        int a6,
        int a7)
{
  unsigned int v9; // r9d
  struct CMacroBlock *v10; // rdi
  __int64 v12; // r10
  unsigned int v13; // eax
  int v14; // eax
  int v15; // edx
  __int64 v16; // r11
  char v17; // al
  CEncoder *v18; // rcx
  CSlice *v19; // rdx
  int v20; // eax

  v9 = *((_DWORD *)this + 163);
  v10 = a3;
  v12 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL);
  v13 = *((_DWORD *)a3 + 18);
  v15 = v13 % v9;
  v14 = v13 / v9;
  v16 = *(_QWORD *)(v12 + 40);
  if ( v15 >= (int)(v9 >> 1) )
    v15 -= v9 >> 1;
  *((_DWORD *)a2 + 40) = 0;
  v18 = (CEncoder *)(int)(v14 * v9 + 2 * v15);
  v17 = *((_BYTE *)v18 + v16) & 7;
  LOBYTE(v18) = *((_BYTE *)v18 + v16 + 1) & 7;
  if ( v17 == 1 && (_BYTE)v18 == 1 )
  {
    v19 = a2;
  }
  else
  {
    v20 = (*(__int64 (__fastcall **)(_QWORD, CSlice *, struct CMacroBlock *))(**((_QWORD **)this + 239) + 72LL))(
            *((_QWORD *)this + 239),
            a2,
            a3);
    a3 = v10;
    v19 = a2;
    if ( v20 == 0 )
    {
      CEncoder::CopyOrigin2ContinuousMemory(this, a2, v10);
      CEncoder::CalcLeftNormRightNorm((CPyramidME **)this, a2, v10, a4, a5, a6, a7);
      return 1;
    }
  }
  CEncoder::CalcLeftSkipRightSkip(v18, v19, a3, a4, a5);
  return 1;
}

// ==================== 0x180139c14: CEncoder::EvaluateIntraScc(CSlice *,CMacroBlock *,uint *,eMBType *,int,MEParams *,int) ====================
void __fastcall CEncoder::EvaluateIntraScc(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        unsigned int *a4,
        eMBType *a5,
        int a6,
        struct MEParams *a7,
        int a8)
{
  __int64 v12; // rdi
  __int64 v13; // rbx
  unsigned int v14; // eax
  unsigned int v15; // eax

  v12 = *(int *)a5;
  v13 = *(unsigned __int8 *)(*((int *)a3 + 18) + *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL) + 56LL));
  v14 = CEncoder::SetSolidFillMode(this, a2, a3, a8);
  a4[1] = v14;
  if ( v14 < a4[v12] )
  {
    LODWORD(v12) = 1;
    *((_DWORD *)a3 + 2) = 2;
  }
  if ( a4[1] > *(_DWORD *)(*((_QWORD *)a2 + 48) + 4 * v13) )
  {
    v15 = CEncoder::EncodeMB_I4_Scc(this, a2, a3, a4[(int)v12], a6, a7);
    *a4 = v15;
    if ( v15 < a4[(int)v12] )
      LODWORD(v12) = 0;
  }
  *a5 = v12;
}

// ==================== 0x180139cec: CEncoder::EvaluateSccPostOrig(CSlice *,CMacroBlock *,uint *,tCMotionData *,int,int) ====================
__int64 __fastcall CEncoder::EvaluateSccPostOrig(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        unsigned int *a4,
        struct tCMotionData *a5,
        int a6,
        int a7)
{
  unsigned int v8; // ebx
  __int64 v11; // rcx
  int v13; // eax

  v8 = 0;
  v11 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL);
  if ( *(_QWORD *)(v11 + 40) == 0 )
    return 0;
  if ( *(_DWORD *)(*((_QWORD *)this + 12) + 120LL) != *(_DWORD *)(*((_QWORD *)this + 12) + 140LL)
    && *(_DWORD *)(v11 + 52) != 0 )
  {
    CEncoder::ChromaFeatureMapPostOrig(this, a2, a3, a4, (__int64)a5, a6, a7);
    return 1;
  }
  if ( *((_DWORD *)this + 484) != 0 )
    return 0;
  v13 = (*((__int64 (__fastcall **)(CSlice *, CSlice *, struct CMacroBlock *, unsigned int *))this + 11))(
          a2,
          a2,
          a3,
          a4);
  *((_DWORD *)this + 460) = v13;
  if ( v13 != 0 )
  {
    CEncoder::SetSolidFillMode(this, a2, a3, a7);
    *(_DWORD *)a3 = 1;
    *((_DWORD *)a3 + 2) = 2;
  }
  LOBYTE(v8) = *((_DWORD *)this + 460) != 0;
  return v8;
}

// ==================== 0x180139dcc: CEncoder::EvaluateSccPreOrig(CSlice *,CMacroBlock *,uint *,tCMotionData *) ====================
EvaluateSccResult __fastcall CEncoder::EvaluateSccPreOrig(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        unsigned int *a4,
        struct tCMotionData *a5)
{
  EvaluateSccResult result; // eax
  unsigned int *v9; // r9

  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL) + 40LL) == 0 )
    return 1;
  result = (unsigned int)CEncoder::EarlySkipFeatureMap(this, a2, a3, a4, a5);
  if ( result != 1 )
    return result;
  if ( *(_DWORD *)(*((_QWORD *)this + 12) + 120LL) == *(_DWORD *)(*((_QWORD *)this + 12) + 140LL) )
    return 1;
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL) + 52LL) != 0 )
    return (unsigned int)CEncoder::ChromaFeatureMapPreOrig(this, a2, a3, v9, a5);
  return CEncoder::ProgressiveDecisionFeatureMap(this, a2, a3, v9, a5);
}

// ==================== 0x180139e6c: CEncoder::MarkSkipMB(CSlice *,CMacroBlock *) ====================
void __fastcall CEncoder::MarkSkipMB(CEncoder *this, CSlice *a2, struct CMacroBlock *a3)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r11
  int v7; // edx

  v4 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL) + 40LL);
  if ( *(_DWORD *)a3 == 4 )
  {
    if ( *((_DWORD *)a3 + 46) == 0
      && *((_DWORD *)a3 + 45) == 0
      && *(_DWORD *)(*((_QWORD *)a2 + 55) + 36LL) == **((_DWORD **)a2 + 55)
      && *((_DWORD *)a3 + 21) == 0 )
    {
      *(_DWORD *)a3 = 3;
    }
  }
  else if ( *(int *)a3 <= 1 || *(_DWORD *)a3 == 15 )
  {
    return;
  }
  v5 = *((int *)a3 + 18);
  v6 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL) + 56LL);
  v7 = *(unsigned __int8 *)(v5 + v6);
  if ( v7 <= *(_DWORD *)(*((_QWORD *)this + 12) + 120LL) + 2
    && *((_DWORD *)a3 + 45) + 16 * *((_DWORD *)a3 + 46) == 0
    && (*(_BYTE *)(v5 + v4) & 3) == 2
    && *((_DWORD *)a2 + 102) == 0 )
  {
    *(_BYTE *)(v5 + v6) = v7 | 0x80;
  }
}

// ==================== 0x180139f38: CEncoder::PredictMBScc(CSlice *,CMacroBlock *,int,int,int) ====================
void __fastcall CEncoder::PredictMBScc(CEncoder *this, CSlice *a2, struct CMacroBlock *a3, __int64 a4, int a5, int a6)
{
  __int64 v6; // r14
  int v7; // ebx
  struct CMacroBlock *v8; // rdi
  __int64 v9; // r8
  CEncoder *v10; // rbp
  CSlice *v11; // rsi
  BOOL v12; // r12d
  CRefLists *v13; // r15
  __int64 v14; // r13
  __int64 v15; // r9
  __int16 v16; // dx
  __int16 v17; // ax
  int v18; // r11d
  int v19; // r14d
  int v20; // r13d
  __int64 v21; // rbx
  __int64 v22; // r12
  int v23; // r15d
  __int64 v24; // r10
  __int64 v25; // rbp
  __int64 v26; // rsi
  int v27; // edi
  __int64 v28; // rbx
  CEncoder *v29; // rcx
  _QWORD *v30; // r10
  __int64 v31; // rcx
  __int64 v32; // r9
  unsigned int v33; // ecx
  int v34; // edx
  int v35; // eax
  int v36; // eax
  CEncoder *v37; // rcx
  __int16 v38; // dx
  __int16 v39; // ax
  __int64 v40; // r10
  int v41; // r11d
  __int64 v42; // rax
  __int64 v43; // r15
  __int64 v44; // rbx
  __int64 v45; // rbp
  int v46; // r14d
  int v47; // r13d
  __int64 v48; // r12
  int v49; // esi
  int v50; // edi
  __int64 v51; // rbx
  CEncoder *v52; // rcx
  int v53; // eax
  __int128 v54; // xmm0
  CEncoder *v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // [rsp+30h] [rbp-68h]
  __int64 v58; // [rsp+38h] [rbp-60h]
  __int16 *v59; // [rsp+40h] [rbp-58h]
  CEncoder *v60; // [rsp+40h] [rbp-58h]
  CEncoder *v61; // [rsp+40h] [rbp-58h]
  CSlice *v63; // [rsp+A8h] [rbp+10h]
  unsigned int v65; // [rsp+B8h] [rbp+20h]
  unsigned int v66; // [rsp+B8h] [rbp+20h]

  v63 = a2;
  v6 = *((_QWORD *)a2 + 3);
  v7 = 1;
  v8 = a3;
  v57 = v6;
  v9 = *(unsigned int *)a3;
  v10 = this;
  v11 = a2;
  v12 = true;
  v13 = *(CRefLists **)(v6 + 1640);
  v59 = *((__int16 **)a2 + 55);
  v14 = *(_QWORD *)(*(_QWORD *)(v6 + 2080) + 40LL);
  v58 = v14;
  if ( (_DWORD)v9 != 1 )
  {
    if ( (_DWORD)v9 == 0 )
      goto LABEL_4;
    (*((void (__fastcall **)(CSlice *, struct CMacroBlock *, __int64, _QWORD))this + 10))(
      a2,
      v8,
      v9,
      *((_QWORD *)a2 + 55));
    if ( *(_DWORD *)v8 == 3 )
    {
      if ( *(_DWORD *)v59 != 0 )
      {
        CEncoder::InterLumaPrediction((CEncoder *)v59, v11, v8, v13);
        CEncoder::InterChromaPrediction(v29, v11, v8, v13);
      }
      else
      {
        v16 = *(_WORD *)(*(_QWORD *)(v6 + 1992) + 2LL * *((int *)v8 + 18));
        if ( v16 == -1 || (v17 = *(_WORD *)(v6 + 1988)) == -1 || v16 > v17 )
        {
          v18 = *((_DWORD *)v8 + 20);
          v19 = v18 >> 1;
          v20 = *((int *)v8 + 19) >> 1;
          v21 = *(_QWORD *)(*((_QWORD *)v13 + 13) + 24LL);
          v22 = *(_QWORD *)(v21 + 56);
          v23 = *(_DWORD *)(v21 + 28);
          v65 = *(_DWORD *)(v21 + 20);
          v60 = *(CEncoder **)(v21 + 64);
          v24 = *(_QWORD *)(*((_QWORD *)v11 + 3) + 2088LL);
          v25 = *(_QWORD *)(v24 + 56);
          v26 = *(_QWORD *)(v24 + 64);
          v27 = v20 + *(_DWORD *)(v24 + 28) + *(_DWORD *)(v24 + 20) * (*(_DWORD *)(v24 + 28) + (v18 >> 1));
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))g_rgpCopyPixel)(
            *(_QWORD *)(v24 + 48)
          + *(_DWORD *)(v24 + 24)
          + *((_DWORD *)a3 + 19)
          + *(_DWORD *)(v24 + 16) * (v18 + *(_DWORD *)(v24 + 24)),
            *(unsigned int *)(v21 + 16),
            *(_QWORD *)(v21 + 48)
          + *(_DWORD *)(v21 + 24)
          + *((_DWORD *)a3 + 19)
          + *(_DWORD *)(v21 + 16) * (v18 + *(_DWORD *)(v21 + 24)),
            *(unsigned int *)(v21 + 16));
          v28 = (int)(v23 + v20 + v65 * (v19 + v23));
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_1801AC5E8)(v27 + v25, v65, v28 + v22, v65);
          ((void (__fastcall *)(__int64, _QWORD, char *, _QWORD))qword_1801AC5E8)(
            v27 + v26,
            v65,
            (char *)v60 + v28,
            v65);
          v8 = a3;
          v11 = v63;
          v10 = this;
          v6 = v57;
          v14 = v58;
        }
        v7 = 0;
        v12 = *(_WORD *)(*(_QWORD *)(v6 + 1992) + 2LL * *((int *)v8 + 18)) == 0xFFFF;
      }
      *(_QWORD *)((char *)v8 + 180) = 0;
      goto LABEL_38;
    }
    v30 = *((_QWORD **)v11 + 3);
    v31 = v30[260];
    v32 = *(_QWORD *)(v31 + 40);
    if ( *(_DWORD *)(v30[263] + 440LL) == 258 && *(_DWORD *)(v31 + 52) != 0 )
    {
      v33 = *((_DWORD *)v10 + 163);
      v34 = *((_DWORD *)v8 + 18) % v33;
      if ( v34 >= (int)(v33 >> 1) )
        v34 -= v33 >> 1;
      v35 = *((_DWORD *)v8 + 18) / v33 * v33 + 2 * v34;
      v36 = (*(_BYTE *)(v35 + v32) & 1) != 0 && (*(_BYTE *)(v35 + v32 + 1) & 1) != 0;
    }
    else
    {
      v36 = *(_BYTE *)(*((int *)v8 + 18) + v32) & 1;
    }
    v37 = (CEncoder *)*((int *)v8 + 18);
    if ( v36 != 0 )
    {
      v38 = *(_WORD *)(*(_QWORD *)(v6 + 1992) + 2LL * (_QWORD)v37);
      if ( v38 == -1 || (v39 = *(_WORD *)(v6 + 1988)) == -1 || v38 > v39 )
      {
        v40 = v30[261];
        v41 = *((_DWORD *)v8 + 20);
        v42 = *((_QWORD *)v13 + 13);
        v43 = *(_QWORD *)(v40 + 56);
        v44 = *(_QWORD *)(v42 + 24);
        v45 = *(_QWORD *)(v40 + 64);
        v46 = v41 >> 1;
        v47 = *((int *)v8 + 19) >> 1;
        v48 = *(_QWORD *)(v44 + 56);
        v49 = *(_DWORD *)(v44 + 28);
        v66 = *(_DWORD *)(v44 + 20);
        v61 = *(CEncoder **)(v44 + 64);
        v50 = v47 + *(_DWORD *)(v40 + 28) + *(_DWORD *)(v40 + 20) * (*(_DWORD *)(v40 + 28) + (v41 >> 1));
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))g_rgpCopyPixel)(
          *(_QWORD *)(v40 + 48)
        + *(_DWORD *)(v40 + 24)
        + *((_DWORD *)a3 + 19)
        + *(_DWORD *)(v40 + 16) * (v41 + *(_DWORD *)(v40 + 24)),
          *(unsigned int *)(v44 + 16),
          *(_QWORD *)(v44 + 48)
        + *(_DWORD *)(v44 + 24)
        + *((_DWORD *)a3 + 19)
        + *(_DWORD *)(v44 + 16) * (v41 + *(_DWORD *)(v44 + 24)),
          *(unsigned int *)(v44 + 16));
        v51 = (int)(v47 + v49 + v66 * (v49 + v46));
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_1801AC5E8)(v50 + v43, v66, v51 + v48, v66);
        ((void (__fastcall *)(__int64, _QWORD, char *, _QWORD))qword_1801AC5E8)(v50 + v45, v66, (char *)v61 + v51, v66);
        v8 = a3;
        v11 = v63;
        v10 = this;
        v6 = v57;
        v14 = v58;
      }
      v7 = 0;
      v12 = *(_WORD *)(*(_QWORD *)(v6 + 1992) + 2LL * *((int *)v8 + 18)) == 0xFFFF;
      goto LABEL_37;
    }
    if ( (*((_BYTE *)v37 + v14) & 6) == 6 )
    {
      CEncoder::InterLumaPrediction(v37, v11, v8, v13);
      CEncoder::InterChromaPrediction(v52, v11, v8, v13);
      if ( v59[18] % 8 != 0 || (v53 = 1, v59[19] % 8 != 0) )
        v53 = 0;
      *((_DWORD *)v8 + 45) = 0;
      v54 = 0;
      *((_BYTE *)v8 + 88) = 0;
      if ( v53 != 0 )
      {
        *((_DWORD *)v8 + 46) = 0;
LABEL_39:
        *(_OWORD *)((char *)v8 + 89) = v54;
        *(_WORD *)((char *)v8 + 105) = 0;
        *(_QWORD *)((char *)v8 + 107) = 0;
        goto LABEL_42;
      }
      *(_OWORD *)((char *)v8 + 89) = 0;
    }
    else
    {
      CEncoder::InterLumaPrediction(v37, v11, v8, v13);
      CEncoder::InterChromaPrediction(v55, v11, v8, v13);
      if ( a6 != 0 )
      {
LABEL_37:
        *(_QWORD *)((char *)v8 + 180) = 0;
LABEL_38:
        *((_BYTE *)v8 + 88) = 0;
        v54 = 0;
        goto LABEL_39;
      }
      CEncoder::ProcessLumaInterResidue(v10, v11, v8);
    }
    CEncoder::ProcessChromaResidue(v10, v11, v8);
LABEL_42:
    CEncoder::MarkSkipMB(v10, v11, v8);
    if ( !v12 )
      goto LABEL_44;
    goto LABEL_43;
  }
  I16Prediction(a2, v8);
  CEncoder::ProcessLumaIntra16x16Residue(v10, v11, v8);
  a2 = v11;
LABEL_4:
  CEncoder::EncodeIntraChroma(v10, a2, v8, a5);
  CEncoder::ProcessChromaResidue(v10, v11, v8);
  ((void (__fastcall *)(_QWORD))g_Populate1MVtoMVUnavailable)(*((_QWORD *)v11 + 51));
LABEL_43:
  *(_WORD *)(*(_QWORD *)(v6 + 1992) + 2LL * *((int *)v8 + 18)) = *(_WORD *)(v6 + 4) & 0x7FFF;
LABEL_44:
  v56 = *((int *)v8 + 18);
  if ( (*(_BYTE *)(v56 + v14) & 6) == 6 )
  {
    *(_BYTE *)(v56 + v14) &= 0xF9u;
    *(_BYTE *)(*((int *)v8 + 18) + v14) |= 2u;
  }
  CEncoder::PostEncodeMB(v10, v11, v8, v15, v7);
  *((_DWORD *)v11 + 84) -= 64;
  *((_DWORD *)v11 + 85) -= 64;
}

// ==================== 0x18013a4f0: CEncoder::ProgressiveDecisionFeatureMap(CSlice *,CMacroBlock *,uint *,tCMotionData *) ====================
__int64 __fastcall CEncoder::ProgressiveDecisionFeatureMap(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        unsigned int *a4,
        struct tCMotionData *a5)
{
  __int64 v8; // rsi
  int v9; // ebp
  __int64 v11; // rax

  v8 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 2080LL) + 40LL);
  if ( v8 == 0 )
    return 1;
  if ( *(_DWORD *)(*((_QWORD *)this + 12) + 120LL) == *(_DWORD *)(*((_QWORD *)this + 12) + 140LL) )
    return 1;
  v9 = 3;
  if ( (*(_BYTE *)(*((int *)a3 + 18) + v8) & 3) != 0 )
    return 1;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 239) + 56LL))(*((_QWORD *)this + 239)) != 0 )
  {
    if ( *(_DWORD *)a5 != 0 )
    {
      *((_DWORD *)a5 + 9) = 0;
      v9 = 4;
      *((_WORD *)a5 + 22) = -*((_WORD *)a5 + 26);
      *((_WORD *)a5 + 23) = -*((_WORD *)a5 + 27);
    }
    else
    {
      *((_DWORD *)a2 + 94) = 1;
      *((_DWORD *)a3 + 21) = 0;
    }
    *(_DWORD *)a3 = v9;
    *(_BYTE *)(*((int *)a3 + 18) + v8) = 4;
    a4[*(int *)a3] = 10;
    return 0;
  }
  else
  {
    *((_DWORD *)a5 + 9) = 0;
    *((_WORD *)a5 + 22) = -*((_WORD *)a5 + 26);
    *((_WORD *)a5 + 23) = -*((_WORD *)a5 + 27);
    v11 = *((int *)a3 + 18);
    *(_DWORD *)a3 = 4;
    *(_BYTE *)(v11 + v8) = 0;
    a4[*(int *)a3] = 900;
    return 2;
  }
}

// ==================== 0x18013a628: CEncoder::SetSolidFillMode(CSlice *,CMacroBlock *,int) ====================
__int64 __fastcall CEncoder::SetSolidFillMode(CEncoder *this, CSlice *a2, struct CMacroBlock *a3, int a4)
{
  __int64 v5; // r11
  int *v7; // rdi
  __int64 v8; // r15
  int *v9; // rsi
  int *v10; // rbp
  __int64 v11; // rax
  int *v12; // r8
  __m128i *v13; // r9
  BOOL v14; // eax
  BOOL v15; // ebx
  BOOL v16; // edx
  BOOL v17; // r10d
  __int64 v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int8 *v21; // rdi
  __int8 *v22; // rdx
  __int8 v23; // al
  __int8 v24; // al
  int v25; // edx
  int v26; // ecx
  __m128i v27; // xmm2
  __int64 i; // rax
  __m128i v29; // xmm1
  __m128i v30; // xmm2
  __m128i v31; // xmm2
  __int64 j; // rax
  __m128i v33; // xmm1
  __m128i v34; // xmm2
  int v35; // eax
  __int64 v36; // rdx

  v5 = *((_QWORD *)a2 + 19) + 2176LL;
  v7 = *((int **)a3 + 3);
  v8 = *(int *)(*((_QWORD *)this + 12) + 20LL);
  v9 = *((int **)a3 + 4);
  v10 = *((int **)a3 + 2);
  v11 = *((int *)a3 + 19);
  v12 = *((int **)a3 + 5);
  v13 = (__m128i *)(v11 + *((_QWORD *)a2 + 49) - 16LL * a4);
  v14 = v12 != nullptr;
  v15 = v7 != nullptr;
  v16 = v9 != nullptr;
  v17 = v10 != nullptr;
  if ( *((_DWORD *)this + 311) != 0 && *((_DWORD *)a2 + 16) == 5 )
  {
    v14 = v12 != nullptr && (*v12 <= 1 || *v12 == 15);
    v15 = v7 != nullptr && (*v7 <= 1 || *v7 == 15);
    v16 = v9 != nullptr && (*v9 <= 1 || *v9 == 15);
    v17 = v10 != nullptr && (*v10 <= 1 || *v10 == 15);
  }
  if ( v14 )
    *(_BYTE *)(v5 + 36) = v13[-1].m128i_i8[15];
  if ( v15 )
    *(__m128i *)(v5 + 16) = *v13;
  if ( v16 )
  {
    *(_DWORD *)(v5 + 32) = v13[1].m128i_i32[0];
    *(_DWORD *)(v5 + 38) = v13[1].m128i_i32[1];
  }
  if ( v17 )
  {
    v13 = (__m128i *)(v5 + 2);
    v18 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 2088LL);
    v19 = 4 * (int)v8;
    v20 = 4;
    v21 = (__int8 *)(*(_DWORD *)(v18 + 24)
                   + *((_DWORD *)a3 + 19)
                   + *(_DWORD *)(v18 + 16) * (*(_DWORD *)(v18 + 24) + *((_DWORD *)a3 + 20))
                   + *(_QWORD *)(v18 + 48)
                   - 1LL);
    v22 = &v21[2 * v8];
    do
    {
      v23 = *v21;
      v21 += v19;
      v13[-1].m128i_i8[14] = v23;
      v13[-1].m128i_i8[15] = v22[-v8];
      v13->m128i_i8[0] = *v22;
      v24 = v22[v8];
      v22 += v19;
      v13->m128i_i8[1] = v24;
      v13 = (__m128i *)((char *)v13 + 4);
      --v20;
    }
    while ( v20 != 0 );
  }
  v25 = 0;
  v26 = 0;
  if ( v15 )
  {
    v27 = 0;
    for ( i = 0; i < 16; i += 4 )
    {
      v29 = _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)(v5 + i + 16)), (__m128i)0LL);
      v27 = _mm_add_epi32(v27, _mm_unpacklo_epi16(v29, (__m128i)0LL));
    }
    v26 = 1;
    v30 = _mm_add_epi32(v27, _mm_srli_si128(v27, 8));
    v25 = _mm_cvtsi128_si32(_mm_add_epi32(v30, _mm_srli_si128(v30, 4)));
  }
  if ( v17 )
  {
    v31 = 0;
    for ( j = 0; j < 16; j += 4 )
    {
      v33 = _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)(j + v5)), (__m128i)0LL);
      v31 = _mm_add_epi32(v31, _mm_unpacklo_epi16(v33, (__m128i)0LL));
    }
    v34 = _mm_add_epi32(v31, _mm_srli_si128(v31, 8));
    v25 += _mm_cvtsi128_si32(_mm_add_epi32(v34, _mm_srli_si128(v34, 4)));
    ++v26;
  }
  if ( v26 != 0 )
    v35 = (v25 + 8 * v26) >> (v26 + 3);
  else
    LOBYTE(v35) = 0x80;
  *(_BYTE *)(v5 + 37) = v35;
  v36 = *(int *)(*((_QWORD *)a2 + 3) + 352LL);
  return ((__int64 (__fastcall *)(CSlice *, __int64, unsigned int (__near * __near **)(CSlice *, int), __m128i *))(&g_pI16LumaPredCost_DC)[v36])(
           a2,
           v36,
           &g_pI16LumaPredCost_DC,
           v13);
}

// ==================== 0x18013a8b8: CEncoder::TerminateRDO(CSlice *,CMacroBlock *,eMBType,int,int,int &,int) ====================
__int64 __fastcall CEncoder::TerminateRDO(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        __int64 a4,
        int a5,
        int a6,
        int *a7,
        int a8)
{
  __int64 v8; // rax
  unsigned int v9; // edi
  int ActivityIdPrefix; // eax
  int v12; // ebx
  bool v13; // zf

  v8 = *((_QWORD *)a2 + 3);
  v9 = 0;
  if ( v8 != 0 )
  {
    v12 = *(unsigned __int8 *)(*((int *)a3 + 18) + *(_QWORD *)(*(_QWORD *)(v8 + 2080) + 56LL));
    *(_DWORD *)a3 = a4;
    CEncoder::PredictMBScc(this, a2, a3, a4, a6, a8);
    v13 = *(_DWORD *)a3 == 1;
    *((_DWORD *)a3 + 21) = v12 - *a7;
    if ( v13 || *((_DWORD *)a3 + 45) != 0 || *((_DWORD *)a3 + 46) != 0 )
      *a7 = v12;
    else
      *((_DWORD *)a3 + 21) = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, a2, a3);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        10,
        (unsigned int)&WPP_3c24b2a0108f393746359abcdd78fb01_Traceguids,
        ActivityIdPrefix,
        (__int64)"pFrame");
    }
    return (unsigned int)-2147467261;
  }
  return v9;
}

// ==================== 0x18014657c: CEncoder::InterChromaPrediction(CSlice *,CMacroBlock *,CRefLists *) ====================
__int64 __fastcall CEncoder::InterChromaPrediction(CEncoder *this, CSlice *a2, struct CMacroBlock *a3, CRefLists *a4)
{
  CRefLists *v4; // rsi
  int v7; // edx
  _DWORD *v8; // rcx
  __int64 v9; // r11
  __int64 v10; // r8
  int v11; // eax
  int v12; // r9d
  int v13; // ecx
  int v14; // r10d
  unsigned int v15; // edi
  __int64 v16; // r8
  int v17; // edx
  int *v18; // rbx
  int v19; // r12d
  int v20; // edx
  int v21; // r8d
  int v22; // esi
  __int64 v23; // rbx
  unsigned int v24; // r12d
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  int *v28; // r10
  __int64 v29; // rdx
  __int64 v30; // r12
  int v31; // r11d
  int v32; // edx
  int v33; // r8d
  int v34; // esi
  int v35; // edi
  __int64 v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // r12
  unsigned int v39; // r11d
  int v40; // r10d
  int v41; // r8d
  int v42; // edx
  int v43; // esi
  int v44; // edi
  __int64 v45; // rbx
  __int64 v46; // rdx
  int *v47; // r9
  unsigned int v48; // r11d
  __int64 v49; // r12
  int v50; // r10d
  int v51; // r8d
  int v52; // edx
  int v53; // esi
  int v54; // edi
  __int64 v55; // rbx
  int v56; // eax
  int *v57; // rcx
  int v58; // r12d
  __int64 v59; // rdx
  __int64 v60; // r10
  __int64 v61; // r8
  __int64 v62; // r11
  int v63; // ecx
  int v64; // r9d
  int v65; // edx
  int v66; // r14d
  __int64 v67; // rdi
  int v68; // esi
  __int64 v69; // rbx
  __int64 v70; // r8
  __int64 v71; // r11
  int v72; // ecx
  int v73; // r9d
  int v74; // edx
  __int64 v75; // rdi
  int v76; // r14d
  int v77; // esi
  __int64 v78; // rbx
  __int64 v79; // r8
  __int64 v80; // rbx
  int v81; // ecx
  int v82; // r9d
  int v83; // edx
  __int64 v84; // rdi
  int v85; // r14d
  int v86; // esi
  __int64 v87; // rbx
  __int64 v88; // rdi
  int v89; // r14d
  __int64 v90; // r12
  __int64 v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // r8
  __int64 v94; // r10
  int v95; // ecx
  int v96; // r9d
  int v97; // r8d
  int v98; // ecx
  __int64 v99; // r8
  __int64 v100; // r10
  int v101; // ecx
  int v102; // r9d
  int v103; // r8d
  int v104; // ecx
  __int64 v105; // r8
  __int64 v106; // r10
  int v107; // ecx
  int v108; // r9d
  int v109; // r8d
  int v110; // ecx
  __int64 v111; // rax
  __int64 v112; // rdi
  __int16 *v113; // rdx
  __int64 v114; // r10
  int v115; // ebx
  int v116; // r11d
  int v117; // edx
  __int64 v118; // r8
  int v119; // ecx
  __int16 *v120; // rdx
  __int64 v121; // r9
  int v122; // r11d
  int v123; // r10d
  int v124; // edx
  __int64 v125; // r8
  int v126; // ecx
  __int16 *v127; // rdx
  __int64 v128; // r9
  int v129; // r11d
  int v130; // r10d
  int v131; // edx
  __int64 v132; // r8
  int v133; // ecx
  int v135; // [rsp+40h] [rbp-C0h]
  unsigned int v136; // [rsp+40h] [rbp-C0h]
  unsigned int v137; // [rsp+40h] [rbp-C0h]
  unsigned int v138; // [rsp+40h] [rbp-C0h]
  unsigned int v139; // [rsp+40h] [rbp-C0h]
  unsigned int v140; // [rsp+44h] [rbp-BCh]
  int v141; // [rsp+48h] [rbp-B8h]
  unsigned int v142; // [rsp+48h] [rbp-B8h]
  unsigned int v143; // [rsp+48h] [rbp-B8h]
  __int64 v144; // [rsp+50h] [rbp-B0h]
  __int64 v145; // [rsp+50h] [rbp-B0h]
  __int64 v146; // [rsp+50h] [rbp-B0h]
  __int64 v147; // [rsp+50h] [rbp-B0h]
  unsigned int v148; // [rsp+58h] [rbp-A8h]
  __int64 v149; // [rsp+58h] [rbp-A8h]
  int v150; // [rsp+58h] [rbp-A8h]
  char *i; // [rsp+60h] [rbp-A0h]
  __int64 v152; // [rsp+60h] [rbp-A0h]
  __int64 v153; // [rsp+60h] [rbp-A0h]
  int v154; // [rsp+68h] [rbp-98h]
  int v155; // [rsp+68h] [rbp-98h]
  unsigned int v156; // [rsp+6Ch] [rbp-94h]
  int v157; // [rsp+6Ch] [rbp-94h]
  __int64 v159; // [rsp+78h] [rbp-88h]
  char *v160; // [rsp+78h] [rbp-88h]
  __int64 v161; // [rsp+80h] [rbp-80h]
  __int64 v162; // [rsp+80h] [rbp-80h]
  __int64 v163; // [rsp+80h] [rbp-80h]
  __int64 v164; // [rsp+88h] [rbp-78h]
  __int64 v165; // [rsp+88h] [rbp-78h]
  __int64 v166; // [rsp+90h] [rbp-70h]
  __int64 v167; // [rsp+98h] [rbp-68h]
  __int64 v168; // [rsp+A0h] [rbp-60h]
  _BYTE v169[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v170[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v171[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v172[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v173[32]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v174[32]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v175[128]; // [rsp+130h] [rbp+30h] BYREF

  v4 = a4;
  if ( *(_DWORD *)a3 == 3 || *(_DWORD *)a3 == 4 )
  {
    v111 = *((int *)a3 + 47);
    v112 = *((_QWORD *)a2 + 16);
    if ( (int)v111 >= 2 )
    {
      v120 = *((__int16 **)a2 + 51);
      v121 = *(_QWORD *)(*((_QWORD *)a4 + 13) + 24LL);
      v122 = *v120 + 4 * *((_DWORD *)a3 + 19);
      v123 = v120[1] + 4 * *((_DWORD *)a3 + 20);
      if ( v122 >= 0 )
      {
        v124 = *(_DWORD *)(v121 + 40);
        if ( v122 <= 8 * (*(int *)(v121 + 8) >> (v124 >> 1)) - 64
          && v123 >= 0
          && v123 <= 8 * (*(int *)(v121 + 12) >> (v124 & 1)) - 64 )
        {
          v125 = *(unsigned int *)(v121 + 20);
          v126 = *(_DWORD *)(v121 + 28) + v125 * (*(_DWORD *)(v121 + 28) + (v123 >> 3)) + (v122 >> 3);
          ((void (__fastcall *)(_QWORD, _QWORD, __int64, _BYTE *, int, int, int))g_pInterpolateChroma8xh)(
            *(_QWORD *)(v121 + 56) + v126,
            v126 + *(_QWORD *)(v121 + 64),
            v125,
            v169,
            v122,
            v123,
            8);
          v127 = *((__int16 **)a2 + 52);
          v128 = *(_QWORD *)(*((_QWORD *)v4 + 20) + 24LL);
          v129 = *v127 + 4 * *((_DWORD *)a3 + 19);
          v130 = v127[1] + 4 * *((_DWORD *)a3 + 20);
          if ( v129 >= 0 )
          {
            v131 = *(_DWORD *)(v128 + 40);
            if ( v129 <= 8 * (*(int *)(v128 + 8) >> (v131 >> 1)) - 64
              && v130 >= 0
              && v130 <= 8 * (*(int *)(v128 + 12) >> (v131 & 1)) - 64 )
            {
              v132 = *(unsigned int *)(v128 + 20);
              v133 = *(_DWORD *)(v128 + 28) + v132 * (*(_DWORD *)(v128 + 28) + (v130 >> 3)) + (v129 >> 3);
              ((void (__fastcall *)(_QWORD, _QWORD, __int64, _BYTE *, int, int, int))g_pInterpolateChroma8xh)(
                *(_QWORD *)(v128 + 56) + v133,
                v133 + *(_QWORD *)(v128 + 64),
                v132,
                v175,
                v129,
                v130,
                8);
              v24 = 1;
              ((void (__fastcall *)(__int64, _BYTE *, _BYTE *, __int64))g_pBlockAverage16)(v112, v169, v175, 8);
              return v24;
            }
          }
        }
      }
    }
    else
    {
      _mm_lfence();
      v113 = *((__int16 **)a2 + v111 + 51);
      v114 = *(_QWORD *)(*((_QWORD *)a4 + 7 * v111 + 13) + 24LL);
      v115 = *v113 + 4 * *((_DWORD *)a3 + 19);
      v116 = v113[1] + 4 * *((_DWORD *)a3 + 20);
      if ( v115 >= 0 )
      {
        v117 = *(_DWORD *)(v114 + 40);
        if ( v115 <= 8 * (*(int *)(v114 + 8) >> (v117 >> 1)) - 64
          && v116 >= 0
          && v116 <= 8 * (*(int *)(v114 + 12) >> (v117 & 1)) - 64 )
        {
          v118 = *(unsigned int *)(v114 + 20);
          v119 = *(_DWORD *)(v114 + 28) + v118 * (*(_DWORD *)(v114 + 28) + (v116 >> 3)) + (v115 >> 3);
          ((void (__fastcall *)(_QWORD, _QWORD, __int64, __int64, int, int, int))g_pInterpolateChroma8xh)(
            *(_QWORD *)(v114 + 56) + v119,
            v119 + *(_QWORD *)(v114 + 64),
            v118,
            v112,
            v115,
            v116,
            8);
          return 1;
        }
      }
    }
    return 0;
  }
  if ( *(_DWORD *)a3 != 5 )
  {
    if ( *(_DWORD *)a3 != 6 )
    {
      v7 = 0;
      v8 = (_DWORD *)((char *)a3 + 204);
      v9 = 0;
      v140 = 0;
      v159 = 0;
      for ( i = (char *)a3 + 204; ; i += 4 )
      {
        v10 = (int)*(v8 - 4);
        v11 = v7 & 2;
        v12 = v7 & 1;
        v154 = v12;
        if ( *v8 == 13 )
        {
          v13 = 2 * v11;
          v161 = v10;
          v14 = 0;
          v141 = 2 * v11;
          v166 = 56 * v10;
          v15 = v7 & 0xFFFFFFFE;
          v135 = 0;
          v156 = v7 & 0xFFFFFFFE;
          v144 = v9;
          do
          {
            v16 = *((_QWORD *)a2 + v10 + 51);
            v17 = v14 & 1;
            v167 = 2 * (v17 + 2 * (v12 + 4 * (v13 + (v14 & 2u))));
            v164 = v167 + *((_QWORD *)a2 + 17);
            v18 = *(int **)(*((_QWORD *)v4 + 13) + 24LL);
            v148 = v18[5];
            v168 = *(_QWORD *)(*(_QWORD *)((char *)v4 + v166 + 104) + 24LL);
            v19 = *(__int16 *)(v9 + v16) + 4 * (*((_DWORD *)a3 + 19) + 4 * (v17 + 2 * v12));
            v20 = *(__int16 *)(v9 + v16 + 2) + 4 * (*((_DWORD *)a3 + 20) + 4 * (v15 + ((unsigned int)v14 >> 1)));
            if ( v19 < 0
              || (v21 = v18[10], v19 > 8 * (v18[2] >> (v21 >> 1)) - 16)
              || v20 < 0
              || v20 > 8 * (v18[3] >> (v21 & 1)) - 16 )
            {
              v24 = 0;
            }
            else
            {
              v22 = v20 & 7;
              v23 = (int)((v19 >> 3) + v148 * (v20 >> 3));
              ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, int, int, int))g_pInterpolateChroma2xh)(
                v23 + *(_QWORD *)(v168 + 56) + *(_DWORD *)(v168 + 28) * (*(_DWORD *)(v168 + 20) + 1),
                v148,
                *((_QWORD *)a2 + 16) + v167,
                16,
                v19 & 7,
                v22,
                2);
              ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, int, int, int))g_pInterpolateChroma2xh)(
                v23 + *(_QWORD *)(v168 + 64) + *(_DWORD *)(v168 + 28) * (*(_DWORD *)(v168 + 20) + 1),
                v148,
                v164,
                16,
                v19 & 7,
                v22,
                2);
              v12 = v154;
              v24 = 1;
              v14 = v135;
              v9 = v144;
              v4 = a4;
              v15 = v156;
            }
            v10 = v161;
            ++v14;
            v13 = v141;
            v9 += 4;
            v135 = v14;
            v144 = v9;
          }
          while ( v14 < 4 );
          goto LABEL_33;
        }
        v25 = (unsigned int)(4 * (v12 + 8 * v11));
        v145 = v25 + *((_QWORD *)a2 + 16);
        v149 = v25 + *((_QWORD *)a2 + 17);
        if ( (int)v10 >= 2 )
        {
          v37 = *((_QWORD *)a2 + 51);
          v38 = *(_QWORD *)(*((_QWORD *)v4 + 13) + 24LL);
          v157 = 8 * v12;
          v162 = (int)(4 * v140);
          v39 = *(_DWORD *)(v38 + 20);
          v142 = v39;
          v40 = *(__int16 *)(v37 + 4 * v162) + 4 * (8 * v12 + *((_DWORD *)a3 + 19));
          v155 = 8 * (v140 >> 1);
          v41 = *(__int16 *)(v37 + 4 * v162 + 2) + 4 * (*((_DWORD *)a3 + 20) + v155);
          if ( v40 < 0 )
            goto LABEL_32;
          v42 = *(_DWORD *)(v38 + 40);
          if ( v40 > 8 * (*(int *)(v38 + 8) >> (v42 >> 1)) - 32 )
            goto LABEL_32;
          if ( v41 < 0 )
            goto LABEL_32;
          if ( v41 > 8 * (*(int *)(v38 + 12) >> (v42 & 1)) - 32 )
            goto LABEL_32;
          v43 = v41 & 7;
          v44 = v40 & 7;
          v45 = (int)((v40 >> 3) + v39 * (v41 >> 3));
          ((void (__fastcall *)(__int64, _QWORD, _BYTE *, __int64, int, int, int))g_pInterpolateChroma4xh)(
            v45 + *(_QWORD *)(v38 + 56) + (int)(*(_DWORD *)(v38 + 28) * (v39 + 1)),
            v39,
            v169,
            4,
            v44,
            v43,
            4);
          ((void (__fastcall *)(__int64, _QWORD, _BYTE *, __int64, int, int, int))g_pInterpolateChroma4xh)(
            v45 + *(_QWORD *)(v38 + 64) + *(_DWORD *)(v38 + 28) * (*(_DWORD *)(v38 + 20) + 1),
            v142,
            v171,
            4,
            v44,
            v43,
            4);
          v4 = a4;
          v46 = *((_QWORD *)a2 + 52);
          v47 = *(int **)(*((_QWORD *)a4 + 13) + 24LL);
          v48 = v47[5];
          v49 = *(_QWORD *)(*((_QWORD *)a4 + 20) + 24LL);
          v143 = v48;
          v50 = *(__int16 *)(v46 + 4 * v162) + 4 * (v157 + *((_DWORD *)a3 + 19));
          v51 = *(__int16 *)(v46 + 4 * v162 + 2) + 4 * (*((_DWORD *)a3 + 20) + v155);
          if ( v50 < 0
            || (v52 = v47[10], v50 > 8 * (v47[2] >> (v52 >> 1)) - 32)
            || v51 < 0
            || v51 > 8 * (v47[3] >> (v52 & 1)) - 32 )
          {
LABEL_32:
            v24 = 0;
            goto LABEL_33;
          }
          v53 = v51 & 7;
          v54 = v50 & 7;
          v55 = (int)((v50 >> 3) + v48 * (v51 >> 3));
          ((void (__fastcall *)(__int64, _QWORD, _BYTE *, __int64, int, int, int))g_pInterpolateChroma4xh)(
            v55 + *(_QWORD *)(v49 + 56) + *(_DWORD *)(v49 + 28) * (*(_DWORD *)(v49 + 20) + 1),
            v48,
            v170,
            4,
            v54,
            v53,
            4);
          ((void (__fastcall *)(__int64, _QWORD, _BYTE *, __int64, int, int, int))g_pInterpolateChroma4xh)(
            v55 + *(_QWORD *)(v49 + 64) + *(_DWORD *)(v49 + 28) * (*(_DWORD *)(v49 + 20) + 1),
            v143,
            v172,
            4,
            v54,
            v53,
            4);
          v24 = 1;
          ((void (__fastcall *)(__int64, __int64, _BYTE *, _BYTE *))g_pBlockAverage4x4)(v145, 16, v169, v170);
          ((void (__fastcall *)(__int64, __int64, _BYTE *, _BYTE *))g_pBlockAverage4x4)(v149, 16, v171, v172);
        }
        else
        {
          _mm_lfence();
          v26 = v10;
          v27 = *((_QWORD *)a2 + v10 + 51);
          v28 = *(int **)(*((_QWORD *)v4 + 13) + 24LL);
          v136 = v28[5];
          v29 = 4 * v7;
          v30 = *(_QWORD *)(*((_QWORD *)v4 + 7 * v26 + 13) + 24LL);
          v31 = *(__int16 *)(v27 + 4 * v29) + 4 * (*((_DWORD *)a3 + 19) + 8 * v12);
          v32 = *(__int16 *)(v27 + 4 * v29 + 2) + 4 * (*((_DWORD *)a3 + 20) + 8 * (v140 >> 1));
          if ( v31 < 0 )
            goto LABEL_32;
          v33 = v28[10];
          if ( v31 > 8 * (v28[2] >> (v33 >> 1)) - 32 || v32 < 0 || v32 > 8 * (v28[3] >> (v33 & 1)) - 32 )
            goto LABEL_32;
          v34 = v32 & 7;
          v35 = v31 & 7;
          v36 = (v31 >> 3) + v28[5] * (v32 >> 3);
          ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, int, int, int))g_pInterpolateChroma4xh)(
            v36 + *(_QWORD *)(v30 + 56) + *(_DWORD *)(v30 + 28) * (*(_DWORD *)(v30 + 20) + 1),
            v136,
            v145,
            16,
            v35,
            v34,
            4);
          ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, int, int, int))g_pInterpolateChroma4xh)(
            v36 + *(_QWORD *)(v30 + 64) + *(_DWORD *)(v30 + 28) * (*(_DWORD *)(v30 + 20) + 1),
            v136,
            v149,
            16,
            v35,
            v34,
            4);
          v24 = 1;
        }
        v4 = a4;
LABEL_33:
        v7 = v140 + 1;
        v159 += 16;
        v8 = i + 4;
        v9 = v159;
        v140 = v7;
        if ( v7 >= 4 )
          return v24;
      }
    }
    v56 = 0;
    v57 = (int *)((char *)a3 + 188);
    v150 = 0;
    v58 = 0;
    v160 = (char *)a3 + 188;
    do
    {
      v59 = *v57;
      v60 = 4 * v56;
      v163 = v60;
      v152 = v60 + *((_QWORD *)a2 + 16);
      v146 = v60 + *((_QWORD *)a2 + 17);
      if ( (int)v59 >= 2 )
      {
        v70 = *((_QWORD *)a2 + 51);
        v71 = *(_QWORD *)(*((_QWORD *)v4 + 13) + 24LL);
        v72 = *(_DWORD *)(v71 + 40);
        v138 = *(_DWORD *)(v71 + 20);
        v73 = *(__int16 *)(v70 + 4 * v60) + 4 * (v58 + *((_DWORD *)a3 + 19));
        v74 = *(__int16 *)(v70 + 4 * v60 + 2) + 4 * *((_DWORD *)a3 + 20);
        if ( v73 >= 0 )
        {
          if ( v73 > 8 * (*(int *)(v71 + 8) >> (v72 >> 1)) - 40 )
            v73 = 8 * (*(int *)(v71 + 8) >> (v72 >> 1)) - 40;
        }
        else
        {
          v73 = 0;
        }
        if ( v74 >= 0 )
        {
          if ( v74 > 8 * (*(int *)(v71 + 12) >> (v72 & 1)) - 72 )
            v74 = 8 * (*(int *)(v71 + 12) >> (v72 & 1)) - 72;
        }
        else
        {
          v74 = 0;
        }
        v75 = *(_QWORD *)(v71 + 64);
        v76 = v74 & 7;
        v77 = v73 & 7;
        v78 = (int)(v138 * (*(_DWORD *)(v71 + 28) + (v74 >> 3)) + *(_DWORD *)(v71 + 28) + (v73 >> 3));
        ((void (__fastcall *)(__int64, _QWORD, _BYTE *, __int64, int, int, int))g_pInterpolateChroma4xh)(
          v78 + *(_QWORD *)(v71 + 56),
          v138,
          v169,
          4,
          v77,
          v76,
          8);
        ((void (__fastcall *)(__int64, _QWORD, _BYTE *, __int64, int, int, int))g_pInterpolateChroma4xh)(
          v75 + v78,
          v138,
          v173,
          4,
          v77,
          v76,
          8);
        v79 = *((_QWORD *)a2 + 52);
        v80 = *(_QWORD *)(*((_QWORD *)a4 + 20) + 24LL);
        v165 = v80;
        v81 = *(_DWORD *)(v80 + 40);
        v139 = *(_DWORD *)(v80 + 20);
        v82 = *(__int16 *)(v79 + 4 * v163) + 4 * (v58 + *((_DWORD *)a3 + 19));
        v83 = *(__int16 *)(v79 + 4 * v163 + 2) + 4 * *((_DWORD *)a3 + 20);
        if ( v82 >= 0 )
        {
          if ( v82 > 8 * (*(int *)(v80 + 8) >> (v81 >> 1)) - 40 )
            v82 = 8 * (*(int *)(v80 + 8) >> (v81 >> 1)) - 40;
        }
        else
        {
          v82 = 0;
        }
        if ( v83 >= 0 )
        {
          if ( v83 > 8 * (*(int *)(v80 + 12) >> (v81 & 1)) - 72 )
            v83 = 8 * (*(int *)(v80 + 12) >> (v81 & 1)) - 72;
        }
        else
        {
          v83 = 0;
        }
        v84 = *(_QWORD *)(v80 + 64);
        v85 = v83 & 7;
        v86 = v82 & 7;
        v87 = (int)(v139 * (*(_DWORD *)(v80 + 28) + (v83 >> 3)) + *(_DWORD *)(v80 + 28) + (v82 >> 3));
        ((void (__fastcall *)(__int64, _QWORD, _BYTE *, __int64, int, int, int))g_pInterpolateChroma4xh)(
          v87 + *(_QWORD *)(v165 + 56),
          v139,
          v171,
          4,
          v86,
          v85,
          8);
        ((void (__fastcall *)(__int64, _QWORD, _BYTE *, __int64, int, int, int))g_pInterpolateChroma4xh)(
          v84 + v87,
          v139,
          v174,
          4,
          v86,
          v85,
          8);
        ((void (__fastcall *)(__int64, __int64, _BYTE *, _BYTE *))g_pBlockAverage4x8)(v152, 16, v169, v171);
        ((void (__fastcall *)(__int64, __int64, _BYTE *, _BYTE *))g_pBlockAverage4x8)(v146, 16, v173, v174);
      }
      else
      {
        _mm_lfence();
        v61 = *((_QWORD *)a2 + v59 + 51);
        v62 = *(_QWORD *)(*((_QWORD *)v4 + 7 * v59 + 13) + 24LL);
        v63 = *(_DWORD *)(v62 + 40);
        v137 = *(_DWORD *)(v62 + 20);
        v64 = *(__int16 *)(v61 + 4 * v60) + 4 * (v58 + *((_DWORD *)a3 + 19));
        v65 = *(__int16 *)(v61 + 4 * v60 + 2) + 4 * *((_DWORD *)a3 + 20);
        if ( v64 >= 0 )
        {
          if ( v64 > 8 * (*(int *)(v62 + 8) >> (v63 >> 1)) - 40 )
            v64 = 8 * (*(int *)(v62 + 8) >> (v63 >> 1)) - 40;
        }
        else
        {
          v64 = 0;
        }
        if ( v65 >= 0 )
        {
          if ( v65 > 8 * (*(int *)(v62 + 12) >> (v63 & 1)) - 72 )
            v65 = 8 * (*(int *)(v62 + 12) >> (v63 & 1)) - 72;
        }
        else
        {
          v65 = 0;
        }
        v66 = v65 & 7;
        v67 = *(_QWORD *)(v62 + 64);
        v68 = v64 & 7;
        v69 = (int)(v137 * (*(_DWORD *)(v62 + 28) + (v65 >> 3)) + *(_DWORD *)(v62 + 28) + (v64 >> 3));
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, int, int, int))g_pInterpolateChroma4xh)(
          v69 + *(_QWORD *)(v62 + 56),
          v137,
          v152,
          16,
          v68,
          v66,
          8);
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, int, int, int))g_pInterpolateChroma4xh)(
          v67 + v69,
          v137,
          v146,
          16,
          v68,
          v66,
          8);
      }
      v56 = v150 + 1;
      v4 = a4;
      v57 = (int *)(v160 + 4);
      v58 += 8;
      ++v150;
      v160 += 4;
    }
    while ( v58 < 16 );
    return 1;
  }
  v88 = 0;
  v89 = 0;
  v90 = 0;
  v91 = 0;
  v147 = 0;
  do
  {
    v92 = *(int *)((char *)a3 + v90 + 188);
    v153 = v91 + *((_QWORD *)a2 + 16);
    if ( (int)v92 >= 2 )
    {
      v99 = *((_QWORD *)a2 + 51);
      v100 = *(_QWORD *)(*((_QWORD *)v4 + 13) + 24LL);
      v101 = *(_DWORD *)(v100 + 40);
      v102 = *(__int16 *)(v99 + v88) + 4 * *((_DWORD *)a3 + 19);
      v103 = *(__int16 *)(v99 + v88 + 2) + 4 * (v89 + *((_DWORD *)a3 + 20));
      if ( v102 >= 0 )
      {
        if ( v102 > 8 * (*(int *)(v100 + 8) >> (v101 >> 1)) - 136 )
          v102 = 8 * (*(int *)(v100 + 8) >> (v101 >> 1)) - 136;
      }
      else
      {
        v102 = 0;
      }
      if ( v103 >= 0 )
      {
        if ( v103 > 8 * (*(int *)(v100 + 12) >> (v101 & 1)) - 72 )
          v103 = 8 * (*(int *)(v100 + 12) >> (v101 & 1)) - 72;
      }
      else
      {
        v103 = 0;
      }
      v104 = *(_DWORD *)(v100 + 28) + *(_DWORD *)(v100 + 20) * (*(_DWORD *)(v100 + 28) + (v103 >> 3)) + (v102 >> 3);
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _BYTE *, int, int, int))g_pInterpolateChroma8xh)(
        *(_QWORD *)(v100 + 56) + v104,
        v104 + *(_QWORD *)(v100 + 64),
        *(unsigned int *)(v100 + 20),
        v169,
        v102,
        v103,
        4);
      v105 = *((_QWORD *)a2 + 52);
      v106 = *(_QWORD *)(*((_QWORD *)v4 + 20) + 24LL);
      v107 = *(_DWORD *)(v106 + 40);
      v108 = *(__int16 *)(v105 + v88) + 4 * *((_DWORD *)a3 + 19);
      v109 = *(__int16 *)(v105 + v88 + 2) + 4 * (v89 + *((_DWORD *)a3 + 20));
      if ( v108 >= 0 )
      {
        if ( v108 > 8 * (*(int *)(v106 + 8) >> (v107 >> 1)) - 136 )
          v108 = 8 * (*(int *)(v106 + 8) >> (v107 >> 1)) - 136;
      }
      else
      {
        v108 = 0;
      }
      if ( v109 >= 0 )
      {
        if ( v109 > 8 * (*(int *)(v106 + 12) >> (v107 & 1)) - 72 )
          v109 = 8 * (*(int *)(v106 + 12) >> (v107 & 1)) - 72;
      }
      else
      {
        v109 = 0;
      }
      v110 = *(_DWORD *)(v106 + 28) + *(_DWORD *)(v106 + 20) * (*(_DWORD *)(v106 + 28) + (v109 >> 3)) + (v108 >> 3);
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _BYTE *, int, int, int))g_pInterpolateChroma8xh)(
        *(_QWORD *)(v106 + 56) + v110,
        v110 + *(_QWORD *)(v106 + 64),
        *(unsigned int *)(v106 + 20),
        v173,
        v108,
        v109,
        4);
      ((void (__fastcall *)(__int64, _BYTE *, _BYTE *, __int64))g_pBlockAverage16)(v153, v169, v173, 4);
    }
    else
    {
      _mm_lfence();
      v93 = *((_QWORD *)a2 + v92 + 51);
      v94 = *(_QWORD *)(*((_QWORD *)v4 + 7 * v92 + 13) + 24LL);
      v95 = *(_DWORD *)(v94 + 40);
      v96 = *(__int16 *)(v93 + v88) + 4 * *((_DWORD *)a3 + 19);
      v97 = *(__int16 *)(v93 + v88 + 2) + 4 * (v89 + *((_DWORD *)a3 + 20));
      if ( v96 >= 0 )
      {
        if ( v96 > 8 * (*(int *)(v94 + 8) >> (v95 >> 1)) - 136 )
          v96 = 8 * (*(int *)(v94 + 8) >> (v95 >> 1)) - 136;
      }
      else
      {
        v96 = 0;
      }
      if ( v97 >= 0 )
      {
        if ( v97 > 8 * (*(int *)(v94 + 12) >> (v95 & 1)) - 72 )
          v97 = 8 * (*(int *)(v94 + 12) >> (v95 & 1)) - 72;
      }
      else
      {
        v97 = 0;
      }
      v98 = *(_DWORD *)(v94 + 28) + *(_DWORD *)(v94 + 20) * (*(_DWORD *)(v94 + 28) + (v97 >> 3)) + (v96 >> 3);
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, int, int))g_pInterpolateChroma8xh)(
        *(_QWORD *)(v94 + 56) + v98,
        v98 + *(_QWORD *)(v94 + 64),
        *(unsigned int *)(v94 + 20),
        v153,
        v96,
        v97,
        4);
    }
    v89 += 8;
    v91 = v147 + 64;
    v90 += 8;
    v88 += 32;
    v147 += 64;
  }
  while ( v89 < 16 );
  return 1;
}

// ==================== 0x180147600: CEncoder::InterLumaPred_16x16(CSlice *,CMacroBlock *,MotionVector * * const,CRefLists *,int) ====================
__int64 __fastcall CEncoder::InterLumaPred_16x16(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        struct MotionVector **const a4,
        CRefLists *a5,
        int a6)
{
  unsigned __int8 *v8; // r14
  struct MotionVector *v9; // r8
  unsigned int v10; // ebx
  CRef *v11; // r10
  int v12; // edx
  int v13; // r8d
  CRef *v15; // r10
  int v16; // edx
  int v17; // r8d
  struct MotionVector *v18; // r8
  CRef *v19; // r10
  int v20; // edx
  int v21; // r8d
  unsigned __int8 v22[256]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int8 v23[256]; // [rsp+130h] [rbp-138h] BYREF

  v8 = *((unsigned __int8 **)a2 + 15);
  if ( a6 >= 2 )
  {
    v15 = *((CRef **)a5 + 13);
    v16 = *(__int16 *)*a4 + 4 * *((_DWORD *)a3 + 19);
    if ( v16 > 4 * *((_DWORD *)v15 + 15) - 64 )
      return 0;
    if ( v16 < 0 )
      return 0;
    v17 = *((__int16 *)*a4 + 1) + 4 * *((_DWORD *)a3 + 20);
    if ( v17 > 4 * *((_DWORD *)v15 + 17) - 64 )
      return 0;
    if ( v17 < 0 )
      return 0;
    GetQuarterBlock_2(v15, v16, v17, v23, 4);
    v18 = a4[1];
    v19 = *((CRef **)a5 + 20);
    v20 = *(__int16 *)v18 + 4 * *((_DWORD *)a3 + 19);
    if ( v20 > 4 * *((_DWORD *)v19 + 15) - 64 )
      return 0;
    if ( v20 < 0 )
      return 0;
    v21 = *((__int16 *)v18 + 1) + 4 * *((_DWORD *)a3 + 20);
    if ( v21 > 4 * *((_DWORD *)v19 + 17) - 64 || v21 < 0 )
    {
      return 0;
    }
    else
    {
      GetQuarterBlock_2(v19, v20, v21, v22, 4);
      ((void (__fastcall *)(unsigned __int8 *, unsigned __int8 *, unsigned __int8 *, __int64))g_pBlockAverage16)(
        v8,
        v23,
        v22,
        16);
      return 1;
    }
  }
  else
  {
    _mm_lfence();
    v9 = a4[a6];
    v10 = 0;
    v11 = *((CRef **)a5 + 7 * a6 + 13);
    v12 = *(__int16 *)v9 + 4 * *((_DWORD *)a3 + 19);
    if ( v12 <= 4 * *((_DWORD *)v11 + 15) - 64 && v12 >= 0 )
    {
      v13 = *((__int16 *)v9 + 1) + 4 * *((_DWORD *)a3 + 20);
      if ( v13 <= 4 * *((_DWORD *)v11 + 17) - 64 && v13 >= 0 )
      {
        GetQuarterBlock_2(v11, v12, v13, v8, 4);
        return 1;
      }
    }
    return v10;
  }
}

// ==================== 0x1801477cc: CEncoder::InterLumaPred_16x8(CSlice *,CMacroBlock *,MotionVector * * const,CRefLists *,int,int) ====================
void __fastcall CEncoder::InterLumaPred_16x8(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        struct MotionVector **const a4,
        CRefLists *a5,
        int a6,
        int a7)
{
  int v8; // ebx
  int v10; // ebp
  unsigned __int8 *v11; // r12
  struct MotionVector *v12; // rdx
  CRef *v13; // r11
  int v14; // r10d
  int v15; // edx
  CRef *v16; // r11
  int v17; // r10d
  int v18; // r8d
  struct MotionVector *v19; // rdx
  CRef *v20; // r11
  int v21; // r10d
  int v22; // edx
  unsigned __int8 v23[128]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int8 v24[128]; // [rsp+B0h] [rbp-C8h] BYREF

  v8 = 0;
  v10 = 8 * a6;
  v11 = (unsigned __int8 *)(*((_QWORD *)a2 + 15) + (a6 << 7));
  if ( a7 >= 2 )
  {
    v16 = *((CRef **)a5 + 13);
    v17 = *((__int16 *)*a4 + 2 * v10) + 4 * *((_DWORD *)a3 + 19);
    v18 = *((__int16 *)*a4 + 2 * v10 + 1) + 4 * (v10 + *((_DWORD *)a3 + 20));
    if ( v17 >= 0 )
    {
      if ( v17 > 4 * *((_DWORD *)v16 + 15) - 68 )
        v17 = 4 * *((_DWORD *)v16 + 15) - 68;
    }
    else
    {
      v17 = 0;
    }
    if ( v18 >= 0 )
    {
      if ( v18 > 4 * *((_DWORD *)v16 + 17) - 36 )
        v18 = 4 * *((_DWORD *)v16 + 17) - 36;
    }
    else
    {
      v18 = 0;
    }
    GetQuarterBlock_2(v16, v17, v18, v24, 5);
    v19 = a4[1];
    v20 = *((CRef **)a5 + 20);
    v21 = *((__int16 *)v19 + 2 * v10) + 4 * *((_DWORD *)a3 + 19);
    v22 = *((__int16 *)v19 + 2 * v10 + 1) + 4 * (v10 + *((_DWORD *)a3 + 20));
    if ( v21 >= 0 )
    {
      if ( v21 > 4 * *((_DWORD *)v20 + 15) - 68 )
        v21 = 4 * *((_DWORD *)v20 + 15) - 68;
    }
    else
    {
      v21 = 0;
    }
    if ( v22 >= 0 )
    {
      v8 = v22;
      if ( v22 > 4 * *((_DWORD *)v20 + 17) - 36 )
        v8 = 4 * *((_DWORD *)v20 + 17) - 36;
    }
    GetQuarterBlock_2(v20, v21, v8, v23, 5);
    ((void (__fastcall *)(unsigned __int8 *, unsigned __int8 *, unsigned __int8 *, __int64))g_pBlockAverage16)(
      v11,
      v24,
      v23,
      8);
  }
  else
  {
    _mm_lfence();
    v12 = a4[a7];
    v13 = *((CRef **)a5 + 7 * a7 + 13);
    v14 = *((__int16 *)v12 + 2 * v10) + 4 * *((_DWORD *)a3 + 19);
    v15 = *((__int16 *)v12 + 2 * v10 + 1) + 4 * (v10 + *((_DWORD *)a3 + 20));
    if ( v14 >= 0 )
    {
      if ( v14 > 4 * *((_DWORD *)v13 + 15) - 68 )
        v14 = 4 * *((_DWORD *)v13 + 15) - 68;
    }
    else
    {
      v14 = 0;
    }
    if ( v15 >= 0 )
    {
      v8 = v15;
      if ( v15 > 4 * *((_DWORD *)v13 + 17) - 36 )
        v8 = 4 * *((_DWORD *)v13 + 17) - 36;
    }
    GetQuarterBlock_2(v13, v14, v8, v11, 5);
  }
}

// ==================== 0x1801479d4: CEncoder::InterLumaPred_8x16(CSlice *,CMacroBlock *,MotionVector * * const,CRefLists *,int,int) ====================
void __fastcall CEncoder::InterLumaPred_8x16(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        struct MotionVector **const a4,
        CRefLists *a5,
        int a6,
        int a7)
{
  int v8; // ebx
  int v10; // r15d
  unsigned __int8 *v11; // r12
  int v12; // eax
  __int64 v13; // rsi
  struct MotionVector *v14; // rdx
  CRef *v15; // r11
  int v16; // r10d
  int v17; // edx
  CRef *v18; // r11
  int v19; // r10d
  int v20; // r8d
  struct MotionVector *v21; // rdx
  CRef *v22; // r11
  int v23; // r10d
  int v24; // edx
  unsigned __int8 v25[256]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int8 v26[256]; // [rsp+130h] [rbp-148h] BYREF

  v8 = 0;
  v10 = 8 * a6;
  v11 = (unsigned __int8 *)(*((_QWORD *)a2 + 15) + 8LL * a6);
  v12 = 4 * a6;
  v13 = 4 * a6;
  if ( a7 >= 2 )
  {
    v18 = *((CRef **)a5 + 13);
    v19 = *((__int16 *)*a4 + 2 * v12) + 4 * (v10 + *((_DWORD *)a3 + 19));
    v20 = *((__int16 *)*a4 + 2 * v12 + 1) + 4 * *((_DWORD *)a3 + 20);
    if ( v19 >= 0 )
    {
      if ( v19 > 4 * *((_DWORD *)v18 + 15) - 36 )
        v19 = 4 * *((_DWORD *)v18 + 15) - 36;
    }
    else
    {
      v19 = 0;
    }
    if ( v20 >= 0 )
    {
      if ( v20 > 4 * *((_DWORD *)v18 + 17) - 68 )
        v20 = 4 * *((_DWORD *)v18 + 17) - 68;
    }
    else
    {
      v20 = 0;
    }
    GetQuarterBlock_2(v18, v19, v20, v26, 6);
    v21 = a4[1];
    v22 = *((CRef **)a5 + 20);
    v23 = *((__int16 *)v21 + 2 * v13) + 4 * (v10 + *((_DWORD *)a3 + 19));
    v24 = *((__int16 *)v21 + 2 * v13 + 1) + 4 * *((_DWORD *)a3 + 20);
    if ( v23 >= 0 )
    {
      if ( v23 > 4 * *((_DWORD *)v22 + 15) - 36 )
        v23 = 4 * *((_DWORD *)v22 + 15) - 36;
    }
    else
    {
      v23 = 0;
    }
    if ( v24 >= 0 )
    {
      v8 = v24;
      if ( v24 > 4 * *((_DWORD *)v22 + 17) - 68 )
        v8 = 4 * *((_DWORD *)v22 + 17) - 68;
    }
    GetQuarterBlock_2(v22, v23, v8, v25, 6);
    ((void (__fastcall *)(unsigned __int8 *, unsigned __int8 *, unsigned __int8 *, __int64))g_pBlockAverage8)(
      v11,
      v26,
      v25,
      16);
  }
  else
  {
    _mm_lfence();
    v14 = a4[a7];
    v15 = *((CRef **)a5 + 7 * a7 + 13);
    v16 = *((__int16 *)v14 + 2 * v12) + 4 * (v10 + *((_DWORD *)a3 + 19));
    v17 = *((__int16 *)v14 + 2 * v12 + 1) + 4 * *((_DWORD *)a3 + 20);
    if ( v16 >= 0 )
    {
      if ( v16 > 4 * *((_DWORD *)v15 + 15) - 36 )
        v16 = 4 * *((_DWORD *)v15 + 15) - 36;
    }
    else
    {
      v16 = 0;
    }
    if ( v17 >= 0 )
    {
      v8 = v17;
      if ( v17 > 4 * *((_DWORD *)v15 + 17) - 68 )
        v8 = 4 * *((_DWORD *)v15 + 17) - 68;
    }
    GetQuarterBlock_2(v15, v16, v8, v11, 6);
  }
}

// ==================== 0x180147be4: CEncoder::InterLumaPred_8x8(CSlice *,CMacroBlock *,MotionVector * * const,CRefLists *,int,int) ====================
__int64 __fastcall CEncoder::InterLumaPred_8x8(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        struct MotionVector **const a4,
        CRefLists *a5,
        int a6,
        int a7)
{
  int v9; // eax
  unsigned __int8 *v10; // r12
  __int64 v11; // rbp
  struct MotionVector *v12; // r10
  unsigned int v13; // ebx
  int v14; // edx
  CRef *v15; // rcx
  int v16; // r8d
  __int64 v18; // r9
  int v19; // edx
  CRef *v20; // rcx
  int v21; // r8d
  struct MotionVector *v22; // r9
  int v23; // edx
  CRef *v24; // rcx
  int v25; // r8d
  unsigned __int8 v26[256]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int8 v27[256]; // [rsp+130h] [rbp-148h] BYREF

  v9 = 4 * a6;
  v10 = (unsigned __int8 *)(*((_QWORD *)a2 + 15) + BLK_POS_BY_IDX[4 * a6]);
  v11 = 4 * a6;
  if ( a7 >= 2 )
  {
    v18 = (__int64)*a4;
    v19 = *(__int16 *)(v18 + 4LL * v9) + 4 * (`g_InterLumaPred8x8'::`2'::iBlk_x[a6] + *((_DWORD *)a3 + 19));
    if ( v19 < 0 )
      return 0;
    v20 = *((CRef **)a5 + 13);
    if ( v19 > 4 * *((_DWORD *)v20 + 15) - 32 )
      return 0;
    v21 = *(__int16 *)(v18 + 4 * v11 + 2) + 4 * (`g_InterLumaPred8x8'::`2'::iBlk_y[a6] + *((_DWORD *)a3 + 20));
    if ( v21 < 0 )
      return 0;
    if ( v21 > 4 * *((_DWORD *)v20 + 17) - 32 )
      return 0;
    GetQuarterBlock_2(v20, v19, v21, v27, 7);
    v22 = a4[1];
    v23 = *((__int16 *)v22 + 2 * v11) + 4 * (`g_InterLumaPred8x8'::`2'::iBlk_x[a6] + *((_DWORD *)a3 + 19));
    if ( v23 < 0 )
      return 0;
    v24 = *((CRef **)a5 + 20);
    if ( v23 > 4 * *((_DWORD *)v24 + 15) - 32 )
      return 0;
    v25 = *((__int16 *)v22 + 2 * v11 + 1) + 4 * (`g_InterLumaPred8x8'::`2'::iBlk_y[a6] + *((_DWORD *)a3 + 20));
    if ( v25 < 0 || v25 > 4 * *((_DWORD *)v24 + 17) - 32 )
    {
      return 0;
    }
    else
    {
      GetQuarterBlock_2(v24, v23, v25, v26, 7);
      ((void (__fastcall *)(unsigned __int8 *, unsigned __int8 *, unsigned __int8 *, __int64))g_pBlockAverage8)(
        v10,
        v27,
        v26,
        8);
      return 1;
    }
  }
  else
  {
    _mm_lfence();
    v12 = a4[a7];
    v13 = 0;
    v14 = *((__int16 *)v12 + 2 * v9) + 4 * (`g_InterLumaPred8x8'::`2'::iBlk_x[a6] + *((_DWORD *)a3 + 19));
    if ( v14 >= 0 )
    {
      v15 = *((CRef **)a5 + 7 * a7 + 13);
      if ( v14 <= 4 * *((_DWORD *)v15 + 15) - 32 )
      {
        v16 = *((__int16 *)v12 + 2 * v11 + 1) + 4 * (`g_InterLumaPred8x8'::`2'::iBlk_y[a6] + *((_DWORD *)a3 + 20));
        if ( v16 >= 0 && v16 <= 4 * *((_DWORD *)v15 + 17) - 32 )
        {
          GetQuarterBlock_2(v15, v14, v16, v10, 7);
          return 1;
        }
      }
    }
    return v13;
  }
}

// ==================== 0x180147e18: CEncoder::InterLumaPrediction(CSlice *,CMacroBlock *,CRefLists *) ====================
__int64 __fastcall CEncoder::InterLumaPrediction(
        CEncoder *this,
        struct MotionVector **a2,
        struct CMacroBlock *a3,
        CRefLists *a4)
{
  int *v4; // rdi
  unsigned int v8; // r12d
  unsigned __int64 v9; // rcx
  int i; // r15d
  unsigned __int64 v11; // rcx
  CEncoder *v12; // rcx
  CEncoder *v13; // rcx
  CEncoder *v14; // rcx
  struct MotionVector **v15; // rbx
  CEncoder *v16; // rcx
  struct MotionVector **v17; // rbx
  CEncoder *v18; // rcx

  v4 = (int *)((char *)a3 + 188);
  v8 = 1;
  v9 = (unsigned int)(*(_DWORD *)a3 - 3);
  if ( *(_DWORD *)a3 == 3 )
    return (unsigned int)CEncoder::InterLumaPred_16x16((CEncoder *)v9, (CSlice *)a2, a3, a2 + 51, a4, *v4);
  v9 = (unsigned int)(*(_DWORD *)a3 - 4);
  switch ( *(_DWORD *)a3 )
  {
    case 4:
      return (unsigned int)CEncoder::InterLumaPred_16x16((CEncoder *)v9, (CSlice *)a2, a3, a2 + 51, a4, *v4);
    case 5:
      v17 = a2 + 51;
      CEncoder::InterLumaPred_16x8((CEncoder *)(unsigned int)(*(_DWORD *)a3 - 5), (CSlice *)a2, a3, a2 + 51, a4, 0, *v4);
      CEncoder::InterLumaPred_16x8(v18, (CSlice *)a2, a3, v17, a4, 1, v4[2]);
      break;
    case 6:
      v15 = a2 + 51;
      CEncoder::InterLumaPred_8x16((CEncoder *)(unsigned int)(*(_DWORD *)a3 - 6), (CSlice *)a2, a3, a2 + 51, a4, 0, *v4);
      CEncoder::InterLumaPred_8x16(v16, (CSlice *)a2, a3, v15, a4, 1, v4[1]);
      break;
    default:
      if ( (unsigned int)(*(_DWORD *)a3 - 7) <= 1 )
      {
        for ( i = 0; i < 4; ++i )
        {
          v11 = (unsigned int)(v4[4] - 9);
          if ( v4[4] == 9 || (v11 = (unsigned int)(v4[4] - 10), v4[4] == 10) )
          {
            v8 = CEncoder::InterLumaPred_8x8((CEncoder *)v11, (CSlice *)a2, a3, a2 + 51, a4, i, *v4);
          }
          else if ( v4[4] == 13 )
          {
            CEncoder::InterPred_4x4((CEncoder *)v11, (CSlice *)a2, a3, a2 + 51, a4, i, 0, *v4);
            CEncoder::InterPred_4x4(v12, (CSlice *)a2, a3, a2 + 51, a4, i, 1, *v4);
            CEncoder::InterPred_4x4(v13, (CSlice *)a2, a3, a2 + 51, a4, i, 2, *v4);
            CEncoder::InterPred_4x4(v14, (CSlice *)a2, a3, a2 + 51, a4, i, 3, *v4);
          }
          ++v4;
        }
      }
      break;
  }
  return v8;
}

// ==================== 0x180148040: CEncoder::InterPred_4x4(CSlice *,CMacroBlock *,MotionVector * * const,CRefLists *,int,int,int) ====================
void __fastcall CEncoder::InterPred_4x4(
        CEncoder *this,
        CSlice *a2,
        struct CMacroBlock *a3,
        struct MotionVector **const a4,
        CRefLists *a5,
        int a6,
        int a7,
        int a8)
{
  unsigned __int8 *v10; // r9
  struct MotionVector *v11; // r8
  CRef *v12; // r11
  __int64 v13; // rdx
  int v14; // r10d
  int v15; // eax
  int v16; // r8d
  int v17; // edx

  v10 = (unsigned __int8 *)(*((_QWORD *)a2 + 15) + BLK_POS_BY_IDX[4 * a6 + a7]);
  if ( a8 < 2 )
  {
    _mm_lfence();
    v11 = a4[a8];
    v12 = *((CRef **)a5 + 7 * a8 + 13);
    v13 = a7 + 4 * a6;
    v14 = *((__int16 *)v11 + 2 * v13)
        + 4 * (*((_DWORD *)a3 + 19) + `g_InterLumaPred8x8'::`2'::iBlk_x[a6] + `g_InterPred4x4'::`2'::iSBlk_x[a7]);
    v15 = *((__int16 *)v11 + 2 * v13 + 1);
    v16 = 0;
    v17 = v15 + 4 * (*((_DWORD *)a3 + 20) + `g_InterLumaPred8x8'::`2'::iBlk_y[a6] + `g_InterPred4x4'::`2'::iSBlk_y[a7]);
    if ( v14 >= 0 )
    {
      if ( v14 > 4 * *((_DWORD *)v12 + 15) - 36 )
        v14 = 4 * *((_DWORD *)v12 + 15) - 36;
    }
    else
    {
      v14 = 0;
    }
    if ( v17 >= 0 )
    {
      v16 = v15
          + 4 * (*((_DWORD *)a3 + 20) + `g_InterLumaPred8x8'::`2'::iBlk_y[a6] + `g_InterPred4x4'::`2'::iSBlk_y[a7]);
      if ( v17 > 4 * *((_DWORD *)v12 + 17) - 36 )
        v16 = 4 * *((_DWORD *)v12 + 17) - 36;
    }
    GetQuarterBlock_2(v12, v14, v16, v10, 13);
  }
}

// ==================== 0x180148154: CEncoder::GetMVPredictor16x16(CFrame *,CMacroBlock *,int,MotionVector *,int *) ====================
__int64 __fastcall CEncoder::GetMVPredictor16x16(
        CEncoder *this,
        CFrame *a2,
        struct CMacroBlock *a3,
        __int64 a4,
        struct MotionVector *a5,
        int *a6)
{
  int v7; // ebx
  int v8; // r9d
  unsigned int v9; // r10d
  int v10; // eax
  __int64 v11; // rbp
  int *v12; // rcx
  unsigned int v13; // r11d
  int v14; // edi
  int *v15; // r8
  __int16 v16; // dx
  int v17; // ecx
  int v18; // ebx
  int *v19; // r8
  int *v20; // r8
  __int16 v21; // ax
  __int16 v22; // r8
  __int16 v23; // ax
  __int16 v24; // ax
  int v25; // ecx
  __int16 v26; // dx
  int v27; // r9d
  __int16 v28; // dx
  __int16 v29; // ax
  unsigned int v30; // r10d
  __int16 v31; // dx
  __int16 v32; // ax
  __int16 v33; // ax

  v7 = -2147450880;
  v8 = -2147450880;
  v9 = 0;
  v10 = 0;
  v11 = *(_QWORD *)(*((_QWORD *)a2 + 206) + 40LL);
  v12 = *((int **)a3 + 2);
  v13 = 0;
  if ( v12 == nullptr )
    goto LABEL_7;
  if ( *v12 > 1 && *v12 != 15 && v12[48] != 1 )
  {
    v13 = 1;
    v10 = *(_DWORD *)(v11 + 64LL * v12[18] + 20);
    v7 = v10;
  }
  v14 = 0;
  if ( v7 == 0 )
LABEL_7:
    v14 = 1;
  v15 = *((int **)a3 + 3);
  v16 = v7;
  v17 = 0;
  if ( v7 == -2147450880 )
    v16 = 0;
  else
    v17 = v7;
  if ( v15 != nullptr && *v15 > 1 && *v15 != 15 && v15[49] != 1 )
  {
    ++v13;
    v10 = *(_DWORD *)(v11 + 64LL * v15[18] + 40);
    v8 = v10;
  }
  if ( v14 != 0 || v15 == nullptr || (v18 = 0, v8 == 0) )
    v18 = 1;
  v19 = *((int **)a3 + 4);
  if ( v8 == -2147450880 )
    v8 = 0;
  if ( v19 != nullptr )
  {
    if ( *v19 > 1 && *v19 != 15 && v19[49] != 1 )
    {
      v10 = *(_DWORD *)(v11 + 64LL * v19[18] + 40);
      v9 = v10;
LABEL_32:
      ++v13;
    }
  }
  else
  {
    v20 = *((int **)a3 + 5);
    if ( v20 != nullptr && *v20 > 1 && *v20 != 15 && v20[50] != 1 )
    {
      v9 = *(_DWORD *)(v11 + 64LL * v20[18] + 60);
      v10 = v9;
      goto LABEL_32;
    }
  }
  if ( v13 <= 1 )
  {
    *(_DWORD *)a5 = v10;
    goto LABEL_61;
  }
  v21 = v9;
  if ( (__int16)v8 < (__int16)v9 )
    v21 = v8;
  if ( v16 >= v21 )
  {
    v22 = v9;
    if ( (__int16)v8 < (__int16)v9 )
      v22 = v8;
  }
  else
  {
    v22 = v16;
  }
  v23 = v9;
  if ( (__int16)v8 > (__int16)v9 )
    v23 = v8;
  if ( v16 <= v23 )
  {
    v24 = v9;
    if ( (__int16)v8 > (__int16)v9 )
      v24 = v8;
  }
  else
  {
    v24 = v16;
  }
  v25 = v17 >> 16;
  v26 = v8 + v16 - v24 - v22;
  v27 = v8 >> 16;
  v28 = v9 + v26;
  v29 = v27;
  v30 = HIWORD(v9);
  *(_WORD *)a5 = v28;
  if ( (__int16)v27 >= (__int16)v30 )
    v29 = v30;
  if ( (__int16)v25 >= v29 )
  {
    if ( (__int16)v27 < (__int16)v30 )
    {
      v31 = v27;
LABEL_54:
      v32 = v30;
      goto LABEL_55;
    }
    v31 = v30;
  }
  else
  {
    v31 = v25;
  }
  v32 = v27;
  if ( (__int16)v27 <= (__int16)v30 )
    goto LABEL_54;
LABEL_55:
  if ( (__int16)v25 <= v32 )
  {
    v33 = v30;
    if ( (__int16)v27 > (__int16)v30 )
      v33 = v27;
  }
  else
  {
    v33 = v25;
  }
  *((_WORD *)a5 + 1) = v27 + v30 + v25 - v33 - v31;
LABEL_61:
  if ( a6 != nullptr )
    *a6 = v18;
  return v13;
}

// ==================== 0x180148398: CEncoder::GetMVPredictor8x8(CFrame *,CMacroBlock *,int,int,MotionVector *) ====================
void __fastcall CEncoder::GetMVPredictor8x8(
        CEncoder *this,
        CFrame *a2,
        struct CMacroBlock *a3,
        int a4,
        int a5,
        struct MotionVector *a6)
{
  __int16 v7; // di
  unsigned int v8; // eax
  __int64 v9; // r14
  __int16 v10; // r10
  int *v11; // r8
  unsigned int v12; // r11d
  int *v13; // rdx
  unsigned int v14; // r9d
  int *v15; // rdx
  unsigned int v16; // edx
  int *v17; // rbx
  int v18; // eax
  unsigned int v19; // ecx
  int *v20; // rbx
  __int16 v21; // ax
  __int16 v22; // r8
  __int16 v23; // ax
  __int16 v24; // r11
  unsigned int v25; // edx
  __int16 v26; // ax
  unsigned int v27; // ecx
  unsigned int v28; // r9d
  __int16 v29; // ax
  __int16 v30; // r8
  __int16 v31; // ax
  __int16 v32; // ax

  v7 = 0;
  v8 = 0;
  v9 = *(_QWORD *)(*((_QWORD *)a2 + 206) + 40LL);
  v10 = 0;
  v11 = (int *)((char *)&unk_1801908B0 + 32 * a4);
  v12 = 0;
  v13 = *((int **)a3 + *v11 + 2);
  if ( v13 == nullptr || *v13 <= 1 || *v13 == 15 || v13[((__int64)v11[1] >> 2) + 47] == 1 )
  {
    v14 = 0;
  }
  else
  {
    v12 = 1;
    v8 = *(_DWORD *)(v9 + 4LL * (v11[1] + 16 * v13[18]));
    v14 = v8;
    v7 = v8;
  }
  v15 = *((int **)a3 + v11[2] + 2);
  if ( v15 == nullptr || *v15 <= 1 || *v15 == 15 || v15[((__int64)v11[3] >> 2) + 47] == 1 )
  {
    v16 = 0;
  }
  else
  {
    ++v12;
    v8 = *(_DWORD *)(v9 + 4LL * (v11[3] + 16 * v15[18]));
    v16 = v8;
    v10 = v8;
  }
  v17 = *((int **)a3 + v11[4] + 2);
  if ( v17 != nullptr )
  {
    if ( *v17 > 1 && *v17 != 15 && v17[((__int64)v11[5] >> 2) + 47] != 1 )
    {
      v18 = v11[5] + 16 * v17[18];
LABEL_18:
      ++v12;
      v8 = *(_DWORD *)(v9 + 4LL * v18);
      v19 = v8;
      goto LABEL_25;
    }
  }
  else
  {
    v20 = *((int **)a3 + v11[6] + 2);
    if ( v20 != nullptr && *v20 > 1 && *v20 != 15 && v20[((__int64)v11[7] >> 2) + 47] != 1 )
    {
      v18 = v11[7] + 16 * v20[18];
      goto LABEL_18;
    }
  }
  v19 = 0;
LABEL_25:
  if ( v12 <= 1 )
  {
    *(_DWORD *)a6 = v8;
    return;
  }
  v21 = v19;
  if ( v10 < (__int16)v19 )
    v21 = v10;
  if ( v7 >= v21 )
  {
    v22 = v19;
    if ( v10 < (__int16)v19 )
      v22 = v10;
  }
  else
  {
    v22 = v7;
  }
  v23 = v19;
  if ( v10 > (__int16)v19 )
    v23 = v10;
  if ( v7 <= v23 )
  {
    v24 = v19;
    if ( v10 > (__int16)v19 )
      v24 = v10;
  }
  else
  {
    v24 = v7;
  }
  v25 = HIWORD(v16);
  v26 = v19 - v24;
  v27 = HIWORD(v19);
  v28 = HIWORD(v14);
  *(_WORD *)a6 = v7 + v10 + v26 - v22;
  v29 = v25;
  if ( (__int16)v25 >= (__int16)v27 )
    v29 = v27;
  if ( (__int16)v28 >= v29 )
  {
    if ( (__int16)v25 < (__int16)v27 )
    {
      v30 = v25;
LABEL_46:
      v31 = v27;
      goto LABEL_47;
    }
    v30 = v27;
  }
  else
  {
    v30 = v28;
  }
  v31 = v25;
  if ( (__int16)v25 <= (__int16)v27 )
    goto LABEL_46;
LABEL_47:
  if ( (__int16)v28 <= v31 )
  {
    v32 = v27;
    if ( (__int16)v25 > (__int16)v27 )
      v32 = v25;
  }
  else
  {
    v32 = v28;
  }
  *((_WORD *)a6 + 1) = v28 + v27 + v25 - v32 - v30;
}


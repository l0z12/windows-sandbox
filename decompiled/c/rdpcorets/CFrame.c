// Binary: rdpcorets.dll
// Group:  CFrame.c
// Functions: 4

// ==================== 0x1800f7204: CFrame::AllocateIndiviualSlice(CSlice *,int,tEncoderParams *,CEncoder *,int) ====================
__int64 __fastcall CFrame::AllocateIndiviualSlice(
        CFrame *this,
        CSlice *a2,
        int a3,
        struct tEncoderParams *a4,
        CEncoder *a5)
{
  void *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // ebx
  int ActivityIdPrefix; // eax
  int v14; // edx
  const char *v15; // rcx
  char *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  void *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  _QWORD *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  CCabacCoder *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // r8
  unsigned int v34; // eax
  _QWORD *v35; // rax
  __int64 v36; // rcx
  void *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  int v40; // ecx
  int v41; // edx
  CQuantRndCtrl *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // r8
  int v47; // eax

  v9 = AlignedNew(400, 32);
  v12 = 0;
  *((_QWORD *)a2 + 12) = v9;
  if ( v9 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v10, v11);
      v14 = 20;
      v15 = "pSlice->m_OrgPixel";
LABEL_63:
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v14,
        (unsigned int)&WPP_b7678a73947137cb3a5ff59b02f83d84_Traceguids,
        ActivityIdPrefix,
        (__int64)v15,
        14);
    }
    return (unsigned int)-2147024882;
  }
  v16 = (char *)AlignedNew(400, 32);
  *((_QWORD *)a2 + 15) = v16;
  if ( v16 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024882;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v17, v18);
    v14 = 21;
    v15 = "pSlice->m_RecPixel";
    goto LABEL_63;
  }
  *((_QWORD *)a2 + 16) = v16 + 256;
  v19 = *((_QWORD *)a2 + 12);
  *((_QWORD *)a2 + 17) = v16 + 264;
  *((_QWORD *)a2 + 21) = a4;
  *((_QWORD *)a2 + 3) = this;
  *((_QWORD *)a2 + 13) = v19 + 256;
  *((_QWORD *)a2 + 14) = v19 + 264;
  *((_DWORD *)a2 + 12) = a3;
  *((_QWORD *)a2 + 4) = (char *)a5 + 1088;
  *((_QWORD *)a2 + 5) = (char *)a5 + 1192;
  v20 = operator new(0x28u);
  if ( v20 == nullptr )
  {
    *(_QWORD *)a2 = 0;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024882;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v21, v22);
    v14 = 22;
    v15 = "pSlice->m_pSliceBitstream";
    goto LABEL_63;
  }
  v20[1] = 0;
  *((_DWORD *)v20 + 4) = 0;
  v20[4] = 32;
  v20[3] = 0;
  *v20 = 0;
  *(_QWORD *)a2 = v20;
  v23 = AlignedNew(2224, 16);
  *((_QWORD *)a2 + 19) = v23;
  if ( v23 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024882;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v24, v25);
    v14 = 23;
    v15 = "pSlice->m_pCurrentMB";
    goto LABEL_63;
  }
  memset_0(v23, 0, 0x8B0u);
  *((_DWORD *)a2 + 108) = 0;
  if ( *(_DWORD *)(*((_QWORD *)this + 263) + 200LL) != 0 )
  {
    v29 = (CCabacCoder *)operator new(0x10u);
    if ( v29 != nullptr )
    {
      *(_QWORD *)v29 = 0;
      *((_QWORD *)v29 + 1) = 0;
    }
    else
    {
      v29 = nullptr;
    }
    *((_QWORD *)a2 + 23) = v29;
    if ( v29 == nullptr )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return (unsigned int)-2147024882;
      }
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v30, v31);
      v14 = 25;
      v15 = "pSlice->m_pCABAC";
      goto LABEL_63;
    }
    if ( (unsigned int)CCabacCoder::InitEntropyCoder(v29) != 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v34 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v32, v33);
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          26,
          &WPP_b7678a73947137cb3a5ff59b02f83d84_Traceguids,
          v34,
          -2147467259);
      }
      return (unsigned int)-2147467259;
    }
    v35 = *((_QWORD **)a2 + 23);
    v36 = *(_QWORD *)a2;
    v35[1] = *(_QWORD *)a2;
    *(_QWORD *)(*v35 + 2592LL) = v36;
  }
  else
  {
    v26 = operator new(8u);
    *((_QWORD *)a2 + 22) = v26;
    if ( v26 == nullptr )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return (unsigned int)-2147024882;
      }
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v27, v28);
      v14 = 24;
      v15 = "pSlice->m_pCAVLC";
      goto LABEL_63;
    }
    *v26 = *(_QWORD *)a2;
  }
  v37 = operator new(0x3F4u);
  *((_QWORD *)a2 + 55) = v37;
  if ( v37 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024882;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v38, v39);
    v14 = 27;
    v15 = "pSlice->m_pMotion";
    goto LABEL_63;
  }
  memset_0(v37, 0, 0x3F4u);
  v40 = 2 * (-*((_DWORD *)a5 + 31) >> 2);
  v41 = 2 * (-*((_DWORD *)a5 + 30) >> 2);
  if ( *((_DWORD *)a4 + 4) - 16 <= v40 )
    v40 = *((_DWORD *)a4 + 4) - 16;
  if ( *((_DWORD *)a4 + 5) - 16 <= v41 )
    v41 = *((_DWORD *)a4 + 5) - 16;
  *(_DWORD *)(*((_QWORD *)a2 + 55) + 936LL) = (v41 * v40) >> 4;
  v42 = (CQuantRndCtrl *)operator new(0x48u);
  *((_QWORD *)a2 + 56) = v42;
  if ( v42 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024882;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v43, v44);
    v14 = 28;
    v15 = "pSlice->m_pRndCtrl";
    goto LABEL_63;
  }
  if ( (unsigned int)CQuantRndCtrl::InitRndCtrl(v42, *((_DWORD *)a4 + 49)) != 0 )
  {
    v12 = 0x80004005;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v47 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v45, v46);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        29,
        (unsigned int)&WPP_b7678a73947137cb3a5ff59b02f83d84_Traceguids,
        v47,
        (__int64)"FAILED pSlice->m_pRndCtrl->InitRndCtrl",
        5);
    }
  }
  else
  {
    CQuantRndCtrl::InitRndCtrlParam(*((CQuantRndCtrl **)a2 + 56), (FrameType)5);
  }
  return v12;
}

// ==================== 0x1800f786c: CFrame::Create(CPictureSrc *,tEncoderParams *,CPoolGroup *,CEncoder *,int) ====================
__int64 __fastcall CFrame::Create(
        CFrame *this,
        CPictureSrc *a2,
        struct tEncoderParams *a3,
        CPoolGroup *a4,
        CEncoder *a5,
        int a6)
{
  char *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  char *v12; // rbx
  __int64 v13; // rcx
  _DWORD *v14; // rax
  int ActivityIdPrefix; // eax
  int v16; // edx
  const char *v17; // rcx
  int MacroBlocksForSlice; // ebx
  __int64 v19; // rbx
  char *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  unsigned int v24; // esi
  size_t v25; // rbx
  void *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rcx
  void *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  void *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // r8
  int v38; // eax
  int v39; // edx
  const char *v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // r8

  *((_QWORD *)this + 260) = 0;
  *((_QWORD *)this + 263) = a3;
  v9 = (char *)operator new(0x110u);
  v12 = v9;
  if ( v9 != nullptr )
  {
    *((_QWORD *)v9 + 1) = 0;
    v13 = 7;
    *((_DWORD *)v9 + 4) = 0;
    *((_DWORD *)v9 + 5) = 0;
    *((_DWORD *)v9 + 6) = 0;
    *((_DWORD *)v9 + 7) = 0;
    *((_DWORD *)v9 + 8) = 0;
    *((_DWORD *)v9 + 9) = 0;
    *((_DWORD *)v9 + 10) = 0;
    v14 = v9 + 72;
    do
    {
      *(v14 - 7) = 0;
      *v14++ = 0;
      --v13;
    }
    while ( v13 != 0 );
    memset_0(v12 + 104, 0, 0x70u);
    *(_OWORD *)(v12 + 216) = 0;
    *(_OWORD *)(v12 + 232) = 0;
    *(_OWORD *)(v12 + 248) = 0;
    *((_QWORD *)v12 + 33) = 0;
  }
  else
  {
    v12 = nullptr;
  }
  *((_QWORD *)this + 205) = v12;
  if ( v12 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v10, v11);
      v16 = 10;
      v17 = "m_pRefLists";
LABEL_11:
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v16,
        (unsigned int)&WPP_b7678a73947137cb3a5ff59b02f83d84_Traceguids,
        ActivityIdPrefix,
        (__int64)v17,
        14);
    }
    return (unsigned int)-2147024882;
  }
  *((_QWORD *)v12 + 1) = a4;
  *((_DWORD *)v12 + 5) = *((_DWORD *)a3 + 41);
  *((_DWORD *)v12 + 4) = *((_DWORD *)a3 + 40);
  *((_DWORD *)v12 + 6) = *((_DWORD *)a3 + 99);
  v19 = *((int *)a5 + 34);
  v20 = (char *)operator new(saturated_mul(2 * (int)v19 + 1, 4u));
  *((_QWORD *)this + 210) = v20;
  if ( v20 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024882;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v21, v22);
    v16 = 11;
    v17 = "m_puiMvCostBuffer";
    goto LABEL_11;
  }
  *((_QWORD *)this + 211) = &v20[4 * v19];
  v23 = *((_QWORD *)this + 263);
  v24 = *(_DWORD *)(v23 + 20) >> 4;
  v25 = 32LL * (int)(*(_DWORD *)(v23 + 64) * v24);
  v26 = operator new(v25);
  *((_QWORD *)this + 197) = v26;
  if ( v26 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024882;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v27, v28);
    v16 = 12;
    v17 = "m_pu8ReconRowBufFrame";
    goto LABEL_11;
  }
  memset_0(v26, 0, v25);
  v29 = *((_QWORD *)this + 263);
  if ( *(_DWORD *)(v29 + 200) == 1 )
  {
    v30 = operator new(saturated_mul(32 * v24 * (__int64)*(int *)(v29 + 64), 4u));
    *((_QWORD *)this + 199) = v30;
    if ( v30 == nullptr )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return (unsigned int)-2147024882;
      }
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v31, v32);
      v16 = 13;
      v17 = "m_pDMVRowBufFrame";
      goto LABEL_11;
    }
  }
  v33 = operator new(a6 + 4915200);
  *((_QWORD *)this + 198) = v33;
  if ( v33 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024882;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v34, v35);
    v16 = 14;
    v17 = "m_pu8BitStreamBufferFrame";
    goto LABEL_11;
  }
  MacroBlocksForSlice = CFrame::AllocateMacroBlocksForSlice(this);
  if ( MacroBlocksForSlice >= 0 )
  {
    MacroBlocksForSlice = CFrame::CreateSlices(this, a5, *((_DWORD *)a3 + 17), a6);
    if ( MacroBlocksForSlice < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v38 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v41, v42);
      v39 = 16;
      v40 = "FAILED CreateSlices ";
      goto LABEL_44;
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v38 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v36, v37);
    v39 = 15;
    v40 = "FAILED AllocateMacroBlocksForSlice ";
LABEL_44:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v39,
      (unsigned int)&WPP_b7678a73947137cb3a5ff59b02f83d84_Traceguids,
      v38,
      (__int64)v40,
      MacroBlocksForSlice);
  }
  return (unsigned int)MacroBlocksForSlice;
}

// ==================== 0x1800f7c8c: CFrame::CreateSlices(CEncoder *,int,int) ====================
__int64 __fastcall CFrame::CreateSlices(CFrame *this, CEncoder *a2, int a3)
{
  __int64 v3; // rax
  CSlice **v4; // r14
  int IndiviualSlice; // ebx
  int v8; // r8d
  int v9; // edi
  CSlice *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  CSlice *v13; // rax
  CSlice *v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  int ActivityIdPrefix; // eax

  v3 = *((_QWORD *)this + 263);
  v4 = (CSlice **)((char *)this + 368);
  IndiviualSlice = 0;
  *((_DWORD *)this + 524) = a3;
  v8 = *(_DWORD *)(v3 + 60);
  *((_DWORD *)this + 392) = v8;
  if ( v8 < 50 )
    v8 = 50;
  v9 = 0;
  *((_DWORD *)this + 501) = v8;
  while ( v9 < *((_DWORD *)this + 501) )
  {
    v10 = (CSlice *)operator new(0x1D8u);
    if ( v10 == nullptr || (v13 = CSlice::CSlice(v10), v14 = v13, v13 == nullptr) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        ActivityIdPrefix = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v11, v12);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          17,
          (unsigned int)&WPP_b7678a73947137cb3a5ff59b02f83d84_Traceguids,
          ActivityIdPrefix,
          (__int64)"pSlice",
          14);
      }
      return (unsigned int)-2147024882;
    }
    IndiviualSlice = CFrame::AllocateIndiviualSlice(this, v13, v9, *((struct tEncoderParams **)this + 263), a2);
    if ( IndiviualSlice < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v17 = RdpX_GetActivityIdPrefix(&WPP_GLOBAL_Control, v15, v16);
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          18,
          (unsigned int)&WPP_b7678a73947137cb3a5ff59b02f83d84_Traceguids,
          v17,
          (__int64)"failed AllocateIndiviualSlice",
          IndiviualSlice);
      }
      return (unsigned int)IndiviualSlice;
    }
    ++v9;
    *v4++ = v14;
  }
  return (unsigned int)IndiviualSlice;
}

// ==================== 0x1800f7e48: CFrame::SetupSlicesWithSizeControl(CEncoder *) ====================
__int64 __fastcall CFrame::SetupSlicesWithSizeControl(CFrame *this, CEncoder *a2)
{
  _DWORD *v2; // r8
  unsigned int IndiviualSlice; // ebp
  int v5; // r14d
  int v6; // r15d
  int v7; // ecx
  __int64 v8; // rbx
  CSlice **i; // r13
  CSlice *v10; // rax
  CSlice *v11; // r12
  int v12; // r12d
  int v13; // r13d
  double v14; // xmm6_8
  double v15; // xmm7_8
  char *v16; // rbp
  CSlice *v17; // rbx
  int v18; // ecx
  int *v19; // rdi
  __int64 v20; // rdx
  int v21; // edx
  double v22; // xmm6_8
  int v23; // r8d
  int v24; // r9d
  int v25; // edi
  unsigned int v26; // eax
  __int64 v27; // rbx
  void *v28; // rcx
  unsigned int v29; // edi
  int v31; // [rsp+90h] [rbp+8h]

  v2 = *((_DWORD **)this + 263);
  IndiviualSlice = 0;
  v5 = v2[4] >> 4;
  v6 = v2[5] >> 4;
  if ( v2[34] != 0 && v2[31] == 2 )
    *((_DWORD *)this + 392) = v5 / v2[33] + (v5 % v2[33] != 0);
  v7 = *((_DWORD *)this + 392);
  *((_DWORD *)this + 503) = v2[16];
  if ( v7 != *((_DWORD *)this + 502) )
  {
    *((_DWORD *)this + 502) = v7;
    if ( v7 <= 150 )
    {
      v8 = *((int *)this + 501);
      if ( v7 > (int)v8 )
      {
        for ( i = (CSlice **)((char *)this + 8 * v8 + 368); ; ++i )
        {
          v7 = *((_DWORD *)this + 392);
          if ( (int)v8 >= v7 )
            break;
          v10 = (CSlice *)operator new(0x1D8u);
          if ( v10 == nullptr )
            return (unsigned int)-40;
          v11 = CSlice::CSlice(v10);
          if ( v11 == nullptr )
            return (unsigned int)-40;
          IndiviualSlice = CFrame::AllocateIndiviualSlice(this, v11, v8, *((struct tEncoderParams **)this + 263), a2);
          if ( IndiviualSlice != 0 )
            return IndiviualSlice;
          LODWORD(v8) = v8 + 1;
          *i = v11;
        }
        *((_DWORD *)this + 501) = v7;
      }
      if ( *(_DWORD *)(*((_QWORD *)this + 263) + 124LL) == 2 )
      {
        v12 = 0;
        v31 = 0;
        v13 = 0;
        v14 = 0.0;
        v15 = (double)v5 / (double)v7;
        if ( v7 > 0 )
        {
          v16 = (char *)this + 368;
          do
          {
            v17 = *(CSlice **)v16;
            v18 = v6 * v12;
            v19 = (int *)(*(_QWORD *)v16 + 8LL);
            *(_DWORD *)(*(_QWORD *)v16 + 56LL) = v6 * v12;
            if ( v13 >= *((_DWORD *)this + 392) - 1 )
            {
              v21 = v5 - v12;
            }
            else
            {
              v20 = *((_QWORD *)this + 263);
              if ( *(_DWORD *)(v20 + 136) != 0 )
              {
                v21 = *(_DWORD *)(v20 + 132);
              }
              else
              {
                v22 = v14 + v15;
                v21 = (int)v22;
                v14 = v22 - (double)(int)v22;
              }
              v12 += v21;
            }
            *v19 = v21;
            *((_QWORD *)v17 + 18) = *((_QWORD *)this + 200) + 224LL * v18;
            CSlice::PreSetupAllMacroblocks(v17, v6 * v21);
            v23 = 16 * *v19;
            v24 = v6 * *v19;
            *((_DWORD *)v17 + 3) = v24;
            v25 = 480 * v24;
            v26 = (unsigned int)(16 * *((_DWORD *)v17 + 14)) / (*(_DWORD *)(*((_QWORD *)this + 263) + 12LL) >> 4);
            *((_DWORD *)v17 + 21) = v26;
            *((_DWORD *)v17 + 22) = v26 + v23;
            *((_DWORD *)v17 + 13) = *((_DWORD *)this + 524);
            *((_DWORD *)v17 + 15) = *(_DWORD *)(*((_QWORD *)this + 263) + 20LL) >> 4;
            v27 = *(_QWORD *)v17;
            if ( 480 * v24 < 0x8000 )
              v25 = 0x8000;
            v28 = (void *)(*((_QWORD *)this + 198) + v31);
            v29 = v25 + 4;
            *(_DWORD *)(v27 + 20) = 0;
            *(_QWORD *)(v27 + 8) = v28;
            *(_DWORD *)(v27 + 16) = v29;
            memset_0(v28, 0, v29);
            *(_DWORD *)(v27 + 4) = 0;
            ++v13;
            v31 += v29;
            v16 += 8;
            *(_DWORD *)(v27 + 24) = 1;
          }
          while ( v13 < *((_DWORD *)this + 392) );
          return 0;
        }
      }
    }
    else
    {
      return (unsigned int)-55;
    }
  }
  return IndiviualSlice;
}


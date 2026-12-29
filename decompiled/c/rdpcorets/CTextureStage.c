// Binary: rdpcorets.dll
// Group:  CTextureStage.c
// Functions: 1

// ==================== 0x1800efd64: CTextureStage::Init(uint,uint,DXGI_FORMAT) ====================
__int64 __fastcall CTextureStage::Init(CTextureStage *this, __int64 a2, __int64 a3, DXGI_FORMAT a4)
{
  int v5; // esi
  int v6; // ebp
  int ActivityIdPrefix; // eax
  unsigned int v9; // ebx
  CTextureUnit *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  int v17; // edx
  const char *v18; // rcx
  CTextureUnit *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8

  *((_DWORD *)this + 22) = a2;
  *((_DWORD *)this + 23) = a3;
  v5 = a3;
  v6 = a2;
  if ( *((_QWORD *)this + 1) == 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        41,
        (unsigned int)&WPP_1cda11f6a49d397a1bba3c6c51c2e587_Traceguids,
        ActivityIdPrefix,
        (__int64)"m_spD3D11Device");
    }
    return (unsigned int)-2147467261;
  }
  v10 = (CTextureUnit *)operator new(0x50u);
  if ( v10 != nullptr )
    v10 = CTextureUnit::CTextureUnit(v10, *((ID3D11Device **)this + 1), v6, v5, a4, 0, 0, 196608);
  *((_QWORD *)this + 10) = v10;
  if ( v10 == nullptr )
  {
    v9 = 0x8007000E;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v11, v12);
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        42,
        (unsigned int)&WPP_1cda11f6a49d397a1bba3c6c51c2e587_Traceguids,
        v13,
        (__int64)"allocating m_pStageTexture failed!",
        14);
    }
    return v9;
  }
  v9 = CTextureUnit::Init(v10);
  if ( (v9 & 0x80000000) != 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v9;
    }
    v16 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v14, v15);
    v17 = 43;
    v18 = "can not create stage texture";
    goto LABEL_31;
  }
  v19 = (CTextureUnit *)operator new(0x50u);
  if ( v19 != nullptr )
    v19 = CTextureUnit::CTextureUnit(v19, *((ID3D11Device **)this + 1), v6, v5, a4, 1, 0x28u, 0);
  *((_QWORD *)this + 9) = v19;
  if ( v19 != nullptr )
  {
    v9 = CTextureUnit::Init(v19);
    if ( (v9 & 0x80000000) == 0
      || WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v9;
    }
    v16 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v23, v24);
    v17 = 45;
    v18 = "can not create texture";
LABEL_31:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v17,
      (unsigned int)&WPP_1cda11f6a49d397a1bba3c6c51c2e587_Traceguids,
      v16,
      (__int64)v18,
      v9);
    return v9;
  }
  v9 = 0x8007000E;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v22 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v20, v21);
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      44,
      (unsigned int)&WPP_1cda11f6a49d397a1bba3c6c51c2e587_Traceguids,
      v22,
      (__int64)"allocating m_pTexture failed!",
      14);
  }
  return v9;
}


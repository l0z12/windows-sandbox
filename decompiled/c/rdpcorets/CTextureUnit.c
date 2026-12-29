// Binary: rdpcorets.dll
// Group:  CTextureUnit.c
// Functions: 3

// ==================== 0x1800ef148: CTextureUnit::CTextureUnit(ID3D11Device *,uint,uint,DXGI_FORMAT,int,uint,int) ====================
CTextureUnit *__fastcall CTextureUnit::CTextureUnit(
        CTextureUnit *this,
        ID3D11Device *a2,
        int a3,
        int a4,
        DXGI_FORMAT a5,
        int a6,
        unsigned int a7,
        int a8)
{
  TCntPtr<struct IRDPWDUMX_StackEx> *v10; // rcx

  *(_QWORD *)this = &CTextureUnit::`vftable';
  v10 = (CTextureUnit *)((char *)this + 8);
  *(_QWORD *)v10 = a2;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef(v10);
  *((_QWORD *)this + 2) = 0;
  *(_QWORD *)((char *)this + 52) = 1;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 17) = a8;
  *((_DWORD *)this + 16) = a7;
  *((_DWORD *)this + 6) = a3;
  *((_DWORD *)this + 8) = a3;
  *((_DWORD *)this + 15) = a6 != 0 ? 0 : 3;
  *((_DWORD *)this + 12) = a5;
  *(_QWORD *)this = &CTextureUnit::`vftable';
  *((_DWORD *)this + 7) = a4;
  *((_DWORD *)this + 11) = 1;
  *((_DWORD *)this + 9) = a4;
  *((_DWORD *)this + 10) = 1;
  return this;
}

// ==================== 0x1800ef338: CTextureUnit::CreateRTV(ID3D11RenderTargetView * *,DXGI_FORMAT) ====================
__int64 __fastcall CTextureUnit::CreateRTV(CTextureUnit *this, ID3D11RenderTargetView **a2, __int64 a3)
{
  __int64 v3; // r10
  int ActivityIdPrefix; // eax
  int v6; // edx
  const char *v7; // rcx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  _DWORD v14[3]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+3Ch] [rbp-1Ch]

  v3 = *((_QWORD *)this + 1);
  if ( v3 == 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
      v6 = 15;
      v7 = "m_spD3D11Device";
LABEL_6:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v6,
        (unsigned int)&WPP_1cda11f6a49d397a1bba3c6c51c2e587_Traceguids,
        ActivityIdPrefix,
        (__int64)v7);
    }
    return (unsigned int)-2147467261;
  }
  v9 = *((_QWORD *)this + 2);
  if ( v9 == 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147467261;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, 0, a3);
    v6 = 16;
    v7 = "m_spTexture";
    goto LABEL_6;
  }
  v15 = 0;
  v14[2] = 0;
  v14[0] = a3;
  v14[1] = 4;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, ID3D11RenderTargetView **))(*(_QWORD *)v3 + 72LL))(
         v3,
         v9,
         v14,
         a2);
  if ( v8 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v12 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v10, v11);
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      17,
      (unsigned int)&WPP_1cda11f6a49d397a1bba3c6c51c2e587_Traceguids,
      v12,
      (__int64)"CreateRenderTargetView failed",
      v8);
  }
  return (unsigned int)v8;
}

// ==================== 0x1800ef488: CTextureUnit::CreateSRV(ID3D11ShaderResourceView * *,DXGI_FORMAT,uint) ====================
__int64 __fastcall CTextureUnit::CreateSRV(CTextureUnit *this, ID3D11ShaderResourceView **a2, __int64 a3)
{
  __int64 v3; // r10
  int ActivityIdPrefix; // eax
  int v6; // edx
  const char *v7; // rcx
  int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  int v15; // [rsp+30h] [rbp-28h] BYREF
  int v16; // [rsp+34h] [rbp-24h]
  int v17; // [rsp+38h] [rbp-20h]
  int v18; // [rsp+3Ch] [rbp-1Ch]
  __int64 v19; // [rsp+40h] [rbp-18h]

  v3 = *((_QWORD *)this + 1);
  if ( v3 == 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, a2, a3);
      v6 = 12;
      v7 = "m_spD3D11Device";
LABEL_6:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v6,
        (unsigned int)&WPP_1cda11f6a49d397a1bba3c6c51c2e587_Traceguids,
        ActivityIdPrefix,
        (__int64)v7);
    }
    return (unsigned int)-2147467261;
  }
  v9 = *((_QWORD *)this + 2);
  if ( v9 == 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147467261;
    }
    ActivityIdPrefix = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, 0, a3);
    v6 = 13;
    v7 = "m_spTexture";
    goto LABEL_6;
  }
  v19 = 0;
  v10 = 1;
  v17 = 0;
  if ( *((_DWORD *)this + 11) > 1u )
  {
    HIDWORD(v19) = 1;
    v10 = *((_DWORD *)this + 10);
    v16 = 5;
  }
  else
  {
    v16 = 4;
  }
  v18 = v10;
  v15 = a3;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, int *, ID3D11ShaderResourceView **))(*(_QWORD *)v3 + 56LL))(
         v3,
         v9,
         &v15,
         a2);
  if ( v8 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v13 = RdpX_GetActivityIdPrefix(WPP_GLOBAL_Control, v11, v12);
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      14,
      (unsigned int)&WPP_1cda11f6a49d397a1bba3c6c51c2e587_Traceguids,
      v13,
      (__int64)"CreateShaderResourceView failed",
      v8);
  }
  return (unsigned int)v8;
}


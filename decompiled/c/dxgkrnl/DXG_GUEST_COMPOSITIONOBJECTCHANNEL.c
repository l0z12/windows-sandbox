// Binary: dxgkrnl.sys
// Group:  DXG_GUEST_COMPOSITIONOBJECTCHANNEL.c
// Functions: 4

// ==================== 0x1401d6ffc: DXG_GUEST_COMPOSITIONOBJECTCHANNEL::SendBindCompositionSurface(uint,int,CSM_BUFFER_INFO const &,uint,unsigned __int64 *) ====================
__int64 __fastcall DXG_GUEST_COMPOSITIONOBJECTCHANNEL::SendBindCompositionSurface(
        DXG_GUEST_COMPOSITIONOBJECTCHANNEL *this,
        int a2,
        int a3,
        const struct CSM_BUFFER_INFO *a4,
        unsigned int a5,
        unsigned __int64 *a6)
{
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdi
  unsigned int v14; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+58h] [rbp-A8h] BYREF
  int v16; // [rsp+5Ch] [rbp-A4h]
  int v17; // [rsp+60h] [rbp-A0h]
  int v18; // [rsp+64h] [rbp-9Ch]
  unsigned __int64 v19; // [rsp+68h] [rbp-98h]
  _DWORD v20[336]; // [rsp+70h] [rbp-90h] BYREF

  memset(v20, 0, sizeof(v20));
  v20[1] = -1073741823;
  v20[0] = 1886220131;
  v20[2] = 5;
  memset(&v20[6], 0, 0x520u);
  v18 = 0;
  v19 = 0;
  v15 = 1886220131;
  v17 = 6;
  v16 = -1073741823;
  v14 = 24;
  v20[3] = a2;
  v20[4] = a3;
  memmove(&v20[6], a4, 0x520u);
  v10 = *((_QWORD *)this + 1);
  v20[334] = a5;
  v11 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64, int *, unsigned int *))(*(_QWORD *)v10 + 32LL))(
          v10,
          v20,
          1344,
          &v15,
          &v14);
  v12 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry2(2, v11, this);
    WdLogGlobalForLineNumber = 1077;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"SendSyncMessage returns error from host. Returning 0x%I64x",
      v12,
      (__int64)this,
      0,
      0,
      0);
    return (unsigned int)v12;
  }
  if ( v14 != 24 )
  {
    WdLogSingleEntry2(3, v14, -1073741823);
    WdLogGlobalForLineNumber = 1086;
LABEL_5:
    LODWORD(v12) = -1073741823;
    return (unsigned int)v12;
  }
  if ( v17 != 6 )
  {
    WdLogSingleEntry2(3, v17, -1073741823);
    WdLogGlobalForLineNumber = 1095;
    goto LABEL_5;
  }
  LODWORD(v12) = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry2(3, v16, this);
    WdLogGlobalForLineNumber = 1108;
  }
  else
  {
    *a6 = v19;
  }
  return (unsigned int)v12;
}

// ==================== 0x1401d7220: DXG_GUEST_COMPOSITIONOBJECTCHANNEL::SendCreateCompositionSurface(uint *,void * *) ====================
__int64 __fastcall DXG_GUEST_COMPOSITIONOBJECTCHANNEL::SendCreateCompositionSurface(
        DXG_GUEST_COMPOSITIONOBJECTCHANNEL *this,
        unsigned int *a2,
        void **a3)
{
  __int64 v5; // rcx
  int v7; // eax
  __int64 v8; // rdi
  unsigned int v10; // [rsp+50h] [rbp-9h] BYREF
  int v11; // [rsp+58h] [rbp-1h] BYREF
  int v12; // [rsp+5Ch] [rbp+3h]
  int v13; // [rsp+60h] [rbp+7h]
  unsigned int v14; // [rsp+64h] [rbp+Bh]
  void *v15; // [rsp+68h] [rbp+Fh]
  _DWORD v16[4]; // [rsp+70h] [rbp+17h] BYREF

  v16[3] = 0;
  v14 = 0;
  v15 = nullptr;
  v16[0] = 1886220131;
  v11 = 1886220131;
  v5 = *((_QWORD *)this + 1);
  v16[1] = -1073741823;
  v16[2] = 1;
  v12 = -1073741823;
  v13 = 2;
  v10 = 24;
  v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64, int *, unsigned int *))(*(_QWORD *)v5 + 32LL))(
         v5,
         v16,
         16,
         &v11,
         &v10);
  v8 = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry2(2, v7, this);
    WdLogGlobalForLineNumber = 924;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"SendSyncMessage returns error from host. Returning 0x%I64x",
      v8,
      (__int64)this,
      0,
      0,
      0);
    return (unsigned int)v8;
  }
  if ( v10 != 24 )
  {
    WdLogSingleEntry2(3, v10, -1073741823);
    WdLogGlobalForLineNumber = 933;
LABEL_5:
    LODWORD(v8) = -1073741823;
    return (unsigned int)v8;
  }
  if ( v13 != 2 )
  {
    WdLogSingleEntry2(3, v13, -1073741823);
    WdLogGlobalForLineNumber = 942;
    goto LABEL_5;
  }
  LODWORD(v8) = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry2(3, v12, this);
    WdLogGlobalForLineNumber = 956;
  }
  else
  {
    *a2 = v14;
    *a3 = v15;
  }
  return (unsigned int)v8;
}

// ==================== 0x1401d789c: DXG_GUEST_COMPOSITIONOBJECTCHANNEL::SendReleaseCompositionSurfaceReference(uint) ====================
__int64 __fastcall DXG_GUEST_COMPOSITIONOBJECTCHANNEL::SendReleaseCompositionSurfaceReference(
        DXG_GUEST_COMPOSITIONOBJECTCHANNEL *this,
        int a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rdi
  unsigned int v7; // [rsp+50h] [rbp-30h] BYREF
  int v8; // [rsp+58h] [rbp-28h] BYREF
  int v9; // [rsp+5Ch] [rbp-24h]
  int v10; // [rsp+60h] [rbp-20h]
  int v11; // [rsp+64h] [rbp-1Ch]
  _DWORD v12[4]; // [rsp+68h] [rbp-18h] BYREF

  v11 = 0;
  v12[3] = a2;
  v12[0] = 1886220131;
  v8 = 1886220131;
  v3 = *((_QWORD *)this + 1);
  v12[1] = -1073741823;
  v12[2] = 3;
  v9 = -1073741823;
  v10 = 4;
  v7 = 16;
  v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64, int *, unsigned int *))(*(_QWORD *)v3 + 32LL))(
         v3,
         v12,
         16,
         &v8,
         &v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( v7 == 16 )
    {
      if ( v10 == 4 )
      {
        LODWORD(v5) = v9;
        return (unsigned int)v5;
      }
      WdLogSingleEntry2(3, v10, -1073741823);
      WdLogGlobalForLineNumber = 1019;
    }
    else
    {
      WdLogSingleEntry2(3, v7, -1073741823);
      WdLogGlobalForLineNumber = 1010;
    }
    LODWORD(v5) = -1073741823;
  }
  else
  {
    WdLogSingleEntry2(2, v4, this);
    WdLogGlobalForLineNumber = 1001;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"SendSyncMessage returns error from host. Returning 0x%I64x",
      v5,
      (__int64)this,
      0,
      0,
      0);
  }
  return (unsigned int)v5;
}

// ==================== 0x1401d7bfc: DXG_GUEST_COMPOSITIONOBJECTCHANNEL::SendUnbindCompositionSurface(uint,int) ====================
__int64 __fastcall DXG_GUEST_COMPOSITIONOBJECTCHANNEL::SendUnbindCompositionSurface(
        DXG_GUEST_COMPOSITIONOBJECTCHANNEL *this,
        int a2,
        int a3)
{
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rdi
  unsigned int v8; // [rsp+58h] [rbp+17h] BYREF
  int v9; // [rsp+60h] [rbp+1Fh] BYREF
  int v10; // [rsp+64h] [rbp+23h]
  int v11; // [rsp+68h] [rbp+27h]
  int v12; // [rsp+6Ch] [rbp+2Bh]
  _DWORD v13[6]; // [rsp+70h] [rbp+2Fh] BYREF

  v13[5] = 0;
  v12 = 0;
  v13[3] = a2;
  v4 = *((_QWORD *)this + 1);
  v13[0] = 1886220131;
  v9 = 1886220131;
  v13[4] = a3;
  v13[1] = -1073741823;
  v13[2] = 7;
  v10 = -1073741823;
  v11 = 8;
  v8 = 16;
  v5 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64, int *, unsigned int *))(*(_QWORD *)v4 + 32LL))(
         v4,
         v13,
         24,
         &v9,
         &v8);
  v6 = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry2(2, v5, this);
    WdLogGlobalForLineNumber = 1155;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"SendSyncMessage returns error from host. Returning 0x%I64x",
      v6,
      (__int64)this,
      0,
      0,
      0);
    return (unsigned int)v6;
  }
  if ( v8 != 16 )
  {
    WdLogSingleEntry2(3, v8, -1073741823);
    WdLogGlobalForLineNumber = 1164;
LABEL_5:
    LODWORD(v6) = -1073741823;
    return (unsigned int)v6;
  }
  if ( v11 != 8 )
  {
    WdLogSingleEntry2(3, v11, -1073741823);
    WdLogGlobalForLineNumber = 1173;
    goto LABEL_5;
  }
  LODWORD(v6) = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry2(3, v10, this);
    WdLogGlobalForLineNumber = 1182;
  }
  return (unsigned int)v6;
}


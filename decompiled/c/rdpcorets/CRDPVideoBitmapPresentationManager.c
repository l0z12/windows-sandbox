// Binary: rdpcorets.dll
// Group:  CRDPVideoBitmapPresentationManager.c
// Functions: 1

// ==================== 0x1800aeff0: CRDPVideoBitmapPresentationManager::RemoveVideoHintFromSurfaceEncodeBA(unsigned __int64,_RDPGFX_PROVIDER_VIDEO_HINT_UPDATE *,RdpSurface *) ====================
__int64 __fastcall CRDPVideoBitmapPresentationManager::RemoveVideoHintFromSurfaceEncodeBA(
        CRDPVideoBitmapPresentationManager *this,
        __int64 a2,
        struct _RDPGFX_PROVIDER_VIDEO_HINT_UPDATE *a3,
        struct RdpSurface *a4)
{
  unsigned int v4; // ebx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v7; // edx
  const char *v8; // rcx
  __int64 v9; // r15
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r14
  __int64 v13; // rax
  int v14; // r12d
  int v15; // r13d
  int v16; // ecx
  int v17; // ecx
  unsigned int i; // esi
  int v19; // edx
  int v20; // r8d
  unsigned int v21; // eax
  int v22; // edx
  const char *v23; // rcx
  int v25; // [rsp+30h] [rbp-20h] BYREF
  int v26; // [rsp+34h] [rbp-1Ch]
  int v27; // [rsp+38h] [rbp-18h]
  int v28; // [rsp+3Ch] [rbp-14h]
  _DWORD v29[4]; // [rsp+40h] [rbp-10h] BYREF

  v4 = 0;
  if ( a3 == nullptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v7 = 101;
      v8 = "pVideoHintUpdate";
LABEL_6:
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v7,
        (unsigned int)&WPP_f15dbf156c7330b9dd817250924fb52e_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)v8);
    }
    return (unsigned int)-2147467261;
  }
  if ( a4 == nullptr )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147467261;
    }
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    v7 = 102;
    v8 = "pSurface";
    goto LABEL_6;
  }
  v9 = *((_QWORD *)a4 + 19);
  if ( v9 == 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = RdpWppGetCurrentThreadActivityIdPrefix();
      v11 = 103;
LABEL_18:
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v11,
        &WPP_f15dbf156c7330b9dd817250924fb52e_Traceguids,
        v10,
        -2147418113);
    }
    return (unsigned int)-2147418113;
  }
  v12 = *((_QWORD *)a4 + 21);
  if ( v12 == 0 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147418113;
    }
    v10 = RdpWppGetCurrentThreadActivityIdPrefix();
    v11 = 104;
    goto LABEL_18;
  }
  v13 = *((_QWORD *)a4 + 47);
  v14 = *((_DWORD *)a4 + 96);
  v15 = *((_DWORD *)a4 + 97);
  if ( v13 == -1 || v13 != a2 )
    return v4;
  v16 = v14 + *((_DWORD *)a4 + 18);
  v29[0] = *((_DWORD *)a4 + 96);
  v29[2] = v16;
  v17 = v15 + *((_DWORD *)a4 + 19);
  v29[1] = v15;
  v29[3] = v17;
  for ( i = 0; ; ++i )
  {
    if ( i >= *((_DWORD *)a3 + 4) )
      return v4;
    v19 = *((_DWORD *)a3 + 274) + *((_DWORD *)a3 + 276);
    v20 = *((_DWORD *)a3 + 275) + *((_DWORD *)a3 + 277);
    v25 = v19 + *((_DWORD *)a3 + 4 * i + 10);
    v26 = v20 + *((_DWORD *)a3 + 4 * i + 11);
    v27 = v19 + *((_DWORD *)a3 + 4 * i + 12);
    v28 = v20 + *((_DWORD *)a3 + 4 * i + 13);
    if ( !RdpRect::Intersect((RdpRect *)&v25, (const RdpRect *)v29) )
      continue;
    v26 -= v15;
    v25 -= v14;
    v27 -= v14;
    v28 -= v15;
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 80LL))(v9, &v25);
    if ( (v4 & 0x80000000) != 0 )
      break;
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 40LL))(v12, &v25);
    if ( (v4 & 0x80000000) != 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v21 = RdpWppGetCurrentThreadActivityIdPrefix();
        v22 = 106;
        v23 = "pSurfaceNextFrameSpoilBA->AddRect() failed";
LABEL_41:
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v22,
          (unsigned int)&WPP_f15dbf156c7330b9dd817250924fb52e_Traceguids,
          v21,
          (__int64)v23,
          v4);
        return v4;
      }
      return v4;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v21 = RdpWppGetCurrentThreadActivityIdPrefix();
    v22 = 105;
    v23 = "pSurfaceEncodingBA->RemoveRect() failed";
    goto LABEL_41;
  }
  return v4;
}


// Binary: hvsocketcontrol.sys
// Group:  hvsocketcontrol.c
// Functions: 64

// ==================== 0x140001020: Feature_Servicing_HvSocketAddressInfoDeviceGate__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_Servicing_HvSocketAddressInfoDeviceGate__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Dpc.SystemArgument2 & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.Dpc.SystemArgument2 & 1;
  else
    return Feature_Servicing_HvSocketAddressInfoDeviceGate__private_IsEnabledFallback(
             LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2),
             3);
}

// ==================== 0x140001058: Feature_Servicing_HvSocketAddressInfoDeviceGate__private_IsEnabledFallback ====================
__int64 Feature_Servicing_HvSocketAddressInfoDeviceGate__private_IsEnabledFallback()
{
  return wil_details_IsEnabledFallback();
}

// ==================== 0x1400012a0: WppClassicProviderCallback ====================
void __fastcall __spoils<> WppClassicProviderCallback(__int64 a1, unsigned __int8 a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // rax

  if ( a2 <= 1u )
  {
    v4 = 0;
    if ( a2 != 0 )
    {
      *(_DWORD *)(a4 + 44) = *((_DWORD *)a3 + 1);
      *(_BYTE *)(a4 + 41) = *((_BYTE *)a3 + 2);
      v4 = *a3;
    }
    else
    {
      *(_BYTE *)(a4 + 41) = 0;
      *(_DWORD *)(a4 + 44) = 0;
    }
    *(_QWORD *)(a4 + 24) = v4;
  }
}

// ==================== 0x1400012d4: wil_details_FeatureReporting_RecordUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4)
{
  int v7; // r8d
  unsigned __int32 v8; // eax
  BOOL v9; // ecx
  unsigned __int32 v10; // ett
  int v11; // edx
  signed __int32 v12; // eax
  int v13; // ebx
  char v14; // r9
  signed __int32 v15; // r8d
  signed __int32 v16; // ett
  signed __int32 v17; // ecx
  BOOL v18; // edi
  unsigned int v19; // eax
  char v20; // r9
  int v21; // edx
  int v22; // r8d
  unsigned int v23; // edx
  unsigned int v24; // r8d
  bool v25; // zf
  signed __int32 v26; // eax
  signed __int32 v27; // ecx
  BOOL v28; // ebp
  unsigned int v29; // eax
  char v30; // di
  int v31; // r9d
  unsigned int v32; // r8d
  unsigned int v33; // r9d
  signed __int32 v34; // eax

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( a3 != 0 )
  {
    if ( a3 == 1 )
      goto LABEL_32;
    if ( a3 == 2 || a3 == 3 )
      goto LABEL_17;
    if ( a3 != 4 )
    {
      if ( a3 == 5 )
      {
LABEL_32:
        v17 = *a2;
        v18 = a3 == 5;
        do
        {
          *(_DWORD *)(a1 + 4) = 0;
          v19 = v17 | 1;
          v20 = v17;
          if ( ((v17 & 0x400000) != 0) != v18 )
          {
            if ( ((v19 >> 15) & 0x7F) != 0 )
            {
              *(_DWORD *)(a1 + 4) = (v19 >> 15) & 0x7F;
              v21 = 5;
              if ( a3 != 1 )
                v21 = 1;
              v19 = v17 & 0xFFC07FFE | 1;
              *(_DWORD *)(a1 + 8) = v21;
            }
            v22 = 0;
            if ( a3 == 5 )
              v22 = 0x400000;
            v19 = v19 & 0xFFBFFFFF | v22;
          }
          v23 = (v19 >> 15) & 0x7F;
          v24 = v23 + 1;
          if ( v23 + 1 > 0x7F || v24 < v23 )
          {
            v24 = 1;
            *(_DWORD *)(a1 + 8) = a3;
            *(_DWORD *)(a1 + 4) = v23;
          }
          v26 = _InterlockedCompareExchange(a2, v19 ^ (v19 ^ (v24 << 15)) & 0x3F8000, v17);
          v25 = v17 == v26;
          v17 = v26;
        }
        while ( !v25 );
        *(_DWORD *)a1 = (v20 & 1) == 0;
LABEL_58:
        *(_DWORD *)(a1 + 16) = 0;
        return a1;
      }
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v7 = a3 - 320;
        if ( v7 >= 64 )
          goto LABEL_16;
        v8 = *((_DWORD *)a2 + 1);
        do
        {
          v9 = (v8 & 0x10) != 0 && ((v8 >> 5) & 0x3F) == v7;
          *(_DWORD *)(a1 + 16) = v9;
          v10 = v8;
          v8 = _InterlockedCompareExchange(
                 a2 + 1,
                 v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v7)) & 0x7E0 | 0x10,
                 v8);
        }
        while ( v10 != v8 );
        if ( *(_DWORD *)(a1 + 16) == 0 )
        {
LABEL_16:
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = 1;
          *(_DWORD *)(a1 + 12) = a4;
        }
        return a1;
      }
LABEL_17:
      switch ( a3 )
      {
        case 2:
          v11 = 2;
          break;
        case 3:
          v11 = 8;
          break;
        case 6:
          v11 = 4;
          break;
        default:
          v11 = 16;
          break;
      }
      v12 = *a2;
      v13 = 1;
      do
      {
        v14 = v12;
        *(_DWORD *)(a1 + 16) = (v12 | v11) == v12;
        v15 = v12 | v11 | 1;
        if ( (v12 | v11) == v12 )
          v15 = v12 | v11;
        v16 = v12;
        v12 = _InterlockedCompareExchange(a2, v15, v12);
      }
      while ( v16 != v12 );
      if ( (v15 & 1) == 0 || (v14 & 1) != 0 )
        v13 = 0;
      *(_DWORD *)a1 = v13;
      return a1;
    }
  }
  v27 = *a2;
  v28 = a3 == 4;
  do
  {
    *(_DWORD *)(a1 + 4) = 0;
    v29 = v27 | 1;
    v30 = v27;
    if ( ((v27 & 0x4000) != 0) != v28 )
    {
      if ( ((v29 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)(a1 + 4) = (v29 >> 5) & 0x1FF;
        *(_DWORD *)(a1 + 8) = a3 == 0 ? 4 : 0;
        v29 = v27 & 0xFFFFC01E | 1;
      }
      v31 = 0;
      if ( a3 == 4 )
        v31 = 0x4000;
      v29 = v29 & 0xFFFFBFFF | v31;
    }
    v32 = (v29 >> 5) & 0x1FF;
    v33 = v32 + 1;
    if ( v32 + 1 > 0x1FF || v33 < v32 )
    {
      LOWORD(v33) = 1;
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 4) = v32;
    }
    v34 = _InterlockedCompareExchange(a2, v29 ^ ((unsigned __int16)v29 ^ (unsigned __int16)(32 * v33)) & 0x3FE0, v27);
    v25 = v27 == v34;
    v27 = v34;
  }
  while ( !v25 );
  *(_DWORD *)a1 = (v30 & 1) == 0;
  goto LABEL_58;
}

// ==================== 0x1400015c8: wil_details_FeatureReporting_ReportUsageToService ====================
__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        unsigned int a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  unsigned int v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v3 = a2 & 1;
  v4 = a3;
  if ( a3 != 0 )
  {
    v4 = a3 - 1;
    if ( a3 == 1 )
    {
      v5 = 4 * (unsigned int)!(a2 & 1);
      goto LABEL_17;
    }
    v4 = a3 - 2;
    if ( a3 == 2 )
    {
      v5 = 4 * (unsigned int)!(a2 & 1) + 1;
      goto LABEL_17;
    }
    v4 = a3 - 3;
    if ( a3 == 3 )
    {
      v5 = 4 * (unsigned int)!(a2 & 1) + 2;
      goto LABEL_17;
    }
    v4 = a3 - 4;
    if ( a3 == 4 )
    {
      v5 = 4 * (unsigned int)!(a2 & 1) + 3;
      goto LABEL_17;
    }
    v4 = a3 - 5;
    if ( a3 == 5 )
    {
      v5 = 2 * (unsigned int)!(a2 & 1) + 8;
      goto LABEL_17;
    }
    if ( a3 == 6 )
    {
      v5 = 2 * (unsigned int)!(a2 & 1) + 9;
      goto LABEL_17;
    }
    if ( (unsigned __int8)(a3 - 100) <= 0x31u )
    {
      v5 = (unsigned __int8)(a3 - 100) + ((a2 & 1) != 0 ? 100 : 150);
      goto LABEL_17;
    }
  }
  v5 = 255;
LABEL_17:
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     v4,
                                                                                                     a2,
                                                                                                     v5);
  if ( (_DWORD)result != 0 )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook != nullptr )
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(63307875, &Feature_Servicing_HvSocketAddressInfoDeviceGate_logged_traits, 0, v3, &v7, 0, 0, 1);
  }
  return result;
}

// ==================== 0x1400016e4: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, unsigned int a3)
{
  __int16 v3; // bx
  __int64 v5; // rax
  unsigned int v6; // edi
  int v8; // [rsp+30h] [rbp-58h] BYREF
  int v9; // [rsp+34h] [rbp-54h]
  _BYTE v10[24]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+60h] [rbp-28h]

  v3 = a2;
  v5 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v10,
         (volatile signed __int32 *)&Feature_Servicing_HvSocketAddressInfoDeviceGate__private_reporting,
         a3,
         SHIDWORD(a2));
  v6 = 0;
  v11 = *(_OWORD *)v5;
  v12 = *(_QWORD *)(v5 + 16);
  if ( g_wil_details_recordFeatureUsage != nullptr )
    g_wil_details_recordFeatureUsage(
      63307875,
      a3,
      1,
      &Feature_Servicing_HvSocketAddressInfoDeviceGate__private_reporting,
      &v11);
  if ( (v3 & 0x400) != 0 && a3 != 254 )
  {
    v8 = 63307875;
    v9 = (unsigned __int16)a3;
    if ( (v3 & 0x800) != 0 )
      HIWORD(v9) |= 1u;
    RtlNotifyFeatureUsage(&v8);
  }
  LOBYTE(v6) = (_DWORD)v12 == 0;
  return v6;
}

// ==================== 0x1400017d0: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r15
  signed __int32 v4; // ebx
  char v5; // cl
  BOOL v6; // r14d
  bool v7; // cf
  bool v8; // zf
  __int64 v9; // rcx
  int v10; // edi
  int v11; // edx
  int v12; // edx
  int v13; // ecx
  BOOL v14; // eax
  int v15; // ecx
  int v16; // eax
  int v17; // edi
  int v18; // r8d
  int v19; // esi
  int v20; // eax
  int v21; // r13d
  unsigned int ***v22; // r15
  BOOL v23; // edi
  unsigned int **v24; // rcx
  char v25; // al
  int v26; // eax
  unsigned int v27; // esi
  signed __int32 v28; // eax
  char i; // cl
  signed __int32 v30; // edi
  signed __int32 v31; // eax
  unsigned int v33; // [rsp+20h] [rbp-60h]
  __int64 v34; // [rsp+28h] [rbp-58h]
  __int64 v35; // [rsp+30h] [rbp-50h]
  __int64 v38; // [rsp+48h] [rbp-38h] BYREF
  __int128 v39; // [rsp+50h] [rbp-30h]
  __int64 v40; // [rsp+60h] [rbp-20h]
  __int64 v41; // [rsp+68h] [rbp-18h] BYREF
  int v42; // [rsp+70h] [rbp-10h]

  v33 = 0;
  v3 = a3;
  v4 = a2;
  HIDWORD(v34) = HIDWORD(a2);
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges != nullptr )
    v33 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  v5 = *(_BYTE *)(v3 + 28) - 2;
  v39 = 0;
  v6 = true;
  v7 = v5 == 0;
  v8 = v5 == 1;
  v9 = *(unsigned int *)(v3 + 24);
  v38 = 0;
  v10 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v11 = RtlQueryFeatureConfiguration(v9, !v7 && !v8, &v38, &v41);
  if ( v11 != 0 )
  {
    v13 = 0;
    v14 = false;
    v8 = v11 == 279;
    v12 = v39;
    if ( v8 )
    {
      v10 = 1;
      v15 = ((v41 & 0x8000000000LL) != 0) << 10;
      goto LABEL_9;
    }
  }
  else
  {
    v10 = 1;
    v12 = (HIDWORD(v41) >> 4) & 3;
    v13 = (v41 & 0x8000000000LL) != 0;
    LODWORD(v39) = v12;
    v14 = (v41 & 0x4000000000LL) != 0;
  }
  v15 = v13 << 10;
  if ( v14 )
  {
    v16 = 2048;
    goto LABEL_10;
  }
LABEL_9:
  v16 = 0;
LABEL_10:
  v17 = -v10;
  v18 = v16 | v15 | (((unsigned __int8)v12 & (unsigned __int8)-(v17 != 0) & 3) << 7);
  if ( ((unsigned __int8)v12 & (unsigned __int8)-(v17 != 0) & 3) != 0 )
  {
    v20 = 0;
    if ( v12 == 2 )
      v20 = 64;
    v19 = v20 | v18;
  }
  else
  {
    v19 = v18 | (*(_BYTE *)(v3 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v19 & 0xC00) == 0xC00 )
  {
    v21 = 1;
  }
  else
  {
    v21 = 0;
    if ( (v19 & 0x40) == 0 )
      goto LABEL_36;
  }
  v22 = *(unsigned int ****)(v3 + 32);
  v23 = true;
  if ( v22 != nullptr )
  {
    while ( 1 )
    {
      v24 = *v22;
      if ( *v22 == nullptr )
        break;
      if ( *((_BYTE *)v24 + 30) != 0 || *((_BYTE *)v24 + 29) != 0 )
      {
        if ( *((_BYTE *)v24 + 31) == 0 )
        {
          v23 = false;
          break;
        }
        v23 = true;
        ++v22;
      }
      else
      {
        v35 = **v24;
        if ( (v35 & 2) != 0 )
          v25 = **v24;
        else
          v25 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*v24, v35, v24);
        v23 = (v25 & 1) != 0;
        ++v22;
        if ( (v25 & 1) == 0 )
          break;
      }
    }
  }
  v3 = a3;
  if ( v21 != 0 && !v23 )
    v19 &= ~0x400u;
  if ( (v19 & 0x40) != 0 && v23 )
  {
    v26 = 1;
    goto LABEL_37;
  }
LABEL_36:
  v26 = 0;
LABEL_37:
  v27 = v26 | v19 & 0xFFFFFFFE;
  if ( *(_BYTE *)(v3 + 28) == 0 )
    v6 = v33 != 0;
  v28 = v4;
  for ( i = v4; ; i = v28 )
  {
    LODWORD(v34) = v28;
    v30 = v28;
    if ( v6 )
    {
      LODWORD(v34) = v28;
      if ( (i & 2) == 0 )
      {
        v30 = v28 ^ (v28 ^ v27) & 0x9C1 | 0x40002;
        LODWORD(v34) = v30;
      }
    }
    v31 = v30;
    if ( (v4 & 4) == 0 )
    {
      v30 = v30 ^ ((unsigned __int16)v30 ^ (unsigned __int16)v27) & 0x400 | 4;
      LODWORD(v34) = v31 ^ ((unsigned __int16)v31 ^ (unsigned __int16)v27) & 0x400 | 4;
    }
    v28 = _InterlockedCompareExchange(a1, v30, v4);
    if ( v4 == v28 )
      break;
    v4 = v28;
  }
  if ( (v4 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges != nullptr )
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(a1, *(unsigned __int8 *)(a3 + 28), v33);
  if ( !v6 )
    LODWORD(v34) = v30 ^ (v27 ^ v30) & 0x9C1;
  return v34;
}

// ==================== 0x140001a88: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2)
{
  int v3; // r8d
  signed __int32 SystemArgument2; // eax
  signed __int32 v5; // r9d
  char v6; // dl
  int v7; // ecx

  if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    v3 = 32;
  }
  else
  {
    v3 = 16;
  }
  SystemArgument2 = (signed __int32)WPP_MAIN_CB.Dpc.SystemArgument2;
  v5 = (signed __int32)WPP_MAIN_CB.Dpc.SystemArgument2;
  v6 = (char)WPP_MAIN_CB.Dpc.SystemArgument2;
  if ( ((__int64)WPP_MAIN_CB.Dpc.SystemArgument2 & 2) != 0 )
  {
    v7 = a1 & 1;
    do
    {
      if ( (v6 & 1) != v7 )
        break;
      SystemArgument2 = _InterlockedCompareExchange(
                          (volatile signed __int32 *)&WPP_MAIN_CB.Dpc.SystemArgument2,
                          SystemArgument2 | v3,
                          v5);
      if ( v5 == SystemArgument2 )
        break;
      v5 = SystemArgument2;
      v6 = SystemArgument2;
    }
    while ( (SystemArgument2 & 2) != 0 );
  }
}

// ==================== 0x140001adc: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  char v3; // bl
  __int64 v4; // rdi

  v3 = a1;
  if ( (a1 & 2) != 0 )
  {
    v4 = (unsigned int)a1;
  }
  else
  {
    v4 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
           (volatile signed __int32 *)&WPP_MAIN_CB.Dpc.SystemArgument2,
           a1,
           (__int64)&Feature_Servicing_HvSocketAddressInfoDeviceGate__private_descriptor);
    v3 = v4;
  }
  if ( a2 != 0 )
  {
    wil_details_FeatureReporting_ReportUsageToService(a1, v4, a2);
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v4, a2);
  }
  return v3 & 1;
}

// ==================== 0x140001b6c: wil_details_RecordCachedUsage ====================
_DWORD *__fastcall wil_details_RecordCachedUsage(int a1, unsigned __int32 *a2)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ett
  unsigned __int32 v6; // edx
  unsigned int v7; // ecx
  char *v8; // r8
  unsigned __int32 v9; // eax
  _DWORD *result; // rax
  __int64 v11; // r8
  _DWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF
  char v13; // [rsp+30h] [rbp-38h] BYREF

  _m_prefetchw(a2);
  v4 = *a2;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)a2, v4 & 0xFFC0401E, v4);
  }
  while ( v5 != v4 );
  v6 = v4;
  v7 = (v4 >> 1) & 0xF;
  if ( v7 != 0 )
  {
    _m_prefetchw(a2 + 1);
    v7 &= ~_InterlockedOr((volatile signed __int32 *)a2 + 1, v7);
  }
  v8 = (char *)v12;
  if ( (v7 & 1) != 0 )
  {
    v12[0] = a1;
    v8 = &v13;
    v12[1] = 65538;
  }
  if ( (v7 & 2) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65542;
    v8 += 8;
  }
  if ( (v7 & 4) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65539;
    v8 += 8;
  }
  if ( v7 >= 8 )
  {
    *(_DWORD *)v8 = a1;
    *((_DWORD *)v8 + 1) = 65543;
    v8 += 8;
  }
  if ( ((v4 >> 5) & 0x1FF) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = (v4 >> 5) & 0x1FF;
    *((_WORD *)v8 + 2) = 4 * ((v4 & 0x4000) != 0);
    v8 += 8;
  }
  v9 = v4 >> 15;
  if ( ((v6 >> 15) & 0x7F) != 0 )
  {
    *(_DWORD *)v8 = a1;
    *((_WORD *)v8 + 3) = v9 & 0x7F;
    *((_WORD *)v8 + 2) = 4 * ((v6 & 0x400000) != 0) + 1;
    v8 += 8;
  }
  result = v12;
  v11 = (v8 - (char *)v12) >> 3;
  if ( v11 > 0 )
    return (_DWORD *)RtlRecordFeatureUsage(v12, v11);
  return result;
}

// ==================== 0x140001cc0: wil_details_RecordFeatureUsageReporting ====================
void __fastcall wil_details_RecordFeatureUsageReporting(int a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // rbx

  v5 = a5;
  if ( *a5 != 0
    && _InterlockedExchange(&g_wil_details_featureUsageCached, 1) == 0
    && g_wil_details_featureUsageProvider != 0 )
  {
    RtlArmFeatureUsageProviderFlushNotification(g_wil_details_featureUsageProvider, 1);
  }
  if ( v5[1] != 0 )
  {
    WORD2(a5) = *((_WORD *)v5 + 4);
    HIWORD(a5) = *((_WORD *)v5 + 2);
    LODWORD(a5) = a1;
    RtlRecordFeatureUsage(&a5, 1);
  }
}

// ==================== 0x140001d44: WdmlibRtlInitUnicodeStringEx ====================
NTSTATUS __stdcall WdmlibRtlInitUnicodeStringEx(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  unsigned __int16 v2; // r8
  unsigned __int64 v3; // rax
  unsigned __int16 v5; // ax

  v2 = 0;
  if ( SourceString != nullptr )
  {
    v3 = -1;
    do
      ++v3;
    while ( SourceString[v3] != 0 );
    if ( v3 > 0x7FFE )
      return -1073741562;
    v5 = 2 * v3;
    v2 = v5 + 2;
  }
  else
  {
    SourceString = nullptr;
    v5 = 0;
  }
  DestinationString->Length = v5;
  DestinationString->MaximumLength = v2;
  DestinationString->Buffer = (wchar_t *)SourceString;
  return 0;
}

// ==================== 0x140001da0: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x140001e50: __cpu_features_init ====================
__int64 _cpu_features_init()
{
  int v5; // r9d
  char v7; // r8
  char v17; // dl

  _RAX = 0;
  __asm { cpuid }
  v5 = _RAX;
  _RAX = 1;
  v7 = 0;
  __asm { cpuid }
  if ( (_RCX & 0x100000) != 0 )
  {
    v7 = 8;
    if ( (_RCX & 0x8000000) != 0 && (_RCX & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      v7 = 8;
      if ( (_RAX & 6) == 6 )
        v7 = 12;
    }
  }
  _RAX = 7;
  if ( v5 >= 7 )
  {
    __asm { cpuid }
    v17 = v7 | 2;
    if ( (_RBX & 0x200) == 0 )
      v17 = v7;
    v7 = v17;
    if ( (_RBX & 0x20) != 0 && (v17 & 4) != 0 )
      v7 = v17 | 0x10;
  }
  _isa_info = v7 | 1;
  return 0;
}

// ==================== 0x140001fc0: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

// ==================== 0x140002040: memmove ====================
void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size != 0 )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size != 0 );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size != 0 );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 != 0 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 != 0 );
        }
        for ( i = v34 >> 4; i != 0; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 != 0 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 != 0 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 != 0 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 != 0 );
          }
        }
        for ( j = v18 >> 4; j != 0; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 != 0 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}

// ==================== 0x140002340: memset ====================
void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  size_t v9; // r8
  _OWORD *v10; // r9
  size_t v11; // r8
  _DWORD *v12; // r9
  size_t v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * (unsigned __int8)Val;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( Size >= 0x40 )
  {
    if ( (_isa_info & 2) != 0 && Size >= 0x320 )
      return _memset_repmovs();
    *(_OWORD *)a1 = v5;
    v6 = (char *)a1 + Size;
    a1 = (void *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    Size = v6 - (_BYTE *)a1;
    if ( Size >= 0x40 )
    {
      v7 = (char *)a1 + Size - 16;
      v8 = (_OWORD *)(((unsigned __int64)a1 + Size - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = Size >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 = (char *)a1 + 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (char *)a1 + Size - 16;
    *(_OWORD *)a1 = v5;
    v11 = (Size & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( Size >= 0x10 )
    goto LABEL_9;
  if ( Size < 4 )
  {
    if ( Size != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
        *(_WORD *)((char *)a1 + Size - 2) = v4;
    }
  }
  else
  {
    v12 = (char *)a1 + Size - 4;
    *(_DWORD *)a1 = v4;
    v13 = (Size & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}

// ==================== 0x140002480: __memset_repmovs ====================
__int64 __fastcall _memset_repmovs(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0
  __int64 result; // rax

  if ( (_isa_info & 1) == 0 )
    result = _memset_query();
  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
  return result;
}

// ==================== 0x140002500: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}

// ==================== 0x140002580: __memset_spec_ermsb ====================
__int64 __fastcall _memset_spec_ermsb(char *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  char *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  char *v10; // r9
  unsigned __int64 v11; // r8
  char *v12; // r9
  unsigned __int64 v13; // r8

  result = (__int64)a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    if ( a3 >= 0x320 )
      return _memset_spec_ermsb_repmovsb();
    *(_OWORD *)a1 = v5;
    v6 = &a1[a3];
    a1 = (char *)((unsigned __int64)(a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - a1;
    if ( a3 >= 0x40 )
    {
      v7 = &a1[a3 - 16];
      v8 = (_OWORD *)((unsigned __int64)&a1[a3 - 48] & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 += 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *(_OWORD *)v7 = v5;
      return result;
    }
LABEL_8:
    v10 = &a1[a3 - 16];
    *(_OWORD *)a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *(_OWORD *)v10 = v5;
    *(_OWORD *)&a1[v11] = v5;
    *(_OWORD *)&v10[-v11] = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_8;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)&a1[a3 - 2] = v4;
    }
  }
  else
  {
    v12 = &a1[a3 - 4];
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *(_DWORD *)v12 = v4;
    *(_DWORD *)&a1[v13] = v4;
    *(_DWORD *)&v12[-v13] = v4;
  }
  return result;
}

// ==================== 0x1400026c0: __memset_spec_ermsb_repmovsb ====================
void __fastcall _memset_spec_ermsb_repmovsb(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0

  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
}

// ==================== 0x140002740: __memset_spec_plain ====================
_OWORD *__fastcall _memset_spec_plain(_OWORD *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  _OWORD *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  _OWORD *v10; // r9
  unsigned __int64 v11; // r8
  _DWORD *v12; // r9
  unsigned __int64 v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    *a1 = v5;
    v6 = (char *)a1 + a3;
    a1 = (_OWORD *)((unsigned __int64)(a1 + 1) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - (char *)a1;
    if ( a3 >= 0x40 )
    {
      v7 = (_OWORD *)((char *)a1 + a3 - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + a3 - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *a1 = v5;
        a1[1] = v5;
        a1 += 4;
        --v9;
        *(a1 - 2) = v5;
        *(a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_7:
    v10 = (_OWORD *)((char *)a1 + a3 - 16);
    *a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_7;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)((char *)a1 + a3 - 2) = v4;
    }
  }
  else
  {
    v12 = (_DWORD *)((char *)a1 + a3 - 4);
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}

// ==================== 0x140003020: memset$thunk$772440563353939046 ====================
// attributes: thunk
void *__cdecl memset$thunk$772440563353939046(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x140009010: HvSocketCloseHandler ====================
__int64 __fastcall HvSocketCloseHandler(struct _DEVICE_OBJECT *a1, IRP *a2, __int64 a3)
{
  PFILE_OBJECT FileObject; // rdi
  int FsContext2; // ebx
  int v7; // ebx
  unsigned int v8; // ebx
  PDEVICE_OBJECT v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // eax

  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FsContext2 = (int)FileObject->FsContext2;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 26, a3, FileObject);
  }
  v7 = FsContext2 - 1;
  if ( v7 != 0 )
  {
    if ( v7 != 1 )
    {
      v8 = 0xC000000D;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        v10 = 28;
LABEL_17:
        WPP_SF_d(v9->AttachedDevice, v10, a3, v8);
        goto LABEL_20;
      }
      goto LABEL_20;
    }
    v11 = HvSocketDeleteAddressInfo(FileObject->FsContext);
LABEL_19:
    v8 = v11;
    goto LABEL_20;
  }
  if ( a1 == HvSocketSystemDevice )
  {
    v11 = HvSocketDeleteProviderHandle(FileObject->FsContext);
    goto LABEL_19;
  }
  v8 = 0xC0000022;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    v10 = 27;
    goto LABEL_17;
  }
LABEL_20:
  a2->IoStatus.Status = v8;
  IofCompleteRequest(a2, 0);
  return v8;
}

// ==================== 0x140009140: HvSocketCreateHandler ====================
__int64 __fastcall HvSocketCreateHandler(struct _DEVICE_OBJECT *a1, IRP *a2, __int64 a3)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v6; // r15
  PFILE_OBJECT FileObject; // rdi
  int v8; // ebx
  int v9; // eax
  int VmIdFromVmbusHandle; // ebx
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rsi
  void *v15; // rdx
  void *v17; // [rsp+30h] [rbp-30h] BYREF
  void *v18; // [rsp+38h] [rbp-28h] BYREF
  __int128 v19; // [rsp+40h] [rbp-20h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = 0;
  FileObject = CurrentStackLocation->FileObject;
  v8 = BYTE3(CurrentStackLocation->Parameters.QueryEa.EaList);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qDZ(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)a2,
      a3,
      (_DWORD)FileObject,
      v8,
      (__int64)&FileObject->FileName);
  }
  if ( v8 != 2 )
    goto LABEL_47;
  LODWORD(v17) = 0;
  v18 = nullptr;
  v19 = 0;
  v9 = HvSocketParseFileName(&FileObject->FileName, a1, &v17, &v19, &v18);
  VmIdFromVmbusHandle = v9;
  if ( v9 < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v12 = 18;
      v13 = (unsigned int)v9;
LABEL_18:
      WPP_SF_d(v11->AttachedDevice, v12, a3, v13);
    }
LABEL_48:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 25, a3, FileObject, VmIdFromVmbusHandle);
    }
    goto LABEL_52;
  }
  if ( (_DWORD)v17 != 1 )
  {
    if ( (_DWORD)v17 == 2 )
    {
      v14 = HvSocketVmGroupProviderHandle;
      if ( a1 == HvSocketSystemDevice )
        v14 = HvSocketSystemProviderHandle;
      if ( a1 == HvSocketVmGroupDevice )
      {
        VmIdFromVmbusHandle = HvSocketGetVmIdFromVmbusHandle(v14, v18, &v19);
        if ( VmIdFromVmbusHandle < 0 )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
          {
            goto LABEL_48;
          }
          v12 = 22;
          goto LABEL_17;
        }
        v6 = 1;
      }
      v18 = nullptr;
      LOBYTE(a3) = v6;
      VmIdFromVmbusHandle = HvSocketCreateAddressInfo(v14, &v19, a3, &v18);
      if ( VmIdFromVmbusHandle >= 0 )
      {
        v15 = v18;
        FileObject->FsContext = v18;
        FileObject->FsContext2 = (PVOID)2;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
        {
          WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, v15, a3, FileObject, v15);
        }
        goto LABEL_52;
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_48;
      }
      v12 = 23;
LABEL_17:
      v13 = (unsigned int)VmIdFromVmbusHandle;
      goto LABEL_18;
    }
LABEL_47:
    VmIdFromVmbusHandle = -1073741811;
    goto LABEL_48;
  }
  if ( a1 != HvSocketSystemDevice )
  {
    VmIdFromVmbusHandle = -1073741790;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_52;
    if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      goto LABEL_48;
    v12 = 19;
    goto LABEL_17;
  }
  v17 = nullptr;
  VmIdFromVmbusHandle = HvSocketCreateProviderHandle(HvSocketSystemProviderHandle, &v17);
  if ( VmIdFromVmbusHandle < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      goto LABEL_48;
    }
    v12 = 20;
    goto LABEL_17;
  }
  FileObject->FsContext = v17;
  FileObject->FsContext2 = (PVOID)1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 21, a3, FileObject);
  }
LABEL_52:
  a2->IoStatus.Status = VmIdFromVmbusHandle;
  IofCompleteRequest(a2, 0);
  return (unsigned int)VmIdFromVmbusHandle;
}

// ==================== 0x1400094c0: HvSocketDeviceControlHandler ====================
__int64 __fastcall HvSocketDeviceControlHandler(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  PFILE_OBJECT FileObject; // r8
  unsigned int v5; // ebx
  int v6; // eax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  if ( LODWORD(FileObject->FsContext2) == 1 )
  {
    v6 = HvSocketDispatchProviderControl(a1, a2);
LABEL_6:
    v5 = v6;
    if ( v6 >= 0 )
      goto LABEL_11;
    goto LABEL_7;
  }
  if ( LODWORD(FileObject->FsContext2) == 2 )
  {
    v6 = HvSocketDispatchAddressInfoControl(a1, a2);
    goto LABEL_6;
  }
  v5 = 0xC000000D;
LABEL_7:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->AttachedDevice, 29, FileObject, CurrentStackLocation->FileObject, v5);
  }
LABEL_11:
  a2->IoStatus.Status = v5;
  IofCompleteRequest(a2, 0);
  return v5;
}

// ==================== 0x140009570: HvSocketDispatchAddressInfoControl ====================
__int64 __fastcall HvSocketDispatchAddressInfoControl(struct _DEVICE_OBJECT *a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  unsigned int updated; // ebx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // r8
  PDEVICE_OBJECT v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  bool v17; // cf
  __int64 v18; // rax
  __int128 v20; // [rsp+20h] [rbp-38h] BYREF
  __int64 v21; // [rsp+30h] [rbp-28h]

  v2 = a2[23];
  v5 = *(_QWORD *)(v2 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( *(_DWORD *)(v2 + 24) == 2211844 )
  {
    if ( (unsigned int)Feature_Servicing_HvSocketAddressInfoDeviceGate__private_IsEnabledDeviceUsageNoInline() == 0
      || a1 == HvSocketSystemDevice )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 31, v13, v5);
      }
      if ( *(_DWORD *)(v2 + 16) < 0x34u )
        return (unsigned int)-1073741811;
      updated = HvSocketUpdateAddressInfo(v6, a2[3]);
      if ( (updated & 0x80000000) == 0 )
        goto LABEL_69;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return updated;
      }
      v15 = 32;
    }
    else
    {
      updated = 0xC0000022;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        return updated;
      }
      v15 = 30;
    }
    goto LABEL_56;
  }
  v7 = (unsigned int)(*(_DWORD *)(v2 + 24) - 2211848);
  if ( *(_DWORD *)(v2 + 24) == 2211848 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 33, v7, *(_QWORD *)(v2 + 48));
    }
    if ( *(_DWORD *)(v2 + 16) < 0x10u )
      return (unsigned int)-1073741811;
    updated = HvSocketUpdatePartitionProperties(v6, a2[3], v7);
    if ( (updated & 0x80000000) == 0 )
      goto LABEL_69;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      return updated;
    }
    v15 = 34;
    goto LABEL_56;
  }
  v8 = (unsigned int)(*(_DWORD *)(v2 + 24) - 2211852);
  if ( *(_DWORD *)(v2 + 24) == 2211852 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 37, v8, *(_QWORD *)(v2 + 48));
    }
    if ( *(_DWORD *)(v2 + 16) < 0x30u )
      return (unsigned int)-1073741811;
    updated = HvSocketUpdateServiceInfo(v6, a2[3], v8);
    if ( (updated & 0x80000000) == 0 )
      goto LABEL_69;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      return updated;
    }
    v15 = 38;
    goto LABEL_56;
  }
  v9 = (unsigned int)(*(_DWORD *)(v2 + 24) - 2211856);
  if ( *(_DWORD *)(v2 + 24) == 2211856 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 39, v9, *(_QWORD *)(v2 + 48));
    }
    v17 = *(_DWORD *)(v2 + 16) < 0x10u;
    v20 = 0;
    v21 = 0;
    if ( v17 || *(_DWORD *)(v2 + 8) < 0x18u )
      return (unsigned int)-1073741811;
    updated = HvSocketGetServiceInfo(v6, a2[3], &v20);
    if ( (updated & 0x80000000) == 0 )
    {
      v18 = a2[3];
      *(_OWORD *)v18 = v20;
      *(_QWORD *)(v18 + 16) = v21;
      a2[7] = 24;
      return updated;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      return updated;
    }
    v15 = 40;
LABEL_56:
    v16 = updated;
    goto LABEL_57;
  }
  if ( *(_DWORD *)(v2 + 24) != 2211860 )
    return (unsigned int)-1073741808;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 35, v9, *(_QWORD *)(v2 + 48));
  }
  v11 = *(unsigned int *)(v2 + 16);
  if ( (unsigned int)v11 < 8 || v11 - 8 < (unsigned __int64)*(unsigned int *)a2[3] )
    return (unsigned int)-1073741811;
  v12 = HvSocketUpdateServiceTable(v6);
  updated = v12;
  if ( v12 >= 0 )
  {
LABEL_69:
    a2[7] = 0;
    return updated;
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    v15 = 36;
    v16 = (unsigned int)v12;
LABEL_57:
    WPP_SF_d(v14->AttachedDevice, v15, v13, v16);
  }
  return updated;
}

// ==================== 0x14000997c: HvSocketDispatchProviderControl ====================
__int64 __fastcall HvSocketDispatchProviderControl(struct _DEVICE_OBJECT *a1, _QWORD *a2, __int64 a3)
{
  unsigned int updated; // ebx
  PDEVICE_OBJECT v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // r9
  __int64 v9; // r15
  __int64 v10; // r8
  int PartitionConnections; // eax
  __int64 v12; // rax
  __int64 v13; // r8
  int PartitionListeners; // eax
  __int64 v15; // rax
  unsigned int v17; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+60h] [rbp+18h] BYREF

  if ( a1 != HvSocketSystemDevice )
  {
    updated = 0xC0000022;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      v6 = 41;
LABEL_6:
      WPP_SF_d(v5->AttachedDevice, v6, a3, updated);
      return updated;
    }
    return updated;
  }
  v7 = a2[23];
  v8 = *(_QWORD *)(v7 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  switch ( *(_DWORD *)(v7 + 24) )
  {
    case 0x21C018:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 42, a3, v8);
      }
      v15 = *(unsigned int *)(v7 + 16);
      if ( (unsigned int)v15 >= 0x28 && v15 - 40 >= (unsigned __int64)*(unsigned int *)(a2[3] + 32LL) )
      {
        updated = HvSocketUpdateProviderProperties(v9);
        if ( (updated & 0x80000000) == 0 )
        {
          a2[7] = 0;
          return updated;
        }
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
          && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
        {
          v6 = 43;
          goto LABEL_6;
        }
        return updated;
      }
      return (unsigned int)-1073741811;
    case 0x21C01C:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 46, a3, v8);
      }
      v18 = 0;
      if ( *(_DWORD *)(v7 + 16) >= 0x10u )
      {
        v13 = *(unsigned int *)(v7 + 8);
        if ( (unsigned int)v13 >= 0x40 )
        {
          PartitionListeners = HvSocketGetPartitionListeners(v9, a2[3], v13, a2[3], &v18);
          updated = PartitionListeners;
          if ( PartitionListeners < 0 )
          {
            if ( PartitionListeners != -1073741789 )
            {
              v5 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
              {
                v6 = 47;
                goto LABEL_6;
              }
              return updated;
            }
            *(_DWORD *)a2[3] = v18;
LABEL_20:
            a2[7] = 4;
            return updated;
          }
          v12 = v18;
LABEL_26:
          a2[7] = 56 * v12 + 8;
          return updated;
        }
      }
      return (unsigned int)-1073741811;
    case 0x21C020:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 44, a3, v8);
      }
      v17 = 0;
      if ( *(_DWORD *)(v7 + 16) < 0x10u )
        return (unsigned int)-1073741811;
      v10 = *(unsigned int *)(v7 + 8);
      if ( (unsigned int)v10 < 0x40 )
        return (unsigned int)-1073741811;
      PartitionConnections = HvSocketGetPartitionConnections(v9, a2[3], v10, a2[3], &v17);
      updated = PartitionConnections;
      if ( PartitionConnections >= 0 )
      {
        v12 = v17;
        goto LABEL_26;
      }
      if ( PartitionConnections == -1073741789 )
      {
        *(_DWORD *)a2[3] = v17;
        goto LABEL_20;
      }
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
      {
        v6 = 45;
        goto LABEL_6;
      }
      return updated;
    default:
      return (unsigned int)-1073741808;
  }
}

// ==================== 0x140009c50: HvSocketDriverUnload ====================
void HvSocketDriverUnload()
{
  PDEVICE_OBJECT v0; // rbx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->AttachedDevice);
  }
  if ( HvSocketSystemProviderHandle != 0 )
  {
    HvSocketProviderStop(0, HvSocketSystemDevice);
    HvSocketSystemProviderHandle = 0;
  }
  if ( HvSocketVmGroupProviderHandle != 0 )
  {
    HvSocketProviderStop(0, HvSocketVmGroupDevice);
    HvSocketVmGroupProviderHandle = 0;
  }
  if ( HvSocketSystemSymLinkCreated != 0 )
  {
    IoDeleteSymbolicLink(&HvSocketSystemSymLink);
    HvSocketSystemSymLinkCreated = 0;
  }
  if ( HvSocketVmGroupSymLinkCreated != 0 )
  {
    IoDeleteSymbolicLink(&HvSocketVmGroupSymLink);
    HvSocketVmGroupSymLinkCreated = 0;
  }
  if ( HvSocketSystemDevice != nullptr )
  {
    IoDeleteDevice(HvSocketSystemDevice);
    HvSocketSystemDevice = nullptr;
  }
  if ( HvSocketVmGroupDevice != nullptr )
  {
    IoDeleteDevice(HvSocketVmGroupDevice);
    HvSocketVmGroupDevice = nullptr;
  }
  if ( *(_QWORD *)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong != 0 )
  {
    RtlUnregisterFeatureConfigurationChangeNotification();
    *(_QWORD *)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong = 0;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  v0 = WPP_GLOBAL_Control;
  LODWORD(WPP_MAIN_CB.Dpc.DpcData) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( WPPTraceSuite == 4 )
    {
      while ( v0 != nullptr )
      {
        if ( v0->Vpb != nullptr )
        {
          ((void (*)(void))pfnEtwUnregister)();
          v0->Vpb = nullptr;
        }
        v0 = v0->NextDevice;
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
  }
}

// ==================== 0x140009e14: HvSocketParseFileName ====================
NTSTATUS __fastcall HvSocketParseFileName(
        unsigned __int16 *a1,
        struct _DEVICE_OBJECT *a2,
        _DWORD *a3,
        GUID *a4,
        _QWORD *a5)
{
  unsigned __int16 v9; // r11
  unsigned int v10; // ebx
  unsigned __int64 v11; // r9
  __int16 v12; // r8
  unsigned __int64 v13; // rcx
  bool v14; // zf
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int16 v17; // ax
  __int64 v18; // rdx
  NTSTATUS result; // eax
  __int64 v20; // [rsp+20h] [rbp-88h] BYREF
  _WORD v21[8]; // [rsp+30h] [rbp-78h]
  UNICODE_STRING String1; // [rsp+40h] [rbp-68h] BYREF
  UNICODE_STRING GuidString; // [rsp+50h] [rbp-58h] BYREF

  v9 = 0;
  v10 = 0;
  *a5 = 0;
  v11 = *a1;
  v12 = 0;
  v13 = 0;
  v14 = v11 == 0;
  do
  {
    if ( (v14 || *(_WORD *)(v13 + *((_QWORD *)a1 + 1)) == 92) && v10 < 4 )
    {
      v15 = 2LL * v10;
      v16 = *((_QWORD *)a1 + 1) + 2LL * v9;
      v17 = v12 - v9;
      v9 = v12 + 1;
      v17 *= 2;
      *(_QWORD *)&v21[4 * v15 + 4] = v16;
      v21[4 * v15 + 1] = v17;
      ++v10;
      v21[4 * v15] = v17;
    }
    v13 = 2LL * (unsigned __int16)++v12;
    v14 = v13 == v11;
  }
  while ( v13 <= v11 );
  if ( v10 >= 2 && v21[0] == 0 )
  {
    if ( RtlCompareUnicodeString(&String1, &String2, 1u) != 0 )
    {
      if ( RtlCompareUnicodeString(&String1, &stru_140004038, 1u) == 0 )
      {
        *a3 = 2;
        if ( v10 == 3 )
        {
          if ( a2 == HvSocketVmGroupDevice )
          {
            v20 = 0;
            result = RootUnicodeStringToInt64(&GuidString, v18, &v20);
            if ( result < 0 )
              return result;
            *a5 = v20;
          }
          else
          {
            result = RtlGUIDFromString(&GuidString, a4);
            if ( result < 0 )
              return result;
          }
          return 0;
        }
      }
    }
    else if ( v10 == 2 )
    {
      *a3 = 1;
      return 0;
    }
  }
  return -1073741811;
}

// ==================== 0x140009fa4: RootUnicodeStringToInt64 ====================
__int64 __fastcall RootUnicodeStringToInt64(unsigned __int16 *a1, __int64 a2, __int64 *a3)
{
  int v4; // edx
  unsigned __int16 *v5; // r10
  unsigned __int16 v6; // r8
  unsigned __int16 v7; // r11
  __int64 i; // rcx
  __int64 v9; // rax

  v4 = *a1 >> 1;
  v5 = *((unsigned __int16 **)a1 + 1);
  if ( v4 == 0 )
  {
LABEL_23:
    i = 0;
    goto LABEL_24;
  }
  while ( 1 )
  {
    v6 = *v5;
    --v4;
    ++v5;
    if ( v6 > 0x20u )
      break;
    if ( v4 == 0 )
      goto LABEL_23;
  }
  v7 = v6;
  if ( v6 != 45 && v6 != 43 )
    goto LABEL_9;
  if ( v4 != 0 )
  {
    v6 = *v5;
    --v4;
    ++v5;
LABEL_9:
    for ( i = 0; v6 != 0; ++v5 )
    {
      if ( (unsigned __int16)(v6 - 48) > 9u )
      {
        if ( (unsigned __int16)(v6 - 65) > 5u )
        {
          if ( (unsigned __int16)(v6 - 97) > 5u )
            goto LABEL_21;
          v9 = (unsigned int)v6 - 87;
        }
        else
        {
          v9 = (unsigned int)v6 - 55;
        }
      }
      else
      {
        v9 = (unsigned int)v6 - 48;
      }
      if ( (unsigned int)v9 >= 0x10 )
        break;
      i = v9 | (16 * i);
      if ( v4 == 0 )
        break;
      v6 = *v5;
      --v4;
    }
    goto LABEL_21;
  }
  i = 0;
LABEL_21:
  if ( v7 == 45 )
    i = (unsigned int)-(int)i;
LABEL_24:
  *a3 = i;
  return 0;
}

// ==================== 0x14000a094: WppInitKm ====================
void WppInitKm()
{
  struct _DEVICE_OBJECT *v0; // rbx
  void (__fastcall *v1)(struct _DRIVER_OBJECT *, _QWORD, void (__fastcall __spoils<> *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, PVPB *); // rax

  v0 = &WPP_MAIN_CB;
  if ( WPP_GLOBAL_Control != &WPP_MAIN_CB )
  {
    WPP_GLOBAL_Control = &WPP_MAIN_CB;
    if ( WPPTraceSuite == 4 )
    {
      do
      {
        v1 = (void (__fastcall *)(struct _DRIVER_OBJECT *, _QWORD, void (__fastcall __spoils<> *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, PVPB *))pfnEtwRegisterClassicProvider;
        v0->Vpb = nullptr;
        v1(v0->DriverObject, 0, WppClassicProviderCallback, v0, &v0->Vpb);
        v0 = v0->NextDevice;
      }
      while ( v0 != nullptr );
    }
    else if ( WPPTraceSuite == 2 )
    {
      *(_QWORD *)&WPP_MAIN_CB.Type = &WppTraceCallback;
      IoWMIRegistrationControl(&WPP_MAIN_CB, 0x80010001);
    }
  }
}

// ==================== 0x14000a124: WppLoadTracingSupport ====================
PVOID WppLoadTracingSupport()
{
  PVOID result; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v2; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"PsGetVersion");
  pfnWppGetVersion = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiTraceMessage");
  pfnWppTraceMessage = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiQueryTraceInformation");
  pfnWppQueryTraceInformation = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  result = pfnWppGetVersion;
  WPPTraceSuite = 2;
  if ( pfnWppGetVersion != nullptr )
    result = (PVOID)pfnWppGetVersion(&v2, 0, 0, 0);
  if ( v2 >= 6 )
  {
    RtlInitUnicodeString(&DestinationString, L"EtwRegisterClassicProvider");
    result = MmGetSystemRoutineAddress(&DestinationString);
    pfnEtwRegisterClassicProvider = (__int64)result;
    if ( result != nullptr )
    {
      RtlInitUnicodeString(&DestinationString, L"EtwUnregister");
      result = MmGetSystemRoutineAddress(&DestinationString);
      pfnEtwUnregister = (__int64)result;
      WPPTraceSuite = 4;
    }
  }
  return result;
}

// ==================== 0x14000a270: WppTraceCallback ====================
__int64 __fastcall WppTraceCallback(
        unsigned __int8 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int *a6)
{
  unsigned int *v6; // r13
  unsigned int v7; // ebx
  __int64 v10; // rdi
  _DWORD *v11; // rcx
  bool v12; // zf
  __int64 v13; // rbp
  unsigned int v14; // edi
  __int64 v15; // rax
  const void **v16; // r15
  unsigned int v17; // r14d
  unsigned int v18; // r12d
  _WORD *v19; // rcx
  __m128i *v20; // rsi
  __int64 i; // rcx
  __m128i v22; // xmm0
  __int64 v24; // [rsp+30h] [rbp-38h]
  int v25; // [rsp+70h] [rbp+8h] BYREF

  v6 = a6;
  v7 = 0;
  *a6 = 0;
  if ( a1 > 5u )
  {
    if ( a1 == 6 || a1 == 7 )
      return v7;
    if ( a1 == 8 )
    {
      v13 = a5;
      v14 = 0;
      v15 = a5;
      v16 = *(const void ***)(a5 + 32);
      do
      {
        v15 = *(_QWORD *)(v15 + 16);
        ++v14;
      }
      while ( v15 != 0 );
      if ( v14 <= 0x3F )
      {
        v17 = 32 * v14 + 24;
        if ( v16 != nullptr )
        {
          v18 = 32 * v14 + 24;
          v17 += *(unsigned __int16 *)v16 + 2;
        }
        else
        {
          v18 = 0;
        }
        if ( v17 > a3 )
        {
          v7 = 0xC0000023;
          if ( a3 >= 4 )
          {
            *a4 = v17;
            *v6 = 4;
          }
        }
        else
        {
          memset(a4, 0, a3);
          *a4 = v17;
          a4[2] = v18;
          a4[4] = v14;
          if ( v16 != nullptr )
          {
            v19 = (_WORD *)((char *)a4 + v18);
            *v19 = *(_WORD *)v16;
            memmove(v19 + 1, v16[1], *(unsigned __int16 *)v16);
          }
          if ( v14 != 0 )
          {
            v20 = (__m128i *)(a4 + 10);
            for ( i = v14; i != 0; --i )
            {
              v22 = *(__m128i *)*(_QWORD *)(v13 + 8);
              v20->m128i_i32[0] = 528384;
              v20 += 2;
              v20[-3] = v22;
              *(_BYTE *)(v13 + 41) = 0;
              *(_DWORD *)(v13 + 44) = 0;
              v13 = *(_QWORD *)(v13 + 16);
            }
          }
          *v6 = v17;
        }
        return v7;
      }
      return (unsigned int)-1073741811;
    }
    return (unsigned int)-1073741808;
  }
  if ( a1 != 5 && (a1 == 0 || a1 != 4) )
    return (unsigned int)-1073741808;
  v10 = a5;
  v25 = 0;
  LODWORD(a6) = 0;
  if ( a5 == 0 )
    return (unsigned int)-1073741163;
  if ( a3 < 0x30 )
    return (unsigned int)-1073741811;
  do
  {
    v11 = *(_DWORD **)(v10 + 8);
    if ( *v11 == a4[6] && v11[1] == a4[7] && v11[2] == a4[8] && v11[3] == a4[9] )
      break;
    v10 = *(_QWORD *)(v10 + 16);
  }
  while ( v10 != 0 );
  if ( v10 == 0 )
    return (unsigned int)-1073741163;
  if ( a1 == 5 )
  {
    *(_DWORD *)(v10 + 44) = 0;
    *(_QWORD *)(v10 + 24) = 0;
    *(_BYTE *)(v10 + 41) = 0;
  }
  else
  {
    v12 = WPPTraceSuite == 2;
    v24 = *((_QWORD *)a4 + 1);
    *(_QWORD *)(v10 + 24) = v24;
    if ( v12 )
    {
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, int *, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                           3,
                           &v25,
                           4,
                           &a6,
                           a4) == 0 )
        *(_BYTE *)(v10 + 41) = v25;
      return (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                             2,
                             v10 + 44,
                             4,
                             &a6,
                             a4);
    }
    else
    {
      *(_DWORD *)(v10 + 44) = HIDWORD(v24);
      *(_BYTE *)(v10 + 41) = BYTE2(v24);
    }
  }
  return v7;
}

// ==================== 0x14000a4f8: wil_details_EvaluateFeatureDependencies ====================
__int64 wil_details_EvaluateFeatureDependencies()
{
  _QWORD *v0; // rbx
  volatile signed __int32 **v1; // rcx
  unsigned int v2; // r9d
  __int64 result; // rax
  volatile signed __int32 v4; // edx
  int v5; // r8d
  __int64 v6; // [rsp+30h] [rbp+8h]

  v0 = &wil_details_featureDescriptors_a;
  v1 = (volatile signed __int32 **)&wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (_UNKNOWN **)&wil_details_featureDescriptors_z )
  {
    while ( *v1 == nullptr )
    {
      if ( ++v1 >= (volatile signed __int32 **)&wil_details_featureDescriptors_z )
        goto LABEL_21;
    }
    if ( v1 == nullptr )
      goto LABEL_21;
    v2 = 0;
    do
    {
      result = (__int64)*v1;
      v4 = **v1;
      if ( (v4 & 0x200) != 0 )
      {
        v5 = 0;
        if ( (v4 & 0x180) != 0 )
          LOBYTE(v5) = (**v1 & 0x180) == 256;
        else
          LOBYTE(v5) = *((_BYTE *)v1 + 31) != 0;
        v2 = v2 & 0xFFFFFFBF | (v5 << 6) ^ **v1 & 0x40;
        result = (__int64)*v1;
        _InterlockedXor(*v1, v2);
      }
      for ( v1 += 7; ; ++v1 )
      {
        if ( v1 >= (volatile signed __int32 **)&wil_details_featureDescriptors_z )
          goto LABEL_21;
        if ( *v1 != nullptr )
          break;
      }
    }
    while ( v1 != nullptr );
LABEL_21:
    while ( v0 < (_QWORD *)&wil_details_featureDescriptors_z )
    {
      if ( *v0 != 0 )
      {
LABEL_30:
        if ( v0 != nullptr )
        {
          v6 = *(unsigned int *)*v0;
          result = (unsigned int)v6;
          if ( (v6 & 0x200) != 0 )
            result = wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(*v0, v6, v0);
          for ( v0 += 7; v0 < (_QWORD *)&wil_details_featureDescriptors_z; ++v0 )
          {
            if ( *v0 != 0 )
              goto LABEL_30;
          }
        }
        return result;
      }
      ++v0;
    }
  }
  return result;
}

// ==================== 0x14000a610: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}

// ==================== 0x14000a648: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 a2,
        __int64 a3)
{
  BOOL v4; // esi
  signed __int32 v5; // ebx
  BOOL v6; // edi
  BOOL v7; // ebp
  __int64 *v8; // r14
  __int64 v9; // rax
  char CachedFeatureEnabledState; // al
  signed __int32 v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  signed __int32 v14; // eax
  __int64 v16; // [rsp+58h] [rbp+10h]

  HIDWORD(v16) = 0;
  v4 = (a2 & 0x40) != 0;
  v5 = a2;
  v6 = true;
  if ( (a2 & 0xC00) == 0xC00 || (v7 = false, (a2 & 0x40) != 0) )
  {
    v8 = *(__int64 **)(a3 + 32);
    v7 = (a2 & 0xC00) == 3072;
    if ( v8 != nullptr )
    {
      while ( 1 )
      {
        v9 = *v8;
        if ( *v8 == 0 )
          break;
        if ( *(_BYTE *)(v9 + 30) != 0 || *(_BYTE *)(v9 + 29) != 0 )
        {
          if ( *(_BYTE *)(v9 + 31) == 0 )
          {
            v6 = false;
            break;
          }
          v6 = true;
          ++v8;
        }
        else
        {
          CachedFeatureEnabledState = wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(
                                        *(unsigned int **)v9,
                                        *v8);
          v6 = (CachedFeatureEnabledState & 1) != 0;
          ++v8;
          if ( (CachedFeatureEnabledState & 1) == 0 )
            break;
        }
      }
      v4 = v4 && v6;
    }
  }
  v11 = v5;
  while ( 1 )
  {
    v12 = v4 | v11 & 0xFFFFFFFE;
    if ( v7 && !v6 )
      v12 &= ~0x400u;
    v13 = v12 & 0xFFFFFFCF;
    if ( (v5 & 1) == v4 )
      v13 = v12;
    v14 = _InterlockedCompareExchange(a1, v13 & 0xFFFFFDFF, v5);
    v11 = v14;
    if ( v5 == v14 )
      break;
    v5 = v14;
  }
  LODWORD(v16) = v13 & 0xFFFFFDFF;
  return v16;
}

// ==================== 0x14000a760: wil_details_OnFeatureUsageProviderFlushNotification ====================
unsigned __int64 __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  unsigned __int64 result; // rax
  _UNKNOWN **i; // rbx

  if ( a1 == 1 )
  {
    result = (unsigned int)_InterlockedExchange(&g_wil_details_featureUsageCached, 0);
    if ( (_DWORD)result != 0 )
    {
      for ( i = &wil_details_featureDescriptors_a; i < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++i )
      {
        if ( *i != nullptr )
        {
LABEL_15:
          if ( i != nullptr )
          {
            result = *(unsigned int *)i[1];
            if ( (result & 1) != 0 )
              result = (unsigned __int64)wil_details_RecordCachedUsage(*((_DWORD *)i + 6), (unsigned __int32 *)i[1]);
            for ( i += 7; i < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++i )
            {
              if ( *i != nullptr )
                goto LABEL_15;
            }
          }
          return result;
        }
      }
    }
  }
  return result;
}

// ==================== 0x14000a7e0: wil_details_ReevaluateOnFeatureConfigurationChange ====================
__int64 wil_details_ReevaluateOnFeatureConfigurationChange()
{
  _UNKNOWN **i; // rbx
  __int64 v1; // rcx
  int v2; // eax
  __int16 v3; // dx
  __int16 v4; // dx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  for ( i = &wil_details_featureDescriptors_a; i < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++i )
  {
    if ( *i != nullptr )
    {
LABEL_23:
      if ( i == nullptr )
        return wil_details_EvaluateFeatureDependencies();
      if ( *((_BYTE *)i + 29) == 0 && *((_BYTE *)i + 30) == 0 && *((_BYTE *)i + 28) == 0 )
      {
        v1 = *((unsigned int *)i + 6);
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v2 = RtlQueryFeatureConfiguration(v1, 1, &v6, &v7);
        if ( v2 == -2147483614 || v2 == -1073741275 )
          goto LABEL_16;
        if ( v2 != 0 )
        {
          if ( v2 == 279 )
          {
            v3 = BYTE4(v7) & 0x80;
            goto LABEL_15;
          }
LABEL_16:
          v4 = 518;
        }
        else
        {
          v3 = BYTE4(v7) & 0xB0 | (4 * (BYTE4(v7) & 0x40));
LABEL_15:
          v4 = (8 * v3) | 0x206;
        }
        _InterlockedXor((volatile signed __int32 *)*i, ((unsigned __int16)v4 ^ (unsigned __int16)*(_DWORD *)*i) & 0xF80);
      }
      for ( i += 7; i < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++i )
      {
        if ( *i != nullptr )
          goto LABEL_23;
      }
      return wil_details_EvaluateFeatureDependencies();
    }
  }
  return wil_details_EvaluateFeatureDependencies();
}

// ==================== 0x14000a90c: WdmlibIoCreateDeviceSecure ====================
NTSTATUS __stdcall WdmlibIoCreateDeviceSecure(
        PDRIVER_OBJECT DriverObject,
        ULONG DeviceExtensionSize,
        PUNICODE_STRING DeviceName,
        ULONG DeviceType,
        ULONG DeviceCharacteristics,
        BOOLEAN Exclusive,
        PCUNICODE_STRING DefaultSDDLString,
        LPCGUID DeviceClassGuid,
        PDEVICE_OBJECT *DeviceObject)
{
  struct _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  if ( WdmlibInitialized == 0 )
  {
    DestinationString = 0;
    RtlInitUnicodeString(&DestinationString, L"IoCreateDeviceSecure");
    PfnIoCreateDeviceSecure = (__int64)MmGetSystemRoutineAddress(&DestinationString);
    if ( PfnIoCreateDeviceSecure == 0 )
      PfnIoCreateDeviceSecure = (__int64)IoDevObjCreateDeviceSecure;
    RtlInitUnicodeString(&DestinationString, L"IoValidateDeviceIoControlAccess");
    MmGetSystemRoutineAddress(&DestinationString);
    WdmlibInitialized = 1;
  }
  return ((NTSTATUS (__fastcall *)(PDRIVER_OBJECT, _QWORD, PUNICODE_STRING, __int64, int, _BYTE, PCUNICODE_STRING, _QWORD, PDEVICE_OBJECT *))PfnIoCreateDeviceSecure)(
           DriverObject,
           0,
           DeviceName,
           33,
           256,
           0,
           DefaultSDDLString,
           0,
           DeviceObject);
}

// ==================== 0x14000aa00: IoDevObjCreateDeviceSecure ====================
__int64 __fastcall IoDevObjCreateDeviceSecure(
        PDRIVER_OBJECT DriverObject,
        __int64 a2,
        struct _UNICODE_STRING *a3,
        ULONG a4,
        ULONG a5,
        BOOLEAN a6,
        __int64 a7,
        __int64 a8,
        PDEVICE_OBJECT DeviceObject)
{
  PDEVICE_OBJECT v9; // r14
  ULONG DeviceCharacteristics; // r15d
  __int64 result; // rax
  char v14; // di
  NTSTATUS updated; // ebx
  ULONG v16; // r9d
  BOOLEAN Exclusive; // cl
  ULONG DeviceType[4]; // [rsp+40h] [rbp-30h] BYREF
  ULONG v19[2]; // [rsp+50h] [rbp-20h]
  _QWORD v20[3]; // [rsp+58h] [rbp-18h] BYREF
  ULONG DeviceExtensionSize; // [rsp+B8h] [rbp+48h]
  __int64 v22; // [rsp+C0h] [rbp+50h] BYREF
  ULONG v23; // [rsp+C8h] [rbp+58h]

  v23 = a4;
  DeviceExtensionSize = a2;
  v9 = DeviceObject;
  DeviceCharacteristics = a5;
  v22 = 0;
  *(_QWORD *)v19 = 0;
  DeviceObject->Type = 0;
  DeviceObject->Size = 0u;
  DeviceObject->ReferenceCount = 0;
  DeviceObject = nullptr;
  *(_OWORD *)DeviceType = 0;
  if ( a3 == nullptr && (DeviceCharacteristics & 0x80u) == 0 )
    return 3221225485LL;
  if ( a8 == 0 || (int)(result = PpRegStateReadCreateClassCreationSettings(a8, DriverObject, DeviceType)) >= 0 )
  {
    v14 = DeviceType[0];
    if ( (DeviceType[0] & 2) != 0 )
      goto LABEL_10;
    updated = SeSddlSecurityDescriptorFromSDDL(a7, a2, &v22);
    if ( updated >= 0 )
    {
      v14 = 2;
      DeviceType[0] = 2;
      *(_QWORD *)&DeviceType[2] = v22;
      if ( a8 == 0
        || (v20[0] = 2, v20[2] = 0, v20[1] = v22, (updated = PpRegStateUpdateStackCreationSettings(a8, v20)) >= 0) )
      {
LABEL_10:
        v16 = v23;
        Exclusive = a6;
        if ( (v14 & 1) != 0 )
          v16 = DeviceType[1];
        if ( (v14 & 4) != 0 )
          DeviceCharacteristics = v19[0];
        if ( (v14 & 8) != 0 )
          Exclusive = v19[1];
        updated = IoCreateDevice(
                    DriverObject,
                    DeviceExtensionSize,
                    a3,
                    v16,
                    DeviceCharacteristics,
                    Exclusive,
                    &DeviceObject);
        if ( updated >= 0 )
        {
          updated = IopDevObjApplyPostCreationSettings(DeviceObject);
          if ( updated >= 0 )
            *(_QWORD *)&v9->Type = DeviceObject;
          else
            IoDeleteDevice(DeviceObject);
        }
      }
    }
    if ( (v14 & 2) != 0 )
      ExFreePoolWithTag(*(PVOID *)&DeviceType[2], 0);
    return (unsigned int)updated;
  }
  return result;
}

// ==================== 0x14000ab94: IopDevObjApplyPostCreationSettings ====================
NTSTATUS __fastcall IopDevObjApplyPostCreationSettings(PVOID Object, __int64 a2)
{
  NTSTATUS result; // eax
  NTSTATUS v5; // ebx
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  Handle = nullptr;
  if ( (*(_DWORD *)a2 & 2) == 0 )
    return 0;
  result = SeUtilSecurityInfoFromSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a2 + 8));
  if ( result >= 0 )
  {
    result = ObOpenObjectByPointer(Object, 0x200u, nullptr, 0, IoDeviceObjectType, 0, &Handle);
    if ( result >= 0 )
    {
      v5 = ZwSetSecurityObject(Handle, 0, *(PSECURITY_DESCRIPTOR *)(a2 + 8));
      ZwClose(Handle);
      return v5;
    }
  }
  return result;
}

// ==================== 0x14000ac84: SeSddlSecurityDescriptorFromSDDL ====================
__int64 __fastcall SeSddlSecurityDescriptorFromSDDL(unsigned __int16 *a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v3; // rdx
  SIZE_T v6; // r9
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  PVOID PoolWithTag; // rax
  void *v11; // r14
  __int64 v12; // rdx
  unsigned int v13; // ebx

  v3 = *a1;
  v6 = v3 + 2;
  if ( a1[1] == v3 + 2 )
  {
    v7 = *((_QWORD *)a1 + 1);
    v8 = v3 >> 1;
    if ( *(_WORD *)(v7 + 2 * v8) == 0 )
      return SepSddlSecurityDescriptorFromSDDLString(v7, v8, a3);
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v6, 0x73546553u);
  v11 = PoolWithTag;
  if ( PoolWithTag != nullptr )
  {
    memset(PoolWithTag, 0, *a1 + 2LL);
    memmove(v11, *((const void **)a1 + 1), *a1);
    *((_WORD *)v11 + ((unsigned __int64)*a1 >> 1)) = 0;
    v13 = SepSddlSecurityDescriptorFromSDDLString(v11, v12, a3);
    ExFreePoolWithTag(v11, 0);
    return v13;
  }
  else
  {
    *a3 = 0;
    return 3221225626LL;
  }
}

// ==================== 0x14000ad64: SepSddlAddAceToAcl ====================
NTSTATUS __fastcall SepSddlAddAceToAcl(
        const void **a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        ACCESS_MASK AccessMask,
        int a6,
        PSID Sid)
{
  struct _ACL *v7; // rsi
  size_t v10; // rbp
  ULONG v11; // ebx
  int v12; // r15d
  unsigned int v13; // ebx
  struct _ACL *PoolWithTag; // rax
  struct _ACL *v15; // rdi

  v7 = (struct _ACL *)*a1;
  v10 = (unsigned int)*a2;
  v11 = RtlLengthSid(Sid) + 8;
  v12 = v11 + v10;
  if ( v11 + (unsigned int)v10 > v7->AclSize )
  {
    v13 = v10 + a6 * v11;
    PoolWithTag = (struct _ACL *)ExAllocatePoolWithTag(PagedPool, v13, 0x6C416553u);
    v15 = PoolWithTag;
    if ( PoolWithTag == nullptr )
      return -1073741670;
    memset(PoolWithTag, 0, v13);
    memmove(v15, *a1, v10);
    v15->AclSize = v13;
    ExFreePoolWithTag(v7, 0);
    *a1 = v15;
    v7 = v15;
  }
  *a2 = v12;
  return RtlAddAccessAllowedAce(v7, 2u, AccessMask, Sid);
}

// ==================== 0x14000ae64: SepSddlDaclFromSDDLString ====================
__int64 __fastcall SepSddlDaclFromSDDLString(_WORD *a1, __int64 a2, int *a3, PVOID *a4)
{
  _WORD *v6; // rcx
  _WORD *v7; // rdx
  __int16 v8; // ax
  int v9; // ebp
  __int64 v10; // rcx
  unsigned int AclForString; // ebx
  _WORD *i; // rcx
  PVOID P; // [rsp+50h] [rbp+8h] BYREF
  _WORD *v15; // [rsp+60h] [rbp+18h]

  P = nullptr;
  v15 = nullptr;
  *a4 = nullptr;
  *a3 = 0;
  while ( *a1 == 32 )
    ++a1;
  if ( *a1 == 68 )
  {
    v6 = a1 + 1;
    v7 = v6;
    if ( *v6 == 58 )
    {
      v8 = v6[1];
      v9 = 4104;
      if ( v8 != 80 )
        v9 = 8;
      v10 = 2;
      if ( v8 != 80 )
        v10 = 1;
      AclForString = SepSddlGetAclForString(&v7[v10], (int)&P);
      if ( AclForString == 0 )
      {
        for ( i = v15; *i == 32; ++i )
          ;
        if ( *i == 0 )
        {
          *a4 = P;
          *a3 = v9;
          return AclForString;
        }
        AclForString = 0xC000000D;
      }
      if ( P != nullptr )
        ExFreePoolWithTag(P, 0);
      return AclForString;
    }
  }
  return 3221225485LL;
}

// ==================== 0x14000af50: SepSddlGetAclForString ====================
__int64 __fastcall SepSddlGetAclForString(wchar_t *Str1, const void **a2, wchar_t **a3)
{
  wchar_t *v5; // rbx
  unsigned int SidForString; // edi
  unsigned int v7; // r15d
  wchar_t *v8; // rax
  __int64 v10; // rax
  wchar_t *v11; // rax
  wchar_t *v12; // rcx
  int i; // r8d
  unsigned int v14; // edx
  _QWORD *PoolWithTag; // rax
  __int16 v16; // r13
  unsigned int v17; // r15d
  PVOID v18; // rax
  _WORD *v19; // rsi
  unsigned int v20; // r15d
  ACCESS_MASK AccessMask; // r12d
  const wchar_t *j; // rbx
  wchar_t v23; // ax
  unsigned int v24; // r12d
  wchar_t **v25; // r15
  __int64 v26; // rax
  __int64 v27; // rax
  wchar_t *v28; // rbx
  __int64 k; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  _WORD *v32; // rbx
  _WORD *v33; // rax
  const wchar_t *v34; // [rsp+40h] [rbp-18h] BYREF
  PSID Sid; // [rsp+48h] [rbp-10h]
  _WORD *v36; // [rsp+A0h] [rbp+48h] BYREF
  int v37; // [rsp+A8h] [rbp+50h]
  unsigned int v38; // [rsp+B0h] [rbp+58h]
  int v39; // [rsp+B8h] [rbp+60h] BYREF

  *a2 = nullptr;
  v5 = Str1;
  Sid = nullptr;
  SidForString = 0;
  v7 = 0;
  v8 = wcschr(Str1, 0x3Au);
  *a3 = v8;
  if ( v8 == v5 )
    return 3221225485LL;
  if ( v8 != nullptr )
  {
    v11 = v8 - 1;
  }
  else
  {
    v10 = -1;
    do
      ++v10;
    while ( v5[v10] != 0 );
    v11 = &v5[v10];
  }
  *a3 = v11;
  v12 = v5;
  for ( i = 0; v12 < v11; ++v12 )
  {
    if ( *v12 == 59 )
    {
      ++v7;
    }
    else if ( *v12 != 32 )
    {
      i = 1;
    }
  }
  v14 = v7 / 5;
  v38 = v7 / 5;
  if ( v7 != 5 * (v7 / 5) || v7 == 0 && i != 0 )
    return (unsigned int)-1073741811;
  if ( v14 == 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 8u, 0x6C416553u);
    *a2 = PoolWithTag;
    if ( PoolWithTag != nullptr )
    {
      *PoolWithTag = 524290;
      return SidForString;
    }
    return (unsigned int)-1073741670;
  }
  v16 = 8;
  v17 = 48 * v14 + 8;
  if ( v17 > 0xFFFF )
    v17 = 0xFFFF;
  v18 = ExAllocatePoolWithTag(PagedPool, v17, 0x6C416553u);
  *a2 = v18;
  v19 = v18;
  if ( v18 == nullptr )
    return (unsigned int)-1073741670;
  v39 = 8;
  memset(v18, 0, v17);
  *v19 = 2;
  v19[1] = v17;
  v20 = v38;
  *((_DWORD *)v19 + 1) = 0;
  v37 = 0;
  if ( v20 != 0 )
  {
    while ( 1 )
    {
      AccessMask = 0;
      LODWORD(v36) = 0;
      while ( *v5 == 32 )
        ++v5;
      if ( *v5 == 40 )
      {
        do
          ++v5;
        while ( *v5 == 32 );
      }
      if ( _wcsnicmp(v5, L"A", 1u) != 0 )
        break;
      for ( j = v5 + 2; *j == 32; ++j )
        ;
      if ( *j != 59 )
        break;
      do
        v23 = *++j;
      while ( *j == 32 );
      if ( v23 != 59 )
      {
        do
        {
          if ( v23 == 32 )
          {
            do
              ++j;
            while ( *j == 32 );
          }
          v24 = 0;
          v25 = &off_140006060;
          do
          {
            if ( _wcsnicmp(j, *v25, *((unsigned int *)v25 + 2)) == 0 )
            {
              v26 = 2LL * v24;
              AccessMask = *((_DWORD *)&off_140006060 + 4 * v24 + 3) | (unsigned int)v36;
              v27 = *((unsigned int *)&off_140006060 + 2 * v26 + 2);
              LODWORD(v36) = AccessMask;
              j += v27;
              v34 = j;
              goto LABEL_45;
            }
            ++v24;
            v25 += 2;
          }
          while ( v24 < 8 );
          v34 = j;
          SepSddlParseWideStringUlong(j, &v34, &v36);
          if ( v34 == j )
            goto LABEL_71;
          j = v34;
          AccessMask = (unsigned int)v36;
LABEL_45:
          v23 = *j;
        }
        while ( *j != 59 );
        v20 = v38;
      }
      v28 = (wchar_t *)(j + 1);
      for ( k = 2; k != 0; --k )
      {
        while ( *v28 == 32 )
          ++v28;
        if ( *v28 != 59 )
          SidForString = 0xC000000D;
        ++v28;
      }
      if ( SidForString != 0 )
        goto LABEL_72;
      while ( *v28 == 32 )
        ++v28;
      v36 = nullptr;
      SidForString = SepSddlGetSidForString(v28);
      if ( SidForString != 0 )
        goto LABEL_68;
      v32 = v36;
      if ( v36 == nullptr )
        goto LABEL_59;
      while ( *v32 == 32 )
        ++v32;
      if ( *v32 != 41 )
      {
LABEL_59:
        SidForString = 0xC0000077;
        goto LABEL_72;
      }
      v5 = v32 + 1;
      if ( Sid != nullptr )
      {
        SidForString = SepSddlAddAceToAcl(a2, &v39, v30, v31, AccessMask, v20 - v37, Sid);
        if ( SidForString != 0 )
          goto LABEL_72;
      }
      if ( *v5 == 40 )
        ++v5;
      if ( ++v37 >= v20 )
      {
LABEL_68:
        v16 = v39;
        goto LABEL_69;
      }
    }
LABEL_71:
    SidForString = 0xC000000D;
LABEL_72:
    v33 = *a2;
  }
  else
  {
LABEL_69:
    v33 = *a2;
    if ( SidForString == 0 )
    {
      v33[1] = v16;
      return SidForString;
    }
  }
  ExFreePoolWithTag(v33, 0);
  *a2 = nullptr;
  return SidForString;
}

// ==================== 0x14000b318: SepSddlGetSidForString ====================
__int64 __fastcall SepSddlGetSidForString(wchar_t *Str1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rbx
  unsigned int *v4; // rbp
  unsigned int v5; // edi
  __int64 result; // rax
  bool v10; // zf

  v3 = 0;
  v4 = (unsigned int *)&unk_140006124;
  v5 = 0;
  while ( _wcsnicmp(Str1, (const wchar_t *)&unk_14000611C + 12 * v5, *v4) != 0 )
  {
    ++v5;
    v4 += 6;
    if ( v5 >= 0xE )
    {
      result = 3221225587LL;
      goto LABEL_9;
    }
  }
  v10 = *((_DWORD *)&unk_140006110 + 6 * v5 + 2) == 1;
  *a3 = &Str1[*((unsigned int *)&unk_140006110 + 6 * v5 + 5)];
  if ( !v10 || IoIsWdmVersionAvailable(1u, 0x20u) != 0 )
    v3 = *(__int64 *)((char *)&SeExports->SeCreateTokenPrivilege + *((_QWORD *)&unk_140006110 + 3 * v5));
  result = 0;
LABEL_9:
  *a2 = v3;
  return result;
}

// ==================== 0x14000b3ec: SepSddlParseWideStringUlong ====================
__int64 __fastcall SepSddlParseWideStringUlong(unsigned __int16 *a1, unsigned __int16 **a2, unsigned int *a3)
{
  unsigned __int16 v3; // r9
  int v5; // r10d
  unsigned __int16 *v6; // r11
  unsigned int v7; // r8d
  int v8; // eax

  v3 = *a1;
  *a3 = 0;
  *a2 = a1;
  if ( v3 == 48 )
  {
    if ( ((a1[1] - 88) & 0xFFDF) == 0 )
    {
      v3 = a1[2];
      a1 += 2;
      goto LABEL_4;
    }
  }
  else if ( (unsigned __int16)(v3 - 48) > 9u )
  {
LABEL_4:
    v5 = 16;
    v6 = a1;
    v7 = 0;
    if ( v3 != 0 )
      goto LABEL_5;
    return 0;
  }
  v5 = 10;
  v6 = a1;
  v7 = 0;
  do
  {
LABEL_5:
    if ( (unsigned __int16)(v3 - 48) > 9u )
    {
      if ( v5 != 16 )
        break;
      if ( (unsigned __int16)(v3 - 65) > 5u )
      {
        if ( (unsigned __int16)(v3 - 97) > 5u )
          break;
        v8 = v3 - 87;
      }
      else
      {
        v8 = v3 - 55;
      }
    }
    else
    {
      v8 = v3 - 48;
    }
    if ( v8 + v7 * v5 < v7 )
      return 0;
    ++a1;
    v7 = v8 + v7 * v5;
    v3 = *a1;
  }
  while ( *a1 != 0 );
  if ( a1 != v6 )
  {
    *a2 = a1;
    *a3 = v7;
    return 1;
  }
  return 0;
}

// ==================== 0x14000b4f8: SepSddlSecurityDescriptorFromSDDLString ====================
__int64 __fastcall SepSddlSecurityDescriptorFromSDDLString(_WORD *a1, ULONG a2, __int64 a3)
{
  __int64 (__fastcall *SystemRoutineAddress)(_WORD *, __int64, __int64); // rax
  __int64 v6; // rdx
  __int64 result; // rax
  void *v8; // rdi
  int v9; // ebx
  PVOID PoolWithTag; // rax
  PACL Dacl; // [rsp+30h] [rbp-40h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-38h] BYREF
  _WORD SecurityDescriptor[16]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+68h] [rbp-8h]
  ULONG BufferLength; // [rsp+98h] [rbp+28h] BYREF
  int v16; // [rsp+A8h] [rbp+38h] BYREF

  BufferLength = a2;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"SeConvertStringSecurityDescriptorToSecurityDescriptor");
  SystemRoutineAddress = (__int64 (__fastcall *)(_WORD *, __int64, __int64))MmGetSystemRoutineAddress(&DestinationString);
  if ( SystemRoutineAddress == nullptr )
  {
    v16 = 0;
    BufferLength = 0;
    Dacl = nullptr;
    v8 = nullptr;
    *(_QWORD *)a3 = 0;
    memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
    v14 = 0;
    v9 = SepSddlDaclFromSDDLString(a1, v6, &v16, (PVOID *)&Dacl);
    if ( v9 >= 0 )
    {
      RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, Dacl, 0);
      SecurityDescriptor[1] |= v16;
      RtlAbsoluteToSelfRelativeSD(SecurityDescriptor, nullptr, &BufferLength);
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, BufferLength, 0x64536553u);
      v8 = PoolWithTag;
      if ( PoolWithTag != nullptr )
      {
        memset(PoolWithTag, 0, BufferLength);
        v9 = RtlAbsoluteToSelfRelativeSD(SecurityDescriptor, v8, &BufferLength);
        if ( v9 >= 0 )
        {
          ExFreePoolWithTag(Dacl, 0);
          *(_QWORD *)a3 = v8;
          return (unsigned int)v9;
        }
      }
      else
      {
        v9 = -1073741670;
      }
    }
    if ( Dacl != nullptr )
      ExFreePoolWithTag(Dacl, 0);
    if ( v8 != nullptr )
      ExFreePoolWithTag(v8, 0);
    return (unsigned int)v9;
  }
  result = SystemRoutineAddress(a1, 1, a3);
  if ( (int)result >= 0 )
    *(_WORD *)(*(_QWORD *)a3 + 2LL) |= 8u;
  return result;
}

// ==================== 0x14000b69c: PiRegStateOpenClassKey ====================
__int64 __fastcall PiRegStateOpenClassKey(unsigned int *a1, __int64 a2, int a3, int *a4, _QWORD *a5)
{
  __int64 result; // rax
  int v8; // r8d
  int v9; // r9d
  HANDLE v10; // rbx
  int WstrKey; // eax
  int v12; // esi
  int v13; // edi
  int v14; // [rsp+70h] [rbp-61h] BYREF
  int v15; // [rsp+74h] [rbp-5Dh]
  HANDLE Handle; // [rsp+78h] [rbp-59h] BYREF
  _QWORD v17[2]; // [rsp+80h] [rbp-51h] BYREF
  wchar_t Dest[40]; // [rsp+90h] [rbp-41h] BYREF

  v15 = a3;
  Handle = nullptr;
  v17[0] = 0;
  *a5 = 0;
  v14 = 0;
  if ( a4 != nullptr )
    *a4 = 0;
  result = CmRegUtilOpenExistingWstrKey(
             0,
             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Class",
             131097,
             &Handle);
  if ( (int)result >= 0 )
  {
    _snwprintf(
      Dest,
      0x27u,
      L"{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}",
      *a1,
      *((unsigned __int16 *)a1 + 2),
      *((unsigned __int16 *)a1 + 3),
      *((unsigned __int8 *)a1 + 8),
      *((unsigned __int8 *)a1 + 9),
      *((unsigned __int8 *)a1 + 10),
      *((unsigned __int8 *)a1 + 11),
      *((unsigned __int8 *)a1 + 12),
      *((unsigned __int8 *)a1 + 13),
      *((unsigned __int8 *)a1 + 14),
      *((unsigned __int8 *)a1 + 15));
    v10 = Handle;
    Dest[38] = 0;
    if ( v15 != 0 )
    {
      WstrKey = CmRegUtilCreateWstrKey((_DWORD)Handle, (unsigned int)Dest, v8, v9, 0, (__int64)&v14, (__int64)v17);
      v12 = v14;
    }
    else
    {
      WstrKey = CmRegUtilOpenExistingWstrKey(Handle, Dest, 983103, v17);
      v12 = 2;
    }
    v13 = WstrKey;
    ZwClose(v10);
    if ( v13 >= 0 )
    {
      *a5 = v17[0];
      if ( a4 != nullptr )
        *a4 = v12;
    }
    return (unsigned int)v13;
  }
  return result;
}

// ==================== 0x14000b838: PiRegStateReadStackCreationSettingsFromKey ====================
__int64 __fastcall PiRegStateReadStackCreationSettingsFromKey(HANDLE KeyHandle, _QWORD *a2)
{
  PVOID v4; // rsi
  NTSTATUS inited; // edi
  __int64 v6; // r8
  int FullBuffer; // eax
  __int64 v8; // r9
  PVOID v9; // rax
  int Dword; // eax
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // r8
  int v14; // eax
  void *v15; // rcx
  PVOID P; // [rsp+30h] [rbp-20h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  PVOID SecurityDescriptor; // [rsp+A8h] [rbp+58h] BYREF

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  SecurityDescriptor = nullptr;
  v4 = nullptr;
  P = nullptr;
  DestinationString = 0;
  inited = WdmlibRtlInitUnicodeStringEx(&DestinationString, L"Security");
  if ( inited < 0
    || (FullBuffer = CmRegUtilUcValueGetFullBuffer(KeyHandle, &DestinationString, (__int64)&P),
        v4 = P,
        inited = FullBuffer,
        FullBuffer < 0) )
  {
    if ( inited == -1073741772 )
      inited = 0;
  }
  else
  {
    LOBYTE(v8) = 1;
    inited = SeCaptureSecurityDescriptor((char *)P + *((unsigned int *)P + 2), 0, 1, v8, &SecurityDescriptor);
  }
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0);
  if ( inited < 0 )
    goto LABEL_22;
  if ( SecurityDescriptor != nullptr )
  {
    inited = SeUtilSecurityInfoFromSecurityDescriptor(SecurityDescriptor);
    if ( inited < 0 )
      goto LABEL_22;
    v9 = SecurityDescriptor;
    *(_DWORD *)a2 |= 2u;
    a2[1] = v9;
  }
  Dword = CmRegUtilWstrValueGetDword(KeyHandle, L"DeviceType", v6, (char *)a2 + 4);
  inited = Dword;
  if ( Dword < 0 )
  {
    if ( Dword != -1073741772 )
      goto LABEL_22;
  }
  else
  {
    *(_DWORD *)a2 |= 1u;
  }
  v12 = CmRegUtilWstrValueGetDword(KeyHandle, L"DeviceCharacteristics", v11, a2 + 2);
  inited = v12;
  if ( v12 < 0 )
  {
    if ( v12 != -1073741772 )
      goto LABEL_22;
  }
  else
  {
    *(_DWORD *)a2 |= 4u;
  }
  v14 = CmRegUtilWstrValueGetDword(KeyHandle, L"Exclusive", v13, (char *)a2 + 20);
  inited = v14;
  if ( v14 >= 0 )
  {
    *(_DWORD *)a2 |= 8u;
    return (unsigned int)inited;
  }
  if ( v14 == -1073741772 )
    return 0;
LABEL_22:
  v15 = (void *)a2[1];
  if ( v15 != nullptr )
    ExFreePoolWithTag(v15, 0);
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  return (unsigned int)inited;
}

// ==================== 0x14000b9fc: PpRegStateReadCreateClassCreationSettings ====================
__int64 __fastcall PpRegStateReadCreateClassCreationSettings(unsigned int *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  NTSTATUS inited; // ebx
  NTSTATUS StackCreationSettingsFromKey; // eax
  void *v8; // rcx
  HANDLE v9; // rdi
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+60h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+28h] BYREF

  *(_DWORD *)a3 = 0;
  *(_QWORD *)(a3 + 8) = 0;
  *(_DWORD *)(a3 + 4) = 0;
  *(_DWORD *)(a3 + 16) = 0;
  *(_DWORD *)(a3 + 20) = 0;
  v11 = 0;
  Handle = nullptr;
  *(_QWORD *)&DestinationString.Length = 0;
  result = PiRegStateOpenClassKey(a1, a2, 1, &v11, &Handle);
  if ( (int)result >= 0 )
  {
    if ( v11 == 2 )
    {
      inited = CmRegUtilOpenExistingWstrKey(Handle, L"Properties", 131097, &DestinationString);
      ZwClose(Handle);
      if ( inited < 0 )
      {
        if ( inited == -1073741772 )
          return 0;
        return (unsigned int)inited;
      }
      StackCreationSettingsFromKey = PiRegStateReadStackCreationSettingsFromKey(
                                       *(HANDLE *)&DestinationString.Length,
                                       (_QWORD *)a3);
      v8 = *(void **)&DestinationString.Length;
      inited = StackCreationSettingsFromKey;
    }
    else
    {
      v9 = Handle;
      if ( *(_QWORD *)(a2 + 48) == -24 )
      {
        inited = -1073741670;
      }
      else
      {
        DestinationString = 0;
        inited = WdmlibRtlInitUnicodeStringEx(&DestinationString, L"Class");
        if ( inited >= 0 )
        {
          inited = CmRegUtilUcValueSetUcString(v9, &DestinationString);
          if ( inited >= 0 )
          {
            v11 = 49;
            inited = CmRegUtilWstrValueSetWstrString(v9, L"NoDisplayClass", &v11);
            if ( inited >= 0 )
              inited = CmRegUtilWstrValueSetWstrString(v9, L"NoUseClass", &v11);
          }
        }
      }
      v8 = v9;
    }
    ZwClose(v8);
    return (unsigned int)inited;
  }
  return result;
}

// ==================== 0x14000bb60: PpRegStateUpdateStackCreationSettings ====================
__int64 __fastcall PpRegStateUpdateStackCreationSettings(unsigned int *a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // r8d
  __int64 v5; // r9
  void *v6; // rbx
  NTSTATUS WstrKey; // ebx
  ULONG DataSize; // r9d
  void *Data; // r10
  HANDLE KeyHandle; // [rsp+40h] [rbp-20h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF
  PVOID P; // [rsp+90h] [rbp+30h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp+38h] BYREF

  P = nullptr;
  KeyHandle = nullptr;
  Handle = nullptr;
  result = PiRegStateOpenClassKey(a1, a2, 0, nullptr, &Handle);
  if ( (int)result >= 0 )
  {
    v6 = &PiRegStateSysAllInherittedSecurityDescriptor;
    if ( PiRegStateDiscriptor == 0 )
    {
      LOBYTE(v5) = 1;
      if ( (int)SeCaptureSecurityDescriptor(&PiRegStateSysAllInherittedSecurityDescriptor, 0, 1, v5, &P) < 0 )
      {
        PiRegStateDiscriptor = 2;
      }
      else
      {
        PiRegStateDiscriptor = 1;
        ExFreePoolWithTag(P, 0);
      }
    }
    if ( PiRegStateDiscriptor != 1 )
      v6 = nullptr;
    P = v6;
    WstrKey = CmRegUtilCreateWstrKey(
                (_DWORD)Handle,
                (unsigned int)L"Properties",
                v4,
                v5,
                (__int64)v6,
                0,
                (__int64)&KeyHandle);
    ZwClose(Handle);
    if ( WstrKey >= 0 )
    {
      RtlLengthSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a2 + 8));
      DestinationString = 0;
      WstrKey = WdmlibRtlInitUnicodeStringEx(&DestinationString, L"Security");
      if ( WstrKey >= 0 )
        WstrKey = ZwSetValueKey(KeyHandle, &DestinationString, 0, 3u, Data, DataSize);
      ZwClose(KeyHandle);
    }
    return (unsigned int)WstrKey;
  }
  return result;
}

// ==================== 0x14000bcc8: SeUtilSecurityInfoFromSecurityDescriptor ====================
NTSTATUS __fastcall SeUtilSecurityInfoFromSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        unsigned __int8 *a2,
        _DWORD *a3)
{
  NTSTATUS result; // eax
  int v7; // ebx
  PSID Owner; // [rsp+20h] [rbp-10h] BYREF
  PACL Sacl; // [rsp+28h] [rbp-8h] BYREF
  unsigned __int8 OwnerDefaulted; // [rsp+58h] [rbp+28h] BYREF
  unsigned __int8 SaclPresent; // [rsp+68h] [rbp+38h] BYREF

  Owner = nullptr;
  Sacl = nullptr;
  *a3 = 0;
  *a2 = 0;
  OwnerDefaulted = 0;
  SaclPresent = 0;
  result = RtlGetOwnerSecurityDescriptor(SecurityDescriptor, &Owner, &OwnerDefaulted);
  if ( result >= 0 )
  {
    v7 = Owner != nullptr;
    result = RtlGetGroupSecurityDescriptor(SecurityDescriptor, &Owner, &OwnerDefaulted);
    if ( result >= 0 )
    {
      if ( Owner != nullptr )
        v7 |= 2u;
      result = RtlGetSaclSecurityDescriptor(SecurityDescriptor, &SaclPresent, &Sacl, &OwnerDefaulted);
      if ( result >= 0 )
      {
        if ( SaclPresent != 0 )
          v7 |= 8u;
        result = RtlGetDaclSecurityDescriptor(SecurityDescriptor, &SaclPresent, &Sacl, &OwnerDefaulted);
        if ( result >= 0 )
        {
          if ( SaclPresent != 0 )
            v7 |= 4u;
          *a2 = OwnerDefaulted;
          *a3 = v7;
          return 0;
        }
      }
    }
  }
  return result;
}

// ==================== 0x14000bdc4: CmRegUtilCreateWstrKey ====================
NTSTATUS __fastcall CmRegUtilCreateWstrKey(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        ULONG a4,
        void *a5,
        ULONG *a6,
        _QWORD *a7)
{
  NTSTATUS result; // eax
  void *v8; // r9
  NTSTATUS v9; // r8d
  void *v10; // rdx
  ULONG v11; // ecx
  void *KeyHandle; // [rsp+40h] [rbp-11h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-9h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp+7h] BYREF
  ULONG Disposition; // [rsp+B8h] [rbp+67h] BYREF

  Disposition = a4;
  DestinationString = 0;
  result = WdmlibRtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    *(&ObjectAttributes.Attributes + 1) = 0;
    Disposition = 0;
    KeyHandle = nullptr;
    ObjectAttributes.SecurityQualityOfService = nullptr;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.SecurityDescriptor = a5;
    ObjectAttributes.RootDirectory = v8;
    *(_QWORD *)&ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    v9 = ZwCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, nullptr, 0, &Disposition);
    if ( v9 >= 0 )
    {
      v11 = Disposition;
      v10 = KeyHandle;
    }
    else
    {
      v10 = nullptr;
      v11 = 0;
    }
    *a7 = v10;
    if ( a6 != nullptr )
      *a6 = v11;
    return v9;
  }
  return result;
}

// ==================== 0x14000be94: CmRegUtilOpenExistingWstrKey ====================
NTSTATUS __fastcall CmRegUtilOpenExistingWstrKey(__int64 a1, const WCHAR *a2, __int64 a3, void **a4)
{
  NTSTATUS result; // eax
  ACCESS_MASK v6; // r9d
  void *v7; // r10
  __int128 v8; // xmm0
  void *KeyHandle; // [rsp+20h] [rbp-50h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-48h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF

  DestinationString = 0;
  result = WdmlibRtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    *(&ObjectAttributes.Attributes + 1) = 0;
    KeyHandle = nullptr;
    *a4 = nullptr;
    *(_QWORD *)&ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v7;
    ObjectAttributes.Attributes = 576;
    *(__int128 *)&ObjectAttributes.SecurityDescriptor = v8;
    result = ZwOpenKey(&KeyHandle, v6, &ObjectAttributes);
    if ( result >= 0 )
      *a4 = KeyHandle;
  }
  return result;
}

// ==================== 0x14000bf28: CmRegUtilUcValueGetFullBuffer ====================
__int64 __fastcall CmRegUtilUcValueGetFullBuffer(
        HANDLE KeyHandle,
        PUNICODE_STRING ValueName,
        __int64 a3,
        ULONG a4,
        _QWORD *a5)
{
  int v5; // edi
  _QWORD *v7; // rsi
  ULONG Length; // edi
  _DWORD *PoolWithTag; // rax
  _DWORD *v11; // rbx
  NTSTATUS v12; // edi
  _DWORD *v14; // rax
  ULONG ResultLength; // [rsp+68h] [rbp+20h] BYREF

  ResultLength = a4;
  v5 = ValueName->Length;
  v7 = a5;
  ResultLength = 0;
  Length = (v5 + 31) & 0x1FFF8;
  *a5 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, Length, 0x62527050u);
  v11 = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225626LL;
  memset(PoolWithTag, 0, Length);
  v12 = ZwQueryValueKey(KeyHandle, ValueName, KeyValueFullInformation, v11, Length, &ResultLength);
  if ( v12 < 0 )
  {
    ExFreePoolWithTag(v11, 0);
    if ( v12 != -2147483643 && v12 != -1073741789 )
      return (unsigned int)v12;
    v14 = ExAllocatePoolWithTag((POOL_TYPE)512, ResultLength, 0x62527050u);
    v11 = v14;
    if ( v14 != nullptr )
    {
      memset(v14, 0, ResultLength);
      v12 = ZwQueryValueKey(KeyHandle, ValueName, KeyValueFullInformation, v11, ResultLength, &ResultLength);
      if ( v12 < 0 )
      {
LABEL_10:
        ExFreePoolWithTag(v11, 0);
        return (unsigned int)v12;
      }
      goto LABEL_8;
    }
    return 3221225626LL;
  }
LABEL_8:
  if ( v11[1] != 3 )
  {
    v12 = -1073741788;
    goto LABEL_10;
  }
  *v7 = v11;
  return 0;
}

// ==================== 0x14000c0a4: CmRegUtilUcValueSetUcString ====================
__int64 __fastcall CmRegUtilUcValueSetUcString(HANDLE KeyHandle, PUNICODE_STRING ValueName, unsigned __int16 *a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // rax
  unsigned int v8; // ebx
  size_t v9; // rdi
  wchar_t *PoolWithTag; // rax
  const void *v11; // rdx
  struct _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF

  v3 = *a3;
  v5 = a3[1] - v3;
  *(_DWORD *)(&UnicodeString.MaximumLength + 1) = 0;
  if ( v5 < 2 )
  {
    v9 = v3 + 2;
    UnicodeString.MaximumLength = v3 + 2;
    PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, v3 + 2, 0x63557050u);
    UnicodeString.Buffer = PoolWithTag;
    if ( PoolWithTag != nullptr )
    {
      memset(PoolWithTag, 0, v9);
      v11 = *((const void **)a3 + 1);
      UnicodeString.Length = *a3;
      memmove(UnicodeString.Buffer, v11, UnicodeString.Length);
      UnicodeString.Buffer[(unsigned __int64)UnicodeString.Length >> 1] = 0;
      v8 = ZwSetValueKey(KeyHandle, ValueName, 0, 1u, UnicodeString.Buffer, UnicodeString.Length + 2);
      RtlFreeUnicodeString(&UnicodeString);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * (v3 >> 1)) = 0;
    return (unsigned int)ZwSetValueKey(KeyHandle, ValueName, 0, 1u, *((PVOID *)a3 + 1), *a3 + 2);
  }
  return v8;
}

// ==================== 0x14000c1f0: CmRegUtilWstrValueGetDword ====================
NTSTATUS __fastcall CmRegUtilWstrValueGetDword(__int64 a1, const WCHAR *a2, __int64 a3, _DWORD *a4)
{
  NTSTATUS result; // eax
  void *v6; // r10
  int v7; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-38h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-30h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+48h] [rbp-20h] BYREF
  int v11; // [rsp+4Ch] [rbp-1Ch]
  int v12; // [rsp+54h] [rbp-14h]

  DestinationString = 0;
  result = WdmlibRtlInitUnicodeStringEx(&DestinationString, a2);
  v7 = 0;
  if ( result >= 0 )
  {
    ResultLength = 0;
    result = ZwQueryValueKey(
               v6,
               &DestinationString,
               KeyValuePartialInformation,
               KeyValueInformation,
               0x10u,
               &ResultLength);
    if ( result >= 0 )
    {
      if ( v11 == 4 )
        v7 = v12;
      else
        result = -1073741788;
    }
    *a4 = v7;
  }
  return result;
}

// ==================== 0x14000c294: CmRegUtilWstrValueSetWstrString ====================
NTSTATUS __fastcall CmRegUtilWstrValueSetWstrString(__int64 a1, __int64 a2, const WCHAR *a3)
{
  NTSTATUS result; // eax
  const WCHAR *v4; // r10
  void *v5; // r9
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF

  ValueName = 0;
  DestinationString = 0;
  result = WdmlibRtlInitUnicodeStringEx(&DestinationString, a3);
  if ( result >= 0 )
  {
    result = WdmlibRtlInitUnicodeStringEx(&ValueName, v4);
    if ( result >= 0 )
      return CmRegUtilUcValueSetUcString(v5, &ValueName, &DestinationString.Length);
  }
  return result;
}

// ==================== 0x14000d010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}

// ==================== 0x14000d078: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int DeviceSecure; // ebx
  ULONG v4; // edx
  ULONG v5; // r9d
  ULONG v6; // edx
  __int64 v7; // r8
  ULONG v8; // r9d
  PDEVICE_OBJECT v9; // rcx
  __int64 v10; // rdx
  ULONG v12; // [rsp+20h] [rbp-38h]
  ULONG v13; // [rsp+20h] [rbp-38h]
  BOOLEAN v14; // [rsp+28h] [rbp-30h]
  BOOLEAN v15; // [rsp+28h] [rbp-30h]
  const GUID *v16; // [rsp+38h] [rbp-20h]
  const GUID *v17; // [rsp+38h] [rbp-20h]

  DeviceSecure = wil_InitializeFeatureStaging(DriverObject, RegistryPath);
  if ( DeviceSecure >= 0 )
  {
    WPP_MAIN_CB.Type = 0;
    WPP_MAIN_CB.Size = 0u;
    WPP_MAIN_CB.ReferenceCount = 0;
    WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_HvSocketControlTraceGuid;
    WPP_MAIN_CB.NextDevice = nullptr;
    WPP_MAIN_CB.CurrentIrp = nullptr;
    WPP_MAIN_CB.Timer = (PIO_TIMER)1;
    WppLoadTracingSupport();
    WPP_MAIN_CB.CurrentIrp = nullptr;
    WppInitKm();
    DriverObject->DriverUnload = (PDRIVER_UNLOAD)HvSocketDriverUnload;
    DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)HvSocketCreateHandler;
    DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)HvSocketCloseHandler;
    DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)HvSocketDeviceControlHandler;
    DeviceSecure = WdmlibIoCreateDeviceSecure(
                     DriverObject,
                     v4,
                     &HvSocketSystemDevicepPath,
                     v5,
                     v12,
                     v14,
                     &SDDL_DEVOBJ_SYS_ALL_ADM_ALL,
                     v16,
                     &HvSocketSystemDevice);
    if ( DeviceSecure >= 0 )
    {
      DeviceSecure = WdmlibIoCreateDeviceSecure(
                       DriverObject,
                       v6,
                       &HvSocketVmGroupDevicepPath,
                       v8,
                       v13,
                       v15,
                       &HvSocketVmGroupSddlString,
                       v17,
                       &HvSocketVmGroupDevice);
      if ( DeviceSecure >= 0 )
      {
        DeviceSecure = IoCreateSymbolicLink(&HvSocketSystemSymLink, &HvSocketSystemDevicepPath);
        if ( DeviceSecure >= 0 )
        {
          HvSocketSystemSymLinkCreated = 1;
          DeviceSecure = IoCreateSymbolicLink(&HvSocketVmGroupSymLink, &HvSocketVmGroupDevicepPath);
          if ( DeviceSecure >= 0 )
          {
            HvSocketVmGroupSymLinkCreated = 1;
            DeviceSecure = HvSocketProviderStart(0, HvSocketSystemDevice, 0, &HvSocketSystemProviderHandle);
            if ( DeviceSecure >= 0 )
            {
              DeviceSecure = HvSocketProviderStart(0, HvSocketVmGroupDevice, 0, &HvSocketVmGroupProviderHandle);
              if ( DeviceSecure >= 0 )
                return DeviceSecure;
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
                || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
              {
LABEL_38:
                HvSocketDriverUnload();
                return DeviceSecure;
              }
              v10 = 15;
            }
            else
            {
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
                || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
              {
                goto LABEL_38;
              }
              v10 = 14;
            }
          }
          else
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
              || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
            {
              goto LABEL_38;
            }
            v10 = 13;
          }
        }
        else
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
          {
            goto LABEL_38;
          }
          v10 = 12;
        }
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          goto LABEL_38;
        }
        v10 = 11;
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        goto LABEL_38;
      }
      v10 = 10;
    }
    WPP_SF_d(v9->AttachedDevice, v10, v7, (unsigned int)DeviceSecure);
    goto LABEL_38;
  }
  if ( *(_QWORD *)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong != 0 )
  {
    RtlUnregisterFeatureConfigurationChangeNotification();
    *(_QWORD *)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong = 0;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  LODWORD(WPP_MAIN_CB.Dpc.DpcData) = 0;
  return DeviceSecure;
}

// ==================== 0x14000d398: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // edi
  __int64 v1; // rcx
  _QWORD *v2; // rbx
  _UNKNOWN **v3; // rax
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v6[3]; // [rsp+28h] [rbp-38h] BYREF
  int v7; // [rsp+40h] [rbp-20h]
  int v8; // [rsp+44h] [rbp-1Ch]
  int v9; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+4Ch] [rbp-14h]
  int v11; // [rsp+54h] [rbp-Ch]

  v0 = 0;
  if ( LODWORD(WPP_MAIN_CB.Dpc.DpcData) != 0 )
    return 0;
  LODWORD(WPP_MAIN_CB.Dpc.DpcData) = 1;
  v5 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates(v1);
  wil_details_EvaluateFeatureDependencies();
  v2 = &wil_details_featureDescriptors_a;
  v3 = &wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (_UNKNOWN **)&wil_details_featureDescriptors_z )
  {
    while ( *v3 == nullptr )
    {
      if ( ++v3 >= (_UNKNOWN **)&wil_details_featureDescriptors_z )
        goto LABEL_19;
    }
LABEL_14:
    if ( v3 != nullptr )
    {
      if ( *((_BYTE *)v3 + 29) != 0 || *((_BYTE *)v3 + 30) != 0 || *((_BYTE *)v3 + 28) != 0 )
      {
        for ( v3 += 7; v3 < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++v3 )
        {
          if ( *v3 != nullptr )
            goto LABEL_14;
        }
      }
      else if ( (unsigned int)RtlRegisterFeatureConfigurationChangeNotification(
                                wil_details_ReevaluateOnFeatureConfigurationChange,
                                0,
                                &v5,
                                &WPP_MAIN_CB.Dpc) != 0 )
      {
        *(_QWORD *)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong = 0;
      }
      else
      {
        v0 = 1;
      }
    }
  }
LABEL_19:
  v8 = 0;
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil_details_RecordFeatureUsageReporting;
  while ( v2 < (_QWORD *)&wil_details_featureDescriptors_z )
  {
    if ( *v2 != 0 )
      goto LABEL_24;
    ++v2;
  }
  v2 = nullptr;
LABEL_24:
  v6[0] = v2;
  v6[1] = &wil_details_featureDescriptors_z;
  v6[2] = 0;
  v7 = 1;
  v9 = 56;
  v10 = 8;
  v11 = 24;
  result = RtlRegisterFeatureUsageProvider(
             wil_details_OnFeatureUsageProviderFlushNotification,
             v6,
             &g_wil_details_featureUsageProvider);
  if ( (_DWORD)result == 0 )
    return 0;
  g_wil_details_featureUsageProvider = 0;
  if ( v0 != 0 )
    return 0;
  return result;
}

// ==================== 0x14000d528: wil_details_PopulateInitialConfiguredFeatureStates ====================
void wil_details_PopulateInitialConfiguredFeatureStates()
{
  _UNKNOWN **i; // rbx
  int v1; // eax
  __int64 *v2; // rcx
  _QWORD *v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+30h] [rbp-18h]

  for ( i = &wil_details_featureDescriptors_a; ; ++i )
  {
    if ( i >= (_UNKNOWN **)&wil_details_featureDescriptors_z )
      return;
    if ( *i != nullptr )
      break;
  }
LABEL_20:
  if ( i == nullptr )
    return;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( *((_BYTE *)i + 29) != 0 || *((_BYTE *)i + 30) != 0 )
    goto LABEL_14;
  v1 = RtlQueryFeatureConfiguration(*((unsigned int *)i + 6), (unsigned __int8)(*((_BYTE *)i + 28) - 2) > 1u, &v4, &v5);
  if ( v1 != -2147483614 )
  {
    if ( v1 != -1073741275 )
    {
      if ( v1 == 0 )
      {
        v4 = (8 * (BYTE4(v5) & 0xB0 | (4 * (BYTE4(v5) & 0x40u)))) | 0x40206LL;
        goto LABEL_15;
      }
      if ( v1 == 279 )
      {
        v4 = (8 * (BYTE4(v5) & 0x80u)) | 0x40206LL;
        goto LABEL_15;
      }
    }
LABEL_14:
    v4 = 262662;
LABEL_15:
    v2 = (__int64 *)*i;
    i += 7;
    *v2 = v4;
    while ( i < (_UNKNOWN **)&wil_details_featureDescriptors_z )
    {
      if ( *i != nullptr )
        goto LABEL_20;
      ++i;
    }
    return;
  }
  v4 = 262662;
LABEL_23:
  v3 = *i;
  i += 7;
  *v3 = 262662;
  while ( i < (_UNKNOWN **)&wil_details_featureDescriptors_z )
  {
    if ( *i != nullptr )
    {
      if ( i != nullptr )
        goto LABEL_23;
      return;
    }
    ++i;
  }
}


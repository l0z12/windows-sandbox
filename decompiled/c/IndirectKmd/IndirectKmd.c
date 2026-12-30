// Binary: IndirectKmd.sys
// Group:  IndirectKmd.c
// Functions: 194

// ==================== 0x140001030: __cpu_features_init ====================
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


// ==================== 0x140001178: `anonymous namespace'::CALLONEXIT<<lambda_bd554ddd1f9fda9e2fe11075810952ec> > ====================
_QWORD *__fastcall `anonymous namespace'::CALLONEXIT<<lambda_bd554ddd1f9fda9e2fe11075810952ec> >(
        _QWORD *a1,
        __int64 a2)
{
  *a1 = a2;
  return a1;
}


// ==================== 0x140001188: `anonymous namespace'::TargetModeKnown ====================
char __fastcall `anonymous namespace'::TargetModeKnown(__int64 a1, __int64 a2)
{
  unsigned int v2; // r10d
  __int64 v3; // r9
  __int64 v4; // r8

  v2 = *(_DWORD *)(a2 + 224);
  v3 = 0;
  if ( v2 == 0 )
    return 0;
  v4 = *(_QWORD *)(a2 + 216);
  while ( *(_DWORD *)(v4 + 72 * v3 + 4) != *(_DWORD *)(a1 + 12)
       || *(_DWORD *)(v4 + 72 * v3 + 8) != *(_DWORD *)(a1 + 16)
       || *(_DWORD *)(v4 + 72 * v3 + 12) != *(_DWORD *)(a1 + 20)
       || *(_DWORD *)(v4 + 72 * v3 + 16) != *(_DWORD *)(a1 + 24)
       || *(_DWORD *)(v4 + 72 * v3 + 20) != *(_DWORD *)(a1 + 28)
       || *(_DWORD *)(v4 + 72 * v3 + 24) != *(_DWORD *)(a1 + 32)
       || *(_DWORD *)(v4 + 72 * v3 + 28) != *(_DWORD *)(a1 + 36)
       || *(_DWORD *)(v4 + 72 * v3 + 32) != *(_DWORD *)(a1 + 40)
       || *(_QWORD *)(v4 + 72 * v3 + 40) != *(_QWORD *)(a1 + 48)
       || *(_DWORD *)(v4 + 72 * v3 + 48) != ((*(_DWORD *)(a1 + 56) >> 3) & 0x3F) )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= v2 )
      return 0;
  }
  return 1;
}


// ==================== 0x140001224: Feature_FixIndirectKmdDdcPollOneAv__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_FixIndirectKmdDdcPollOneAv__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FixIndirectKmdDdcPollOneAv__private_featureState & 0x10) != 0 )
    return Feature_FixIndirectKmdDdcPollOneAv__private_featureState & 1;
  else
    return Feature_FixIndirectKmdDdcPollOneAv__private_IsEnabledFallback(
             (unsigned int)Feature_FixIndirectKmdDdcPollOneAv__private_featureState,
             3);
}


// ==================== 0x14000125c: Feature_FixIndirectKmdDdcPollOneAv__private_IsEnabledFallback ====================
__int64 __fastcall Feature_FixIndirectKmdDdcPollOneAv__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &wil_details_featureDescriptors_a);
}


// ==================== 0x140001278: Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IndirectKmdAutoNew__private_featureState & 0x10) != 0 )
    return Feature_IndirectKmdAutoNew__private_featureState & 1;
  else
    return Feature_IndirectKmdAutoNew__private_IsEnabledFallback(
             (unsigned int)Feature_IndirectKmdAutoNew__private_featureState,
             3);
}


// ==================== 0x1400012b0: Feature_IndirectKmdAutoNew__private_IsEnabledFallback ====================
__int64 __fastcall Feature_IndirectKmdAutoNew__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_IndirectKmdAutoNew__private_descriptor);
}


// ==================== 0x1400012cc: Feature_IndirectKmd_SkipDuplicateGammaUpdates__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_IndirectKmd_SkipDuplicateGammaUpdates__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IndirectKmd_SkipDuplicateGammaUpdates__private_featureState & 0x10) != 0 )
    return Feature_IndirectKmd_SkipDuplicateGammaUpdates__private_featureState & 1;
  else
    return Feature_IndirectKmd_SkipDuplicateGammaUpdates__private_IsEnabledFallback(
             (unsigned int)Feature_IndirectKmd_SkipDuplicateGammaUpdates__private_featureState,
             3);
}


// ==================== 0x140001304: Feature_IndirectKmd_SkipDuplicateGammaUpdates__private_IsEnabledFallback ====================
__int64 __fastcall Feature_IndirectKmd_SkipDuplicateGammaUpdates__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_IndirectKmd_SkipDuplicateGammaUpdates__private_descriptor);
}


// ==================== 0x14000154c: wil_details_FeatureReporting_RecordUsageInCache ====================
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
  signed __int32 v17; // eax
  BOOL v18; // edi
  unsigned int v19; // ecx
  char v20; // r9
  int v21; // edx
  int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // edx
  signed __int32 v25; // ett
  signed __int32 v26; // eax
  BOOL v27; // ebp
  unsigned int v28; // ecx
  char v29; // di
  int v30; // r9d
  unsigned int v31; // r9d
  unsigned int v32; // r8d
  signed __int32 v33; // ett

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
          v25 = v17;
          v17 = _InterlockedCompareExchange(a2, (v19 ^ (v24 << 15)) & 0x3F8000 ^ v19, v17);
        }
        while ( v25 != v17 );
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
  v26 = *a2;
  v27 = a3 == 4;
  do
  {
    *(_DWORD *)(a1 + 4) = 0;
    v28 = v26 | 1;
    v29 = v26;
    if ( ((v26 & 0x4000) != 0) != v27 )
    {
      if ( ((v28 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)(a1 + 4) = (v28 >> 5) & 0x1FF;
        *(_DWORD *)(a1 + 8) = a3 == 0 ? 4 : 0;
        v28 = v26 & 0xFFFFC01E | 1;
      }
      v30 = 0;
      if ( a3 == 4 )
        v30 = 0x4000;
      v28 = v28 & 0xFFFFBFFF | v30;
    }
    v31 = (v28 >> 5) & 0x1FF;
    v32 = v31 + 1;
    if ( v31 + 1 > 0x1FF || v32 < v31 )
    {
      LOWORD(v32) = 1;
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 4) = v31;
    }
    v33 = v26;
    v26 = _InterlockedCompareExchange(a2, ((unsigned __int16)v28 ^ (unsigned __int16)(32 * v32)) & 0x3FE0 ^ v28, v26);
  }
  while ( v33 != v26 );
  *(_DWORD *)a1 = (v29 & 1) == 0;
  goto LABEL_58;
}


// ==================== 0x140001838: wil_details_FeatureReporting_ReportUsageToService ====================
__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        int a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v3; // ebx
  __int64 v5; // r8
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  int v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v3 = a2 & 1;
  if ( a3 != 0 )
  {
    switch ( a3 )
    {
      case 1:
        v5 = 4 * (unsigned int)!(a2 & 1);
        goto LABEL_17;
      case 2:
        v5 = 4 * (unsigned int)!(a2 & 1) + 1;
        goto LABEL_17;
      case 3:
        v5 = 4 * (unsigned int)!(a2 & 1) + 2;
        goto LABEL_17;
      case 4:
        v5 = 4 * (unsigned int)!(a2 & 1) + 3;
        goto LABEL_17;
      case 5:
        v5 = 2 * (unsigned int)!(a2 & 1) + 8;
        goto LABEL_17;
      case 6:
        v5 = 2 * (unsigned int)!(a2 & 1) + 9;
        goto LABEL_17;
      default:
        break;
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
                                                                                                     a1,
                                                                                                     a2,
                                                                                                     v5);
  if ( (_DWORD)result != 0 )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook != nullptr )
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0, v3, &v7, 0, 0, 1);
  }
  return result;
}


// ==================== 0x140001960: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, unsigned int a3)
{
  __int16 v3; // bx
  __int64 v6; // rax
  unsigned int v7; // edi
  int v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+34h] [rbp-64h]
  _BYTE v11[24]; // [rsp+38h] [rbp-60h] BYREF
  __int128 v12; // [rsp+50h] [rbp-48h] BYREF
  __int64 v13; // [rsp+60h] [rbp-38h]

  v3 = a2;
  v6 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v11,
         *(volatile signed __int32 **)(a1 + 8),
         a3,
         SHIDWORD(a2));
  v7 = 0;
  v12 = *(_OWORD *)v6;
  v13 = *(_QWORD *)(v6 + 16);
  if ( g_wil_details_recordFeatureUsage != nullptr )
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), a3, 1, *(_QWORD *)(a1 + 8), &v12);
  if ( (v3 & 0x400) != 0 && a3 != 254 )
  {
    v9 = *(_DWORD *)(a1 + 24);
    v10 = (unsigned __int16)a3;
    if ( (v3 & 0x800) != 0 )
      HIWORD(v10) |= 1u;
    RtlNotifyFeatureUsage(&v9);
  }
  LOBYTE(v7) = (_DWORD)v13 == 0;
  return v7;
}


// ==================== 0x140001a50: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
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


// ==================== 0x140001d08: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r9
  unsigned int v5; // r10d
  signed __int32 v6; // eax
  signed __int32 v7; // r8d
  volatile signed __int32 v8; // edx
  int v9; // ecx

  v3 = *(volatile signed __int32 **)a3;
  if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    v5 = 32;
  }
  else
  {
    v5 = 16;
  }
  if ( *(_BYTE *)(a3 + 30) != 0 || *(_BYTE *)(a3 + 29) != 0 )
  {
    _InterlockedOr(v3, v5);
  }
  else
  {
    v6 = *v3;
    v7 = *v3;
    v8 = *v3;
    if ( (*v3 & 2) != 0 )
    {
      v9 = a1 & 1;
      do
      {
        if ( (v8 & 1) != v9 )
          break;
        v6 = _InterlockedCompareExchange(v3, v6 | v5, v7);
        if ( v7 == v6 )
          break;
        v7 = v6;
        LOBYTE(v8) = v6;
      }
      while ( (v6 & 2) != 0 );
    }
  }
}


// ==================== 0x140001d6c: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 != 0 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
  }
  return v5 & 1;
}


// ==================== 0x140001e00: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int),&INDIRECT_DEVICE::TerminateOutput>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int),&INDIRECT_DEVICE::TerminateOutput>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        unsigned int a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::TerminateOutput(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140001e30: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,unsigned long,unsigned long,unsigned long,void *),&INDIRECT_DEVICE::I2CReceiveDataFromDisplay>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,unsigned long,unsigned long,unsigned long,void *),&INDIRECT_DEVICE::I2CReceiveDataFromDisplay>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        void *a6)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::I2CReceiveDataFromDisplay(a1, a2, a3, a4, a5, a6);
  else
    return 3221225485LL;
}


// ==================== 0x140001e70: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,unsigned long,unsigned long,void const *),&INDIRECT_DEVICE::I2CTransmitDataToDisplay>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,unsigned long,unsigned long,void const *),&INDIRECT_DEVICE::I2CTransmitDataToDisplay>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        void *a5)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::I2CTransmitDataToDisplay(a1, a2, a3, a4, a5);
  else
    return 3221225485LL;
}


// ==================== 0x140001eb0: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,unsigned long,unsigned long,void const *,unsigned long,unsigned long,unsigned long,void *),&INDIRECT_DEVICE::I2CTransmitAndReceiveDataFromDisplay>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,unsigned long,unsigned long,void const *,unsigned long,unsigned long,unsigned long,void *),&INDIRECT_DEVICE::I2CTransmitAndReceiveDataFromDisplay>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        void *Src,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        void *a9)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::I2CTransmitAndReceiveDataFromDisplay(a1, a2, a3, a4, Src, a6, a7, a8, a9);
  else
    return 3221225485LL;
}


// ==================== 0x140001f20: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,unsigned int *,unsigned int *),&INDIRECT_DEVICE::GetMonitorPhysicalSizeOverride>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,unsigned int *,unsigned int *),&INDIRECT_DEVICE::GetMonitorPhysicalSizeOverride>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::GetMonitorPhysicalSizeOverride(a1, a2, a3, a4);
  else
    return 3221225485LL;
}


// ==================== 0x140001f50: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,_DXGK_IDD_VIRTUAL_MONITOR_INFO *),&INDIRECT_DEVICE::GetIdVirtualMonitorInfo>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,_DXGK_IDD_VIRTUAL_MONITOR_INFO *),&INDIRECT_DEVICE::GetIdVirtualMonitorInfo>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        unsigned int a2,
        struct _DXGK_IDD_VIRTUAL_MONITOR_INFO *a3)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::GetIdVirtualMonitorInfo(a1, a2, a3);
  else
    return 3221225485LL;
}


// ==================== 0x140001f80: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,_LUID *),&INDIRECT_DEVICE::GetIdRenderAdapter>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,_LUID *),&INDIRECT_DEVICE::GetIdRenderAdapter>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        unsigned int a2,
        _LUID *a3)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::GetIdRenderAdapter(a1, a2, a3);
  else
    return 3221225485LL;
}


// ==================== 0x140001fb0: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,void *,_LUID),&INDIRECT_DEVICE::SetSwapChainHandle>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,void *,_LUID),&INDIRECT_DEVICE::SetSwapChainHandle>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        unsigned int a2,
        void *a3,
        _LUID a4)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::SetSwapChainHandle(a1, a2, a3, a4);
  else
    return 3221225485LL;
}


// ==================== 0x140001fe0: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,unsigned __int64 *),&INDIRECT_DEVICE::GetOpmMftContext>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,unsigned __int64 *),&INDIRECT_DEVICE::GetOpmMftContext>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        unsigned int a2,
        unsigned __int64 *a3)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::GetOpmMftContext(a1, a2, a3);
  else
    return 3221225485LL;
}


// ==================== 0x140002010: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,enum _DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS,void * *),&INDIRECT_DEVICE::OPMCreateProtectedOutput>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned int,enum _DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS,void * *),&INDIRECT_DEVICE::OPMCreateProtectedOutput>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        unsigned int a2,
        _DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS a3,
        void **a4)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::OPMCreateProtectedOutput(a1, a2, a3, a4);
  else
    return 3221225485LL;
}


// ==================== 0x140002040: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(long),&INDIRECT_DEVICE::PostStartDevice>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(long),&INDIRECT_DEVICE::PostStartDevice>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        int a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::PostStartDevice(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140002070: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,_DXGK_CHILD_CONTAINER_ID *),&INDIRECT_DEVICE::GetChildContainerId>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,_DXGK_CHILD_CONTAINER_ID *),&INDIRECT_DEVICE::GetChildContainerId>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        unsigned int a2,
        _DXGK_CHILD_CONTAINER_ID *a3)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::GetChildContainerId(a1, a2, a3);
  else
    return 3221225485LL;
}


// ==================== 0x1400020a0: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,_DXGK_DEVICE_DESCRIPTOR *),&INDIRECT_DEVICE::QueryDeviceDescriptor>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,_DXGK_DEVICE_DESCRIPTOR *),&INDIRECT_DEVICE::QueryDeviceDescriptor>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        unsigned int a2,
        _DXGK_DEVICE_DESCRIPTOR *a3)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::QueryDeviceDescriptor(a1, a2, a3);
  else
    return 3221225485LL;
}


// ==================== 0x1400020d0: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,_DXGK_MIRACAST_CAPS *),&INDIRECT_DEVICE::MiracastQueryCaps>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,_DXGK_MIRACAST_CAPS *),&INDIRECT_DEVICE::MiracastQueryCaps>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        unsigned int a2,
        _DXGK_MIRACAST_CAPS *a3)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::MiracastQueryCaps(a1, a2, a3);
  else
    return 3221225485LL;
}


// ==================== 0x140002100: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,_VIDEO_REQUEST_PACKET *),&INDIRECT_DEVICE::DispatchIoRequest>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,_VIDEO_REQUEST_PACKET *),&INDIRECT_DEVICE::DispatchIoRequest>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        unsigned int a2,
        _VIDEO_REQUEST_PACKET *a3)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::DispatchIoRequest(a1, a2, a3);
  else
    return 3221225485LL;
}


// ==================== 0x140002130: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,void *,unsigned long,void *,unsigned long *),&INDIRECT_DEVICE::ReceiveMessageFromUserMode>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,void *,unsigned long,void *,unsigned long *),&INDIRECT_DEVICE::ReceiveMessageFromUserMode>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        unsigned int a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int *a6)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::ReceiveMessageFromUserMode(a1, a2, a3, a4, a5, a6);
  else
    return 3221225485LL;
}


// ==================== 0x140002170: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,void const *),&INDIRECT_DEVICE::SetPreStartPrivateData>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,void const *),&INDIRECT_DEVICE::SetPreStartPrivateData>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        unsigned int a2,
        const void *a3)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::SetPreStartPrivateData(a1, a2, a3);
  else
    return 3221225485LL;
}


// ==================== 0x1400021a0: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,enum _DEVICE_POWER_STATE,enum POWER_ACTION),&INDIRECT_DEVICE::SetPowerState>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,enum _DEVICE_POWER_STATE,enum POWER_ACTION),&INDIRECT_DEVICE::SetPowerState>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        unsigned int a2,
        _DEVICE_POWER_STATE a3,
        POWER_ACTION a4)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::SetPowerState(a1, a2, a3, a4);
  else
    return 3221225485LL;
}


// ==================== 0x1400021d0: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_QUERYCONNECTIONCHANGE *),&INDIRECT_DEVICE::QueryConnectionChange>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_QUERYCONNECTIONCHANGE *),&INDIRECT_DEVICE::QueryConnectionChange>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        _DXGKARG_QUERYCONNECTIONCHANGE *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::QueryConnectionChange(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140002200: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETTARGETADJUSTEDCOLORIMETRY2 *),&INDIRECT_DEVICE::SetTargetAdjustedColorimetry>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETTARGETADJUSTEDCOLORIMETRY2 *),&INDIRECT_DEVICE::SetTargetAdjustedColorimetry>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        _DXGKARG_SETTARGETADJUSTEDCOLORIMETRY2 *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::SetTargetAdjustedColorimetry(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140002230: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETTIMINGSFROMVIDPN *),&INDIRECT_DEVICE::SetTimingsFromVidPn>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETTIMINGSFROMVIDPN *),&INDIRECT_DEVICE::SetTimingsFromVidPn>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        _DXGKARG_SETTIMINGSFROMVIDPN *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::SetTimingsFromVidPn(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140002260: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_UPDATEMONITORLINKINFO *),&INDIRECT_DEVICE::UpdateMonitorLinkInfo>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_UPDATEMONITORLINKINFO *),&INDIRECT_DEVICE::UpdateMonitorLinkInfo>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        _DXGKARG_UPDATEMONITORLINKINFO *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::UpdateMonitorLinkInfo(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140002290: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGK_CHILD_DESCRIPTOR *,unsigned long),&INDIRECT_DEVICE::QueryChildRelations>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGK_CHILD_DESCRIPTOR *,unsigned long),&INDIRECT_DEVICE::QueryChildRelations>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        _DXGK_CHILD_DESCRIPTOR *a2,
        unsigned int a3)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::QueryChildRelations(a1, a2, a3);
  else
    return 3221225485LL;
}


// ==================== 0x1400022c0: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGK_CHILD_STATUS *,unsigned char),&INDIRECT_DEVICE::QueryChildStatus>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGK_CHILD_STATUS *,unsigned char),&INDIRECT_DEVICE::QueryChildStatus>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        _DXGK_CHILD_STATUS *a2,
        unsigned __int8 a3)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::QueryChildStatus(a1, a2, a3);
  else
    return 3221225485LL;
}


// ==================== 0x1400022f0: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGK_IDD_DISPLAY_CAPS *),&INDIRECT_DEVICE::GetIdDisplayCaps>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGK_IDD_DISPLAY_CAPS *),&INDIRECT_DEVICE::GetIdDisplayCaps>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        struct _DXGK_IDD_DISPLAY_CAPS *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::GetIdDisplayCaps(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140002320: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGK_MIRACAST_DISPLAY_CALLBACKS *,void * *,unsigned long *),&INDIRECT_DEVICE::MiracastCreateContext>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGK_MIRACAST_DISPLAY_CALLBACKS *,void * *,unsigned long *),&INDIRECT_DEVICE::MiracastCreateContext>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        _DXGK_MIRACAST_DISPLAY_CALLBACKS *a2,
        void **a3,
        unsigned int *a4)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::MiracastCreateContext(a1, a2, a3, a4);
  else
    return 3221225485LL;
}


// ==================== 0x140002350: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGK_START_INFO *,_DXGKRNL_INTERFACE *,unsigned long *,unsigned long *),&INDIRECT_DEVICE::StartDevice>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGK_START_INFO *,_DXGKRNL_INTERFACE *,unsigned long *,unsigned long *),&INDIRECT_DEVICE::StartDevice>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        _DXGK_START_INFO *a2,
        _DXGKRNL_INTERFACE *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::StartDevice(a1, a2, a3, a4, a5);
  else
    return 3221225485LL;
}


// ==================== 0x140002390: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_QUERY_INTERFACE *),&INDIRECT_DEVICE::QueryInterface>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_QUERY_INTERFACE *),&INDIRECT_DEVICE::QueryInterface>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        _QUERY_INTERFACE *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::QueryInterface(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x1400023c0: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(void *),&INDIRECT_DEVICE::OPMDestroyProtectedOutput>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(void *),&INDIRECT_DEVICE::OPMDestroyProtectedOutput>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        void *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::OPMDestroyProtectedOutput(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x1400023f0: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(void *,unsigned long,void *,unsigned long,void *,unsigned long *),&INDIRECT_DEVICE::MiracastHandleIoControl>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(void *,unsigned long,void *,unsigned long,void *,unsigned long *),&INDIRECT_DEVICE::MiracastHandleIoControl>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        void *a2,
        unsigned int a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int *a7)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::MiracastHandleIoControl(a1, a2, a3, a4, a5, a6, a7);
  else
    return 3221225485LL;
}


// ==================== 0x140002440: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(void *,_DXGKMDT_OPM_RANDOM_NUMBER *),&INDIRECT_DEVICE::OPMGetRandomNumber>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(void *,_DXGKMDT_OPM_RANDOM_NUMBER *),&INDIRECT_DEVICE::OPMGetRandomNumber>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        void *a2,
        _DXGKMDT_OPM_RANDOM_NUMBER *a3)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::OPMGetRandomNumber(a1, a2, a3);
  else
    return 3221225485LL;
}


// ==================== 0x140002470: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(void *,_DXGKMDT_OPM_CONFIGURE_PARAMETERS const *,unsigned long,void const *),&INDIRECT_DEVICE::OPMConfigureProtectedOutput>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(void *,_DXGKMDT_OPM_CONFIGURE_PARAMETERS const *,unsigned long,void const *),&INDIRECT_DEVICE::OPMConfigureProtectedOutput>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        void *a2,
        const _DXGKMDT_OPM_CONFIGURE_PARAMETERS *a3,
        unsigned int a4,
        void *a5)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::OPMConfigureProtectedOutput(a1, a2, a3, a4, a5);
  else
    return 3221225485LL;
}


// ==================== 0x1400024b0: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(void *,_DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS const *,_DXGKMDT_OPM_REQUESTED_INFORMATION *),&INDIRECT_DEVICE::OPMGetCOPPCompatibleInformation>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(void *,_DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS const *,_DXGKMDT_OPM_REQUESTED_INFORMATION *),&INDIRECT_DEVICE::OPMGetCOPPCompatibleInformation>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        void *a2,
        const _DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS *a3,
        _DXGKMDT_OPM_REQUESTED_INFORMATION *a4)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::OPMGetCOPPCompatibleInformation(a1, a2, a3, a4);
  else
    return 3221225485LL;
}


// ==================== 0x1400024e0: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(void *,_DXGKMDT_OPM_ENCRYPTED_PARAMETERS const *),&INDIRECT_DEVICE::OPMSetSigningKeyAndSequenceNumbers>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(void *,_DXGKMDT_OPM_ENCRYPTED_PARAMETERS const *),&INDIRECT_DEVICE::OPMSetSigningKeyAndSequenceNumbers>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        void *a2,
        const _DXGKMDT_OPM_ENCRYPTED_PARAMETERS *a3)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::OPMSetSigningKeyAndSequenceNumbers(a1, a2, a3);
  else
    return 3221225485LL;
}


// ==================== 0x140002510: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(void *,_DXGKMDT_OPM_GET_INFO_PARAMETERS const *,_DXGKMDT_OPM_REQUESTED_INFORMATION *),&INDIRECT_DEVICE::OPMGetInformation>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(void *,_DXGKMDT_OPM_GET_INFO_PARAMETERS const *,_DXGKMDT_OPM_REQUESTED_INFORMATION *),&INDIRECT_DEVICE::OPMGetInformation>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        void *a2,
        const _DXGKMDT_OPM_GET_INFO_PARAMETERS *a3,
        _DXGKMDT_OPM_REQUESTED_INFORMATION *a4)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::OPMGetInformation(a1, a2, a3, a4);
  else
    return 3221225485LL;
}


// ==================== 0x140002540: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_DISPLAYDETECTCONTROL const *),&INDIRECT_DEVICE::DisplayDetectControl>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_DISPLAYDETECTCONTROL const *),&INDIRECT_DEVICE::DisplayDetectControl>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        const _DXGKARG_DISPLAYDETECTCONTROL *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::DisplayDetectControl(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140002570: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_PRESENT_DISPLAYONLY const *),&INDIRECT_DEVICE::PresentDisplayOnly>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_PRESENT_DISPLAYONLY const *),&INDIRECT_DEVICE::PresentDisplayOnly>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        const _DXGKARG_PRESENT_DISPLAYONLY *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::PresentDisplayOnly(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x1400025a0: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETPALETTE const *),&INDIRECT_DEVICE::SetPalette>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETPALETTE const *),&INDIRECT_DEVICE::SetPalette>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        const _DXGKARG_SETPALETTE *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::SetPalette(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x1400025d0: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETPOINTERPOSITION const *),&INDIRECT_DEVICE::SetPointerPosition>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETPOINTERPOSITION const *),&INDIRECT_DEVICE::SetPointerPosition>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        const _DXGKARG_SETPOINTERPOSITION *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::SetPointerPosition(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140002600: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETPOINTERSHAPE const *),&INDIRECT_DEVICE::SetPointerShape>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETPOINTERSHAPE const *),&INDIRECT_DEVICE::SetPointerShape>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        const _DXGKARG_SETPOINTERSHAPE *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::SetPointerShape(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140002630: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETTARGETGAMMA const *),&INDIRECT_DEVICE::SetTargetGamma>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETTARGETGAMMA const *),&INDIRECT_DEVICE::SetTargetGamma>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        const _DXGKARG_SETTARGETGAMMA *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::SetTargetGamma(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140002660: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(enum _DXGKMDT_CERTIFICATE_TYPE,unsigned long,void *),&INDIRECT_DEVICE::OPMGetCertificate>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
int __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(enum _DXGKMDT_CERTIFICATE_TYPE,unsigned long,void *),&INDIRECT_DEVICE::OPMGetCertificate>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        _DXGKMDT_CERTIFICATE_TYPE a2,
        unsigned int a3,
        void *a4)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::OPMGetCertificate(a1, a2, a3, a4);
  else
    return -1073741811;
}


// ==================== 0x140002690: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(enum _DXGKMDT_CERTIFICATE_TYPE,unsigned long *),&INDIRECT_DEVICE::OPMGetCertificateSize>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(enum _DXGKMDT_CERTIFICATE_TYPE,unsigned long *),&INDIRECT_DEVICE::OPMGetCertificateSize>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        _DXGKMDT_CERTIFICATE_TYPE a2,
        unsigned int *a3)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::OPMGetCertificateSize(a1, a2, a3);
  else
    return 3221225485LL;
}


// ==================== 0x1400026c0: CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(void),&INDIRECT_DEVICE::StopDevice>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(void),&INDIRECT_DEVICE::StopDevice>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::StopDevice(a1);
  else
    return 3221225485LL;
}


// ==================== 0x1400026f0: CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_ISSUPPORTEDVIDPN *),&INDIRECT_DEVICE::IsSupportedVidPn>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_ISSUPPORTEDVIDPN *),&INDIRECT_DEVICE::IsSupportedVidPn>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        _DXGKARG_ISSUPPORTEDVIDPN *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::IsSupportedVidPn(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140002720: CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_QUERYVIDPNHWCAPABILITY *),&INDIRECT_DEVICE::QueryVidPnHWCapability>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_QUERYVIDPNHWCAPABILITY *),&INDIRECT_DEVICE::QueryVidPnHWCapability>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        _DXGKARG_QUERYVIDPNHWCAPABILITY *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::QueryVidPnHWCapability(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140002750: CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_ENUMVIDPNCOFUNCMODALITY const *),&INDIRECT_DEVICE::EnumVidPnCofuncModality>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_ENUMVIDPNCOFUNCMODALITY const *),&INDIRECT_DEVICE::EnumVidPnCofuncModality>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        const _DXGKARG_ENUMVIDPNCOFUNCMODALITY *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::EnumVidPnCofuncModality(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140002780: CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_ESCAPE const *),&INDIRECT_DEVICE::Escape>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_ESCAPE const *),&INDIRECT_DEVICE::Escape>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        const _DXGKARG_ESCAPE *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::Escape(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x1400027b0: CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_QUERYADAPTERINFO const *),&INDIRECT_DEVICE::QueryAdapterInfo>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_QUERYADAPTERINFO const *),&INDIRECT_DEVICE::QueryAdapterInfo>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        const _DXGKARG_QUERYADAPTERINFO *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::QueryAdapterInfo(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x1400027e0: CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_RECOMMENDFUNCTIONALVIDPN const *),&INDIRECT_DEVICE::RecommendFunctionalVidPn>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_RECOMMENDFUNCTIONALVIDPN const *),&INDIRECT_DEVICE::RecommendFunctionalVidPn>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        const _DXGKARG_RECOMMENDFUNCTIONALVIDPN *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::RecommendFunctionalVidPn(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140002810: CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_RECOMMENDMONITORMODES const *),&INDIRECT_DEVICE::RecommendMonitorModes>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_RECOMMENDMONITORMODES const *),&INDIRECT_DEVICE::RecommendMonitorModes>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        const _DXGKARG_RECOMMENDMONITORMODES *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::RecommendMonitorModes(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140002840: CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETVIDPNSOURCEVISIBILITY const *),&INDIRECT_DEVICE::SetVidPnSourceVisibility>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETVIDPNSOURCEVISIBILITY const *),&INDIRECT_DEVICE::SetVidPnSourceVisibility>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        const _DXGKARG_SETVIDPNSOURCEVISIBILITY *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::SetVidPnSourceVisibility(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140002870: CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_UPDATEACTIVEVIDPNPRESENTPATH const *),&INDIRECT_DEVICE::UpdateActiveVidPnPresentPath>::CallWithVerify<&VerifyAdapter,-1073741811> ====================
__int64 __fastcall CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_UPDATEACTIVEVIDPNPRESENTPATH const *),&INDIRECT_DEVICE::UpdateActiveVidPnPresentPath>::CallWithVerify<&VerifyAdapter,-1073741811>(
        INDIRECT_DEVICE *a1,
        const _DXGKARG_UPDATEACTIVEVIDPNPRESENTPATH *a2)
{
  if ( a1 != nullptr && *(_DWORD *)a1 == 1264870473 )
    return INDIRECT_DEVICE::UpdateActiveVidPnPresentPath(a1, a2);
  else
    return 3221225485LL;
}


// ==================== 0x140002ab4: ?KmdDodCopyFromUserMode@@YAJPEAXK0@Z ====================
__int64 __fastcall KmdDodCopyFromUserMode(void *a1, unsigned int a2, void *a3)
{
  memmove(a1, a3, a2);
  return 0;
}


// ==================== 0x140002afc: ?KmdDodCopyToUserMode@@YAJPEAXK0@Z ====================
__int64 __fastcall KmdDodCopyToUserMode(void *Src, size_t Size, void *a3)
{
  unsigned int v5; // ebx

  v5 = Size;
  ProbeForWrite(a3, (unsigned int)Size, 1u);
  memmove(a3, Src, v5);
  return 0;
}


// ==================== 0x140002b60: ?KmdDodDdiResetDevice@@YAXPEAX@Z ====================
void __fastcall KmdDodDdiResetDevice(void *a1)
{
  ;
}


// ==================== 0x140002b70: ?KmdDodDdiSystemDisplayEnable@@YAJPEAXIPEAU_DXGKARG_SYSTEM_DISPLAY_ENABLE_FLAGS@@PEAI2PEAW4_D3DDDIFORMAT@@@Z ====================
__int64 __fastcall KmdDodDdiSystemDisplayEnable(
        void *a1,
        __int64 a2,
        _DXGKARG_SYSTEM_DISPLAY_ENABLE_FLAGS *a3,
        unsigned int *a4)
{
  return 3221225659LL;
}


// ==================== 0x140002b80: ?KmdDodDdiSystemDisplayWrite@@YAXPEAX0IIIII@Z ====================
void __fastcall KmdDodDdiSystemDisplayWrite(void *a1, void *a2)
{
  WdLogSingleEntry1(1, 1368);
  WdLogGlobalForLineNumber = 1368;
}


// ==================== 0x140002bb0: ?KmdDodInterruptRoutine@@YAEPEAXK@Z ====================
unsigned __int8 __fastcall KmdDodInterruptRoutine(void *a1)
{
  return 0;
}


// ==================== 0x140002bbc: Feature_IdAtomicI2C__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_IdAtomicI2C__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IdAtomicI2C__private_featureState & 0x10) != 0 )
    return Feature_IdAtomicI2C__private_featureState & 1;
  else
    return Feature_IdAtomicI2C__private_IsEnabledFallback((unsigned int)Feature_IdAtomicI2C__private_featureState, 3);
}


// ==================== 0x140002bf4: Feature_IdAtomicI2C__private_IsEnabledFallback ====================
__int64 __fastcall Feature_IdAtomicI2C__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_IdAtomicI2C__private_descriptor);
}


// ==================== 0x140002c10: Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_featureState & 0x10) != 0 )
    return Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_featureState & 1;
  else
    return Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_IsEnabledFallback(
             (unsigned int)Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_featureState,
             3);
}


// ==================== 0x140002c48: Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_IsEnabledFallback ====================
__int64 __fastcall Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_descriptor);
}


// ==================== 0x140002df4: wil_details_RecordCachedUsage ====================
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
    return (_DWORD *)wil_details_RecordFeatureUsageCallback(v12, v11);
  return result;
}


// ==================== 0x140002f40: wil_details_RecordFeatureUsageReporting ====================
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


// ==================== 0x140002fc4: ?OnSourcePowerOff@INDIRECT_DEVICE@@AEAAXAEAUVIDPN_SOURCE_INFO@@@Z ====================
void __fastcall INDIRECT_DEVICE::OnSourcePowerOff(INDIRECT_DEVICE *this, VIDPN_SOURCE_INFO *a2)
{
  int v3; // eax

  if ( *((_DWORD *)a2 + 16) != 0 && *((_QWORD *)a2 + 7) != 0 )
  {
    v3 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))this + 85))(*((_QWORD *)this + 80), 0, *((_QWORD *)a2 + 7));
    if ( v3 < 0 )
    {
      WdLogSingleEntry1(2, v3);
      WdLogGlobalForLineNumber = 1381;
    }
    *((_DWORD *)a2 + 16) = 0;
  }
}


// ==================== 0x140003028: ?OnSourcePowerOn@INDIRECT_DEVICE@@AEAAXAEAUVIDPN_SOURCE_INFO@@@Z ====================
void __fastcall INDIRECT_DEVICE::OnSourcePowerOn(INDIRECT_DEVICE *this, VIDPN_SOURCE_INFO *a2)
{
  int v3; // eax

  if ( *((_DWORD *)a2 + 16) == 0 && *((_QWORD *)a2 + 7) != 0 )
  {
    v3 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))this + 85))(
           *((_QWORD *)this + 80),
           1,
           *((_QWORD *)a2 + 7));
    if ( v3 < 0 )
    {
      WdLogSingleEntry1(2, v3);
      WdLogGlobalForLineNumber = 1364;
    }
    *((_DWORD *)a2 + 16) = 1;
  }
}


// ==================== 0x140003094: ?QueueConnectionChangedEvent@INDIRECT_DEVICE@@AEAAJIAEAUVIDPN_TARGET_INFO@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::QueueConnectionChangedEvent(
        struct _PAGED_LOOKASIDE_LIST *this,
        int a2,
        VIDPN_TARGET_INFO *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // r9
  __int64 v9; // rcx
  int v10; // eax
  int v11; // edx
  int v12; // edx
  int v13; // eax
  INDIRECT_DEVICE **v14; // rcx

  v6 = ExAllocateFromPagedLookasideList(this + 9);
  v7 = v6;
  if ( v6 == nullptr )
    return 3221225495LL;
  v9 = *((_QWORD *)a3 + 35);
  *((_QWORD *)a3 + 35) = v9 + 1;
  v10 = v6[6];
  v11 = v7[6];
  *((_QWORD *)v7 + 2) = v9;
  v12 = v10 ^ (a2 ^ v11) & 0xFFFFFF;
  v7[6] = v12;
  v7[6] = v12 & 0xF0FFFFFF | ((*((_DWORD *)a3 + 36) != 0 ? 10 : 8) << 24);
  v13 = *((_DWORD *)a3 + 37);
  v7[8] = 0;
  v7[7] = v13;
  v14 = *((INDIRECT_DEVICE ***)this + 161);
  if ( *v14 != (INDIRECT_DEVICE *)(this + 10) )
    __fastfail(3u);
  *(_QWORD *)v7 = this + 10;
  *((_QWORD *)v7 + 1) = v14;
  *v14 = (INDIRECT_DEVICE *)v7;
  *((_QWORD *)this + 161) = v7;
  return 0;
}


// ==================== 0x140003170: ?SendSequencedMessageToUserMode@INDIRECT_DEVICE@@CAJPEAXK0K0P6AX0PEAU_IO_STATUS_BLOCK@@@Z0PEAH@Z ====================
static __int64 __fastcall INDIRECT_DEVICE::SendSequencedMessageToUserMode(
        INDIRECT_DEVICE *a1,
        unsigned int a2,
        void *a3,
        unsigned int a4,
        void *a5,
        void (*a6)(void *, _IO_STATUS_BLOCK *),
        void *a7,
        int *a8)
{
  return INDIRECT_DEVICE::SendMessageToUserMode(a1, a2, a3, a4, a5, a6, a7, a8);
}


// ==================== 0x1400031b4: Feature_IndirectKmdFuzzing_Fixes__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_IndirectKmdFuzzing_Fixes__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IndirectKmdFuzzing_Fixes__private_featureState & 0x10) != 0 )
    return Feature_IndirectKmdFuzzing_Fixes__private_featureState & 1;
  else
    return Feature_IndirectKmdFuzzing_Fixes__private_IsEnabledFallback(
             (unsigned int)Feature_IndirectKmdFuzzing_Fixes__private_featureState,
             3);
}


// ==================== 0x1400031ec: Feature_IndirectKmdFuzzing_Fixes__private_IsEnabledFallback ====================
__int64 __fastcall Feature_IndirectKmdFuzzing_Fixes__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_IndirectKmdFuzzing_Fixes__private_descriptor);
}


// ==================== 0x140003208: ?HandleRequestQueryMouseCursor@INDIRECT_DEVICE@@QEAAJPEBUIDD_USER_QUERY_MOUSE_CURSOR_IN@@PEAUIDD_USER_QUERY_MOUSE_CURSOR_OUT@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::HandleRequestQueryMouseCursor(
        INDIRECT_DEVICE *this,
        const struct IDD_USER_QUERY_MOUSE_CURSOR_IN *a2,
        struct IDD_USER_QUERY_MOUSE_CURSOR_OUT *a3)
{
  __int64 v3; // rax
  unsigned int *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rsi
  _QWORD *v10; // rax
  unsigned int v11; // ecx
  size_t v12; // rdx
  void *v13; // rcx
  void *v14; // r8
  int v15; // edi

  v3 = *((unsigned int *)a2 + 1);
  if ( (unsigned int)v3 >= *((_DWORD *)this + 227) )
    return 3221225485LL;
  v7 = (unsigned int *)(*((_QWORD *)this + 103) + 320 * v3);
  v8 = *v7;
  if ( (_DWORD)v8 == -1 )
    return 3223192359LL;
  v9 = *((_QWORD *)this + 104) + 240 * v8;
  v10 = (_QWORD *)WdLogNewEntry5_WdTrace();
  v10[3] = *((unsigned int *)a2 + 1);
  v10[4] = *v7;
  v10[5] = *((unsigned int *)a2 + 5);
  v10[6] = *(unsigned int *)(v9 + 92);
  *(_OWORD *)a3 = 0;
  WdLogGlobalForLineNumber = 306;
  *((_OWORD *)a3 + 1) = 0;
  *((_OWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 12) = 0;
  ExAcquireFastMutex((PFAST_MUTEX)(v9 + 128));
  *((_DWORD *)a3 + 5) = *(_DWORD *)(v9 + 184);
  *((_DWORD *)a3 + 6) = *(_DWORD *)(v9 + 188);
  *((_DWORD *)a3 + 7) = *(_DWORD *)(v9 + 192);
  *((_DWORD *)a3 + 8) = *(_DWORD *)(v9 + 196);
  *((_DWORD *)a3 + 3) = *(_DWORD *)(v9 + 96);
  *((_DWORD *)a3 + 4) = *(_DWORD *)(v9 + 100);
  *((_DWORD *)a3 + 9) = *(_DWORD *)(v9 + 92);
  *((_DWORD *)a3 + 10) = *(_DWORD *)(v9 + 216);
  *((_DWORD *)a3 + 11) = *(_DWORD *)(v9 + 220);
  *((_DWORD *)a3 + 2) = *(_DWORD *)(v9 + 236);
  *(_DWORD *)a3 = *(_DWORD *)(v9 + 228);
  *((_DWORD *)a3 + 1) = *(_DWORD *)(v9 + 232);
  *((_DWORD *)a3 + 12) = v7[72];
  if ( *((_DWORD *)a2 + 5) == *(_DWORD *)(v9 + 92) )
    goto LABEL_13;
  v11 = *(_DWORD *)(v9 + 192) * *(_DWORD *)(v9 + 196);
  v12 = 2 * v11;
  if ( (*(_DWORD *)(v9 + 184) & 1) == 0 )
    v12 = v11;
  if ( (_DWORD)v12 == 0 )
    goto LABEL_13;
  v13 = *(void **)(v9 + 104);
  if ( v13 == nullptr || (v14 = *((void **)a2 + 1)) == nullptr || *((_DWORD *)a2 + 4) < (unsigned int)v12 )
  {
    v15 = -1073741789;
    goto LABEL_14;
  }
  v15 = KmdDodCopyToUserMode(v13, v12, v14);
  if ( v15 >= 0 )
LABEL_13:
    v15 = 0;
LABEL_14:
  ExReleaseFastMutex((PFAST_MUTEX)(v9 + 128));
  return (unsigned int)v15;
}


// ==================== 0x1400033c8: ?HandleRequestSetupMouseCursor@INDIRECT_DEVICE@@QEAAJPEBUIDD_USER_SETUP_MOUSE_CURSOR@@@Z ====================
NTSTATUS __fastcall INDIRECT_DEVICE::HandleRequestSetupMouseCursor(
        INDIRECT_DEVICE *this,
        const struct IDD_USER_SETUP_MOUSE_CURSOR *a2)
{
  __int64 v2; // rax
  unsigned int v3; // edi
  NTSTATUS v6; // r14d
  NTSTATUS result; // eax
  __int64 v8; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  void *v10; // rcx
  struct _KEVENT *v11; // r12
  struct _FAST_MUTEX *v12; // rbx
  void *v13; // rcx
  void (__fastcall *v14)(_QWORD, _QWORD, __int64, _BOOL8); // rax
  _BOOL8 v15; // r9
  __int64 v16; // r8
  void *v17; // rcx
  PVOID Object; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((unsigned int *)a2 + 1);
  v3 = 0;
  v6 = 0;
  if ( (unsigned int)v2 >= *((_DWORD *)this + 227) )
    return -1073741811;
  v8 = *((_QWORD *)this + 104) + 240 * v2;
  IsEnabledDeviceUsageNoInline = Feature_IddCxMonitorSetupHardwareCursor2__private_IsEnabledDeviceUsageNoInline();
  v10 = *((void **)a2 + 5);
  v11 = nullptr;
  if ( IsEnabledDeviceUsageNoInline != 0 )
  {
    if ( v10 == nullptr
      || (Object = nullptr,
          result = ObReferenceObjectByHandle(v10, 0x100000u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, nullptr),
          v11 = (struct _KEVENT *)Object,
          v6 = result,
          result >= 0) )
    {
      v12 = (struct _FAST_MUTEX *)(v8 + 128);
      ExAcquireFastMutex((PFAST_MUTEX)(v8 + 128));
      v13 = *(void **)(v8 + 120);
      if ( v13 != nullptr )
        ObfDereferenceObject(v13);
      *(_QWORD *)(v8 + 120) = v11;
      if ( v11 != nullptr )
        KeSetEvent(v11, 0, 0);
      *(_DWORD *)(v8 + 68) = *((_DWORD *)a2 + 2);
      *(_DWORD *)(v8 + 72) = *((_DWORD *)a2 + 3);
      *(_DWORD *)(v8 + 76) = *((_DWORD *)a2 + 4);
      *(_DWORD *)(v8 + 80) = *((_DWORD *)a2 + 5);
      *(_DWORD *)(v8 + 84) = *((_DWORD *)a2 + 7);
      *(_DWORD *)(v8 + 88) = *((_DWORD *)a2 + 8);
      v14 = *((void (__fastcall **)(_QWORD, _QWORD, __int64, _BOOL8))this + 86);
      if ( v14 != nullptr )
      {
        v15 = *((_DWORD *)a2 + 6) != 0;
        LOBYTE(v3) = *((_BYTE *)this + 923) != 0;
        v16 = v3;
LABEL_20:
        v14(*((_QWORD *)this + 80), *((unsigned int *)a2 + 1), v16, v15);
      }
LABEL_21:
      ExReleaseFastMutex(v12);
      return v6;
    }
  }
  else if ( v10 == nullptr
         || (Object = nullptr,
             result = ObReferenceObjectByHandle(v10, 0x100000u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, nullptr),
             v11 = (struct _KEVENT *)Object,
             v6 = result,
             result >= 0) )
  {
    v12 = (struct _FAST_MUTEX *)(v8 + 128);
    ExAcquireFastMutex((PFAST_MUTEX)(v8 + 128));
    v17 = *(void **)(v8 + 120);
    if ( v17 != nullptr )
      ObfDereferenceObject(v17);
    *(_QWORD *)(v8 + 120) = v11;
    *(_DWORD *)(v8 + 68) = *((_DWORD *)a2 + 2);
    *(_DWORD *)(v8 + 72) = *((_DWORD *)a2 + 3);
    *(_DWORD *)(v8 + 76) = *((_DWORD *)a2 + 4);
    *(_DWORD *)(v8 + 80) = *((_DWORD *)a2 + 5);
    *(_DWORD *)(v8 + 84) = *((_DWORD *)a2 + 7);
    *(_DWORD *)(v8 + 88) = *((_DWORD *)a2 + 8);
    if ( v11 != nullptr )
      KeSetEvent(v11, 0, 0);
    v14 = *((void (__fastcall **)(_QWORD, _QWORD, __int64, _BOOL8))this + 86);
    if ( v14 == nullptr )
      goto LABEL_21;
    v15 = false;
    v16 = 0;
    goto LABEL_20;
  }
  return result;
}


// ==================== 0x140003604: ?SetPointerPosition@INDIRECT_DEVICE@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::SetPointerPosition(INDIRECT_DEVICE *this, __m128i *a2)
{
  unsigned int v2; // edi
  __int64 v5; // rax
  __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 v8; // rbx
  struct _DXGK_SETPOINTERPOSITIONFLAGS::$EDB2CF8C2113AC57422ADD41F1F67284::$DC9AFCC46158ADD751499DECE1101FF4 v9; // eax
  int v10; // ecx
  UINT v11; // edx
  char v12; // al
  int v13; // eax
  struct _KEVENT *v14; // rcx

  v2 = 0;
  if ( a2 != nullptr )
  {
    v5 = a2->m128i_u32[0];
    if ( (unsigned int)v5 < *((_DWORD *)this + 227) )
    {
      v6 = *((_QWORD *)this + 104);
      v7 = 240 * v5;
      v8 = 240 * v5 + v6;
      ExAcquireFastMutex((PFAST_MUTEX)(v8 + 128));
      v9 = (struct _DXGK_SETPOINTERPOSITIONFLAGS::$EDB2CF8C2113AC57422ADD41F1F67284::$DC9AFCC46158ADD751499DECE1101FF4)a2->m128i_i32[3];
      if ( *(_DWORD *)(v7 + v6 + 68) == 0 )
      {
        if ( v9.Visible != 0 )
          v2 = 0xC00000BB;
        goto LABEL_22;
      }
      v10 = *(_DWORD *)(v7 + v6 + 236) & 1;
      v11 = a2->m128i_i32[3] & 1;
      if ( *((_BYTE *)this + 926) != 0 || *((_BYTE *)this + 923) == 0 || v9.Procedural != 0 )
      {
        v12 = 1;
      }
      else
      {
        v12 = 0;
        if ( v10 == v11 )
        {
LABEL_22:
          ExReleaseFastMutex((PFAST_MUTEX)(v8 + 128));
          return v2;
        }
      }
      *(__m128i *)(v7 + v6 + 224) = *a2;
      if ( v12 != 0 || (v13 = 0, v10 == v11) )
        v13 = 1;
      *(_DWORD *)(v7 + v6 + 100) = v13;
      if ( *((_BYTE *)this + 925) != 0 && *((_BYTE *)this + 923) != 0 && (a2->m128i_i32[3] & 2) == 0 && v10 != v11 )
      {
        *(_DWORD *)(v7 + v6 + 228) = 128000;
        *(_DWORD *)(v7 + v6 + 232) = 128000;
      }
      ++*(_DWORD *)(v7 + v6 + 96);
      v14 = *(struct _KEVENT **)(v7 + v6 + 120);
      if ( v14 != nullptr )
        KeSetEvent(v14, 0, 0);
      goto LABEL_22;
    }
  }
  return 3221225485LL;
}


// ==================== 0x140003758: ?SetPointerShape@INDIRECT_DEVICE@@QEAAJPEBU_DXGKARG_SETPOINTERSHAPE@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::SetPointerShape(INDIRECT_DEVICE *this, const _DXGKARG_SETPOINTERSHAPE *a2)
{
  unsigned int v2; // esi
  __int64 VidPnSourceId; // rax
  __int64 v5; // rdi
  UINT Value; // ecx
  UINT Height; // eax
  UINT v8; // eax
  PVOID *v9; // r15
  void *Pool2; // r12
  unsigned int v11; // ebp
  size_t v12; // r13
  struct _KEVENT *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // xmm0_8

  v2 = 0;
  if ( a2 != nullptr )
  {
    VidPnSourceId = a2->VidPnSourceId;
    if ( (unsigned int)VidPnSourceId < *((_DWORD *)this + 227) )
    {
      v5 = *((_QWORD *)this + 104) + 240 * VidPnSourceId;
      ExAcquireFastMutex((PFAST_MUTEX)(v5 + 128));
      if ( *(_DWORD *)(v5 + 68) == 0
        || ((Value = a2->Flags.Value, a2->Flags.Color == 0) || *(_DWORD *)(v5 + 72) == 0)
        && (a2->Flags.MaskedColor == 0 || *(_DWORD *)(v5 + 76) == 0)
        && (a2->Flags.Monochrome == 0 || *(_DWORD *)(v5 + 80) == 0)
        || a2->Width > *(_DWORD *)(v5 + 84)
        || (Height = a2->Height) > *(_DWORD *)(v5 + 88) )
      {
        v2 = 0xC00000BB;
        goto LABEL_26;
      }
      v8 = a2->Pitch * Height;
      v9 = (PVOID *)(v5 + 104);
      Pool2 = *(void **)(v5 + 104);
      v11 = 2 * v8;
      if ( a2->Flags.Monochrome == 0 )
        v11 = v8;
      if ( Pool2 != nullptr )
      {
        if ( *(_DWORD *)(v5 + 112) >= v11 )
        {
          v12 = v11;
          goto LABEL_23;
        }
        ExFreePoolWithTag(*(PVOID *)(v5 + 104), 0);
      }
      v12 = v11;
      *v9 = nullptr;
      *(_DWORD *)(v5 + 112) = 0;
      Pool2 = (void *)ExAllocatePool2(256, v11, 1264870473);
      if ( *v9 != nullptr )
        ExFreePoolWithTag(*v9, 0);
      *v9 = Pool2;
      if ( Pool2 == nullptr )
      {
        *(_DWORD *)(v5 + 112) = 0;
        WdLogSingleEntry1(6, v11);
        WdLogGlobalForLineNumber = 155;
        v2 = 0xC0000017;
LABEL_26:
        ExReleaseFastMutex((PFAST_MUTEX)(v5 + 128));
        return v2;
      }
      *(_DWORD *)(v5 + 112) = v11;
LABEL_23:
      memmove(Pool2, a2->pPixels, v12);
      v13 = *(struct _KEVENT **)(v5 + 120);
      v14 = *(_QWORD *)(v5 + 104);
      *(_OWORD *)(v5 + 184) = *(_OWORD *)&a2->Flags.0;
      *(_OWORD *)(v5 + 200) = *(_OWORD *)&a2->VidPnSourceId;
      v15 = *(_QWORD *)&a2->XHot;
      ++*(_DWORD *)(v5 + 92);
      *(_QWORD *)(v5 + 216) = v15;
      *(_QWORD *)(v5 + 208) = v14;
      if ( v13 != nullptr )
        KeSetEvent(v13, 0, 0);
      goto LABEL_26;
    }
  }
  return 3221225485LL;
}


// ==================== 0x140003948: Feature_IddCxMonitorSetupHardwareCursor2__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_IddCxMonitorSetupHardwareCursor2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IddCxMonitorSetupHardwareCursor2__private_featureState & 0x10) != 0 )
    return Feature_IddCxMonitorSetupHardwareCursor2__private_featureState & 1;
  else
    return Feature_IddCxMonitorSetupHardwareCursor2__private_IsEnabledFallback(
             (unsigned int)Feature_IddCxMonitorSetupHardwareCursor2__private_featureState,
             3);
}


// ==================== 0x140003980: Feature_IddCxMonitorSetupHardwareCursor2__private_IsEnabledFallback ====================
__int64 __fastcall Feature_IddCxMonitorSetupHardwareCursor2__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(
           a1,
           a2,
           (volatile signed __int32 **)&Feature_IddCxMonitorSetupHardwareCursor2__private_descriptor);
}


// ==================== 0x14000399c: Feature_3097655609__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_3097655609__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3097655609__private_featureState & 0x10) != 0 )
    return Feature_3097655609__private_featureState & 1;
  else
    return Feature_3097655609__private_IsEnabledFallback((unsigned int)Feature_3097655609__private_featureState, 3);
}


// ==================== 0x1400039d4: Feature_3097655609__private_IsEnabledFallback ====================
__int64 __fastcall Feature_3097655609__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3097655609__private_descriptor);
}


// ==================== 0x1400039f0: DlpGetServiceNameInSystemSpace ====================
wchar_t *DlpGetServiceNameInSystemSpace()
{
  wchar_t *PoolWithTag; // rax
  wchar_t *v1; // rbx

  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)1025, 0x78u, 0x706D6C44u);
  v1 = PoolWithTag;
  if ( ExPoolZeroingNativelySupported != 0 )
  {
    if ( PoolWithTag != nullptr )
      goto LABEL_4;
  }
  else if ( PoolWithTag != nullptr )
  {
    memset(PoolWithTag, 0, 0x78u);
LABEL_4:
    wcscpy(v1, L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\DXGKrnl");
    return v1;
  }
  return nullptr;
}


// ==================== 0x140003aa4: DlpLoadDxgkrnl ====================
__int64 __fastcall DlpLoadDxgkrnl(PFILE_OBJECT *FileObject, PDEVICE_OBJECT *DeviceObject)
{
  int v4; // ebp
  wchar_t *ServiceNameInSystemSpace; // rax
  wchar_t *v6; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  NTSTATUS DeviceObjectPointer; // edi
  __int64 v12; // r8
  __int64 v13; // r9
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  struct _UNICODE_STRING ObjectName; // [rsp+30h] [rbp-38h] BYREF
  union _LARGE_INTEGER Interval; // [rsp+80h] [rbp+18h] BYREF

  DestinationString = 0;
  ObjectName = 0;
  v4 = 10;
  ServiceNameInSystemSpace = DlpGetServiceNameInSystemSpace();
  v6 = ServiceNameInSystemSpace;
  if ( ServiceNameInSystemSpace != nullptr )
  {
    RtlInitUnicodeString(&DestinationString, ServiceNameInSystemSpace);
    v7 = ZwLoadDriver(&DestinationString);
    v8 = v7;
    ExFreePoolWithTag(v6, 0);
    if ( (int)(v7 + 0x80000000) < 0 || v7 == -1073741554 )
    {
      RtlInitUnicodeString(&ObjectName, L"\\Device\\DxgKrnl");
      do
      {
        DeviceObjectPointer = IoGetDeviceObjectPointer(&ObjectName, 0xC0000000, FileObject, DeviceObject);
        if ( DeviceObjectPointer >= 0 )
          break;
        if ( v7 != -1073741554 )
          break;
        Interval.QuadPart = -50000;
        KeDelayExecutionThread(0, 0, &Interval);
        --v4;
      }
      while ( v4 != 0 );
      v7 = DeviceObjectPointer;
      if ( DeviceObjectPointer >= 0 )
      {
        if ( v8 == -1073741554 )
          return (unsigned int)-1073741554;
      }
      else if ( v8 != -1073741554 )
      {
        DlpUnloadDxgkrnl(v10, v9, v12, v13);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v7;
}


// ==================== 0x140003be4: DlpUnloadDxgkrnl ====================
void DlpUnloadDxgkrnl()
{
  wchar_t *ServiceNameInSystemSpace; // rax
  wchar_t *v1; // rbx
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0;
  ServiceNameInSystemSpace = DlpGetServiceNameInSystemSpace();
  v1 = ServiceNameInSystemSpace;
  if ( ServiceNameInSystemSpace != nullptr )
  {
    RtlInitUnicodeString(&DestinationString, ServiceNameInSystemSpace);
    ZwUnloadDriver(&DestinationString);
    ExFreePoolWithTag(v1, 0);
  }
}


// ==================== 0x140003c44: DxgkInitializeDisplayOnlyDriver ====================
NTSTATUS __stdcall DxgkInitializeDisplayOnlyDriver(
        PDRIVER_OBJECT DriverObject,
        PUNICODE_STRING RegistryPath,
        PKMDDOD_INITIALIZATION_DATA KmdDodInitializationData)
{
  bool v3; // si
  ULONG Version; // ecx
  NTSTATUS v9; // ebx
  int v10; // [rsp+20h] [rbp-48h]
  int v11; // [rsp+30h] [rbp-38h]
  __int64 (__fastcall *v12)(PDRIVER_OBJECT, PUNICODE_STRING, PKMDDOD_INITIALIZATION_DATA); // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+70h] [rbp+8h] BYREF
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  Object = nullptr;
  v3 = false;
  DeviceObject = nullptr;
  v12 = nullptr;
  v13 = 0;
  if ( DriverObject == nullptr || RegistryPath == nullptr || KmdDodInitializationData == nullptr )
    return -1073741811;
  Version = KmdDodInitializationData->Version;
  if ( KmdDodInitializationData->Version - 4178 > 1
    && Version != 8197
    && Version != 12302
    && Version - 16386 > 1
    && Version != 20515
    && Version != 24579
    && Version - 24592 > 1
    && Version != 28682
    && Version != 32769
    && Version != 36870
    && Version != 40971
    && Version != 45060
    && Version != 49156
    && Version != 53249
    && Version != 57347
    && Version != 61443
    && Version != 65540
    && Version < 0x11007 )
  {
    return -1073741735;
  }
  v9 = DlpLoadDxgkrnl((PFILE_OBJECT *)&Object, &DeviceObject);
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -1073741554 )
  {
    v3 = v9 != -1073741554;
    v9 = DlpCallSyncDeviceIoControl(DeviceObject, v10, &v12, v11, (__int64)&v13);
  }
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  if ( v9 < 0 )
  {
    if ( v3 )
      DlpUnloadDxgkrnl();
  }
  else
  {
    MiniportStartDevice = (__int64)KmdDodInitializationData->DxgkDdiStartDevice;
    KmdDodInitializationData->DxgkDdiStartDevice = (PDXGKDDI_START_DEVICE)DlpStartDevice;
    return v12(DriverObject, RegistryPath, KmdDodInitializationData);
  }
  return v9;
}


// ==================== 0x140004080: __memset_repmovs ====================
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


// ==================== 0x140004100: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x140004180: __memset_spec_ermsb ====================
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


// ==================== 0x1400042c0: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x140004340: __memset_spec_plain ====================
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


// ==================== 0x140004460: memcmp ====================
int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( Size >> 3 == 0 )
  {
LABEL_6:
    if ( Size == 0 )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( --Size == 0 )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 != 0 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( --v6 == 0 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( Size >> 3 == 0 )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( --v8 == 0 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}


// ==================== 0x14000b008: ??ETopologyIterator@@QEAAAEAV0@XZ ====================
TopologyIterator *__fastcall TopologyIterator::operator++(TopologyIterator *this)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rcx

  if ( *(int *)this >= 0 && (int)TopologyIterator::ReleaseModes(this, true, true) >= 0 )
  {
    v2 = *((_QWORD *)this + 9);
    *((_QWORD *)this + 6) = *((_QWORD *)this + 5);
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(v2 + 24) + 48LL))(*(_QWORD *)(v2 + 8));
    v4 = *((_QWORD *)this + 9);
    *(_DWORD *)this = v3;
    if ( v3 >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v4 + 24) + 64LL))(
             *(_QWORD *)(v4 + 8),
             *((_QWORD *)this + 6)) < 0 )
      {
        WdLogSingleEntry1(1, 254);
        WdLogGlobalForLineNumber = 254;
      }
      *((_QWORD *)this + 6) = 0;
      if ( *(_DWORD *)this == 1075708748 )
        *(_DWORD *)this = 0;
    }
    else
    {
      WdLogSingleEntry3(2, v3, *(_QWORD *)(v4 + 8), *((_QWORD *)this + 6));
      WdLogGlobalForLineNumber = 249;
    }
  }
  return this;
}


// ==================== 0x14000b0d8: ?AddSingleSourceMode@INDIRECT_DEVICE@@QEAAJPEBU_DXGK_VIDPNSOURCEMODESET_INTERFACE@@PEAUD3DKMDT_HVIDPNSOURCEMODESET__@@IAEBUTARGET_MONITOR_MODE@@IH@Z ====================
__int64 __fastcall INDIRECT_DEVICE::AddSingleSourceMode(
        INDIRECT_DEVICE *this,
        const _DXGK_VIDPNSOURCEMODESET_INTERFACE *a2,
        D3DKMDT_HVIDPNSOURCEMODESET__ *a3,
        __int64 a4,
        const struct TARGET_MONITOR_MODE *a5,
        unsigned int a6,
        int a7)
{
  DXGKDDI_VIDPNSOURCEMODESET_CREATENEWMODEINFO pfnCreateNewModeInfo; // rax
  int v10; // eax
  __int64 v11; // rdi
  const struct TARGET_MONITOR_MODE *v13; // r8
  int v14; // edx
  int v15; // eax
  INDIRECT_DEVICE *v16; // [rsp+30h] [rbp+10h] BYREF

  v16 = this;
  pfnCreateNewModeInfo = a2->pfnCreateNewModeInfo;
  v16 = nullptr;
  v10 = ((__int64 (__fastcall *)(D3DKMDT_HVIDPNSOURCEMODESET__ *, INDIRECT_DEVICE **))pfnCreateNewModeInfo)(a3, &v16);
  LODWORD(v11) = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry2(2, v10, a3);
    WdLogGlobalForLineNumber = 1348;
    return (unsigned int)v11;
  }
  v13 = a5;
  v14 = a7;
  *(_DWORD *)v16 = a6;
  *((_DWORD *)v16 + 1) = 1;
  *((_DWORD *)v16 + 2) = *((_DWORD *)v13 + 3);
  *((_DWORD *)v16 + 3) = *((_DWORD *)v13 + 4);
  *((_QWORD *)v16 + 2) = *((_QWORD *)v16 + 1);
  *((_DWORD *)v16 + 6) = *((_DWORD *)v13 + 3) * (v14 != 0 ? 8 : 4);
  *((_DWORD *)v16 + 7) = v14 != 0 ? 113 : 21;
  *((_DWORD *)v16 + 8) = 3;
  *((_DWORD *)v16 + 9) = 1;
  v15 = ((__int64 (__fastcall *)(D3DKMDT_HVIDPNSOURCEMODESET__ *, INDIRECT_DEVICE *))a2->pfnAddMode)(a3, v16);
  v11 = v15;
  if ( v15 < 0 )
  {
    if ( ((int (__fastcall *)(D3DKMDT_HVIDPNSOURCEMODESET__ *, INDIRECT_DEVICE *))a2->pfnReleaseModeInfo)(a3, v16) < 0 )
    {
      WdLogSingleEntry1(1, 1369);
      WdLogGlobalForLineNumber = 1369;
    }
    if ( (_DWORD)v11 != -1071774956 )
    {
      WdLogSingleEntry3(2, v11, a3, v16);
      WdLogGlobalForLineNumber = 1373;
      return (unsigned int)v11;
    }
  }
  return 0;
}


// ==================== 0x14000b254: ?AddSingleTargetMode@INDIRECT_DEVICE@@QEAAJPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@PEAUD3DKMDT_HVIDPNTARGETMODESET__@@AEBUTARGET_MONITOR_MODE@@I@Z ====================
__int64 __fastcall INDIRECT_DEVICE::AddSingleTargetMode(
        INDIRECT_DEVICE *this,
        const _DXGK_VIDPNTARGETMODESET_INTERFACE *a2,
        D3DKMDT_HVIDPNTARGETMODESET__ *a3,
        const struct TARGET_MONITOR_MODE *a4,
        unsigned int a5)
{
  DXGKDDI_VIDPNTARGETMODESET_CREATENEWMODEINFO pfnCreateNewModeInfo; // rax
  int v9; // eax
  unsigned int v10; // edi
  int v12; // eax
  INDIRECT_DEVICE *v13; // [rsp+40h] [rbp+20h] BYREF
  __int64 v14; // [rsp+48h] [rbp+28h]

  v13 = this;
  pfnCreateNewModeInfo = a2->pfnCreateNewModeInfo;
  v13 = nullptr;
  v9 = ((__int64 (__fastcall *)(D3DKMDT_HVIDPNTARGETMODESET__ *, INDIRECT_DEVICE **))pfnCreateNewModeInfo)(a3, &v13);
  v10 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry2(2, v9, a3);
    WdLogGlobalForLineNumber = 1394;
    return v10;
  }
  *(_DWORD *)v13 = a5;
  *((_DWORD *)v13 + 2) = 255;
  v14 = *(_QWORD *)((char *)a4 + 4);
  *(_QWORD *)((char *)v13 + 12) = v14;
  v14 = *(_QWORD *)((char *)a4 + 12);
  *(_QWORD *)((char *)v13 + 20) = v14;
  v14 = *(_QWORD *)((char *)a4 + 20);
  *(_QWORD *)((char *)v13 + 28) = v14;
  v14 = *(_QWORD *)((char *)a4 + 28);
  *(_QWORD *)((char *)v13 + 36) = v14;
  *((_QWORD *)v13 + 6) = *((_QWORD *)a4 + 5);
  *((_DWORD *)v13 + 14) = 1;
  *((_DWORD *)v13 + 14) ^= ((unsigned __int16)*((_DWORD *)v13 + 14)
                          ^ (unsigned __int16)(8 * *((_DWORD *)a4 + 12)))
                         & 0x1F8;
  *((_DWORD *)v13 + 16) = *((_DWORD *)a4 + 16);
  v12 = ((__int64 (__fastcall *)(D3DKMDT_HVIDPNTARGETMODESET__ *, INDIRECT_DEVICE *))a2->pfnAddMode)(a3, v13);
  v10 = v12;
  if ( v12 < 0 )
  {
    if ( v12 == -1071774956 )
    {
      v10 = 0;
    }
    else
    {
      WdLogSingleEntry3(2, v12, a3, v13);
      WdLogGlobalForLineNumber = 1419;
    }
    if ( ((int (__fastcall *)(D3DKMDT_HVIDPNTARGETMODESET__ *, INDIRECT_DEVICE *))a2->pfnReleaseModeInfo)(a3, v13) < 0 )
    {
      WdLogSingleEntry1(1, 1428);
      WdLogGlobalForLineNumber = 1428;
    }
    return v10;
  }
  return 0;
}


// ==================== 0x14000b414: ?ComputeVidPnBandwidth@INDIRECT_DEVICE@@QEAAJAEAVTopologyHelper@@PEA_K11@Z ====================
__int64 __fastcall INDIRECT_DEVICE::ComputeVidPnBandwidth(
        INDIRECT_DEVICE *this,
        TopologyHelper *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        unsigned __int64 *a5)
{
  unsigned int v5; // ebx
  bool v9; // dl
  bool v10; // r8
  int v11; // eax
  __int64 v12; // rbx
  _DWORD *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  _DWORD v18[10]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v19; // [rsp+48h] [rbp-30h]
  unsigned int *v20; // [rsp+58h] [rbp-20h]
  unsigned int *v21; // [rsp+60h] [rbp-18h]

  v5 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  TopologyIterator::TopologyIterator((TopologyIterator *)v18, a2);
  v11 = v18[0];
  while ( v11 >= 0 && v19 != 0 )
  {
    v12 = *((_QWORD *)this + 103) + 320LL * (unsigned int)(*(_DWORD *)(v19 + 4) - 256);
    if ( (int)TopologyIterator::AcquireModes((TopologyIterator *)v18, v9, v10) < 0 )
      goto LABEL_16;
    v13 = (_DWORD *)(v12 + 224);
    v14 = 0;
    if ( v20 != nullptr )
    {
      v15 = *v20;
      if ( (unsigned int)v15 >= *v13 )
      {
        WdLogSingleEntry1(2, (unsigned int)v15);
        WdLogGlobalForLineNumber = 1471;
        goto LABEL_16;
      }
      v14 = *(_QWORD *)(*(_QWORD *)(v12 + 216) + 72 * v15 + 56);
    }
    else
    {
      *a4 += *(_QWORD *)(v12 + 232);
    }
    if ( v21 != nullptr )
    {
      v16 = *v21;
      if ( (unsigned int)v16 >= *v13 )
      {
        WdLogSingleEntry1(2, (unsigned int)v16);
        WdLogGlobalForLineNumber = 1490;
        goto LABEL_16;
      }
      v14 = *(_QWORD *)(*(_QWORD *)(v12 + 216) + 72 * v16 + 56);
    }
    else
    {
      *a5 += *(_QWORD *)(v12 + 232);
    }
    *a3 += v14;
LABEL_16:
    TopologyIterator::operator++((TopologyIterator *)v18);
    v11 = v18[0];
    v5 = v18[0];
  }
  TopologyIterator::~TopologyIterator((TopologyIterator *)v18);
  return v5;
}


// ==================== 0x14000b57c: ?DisplayDetectControl@INDIRECT_DEVICE@@QEAAJPEBU_DXGKARG_DISPLAYDETECTCONTROL@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::DisplayDetectControl(
        INDIRECT_DEVICE *this,
        const _DXGKARG_DISPLAYDETECTCONTROL *a2)
{
  struct _ERESOURCE *v3; // rsi
  int v5; // edi
  __int64 v6; // rbp
  int TargetId; // edx
  __int64 v8; // rax

  v3 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceShared(v3);
  v5 = 0;
  if ( a2->Type == 1 )
  {
    if ( *((_BYTE *)this + 1088) != 0 )
    {
      if ( (unsigned int)Feature_FixIndirectKmdDdcPollOneAv__private_IsEnabledDeviceUsageNoInline() != 0 )
      {
        TargetId = a2->TargetId;
        v8 = (unsigned int)(TargetId - 256);
        if ( (unsigned int)v8 >= *((_DWORD *)this + 227) )
          goto LABEL_21;
      }
      else
      {
        TargetId = a2->TargetId + 256;
        v8 = a2->TargetId;
      }
      v5 = INDIRECT_DEVICE::QueueConnectionChangedEvent(
             (struct _PAGED_LOOKASIDE_LIST *)this,
             TargetId,
             (VIDPN_TARGET_INFO *)(*((_QWORD *)this + 103) + 320 * v8));
      if ( v5 < 0 )
        goto LABEL_19;
LABEL_18:
      v5 = (*((__int64 (__fastcall **)(_QWORD))this + 49))(*((_QWORD *)this + 8));
      goto LABEL_19;
    }
  }
  else
  {
    if ( a2->Type != 2 )
    {
      if ( a2->Type != 3 )
      {
        if ( a2->Type == 4 )
          *((_BYTE *)this + 1088) = 0;
        else
          v5 = -1073741811;
        goto LABEL_19;
      }
      *((_BYTE *)this + 1088) = 1;
      if ( *((INDIRECT_DEVICE **)this + 160) != (INDIRECT_DEVICE *)((char *)this + 1280) )
        goto LABEL_18;
LABEL_19:
      Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
      ExReleaseResourceAndLeaveCriticalRegion(v3);
      return (unsigned int)v5;
    }
    if ( *((_BYTE *)this + 1088) != 0 )
    {
      v6 = 0;
      if ( *((_DWORD *)this + 227) != 0 )
      {
        while ( 1 )
        {
          v5 = INDIRECT_DEVICE::QueueConnectionChangedEvent(
                 (struct _PAGED_LOOKASIDE_LIST *)this,
                 (int)v6 + 256,
                 (VIDPN_TARGET_INFO *)(*((_QWORD *)this + 103) + 320 * v6));
          if ( v5 < 0 )
            goto LABEL_19;
          v6 = (unsigned int)(v6 + 1);
          if ( (unsigned int)v6 >= *((_DWORD *)this + 227) )
            goto LABEL_18;
        }
      }
      goto LABEL_18;
    }
  }
LABEL_21:
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExReleaseResourceAndLeaveCriticalRegion(v3);
  return 3221225485LL;
}


// ==================== 0x14000b710: ?EnumVidPnCofuncModality@INDIRECT_DEVICE@@QEAAJQEBU_DXGKARG_ENUMVIDPNCOFUNCMODALITY@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::EnumVidPnCofuncModality(
        INDIRECT_DEVICE *this,
        const _DXGKARG_ENUMVIDPNCOFUNCMODALITY *const a2)
{
  const _DXGKARG_ENUMVIDPNCOFUNCMODALITY *v2; // r14
  INDIRECT_DEVICE *v3; // r15
  struct _ERESOURCE *v5; // rdi
  D3DKMDT_HVIDPN hConstrainingVidPn; // rax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // r13
  bool v12; // dl
  bool v13; // r8
  int v14; // eax
  __int64 v16; // rbx
  bool v17; // cl
  unsigned __int64 v18; // r12
  int v19; // eax
  __int64 v20; // r9
  unsigned int v21; // r14d
  unsigned int v22; // r14d
  __int64 v23; // rax
  INDIRECT_DEVICE *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r15
  INDIRECT_DEVICE *v27; // rcx
  int v28; // r13d
  int v29; // r15d
  _QWORD *v30; // rax
  int v31; // eax
  int v32; // eax
  unsigned int *v33; // rdx
  __int64 v34; // rax
  int v35; // r13d
  __int64 v36; // r15
  unsigned __int64 v37; // rdi
  __int64 v38; // r14
  _QWORD *v39; // rax
  int v40; // eax
  __int64 v41; // r8
  _OWORD *v42; // rax
  __int64 *v43; // rcx
  __int64 i; // rdx
  __int128 v45; // xmm1
  D3DKMDT_ENUMCOFUNCMODALITY_PIVOT_TYPE EnumPivotType; // r9d
  int v47; // eax
  int v48; // r14d
  bool v49; // [rsp+48h] [rbp-C0h]
  int v50; // [rsp+50h] [rbp-B8h]
  __int64 v51; // [rsp+50h] [rbp-B8h]
  bool v52; // [rsp+58h] [rbp-B0h]
  __int64 v53; // [rsp+68h] [rbp-A0h] BYREF
  D3DKMDT_HVIDPNSOURCEMODESET__ *v54; // [rsp+70h] [rbp-98h] BYREF
  D3DKMDT_HVIDPNTARGETMODESET__ *v55; // [rsp+78h] [rbp-90h] BYREF
  _DXGK_VIDPNSOURCEMODESET_INTERFACE *v56; // [rsp+80h] [rbp-88h] BYREF
  _DXGK_VIDPNTARGETMODESET_INTERFACE *v57; // [rsp+88h] [rbp-80h] BYREF
  unsigned int *v58; // [rsp+90h] [rbp-78h]
  unsigned int *v59; // [rsp+A0h] [rbp-68h]
  __int64 v60; // [rsp+A8h] [rbp-60h]
  _QWORD *v61; // [rsp+B0h] [rbp-58h]
  const _DXGKARG_ENUMVIDPNCOFUNCMODALITY *v62; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v63; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v64; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v65; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v66; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 v67; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int64 v68; // [rsp+E8h] [rbp-20h]
  D3DKMDT_HVIDPN v69; // [rsp+F0h] [rbp-18h] BYREF
  __m128i v70; // [rsp+F8h] [rbp-10h]
  __int64 v71; // [rsp+108h] [rbp+0h]
  struct _ERESOURCE *v72; // [rsp+110h] [rbp+8h]
  INDIRECT_DEVICE *v73; // [rsp+118h] [rbp+10h]
  unsigned __int64 v74; // [rsp+120h] [rbp+18h]
  __int64 v75; // [rsp+128h] [rbp+20h] BYREF
  __int64 v76; // [rsp+130h] [rbp+28h]
  int v77; // [rsp+138h] [rbp+30h]
  int v78; // [rsp+13Ch] [rbp+34h]
  int v79; // [rsp+140h] [rbp+38h]

  v62 = a2;
  v2 = a2;
  v73 = this;
  v3 = this;
  if ( a2 == nullptr )
    return 3221225485LL;
  v5 = (struct _ERESOURCE *)((char *)this + 960);
  v72 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceShared(v5);
  *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = 208;
  hConstrainingVidPn = v2->hConstrainingVidPn;
  v71 = 0;
  WdLogGlobalForLineNumber = 208;
  v69 = hConstrainingVidPn;
  v70 = 0;
  v7 = TopologyHelper::Init((TopologyHelper *)&v69, (const _DXGKRNL_INTERFACE *)((char *)v3 + 56));
  v8 = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry1(2, v7);
    WdLogGlobalForLineNumber = 214;
    goto LABEL_95;
  }
  v67 = 0;
  v64 = 0;
  v66 = 0;
  v9 = INDIRECT_DEVICE::ComputeVidPnBandwidth(v3, (TopologyHelper *)&v69, &v67, &v64, &v66);
  v8 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry1(2, v9);
    WdLogGlobalForLineNumber = 225;
LABEL_95:
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
LABEL_96:
    ExReleaseResourceAndLeaveCriticalRegion(v5);
    return v8;
  }
  v10 = *((_QWORD *)v3 + 114);
  if ( v67 > v10 )
  {
    WdLogSingleEntry2(2, v67, *((_QWORD *)v3 + 114));
    WdLogGlobalForLineNumber = 232;
    goto LABEL_101;
  }
  v11 = v10 - v67;
  v74 = v11;
  TopologyIterator::TopologyIterator((TopologyIterator *)&v53, (struct TopologyHelper *)&v69);
  v63 = v64;
  v65 = v66;
  v14 = v53;
  while ( 1 )
  {
    if ( v14 < 0 || v58 == nullptr )
      goto LABEL_94;
    v16 = *((_QWORD *)v3 + 103) + 320LL * (v58[1] - 256);
    if ( *(_DWORD *)(v16 + 144) == 0 )
      break;
    if ( (int)TopologyIterator::AcquireModes((TopologyIterator *)&v53, v12, v13) < 0 )
      goto LABEL_97;
    v52 = v59 == nullptr;
    v17 = v60 == 0;
    v18 = 0;
    v49 = v60 == 0;
    if ( v59 == nullptr )
    {
      v18 = v11 + *(_QWORD *)(v16 + 232) - v63;
      if ( v18 > *((_QWORD *)v3 + 114) )
      {
        WdLogSingleEntry1(1, 265);
        v17 = v49;
        WdLogGlobalForLineNumber = 265;
      }
    }
    v68 = 0;
    if ( v17 )
    {
      v68 = v11 + *(_QWORD *)(v16 + 232) - v65;
      if ( v68 > *((_QWORD *)v3 + 114) )
      {
        WdLogSingleEntry1(1, 273);
        WdLogGlobalForLineNumber = 273;
      }
    }
    if ( (v2->EnumPivotType != D3DKMDT_EPT_VIDPNSOURCE || v2->EnumPivot.VidPnSourceId != *v58) && v59 == nullptr )
    {
      if ( (int)TopologyIterator::ReleaseModes((TopologyIterator *)&v53, true, false) < 0 )
        goto LABEL_97;
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, D3DKMDT_HVIDPNSOURCEMODESET__ **, _DXGK_VIDPNSOURCEMODESET_INTERFACE **))(v61[2] + 32LL))(
              *v61,
              *v58,
              &v54,
              &v56);
      LODWORD(v53) = v19;
      if ( v19 < 0 )
      {
        WdLogSingleEntry3(2, v19, *v61, *v58);
        v21 = v53;
        WdLogGlobalForLineNumber = 174;
        if ( (int)v53 < 0 )
          goto LABEL_42;
      }
      v22 = 0;
      v23 = 0;
      v50 = 0;
      if ( *(_DWORD *)(v16 + 224) == 0 )
      {
LABEL_92:
        v8 = 0xC0000001;
        v48 = 337;
        WdLogSingleEntry1(2, 337);
        goto LABEL_93;
      }
      do
      {
        v24 = (INDIRECT_DEVICE *)(9 * v23);
        v25 = *(_QWORD *)(v16 + 216);
        v26 = v25 + 8LL * (_QWORD)v24;
        if ( *(_BYTE *)(v26 + 1) != 0 )
        {
          if ( *(_QWORD *)(v26 + 56) > v18 )
          {
            v30 = (_QWORD *)WdLogNewEntry5_WdTrace();
            v30[3] = *(unsigned int *)(v26 + 12);
            v30[4] = *(unsigned int *)(v26 + 16);
            v30[5] = *(unsigned int *)(v26 + 20);
            v30[6] = *(unsigned int *)(v26 + 24);
            v30[7] = *(unsigned int *)(v26 + 48);
            WdLogGlobalForLineNumber = 327;
            *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = *(_QWORD *)(v26 + 56);
            WdLogGlobalForLineNumber = 328;
          }
          else
          {
            v28 = INDIRECT_DEVICE::AddSingleSourceMode(
                    v24,
                    v56,
                    v54,
                    v20,
                    (const struct TARGET_MONITOR_MODE *)(v25 + 8LL * (_QWORD)v24),
                    v22,
                    0);
            if ( v28 < 0 )
            {
              TopologyIterator::~TopologyIterator((TopologyIterator *)&v53);
              Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
              v8 = v28;
              goto LABEL_96;
            }
            ++v22;
            if ( *(_DWORD *)(v16 + 296) != 0 || *(_DWORD *)(v16 + 292) != 0 )
            {
              v29 = INDIRECT_DEVICE::AddSingleSourceMode(
                      v27,
                      v56,
                      v54,
                      v20,
                      (const struct TARGET_MONITOR_MODE *)v26,
                      v22,
                      1);
              if ( v29 < 0 )
              {
                TopologyIterator::~TopologyIterator((TopologyIterator *)&v53);
                Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
                v8 = v29;
                goto LABEL_96;
              }
              ++v22;
            }
          }
        }
        v23 = (unsigned int)(v50 + 1);
        v50 = v23;
      }
      while ( (unsigned int)v23 < *(_DWORD *)(v16 + 224) );
      if ( v22 == 0 )
        goto LABEL_92;
      v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, D3DKMDT_HVIDPNSOURCEMODESET__ *))(v61[2] + 40LL))(
              *v61,
              *v58,
              v54);
      LODWORD(v53) = v31;
      if ( v31 >= 0 )
      {
        v54 = nullptr;
      }
      else
      {
        WdLogSingleEntry4(2, v31, *v61, *v58, v54);
        v21 = v53;
        WdLogGlobalForLineNumber = 190;
        if ( (int)v53 < 0 )
          goto LABEL_42;
      }
      v2 = v62;
    }
    if ( (v2->EnumPivotType != D3DKMDT_EPT_VIDPNTARGET || v2->EnumPivot.VidPnTargetId != v58[1]) && v60 == 0 )
    {
      if ( (int)TopologyIterator::ReleaseModes((TopologyIterator *)&v53, false, true) < 0 )
        goto LABEL_97;
      v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, D3DKMDT_HVIDPNTARGETMODESET__ **, _DXGK_VIDPNTARGETMODESET_INTERFACE **))(v61[2] + 72LL))(
              *v61,
              v58[1],
              &v55,
              &v57);
      LODWORD(v53) = v32;
      if ( v32 < 0 )
      {
        WdLogSingleEntry3(2, v32, *v61, v58[1]);
        v21 = v53;
        WdLogGlobalForLineNumber = 208;
        if ( (int)v53 < 0 )
        {
LABEL_42:
          TopologyIterator::~TopologyIterator((TopologyIterator *)&v53);
          Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
          ExReleaseResourceAndLeaveCriticalRegion(v5);
          return v21;
        }
      }
      v33 = v59;
      v51 = 0;
      if ( v59 != nullptr )
      {
        v34 = *v59;
        if ( (unsigned int)v34 < *(_DWORD *)(v16 + 224) )
          v51 = *(_QWORD *)(*(_QWORD *)(v16 + 216) + 72 * v34 + 56);
      }
      v35 = 0;
      v36 = 0;
      if ( *(_DWORD *)(v16 + 224) == 0 )
        goto LABEL_98;
      v37 = v68;
      do
      {
        v38 = *(_QWORD *)(v16 + 216) + 72 * v36;
        if ( *(_BYTE *)(v38 + 1) != 0
          && (v33 == nullptr || v33[2] == *(_DWORD *)(v38 + 12) && v33[3] == *(_DWORD *)(v38 + 16)) )
        {
          if ( *(_QWORD *)(v38 + 56) > v51 + v37 )
          {
            v39 = (_QWORD *)WdLogNewEntry5_WdTrace();
            v39[3] = *(unsigned int *)(v38 + 12);
            v39[4] = *(unsigned int *)(v38 + 16);
            v39[5] = *(unsigned int *)(v38 + 20);
            v39[6] = *(unsigned int *)(v38 + 24);
            v39[7] = *(unsigned int *)(v38 + 48);
            WdLogGlobalForLineNumber = 398;
            *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = *(_QWORD *)(v38 + 56);
            WdLogGlobalForLineNumber = 399;
          }
          else
          {
            if ( (int)INDIRECT_DEVICE::AddSingleTargetMode(
                        (INDIRECT_DEVICE *)(9 * v36),
                        v57,
                        v55,
                        (const struct TARGET_MONITOR_MODE *)v38,
                        v36) < 0 )
              break;
            ++v35;
          }
          v33 = v59;
        }
        v36 = (unsigned int)(v36 + 1);
      }
      while ( (unsigned int)v36 < *(_DWORD *)(v16 + 224) );
      v5 = v72;
      if ( v35 == 0 )
      {
LABEL_98:
        v8 = 0xC0000001;
        v48 = 408;
        WdLogSingleEntry1(2, 408);
LABEL_93:
        WdLogGlobalForLineNumber = v48;
LABEL_94:
        TopologyIterator::~TopologyIterator((TopologyIterator *)&v53);
        goto LABEL_95;
      }
      v40 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, D3DKMDT_HVIDPNTARGETMODESET__ *))(v61[2] + 80LL))(
              *v61,
              v58[1],
              v55);
      LODWORD(v53) = v40;
      if ( v40 >= 0 )
      {
        v55 = nullptr;
      }
      else
      {
        WdLogSingleEntry4(2, v40, *v61, v58[1], v55);
        v21 = v53;
        WdLogGlobalForLineNumber = 224;
        if ( (int)v53 < 0 )
          goto LABEL_42;
      }
      v2 = v62;
    }
    if ( (int)TopologyIterator::ReleaseModes((TopologyIterator *)&v53, true, true) < 0 )
    {
LABEL_97:
      v8 = v53;
      goto LABEL_94;
    }
    if ( v52 )
    {
      v63 -= *(_QWORD *)(v16 + 232);
      v64 = v63;
    }
    if ( v49 )
    {
      v65 -= *(_QWORD *)(v16 + 232);
      v66 = v65;
    }
    v42 = v58;
    v43 = &v75;
    for ( i = 2; i != 0; --i )
    {
      *(_OWORD *)v43 = *v42;
      *((_OWORD *)v43 + 1) = v42[1];
      *((_OWORD *)v43 + 2) = v42[2];
      *((_OWORD *)v43 + 3) = v42[3];
      *((_OWORD *)v43 + 4) = v42[4];
      *((_OWORD *)v43 + 5) = v42[5];
      *((_OWORD *)v43 + 6) = v42[6];
      v43 += 16;
      v45 = v42[7];
      v42 += 8;
      *((_OWORD *)v43 - 1) = v45;
    }
    EnumPivotType = v2->EnumPivotType;
    LOBYTE(v41) = 0;
    *(_OWORD *)v43 = *v42;
    *((_OWORD *)v43 + 1) = v42[1];
    *((_OWORD *)v43 + 2) = v42[2];
    *((_OWORD *)v43 + 3) = v42[3];
    *((_OWORD *)v43 + 4) = v42[4];
    *((_OWORD *)v43 + 5) = v42[5];
    v43[12] = *((_QWORD *)v42 + 12);
    if ( __PAIR64__(v2->EnumPivot.VidPnSourceId, EnumPivotType) == __PAIR64__(v75, 3)
      && v2->EnumPivot.VidPnTargetId == HIDWORD(v75) )
    {
      goto LABEL_84;
    }
    if ( HIDWORD(v76) == 254 )
    {
      v77 = 1;
      LOBYTE(v41) = 1;
    }
    if ( EnumPivotType != D3DKMDT_EPT_ROTATION )
    {
LABEL_84:
      if ( *(_QWORD *)&v2->EnumPivot == v75 )
        goto LABEL_87;
    }
    if ( v78 != 254 )
    {
LABEL_87:
      if ( (_BYTE)v41 == 0 )
        goto LABEL_89;
    }
    else
    {
      v79 = 17;
    }
    v47 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64))(v71 + 56))(v70.m128i_i64[0], &v75, v41);
    v8 = v47;
    if ( v47 < 0 )
    {
      WdLogSingleEntry2(2, v47, v70.m128i_i64[0]);
      WdLogGlobalForLineNumber = 475;
      goto LABEL_94;
    }
LABEL_89:
    TopologyIterator::operator++((TopologyIterator *)&v53);
    v14 = v53;
    v8 = v53;
    v3 = v73;
    v11 = v74;
  }
  TopologyIterator::~TopologyIterator((TopologyIterator *)&v53);
LABEL_101:
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExReleaseResourceAndLeaveCriticalRegion(v5);
  return 3223192321LL;
}


// ==================== 0x14000c0c4: ?IsSupportedVidPn@INDIRECT_DEVICE@@QEAAJPEAU_DXGKARG_ISSUPPORTEDVIDPN@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::IsSupportedVidPn(INDIRECT_DEVICE *this, _DXGKARG_ISSUPPORTEDVIDPN *a2)
{
  struct _ERESOURCE *v3; // r15
  int v5; // ebx
  D3DKMDT_HVIDPN hDesiredVidPn; // rax
  int v7; // eax
  unsigned int v8; // eax
  unsigned int i; // r14d
  int v10; // eax
  int v11; // r14d
  int v12; // eax
  unsigned __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  D3DKMDT_HVIDPN v15; // [rsp+38h] [rbp-30h] BYREF
  __m128i v16; // [rsp+40h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp-18h]
  int v18; // [rsp+A0h] [rbp+38h] BYREF
  unsigned __int64 v19; // [rsp+A8h] [rbp+40h] BYREF
  unsigned __int64 v20; // [rsp+B0h] [rbp+48h] BYREF
  unsigned __int64 v21; // [rsp+B8h] [rbp+50h] BYREF

  v3 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceShared(v3);
  if ( a2 != nullptr )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = 105;
    hDesiredVidPn = a2->hDesiredVidPn;
    v17 = 0;
    WdLogGlobalForLineNumber = 105;
    v15 = hDesiredVidPn;
    v16 = 0;
    v7 = TopologyHelper::Init((TopologyHelper *)&v15, (const _DXGKRNL_INTERFACE *)((char *)this + 56));
    v5 = v7;
    if ( v7 < 0 )
    {
      WdLogSingleEntry1(2, v7);
      WdLogGlobalForLineNumber = 111;
      goto LABEL_21;
    }
    v8 = *((_DWORD *)this + 227);
    for ( i = 0; i < v8; ++i )
    {
      v20 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64 *))(v17 + 8))(v16.m128i_i64[0], i, &v20);
      v5 = v10;
      if ( v10 == -1071774919 )
      {
        v20 = 0;
      }
      else
      {
        if ( v10 < 0 )
        {
          WdLogSingleEntry1(2, v10);
          WdLogGlobalForLineNumber = 127;
          goto LABEL_21;
        }
        if ( v20 > 1 )
        {
          WdLogSingleEntry1(3, 134);
          WdLogGlobalForLineNumber = 134;
          a2->IsVidPnSupported = 0;
          Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
          v5 = 0;
          goto LABEL_22;
        }
      }
      v8 = *((_DWORD *)this + 227);
    }
    v11 = 0;
    if ( v8 != 0 )
    {
      while ( 1 )
      {
        v18 = 0;
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(v17 + 24))(
                v16.m128i_i64[0],
                (unsigned int)(v11 + 256),
                &v18);
        v5 = v12;
        if ( v12 < 0 )
          break;
        if ( (unsigned int)++v11 >= *((_DWORD *)this + 227) )
          goto LABEL_14;
      }
      WdLogSingleEntry1(2, v12);
      WdLogGlobalForLineNumber = 146;
    }
    else
    {
LABEL_14:
      v19 = 0;
      v14 = 0;
      v21 = 0;
      v5 = INDIRECT_DEVICE::ComputeVidPnBandwidth(this, (TopologyHelper *)&v15, &v19, &v14, &v21);
      if ( v5 >= 0 )
      {
        if ( v19 <= *((_QWORD *)this + 114) )
        {
          a2->IsVidPnSupported = 1;
        }
        else
        {
          a2->IsVidPnSupported = 0;
          *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = 163;
          WdLogGlobalForLineNumber = 163;
        }
      }
    }
LABEL_21:
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  }
  else
  {
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    v5 = -1073741811;
  }
LABEL_22:
  ExReleaseResourceAndLeaveCriticalRegion(v3);
  return (unsigned int)v5;
}


// ==================== 0x14000c30c: ?QueryConnectionChange@INDIRECT_DEVICE@@QEAAJPEAU_DXGKARG_QUERYCONNECTIONCHANGE@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::QueryConnectionChange(
        struct _PAGED_LOOKASIDE_LIST *this,
        _DXGKARG_QUERYCONNECTIONCHANGE *a2)
{
  struct _ERESOURCE *v3; // rbx
  _QWORD *v5; // rax
  struct _PAGED_LOOKASIDE_LIST *v6; // rdx
  _QWORD *Alignment; // rcx

  v3 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceShared(v3);
  v5 = this + 10;
  v6 = *((struct _PAGED_LOOKASIDE_LIST **)this + 160);
  if ( v6 == this + 10 )
  {
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    ExReleaseResourceAndLeaveCriticalRegion(v3);
    return 255;
  }
  else
  {
    if ( (_QWORD *)v6->L.ListHead.Region != v5
      || (Alignment = (_QWORD *)v6->L.ListHead.Alignment,
          *(struct _PAGED_LOOKASIDE_LIST **)(v6->L.ListHead.Alignment + 8) != v6) )
    {
      __fastfail(3u);
    }
    *v5 = Alignment;
    Alignment[1] = v5;
    *(_OWORD *)&a2->ConnectionChange.ConnectionChangeId = *(_OWORD *)&v6->L.Depth;
    *(_QWORD *)&a2->ConnectionChange.TargetJoin.NewTargetId = *(_QWORD *)&v6->L.FreeMisses;
    ExFreeToPagedLookasideList(this + 9, v6);
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    ExReleaseResourceAndLeaveCriticalRegion(v3);
    return 0;
  }
}


// ==================== 0x14000c3d4: ?QueryVidPnHWCapability@INDIRECT_DEVICE@@QEAAJPEAU_DXGKARG_QUERYVIDPNHWCAPABILITY@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::QueryVidPnHWCapability(INDIRECT_DEVICE *this, _DXGKARG_QUERYVIDPNHWCAPABILITY *a2)
{
  *(_DWORD *)&a2->VidPnHWCaps |= 0x3Fu;
  return 0;
}


// ==================== 0x14000c3e4: ?RecommendFunctionalVidPn@INDIRECT_DEVICE@@QEAAJQEBU_DXGKARG_RECOMMENDFUNCTIONALVIDPN@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::RecommendFunctionalVidPn(
        INDIRECT_DEVICE *this,
        const _DXGKARG_RECOMMENDFUNCTIONALVIDPN *const a2)
{
  if ( a2 == nullptr )
    return 3221225485LL;
  WdLogSingleEntry1(1, 190);
  WdLogGlobalForLineNumber = 190;
  return 3223192355LL;
}


// ==================== 0x14000c428: ?RecommendMonitorModes@INDIRECT_DEVICE@@QEAAJQEBU_DXGKARG_RECOMMENDMONITORMODES@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::RecommendMonitorModes(
        INDIRECT_DEVICE *this,
        const _DXGKARG_RECOMMENDMONITORMODES *const a2)
{
  struct _ERESOURCE *v2; // rsi
  __int64 v5; // rdi
  unsigned int v6; // r14d
  __int64 v7; // r13
  int v8; // r15d
  __int64 v9; // rax
  __int64 v11; // [rsp+88h] [rbp+50h] BYREF
  __int64 v12; // [rsp+90h] [rbp+58h]
  __int64 v13; // [rsp+98h] [rbp+60h]

  v2 = (struct _ERESOURCE *)((char *)this + 960);
  v11 = 0;
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceShared(v2);
  if ( a2 != nullptr
    && a2->pMonitorSourceModeSetInterface != nullptr
    && (*((_DWORD *)this + 1) != 0 || a2->VideoPresentTargetId == 256) )
  {
    v5 = *((_QWORD *)this + 103) + 320LL * (a2->VideoPresentTargetId - 256);
    v6 = 0;
    if ( *(_DWORD *)(v5 + 224) == 0 )
    {
LABEL_14:
      Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
      ExReleaseResourceAndLeaveCriticalRegion(v2);
      return 0;
    }
    while ( 1 )
    {
      v7 = *(_QWORD *)(v5 + 216);
      if ( *(_BYTE *)(v7 + 72LL * v6) != 0 )
      {
        v8 = ((__int64 (__fastcall *)(D3DKMDT_HMONITORSOURCEMODESET, __int64 *))a2->pMonitorSourceModeSetInterface->pfnCreateNewModeInfo)(
               a2->hMonitorSourceModeSet,
               &v11);
        if ( v8 < 0 )
        {
          Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
          ExReleaseResourceAndLeaveCriticalRegion(v2);
          return (unsigned int)v8;
        }
        v9 = v11;
        if ( v11 == 0 )
        {
          WdLogSingleEntry1(1, 624);
          v9 = v11;
          WdLogGlobalForLineNumber = 624;
        }
        *(_DWORD *)(v9 + 8) = 255;
        *(_QWORD *)(v11 + 12) = *(_QWORD *)(v7 + 72LL * v6 + 4);
        v12 = *(_QWORD *)(v7 + 72LL * v6 + 12);
        *(_QWORD *)(v11 + 20) = v12;
        v13 = *(_QWORD *)(v7 + 72LL * v6 + 20);
        *(_QWORD *)(v11 + 28) = v13;
        *(_QWORD *)(v11 + 36) = *(_QWORD *)(v7 + 72LL * v6 + 28);
        *(_QWORD *)(v11 + 48) = *(_QWORD *)(v7 + 72LL * v6 + 40);
        *(_DWORD *)(v11 + 56) = 1;
        *(_DWORD *)(v11 + 84) = 5;
        *(_DWORD *)(v11 + 64) = 2;
        *(_DWORD *)(v11 + 68) = 8;
        *(_DWORD *)(v11 + 72) = 8;
        *(_DWORD *)(v11 + 76) = 8;
        *(_DWORD *)(v11 + 80) = 8;
        *(_DWORD *)(v11 + 88) = 2 - (*(_BYTE *)(v7 + 72LL * v6 + 52) != 0);
        if ( ((int (__fastcall *)(D3DKMDT_HMONITORSOURCEMODESET, __int64))a2->pMonitorSourceModeSetInterface->pfnAddMode)(
               a2->hMonitorSourceModeSet,
               v11) < 0
          && ((int (__fastcall *)(D3DKMDT_HMONITORSOURCEMODESET, __int64))a2->pMonitorSourceModeSetInterface->pfnReleaseModeInfo)(
               a2->hMonitorSourceModeSet,
               v11) < 0 )
        {
          WdLogSingleEntry1(1, 654);
          WdLogGlobalForLineNumber = 654;
        }
      }
      if ( ++v6 >= *(_DWORD *)(v5 + 224) )
        goto LABEL_14;
    }
  }
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExReleaseResourceAndLeaveCriticalRegion(v2);
  return 3221225485LL;
}


// ==================== 0x14000c6b0: ?SetTargetAdjustedColorimetry@INDIRECT_DEVICE@@QEAAJPEAU_DXGKARG_SETTARGETADJUSTEDCOLORIMETRY2@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::SetTargetAdjustedColorimetry(
        INDIRECT_DEVICE *this,
        _DXGKARG_SETTARGETADJUSTEDCOLORIMETRY2 *a2)
{
  struct _ERESOURCE *v3; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v6; // edx
  __int64 v7; // r8

  v3 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceShared(v3);
  IsEnabledDeviceUsageNoInline = Feature_IndirectKmd_SkipDuplicateGammaUpdates__private_IsEnabledDeviceUsageNoInline();
  v6 = *((_DWORD *)this + 227);
  v7 = a2->TargetId - 256;
  if ( IsEnabledDeviceUsageNoInline != 0 )
  {
    if ( (unsigned int)v7 < v6 )
    {
LABEL_3:
      *(_DWORD *)(320 * v7 + *((_QWORD *)this + 103) + 288) = a2->SdrWhiteLevel;
      Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
      ExReleaseResourceAndLeaveCriticalRegion(v3);
      return 0;
    }
  }
  else if ( (unsigned int)v7 <= v6 )
  {
    goto LABEL_3;
  }
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExReleaseResourceAndLeaveCriticalRegion(v3);
  return 3221225485LL;
}


// ==================== 0x14000c764: ?SetTargetGamma@INDIRECT_DEVICE@@QEAAJPEBU_DXGKARG_SETTARGETGAMMA@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::SetTargetGamma(INDIRECT_DEVICE *this, const _DXGKARG_SETTARGETGAMMA *a2)
{
  struct _ERESOURCE *v4; // rsi
  int v5; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v7; // rbx
  D3DDDI_GAMMARAMP_TYPE Type; // eax
  SIZE_T v9; // rdx
  size_t v10; // r8
  SIZE_T DataSize; // rdx
  int v12; // eax
  unsigned int v13; // edi
  void *v15; // rcx
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r15
  SIZE_T v20; // rdx
  __int64 v21; // rcx
  _DWORD *v22; // rax
  D3DDDI_GAMMARAMP_TYPE v23; // eax
  size_t v24; // r8
  SIZE_T v25; // rdx
  int v26; // eax
  unsigned int v27; // r14d
  void *v28; // rcx
  _DWORD *v29; // rdi
  _DWORD *v30; // rax
  int v31; // [rsp+80h] [rbp+18h]

  v4 = (struct _ERESOURCE *)((char *)this + 960);
  if ( (unsigned int)Feature_IndirectKmd_SkipDuplicateGammaUpdates__private_IsEnabledDeviceUsageNoInline() == 0 )
  {
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    ExEnterCriticalRegionAndAcquireResourceShared(v4);
    if ( a2 != nullptr )
    {
      if ( a2->GammaRamp.Type != D3DDDI_GAMMARAMP_DEFAULT && a2->GammaRamp.Type != D3DDDI_GAMMARAMP_RGB256x3x16 )
      {
        if ( a2->GammaRamp.Type != D3DDDI_GAMMARAMP_MATRIX_3x4 )
        {
          WdLogSingleEntry1(2, a2->GammaRamp.Type);
          WdLogGlobalForLineNumber = 1266;
LABEL_35:
          Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
          ExReleaseResourceAndLeaveCriticalRegion(v4);
          return 3221225659LL;
        }
        if ( *((_BYTE *)this + 927) == 0 )
        {
          v5 = 1262;
          WdLogSingleEntry1(1, 1262);
LABEL_34:
          WdLogGlobalForLineNumber = v5;
          goto LABEL_35;
        }
      }
      if ( *((_BYTE *)this + 872) != 0 && (*((_BYTE *)this + 927) != 0 || *((_BYTE *)this + 920) != 0) )
      {
        Pool2 = (_DWORD *)ExAllocatePool2(256, 49220, 1264870473);
        v7 = Pool2;
        if ( Pool2 != nullptr )
        {
          memset(Pool2, 0, 0xC044u);
          *v7 = 6;
          v7[2] = a2->TargetId - 256;
          v7[3] = a2->GammaRamp.Type;
          Type = a2->GammaRamp.Type;
          if ( Type == D3DDDI_GAMMARAMP_RGB256x3x16 )
          {
            DataSize = a2->GammaRamp.DataSize;
            v10 = 1536;
            if ( DataSize >= 0x600 )
              goto LABEL_19;
            WdLogSingleEntry1(2, DataSize);
            WdLogGlobalForLineNumber = 1295;
          }
          else
          {
            if ( Type != D3DDDI_GAMMARAMP_MATRIX_3x4 )
            {
LABEL_20:
              v12 = INDIRECT_DEVICE::SendMessageToUserMode(this, 0xC044u, v7, 0, nullptr, nullptr, nullptr, nullptr);
              v13 = v12;
              if ( v12 < 0 )
              {
                WdLogSingleEntry1(2, v12);
                WdLogGlobalForLineNumber = 1319;
                ExFreePoolWithTag(v7, 0);
                Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
                ExReleaseResourceAndLeaveCriticalRegion(v4);
                return v13;
              }
              v15 = v7;
LABEL_23:
              ExFreePoolWithTag(v15, 0);
              goto LABEL_24;
            }
            v9 = a2->GammaRamp.DataSize;
            if ( v9 >= 0xC034 )
            {
              v10 = 49204;
LABEL_19:
              memmove(v7 + 4, a2->GammaRamp.Data.pRgb256x3x16, v10);
              goto LABEL_20;
            }
            WdLogSingleEntry1(2, v9);
            WdLogGlobalForLineNumber = 1308;
          }
          goto LABEL_65;
        }
        v16 = 1276;
        WdLogSingleEntry1(2, 1276);
        goto LABEL_68;
      }
LABEL_24:
      Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
      ExReleaseResourceAndLeaveCriticalRegion(v4);
      return 0;
    }
LABEL_66:
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    ExReleaseResourceAndLeaveCriticalRegion(v4);
    return 3221225485LL;
  }
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceExclusive(v4);
  if ( a2 == nullptr )
    goto LABEL_66;
  v17 = a2->GammaRamp.Type;
  if ( a2->GammaRamp.Type != D3DDDI_GAMMARAMP_DEFAULT && a2->GammaRamp.Type != D3DDDI_GAMMARAMP_RGB256x3x16 )
  {
    if ( a2->GammaRamp.Type != D3DDDI_GAMMARAMP_MATRIX_3x4 )
    {
      WdLogSingleEntry1(2, v17);
      WdLogGlobalForLineNumber = 1146;
      goto LABEL_35;
    }
    if ( *((_BYTE *)this + 927) == 0 )
    {
      v5 = 1142;
      WdLogSingleEntry1(1, 1142);
      goto LABEL_34;
    }
  }
  if ( *((_BYTE *)this + 872) == 0 || *((_BYTE *)this + 927) == 0 && *((_BYTE *)this + 920) == 0 )
    goto LABEL_24;
  v18 = a2->TargetId - 256;
  v31 = v18;
  if ( (unsigned int)v18 >= *((_DWORD *)this + 227) )
  {
    WdLogSingleEntry1(2, a2->TargetId);
    WdLogGlobalForLineNumber = 1155;
    goto LABEL_66;
  }
  v19 = *((_QWORD *)this + 103) + 320 * v18;
  if ( (_DWORD)v17 == 4 )
  {
    v20 = a2->GammaRamp.DataSize;
    if ( v20 < 0xC034 )
    {
      WdLogSingleEntry1(2, v20);
      WdLogGlobalForLineNumber = 1165;
      goto LABEL_66;
    }
    v21 = *(_QWORD *)(v19 + 304);
    if ( v21 != 0
      && *(_DWORD *)(v21 + 12) == 4
      && memcmp((const void *)(v21 + 16), a2->GammaRamp.Data.pRgb256x3x16, 0xC034u) == 0 )
    {
      goto LABEL_24;
    }
  }
  v22 = (_DWORD *)ExAllocatePool2(256, 49220, 1264870473);
  v7 = v22;
  if ( v22 == nullptr )
  {
    v16 = 1184;
    WdLogSingleEntry1(2, 1184);
LABEL_68:
    WdLogGlobalForLineNumber = v16;
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    ExReleaseResourceAndLeaveCriticalRegion(v4);
    return 3221225495LL;
  }
  memset(v22, 0, 0xC044u);
  v7[2] = v31;
  *v7 = 6;
  v7[3] = a2->GammaRamp.Type;
  v23 = a2->GammaRamp.Type;
  if ( v23 == D3DDDI_GAMMARAMP_RGB256x3x16 )
  {
    v25 = a2->GammaRamp.DataSize;
    v24 = 1536;
    if ( v25 < 0x600 )
    {
      WdLogSingleEntry1(2, v25);
      WdLogGlobalForLineNumber = 1203;
LABEL_65:
      ExFreePoolWithTag(v7, 0);
      goto LABEL_66;
    }
    goto LABEL_52;
  }
  if ( v23 == D3DDDI_GAMMARAMP_MATRIX_3x4 )
  {
    v24 = 49204;
LABEL_52:
    memmove(v7 + 4, a2->GammaRamp.Data.pRgb256x3x16, v24);
  }
  v26 = INDIRECT_DEVICE::SendMessageToUserMode(this, 0xC044u, v7, 0, nullptr, nullptr, nullptr, nullptr);
  v27 = v26;
  if ( v26 >= 0 )
  {
    v28 = *(void **)(v19 + 304);
    if ( a2->GammaRamp.Type == D3DDDI_GAMMARAMP_MATRIX_3x4 )
    {
      v29 = nullptr;
      if ( v28 != nullptr )
        ExFreePoolWithTag(v28, 0);
      v30 = v7;
    }
    else
    {
      if ( v28 != nullptr )
        ExFreePoolWithTag(v28, 0);
      v30 = nullptr;
      v29 = v7;
    }
    *(_QWORD *)(v19 + 304) = v30;
    if ( v29 == nullptr )
      goto LABEL_24;
    v15 = v29;
    goto LABEL_23;
  }
  WdLogSingleEntry1(2, v26);
  WdLogGlobalForLineNumber = 1219;
  ExFreePoolWithTag(v7, 0);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExReleaseResourceAndLeaveCriticalRegion(v4);
  return v27;
}


// ==================== 0x14000cd00: ?SetTimingsFromVidPn@INDIRECT_DEVICE@@QEAAJPEAU_DXGKARG_SETTIMINGSFROMVIDPN@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::SetTimingsFromVidPn(INDIRECT_DEVICE *this, _DXGKARG_SETTIMINGSFROMVIDPN *a2)
{
  _DXGKARG_SETTIMINGSFROMVIDPN *v2; // r13
  struct _ERESOURCE *v3; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // eax
  unsigned int i; // r14d
  __int64 v10; // rbx
  unsigned int v11; // edx
  __int64 v12; // rax
  D3DKMDT_HVIDPN hFunctionalVidPn; // r14
  UINT PathCount; // r12d
  __int64 (__fastcall *v15)(D3DKMDT_HVIDPN, __int64, __int64 *); // rax
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  int v22; // eax
  DXGK_SET_TIMING_PATH_INFO *j; // rdx
  __int64 v24; // rcx
  BOOL *v25; // r8
  int v26; // r14d
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  BOOL *Pool2; // rax
  BOOL *v31; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v33; // rdx
  int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r12
  int v39; // ecx
  __int64 v40; // rax
  __int64 v41; // r13
  int v42; // eax
  int v43; // eax
  __int64 v44; // rax
  __int64 v45; // rcx
  int v46; // eax
  DXGK_SET_TIMING_PATH_INFO *v47; // r14
  D3DKMDT_HVIDPN v48; // rcx
  int v49; // eax
  __int64 v50; // rcx
  _OWORD *v51; // rcx
  __int64 v52; // rax
  _OWORD *v53; // rdx
  __int128 v54; // xmm0
  __int64 v55; // rcx
  int v56; // eax
  struct _KEVENT *v57; // rcx
  unsigned int v58; // eax
  BOOL *v59; // r8
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  int v66; // eax
  unsigned int v67; // r12d
  __int64 v68; // rax
  __int64 v69; // [rsp+60h] [rbp-79h] BYREF
  __int64 v70; // [rsp+68h] [rbp-71h] BYREF
  DXGK_SET_TIMING_PATH_INFO *v71; // [rsp+70h] [rbp-69h]
  UINT v72; // [rsp+78h] [rbp-61h]
  unsigned int v73; // [rsp+7Ch] [rbp-5Dh]
  __int64 v74; // [rsp+80h] [rbp-59h]
  __int64 v75; // [rsp+88h] [rbp-51h] BYREF
  __int64 v76; // [rsp+90h] [rbp-49h] BYREF
  __int64 v77; // [rsp+98h] [rbp-41h] BYREF
  D3DKMDT_HVIDPN v78; // [rsp+A0h] [rbp-39h]
  __int64 v79; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v80; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v81; // [rsp+B8h] [rbp-21h] BYREF
  BOOL *v82; // [rsp+C0h] [rbp-19h]
  void *v83; // [rsp+C8h] [rbp-11h]
  __int64 v84; // [rsp+D0h] [rbp-9h] BYREF
  __int64 v85; // [rsp+D8h] [rbp-1h] BYREF
  PVOID P; // [rsp+E0h] [rbp+7h]
  unsigned int v87; // [rsp+140h] [rbp+67h] BYREF
  _DXGKARG_SETTIMINGSFROMVIDPN *v88; // [rsp+148h] [rbp+6Fh]
  BOOL v89; // [rsp+150h] [rbp+77h]
  int v90; // [rsp+158h] [rbp+7Fh]

  v88 = a2;
  v2 = a2;
  v3 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceExclusive(v3);
  if ( v2 != nullptr )
  {
    if ( (Microsoft_Windows_IndirectDisplays_ClassExtension_EventsEnableBits & 2) != 0 )
      McTemplateK0xq_EtwWriteTransfer(v6, v5, v7, this, v2->PathCount);
    `anonymous namespace'::CALLONEXIT<<lambda_bd554ddd1f9fda9e2fe11075810952ec> >(&v69, (__int64)this);
    v8 = *((_DWORD *)this + 227);
    for ( i = 0; i < v8; v8 = *((_DWORD *)this + 227) )
    {
      v10 = *((_QWORD *)this + 104) + 240LL * i;
      *(_DWORD *)(v10 + 4) = 0;
      INDIRECT_DEVICE::OnSourcePowerOff(this, (VIDPN_SOURCE_INFO *)v10);
      *(_QWORD *)(v10 + 48) = 0;
      *(_QWORD *)(v10 + 56) = 0;
      *(_OWORD *)(v10 + 8) = 0;
      ++i;
      *(_OWORD *)(v10 + 24) = 0;
      *(_QWORD *)(v10 + 40) = 0;
    }
    v11 = 0;
    if ( v8 != 0 )
    {
      do
      {
        v12 = v11++;
        *(_DWORD *)(320 * v12 + *((_QWORD *)this + 103)) = -1;
      }
      while ( v11 < *((_DWORD *)this + 227) );
    }
    hFunctionalVidPn = v2->hFunctionalVidPn;
    PathCount = v2->PathCount;
    v15 = *((__int64 (__fastcall **)(D3DKMDT_HVIDPN, __int64, __int64 *))this + 25);
    v70 = 0;
    v72 = PathCount;
    v78 = hFunctionalVidPn;
    v16 = v15(hFunctionalVidPn, 1, &v70);
    v17 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry1(2, v16);
      WdLogGlobalForLineNumber = 762;
      if ( (Microsoft_Windows_IndirectDisplays_ClassExtension_EventsEnableBits & 2) != 0 )
        McTemplateK0x_EtwWriteTransfer(v19, v18, v20, v69);
      Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
      ExReleaseResourceAndLeaveCriticalRegion(v3);
      return v17;
    }
    v85 = 0;
    v84 = 0;
    v22 = (*(__int64 (__fastcall **)(D3DKMDT_HVIDPN, __int64 *, __int64 *))(v70 + 8))(hFunctionalVidPn, &v85, &v84);
    v26 = v22;
    if ( v22 < 0 )
    {
      WdLogSingleEntry1(2, v22);
      WdLogGlobalForLineNumber = 771;
LABEL_15:
      if ( (Microsoft_Windows_IndirectDisplays_ClassExtension_EventsEnableBits & 2) != 0 )
        McTemplateK0x_EtwWriteTransfer(v28, v27, v29, v69);
      Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
      ExReleaseResourceAndLeaveCriticalRegion(v3);
      return (unsigned int)v26;
    }
    P = nullptr;
    Pool2 = nullptr;
    v73 = 0;
    v31 = nullptr;
    v83 = nullptr;
    if ( *((_BYTE *)this + 872) != 0 )
    {
      v73 = 80 * PathCount + 16;
      IsEnabledDeviceUsageNoInline = Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
      v33 = 80 * PathCount + 16;
      if ( IsEnabledDeviceUsageNoInline != 0 )
      {
        Pool2 = (BOOL *)ExAllocatePool2(256, v33, 1097098313);
        v31 = Pool2;
        if ( Pool2 == nullptr )
        {
          v34 = 788;
          WdLogSingleEntry1(2, 788);
          goto LABEL_24;
        }
      }
      else
      {
        Pool2 = (BOOL *)ExAllocatePool2(256, v33, 1264870473);
        P = Pool2;
        if ( Pool2 == nullptr )
        {
          v34 = 799;
          WdLogSingleEntry1(2, 799);
LABEL_24:
          WdLogGlobalForLineNumber = v34;
          if ( (Microsoft_Windows_IndirectDisplays_ClassExtension_EventsEnableBits & 2) != 0 )
            McTemplateK0x_EtwWriteTransfer(v36, v35, v37, v69);
          Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
          ExReleaseResourceAndLeaveCriticalRegion(v3);
          return 3221225495LL;
        }
      }
      PathCount = v72;
      v2 = v88;
      Pool2[2] = v72;
      v83 = Pool2;
      *Pool2 = 18;
    }
    v90 = 0;
    if ( PathCount == 0 )
    {
LABEL_78:
      if ( *((_BYTE *)this + 872) != 0 )
      {
        v66 = INDIRECT_DEVICE::SendMessageToUserMode(this, v73, v83, 0, nullptr, nullptr, nullptr, nullptr);
        if ( v66 < 0 )
        {
          WdLogSingleEntry1(2, v66);
          WdLogGlobalForLineNumber = 951;
        }
        if ( (unsigned int)Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline() == 0 && P != nullptr )
          ExFreePoolWithTag(P, 0);
        v67 = 0;
      }
      else
      {
        v67 = v26;
        if ( v26 < 0 )
        {
          for ( j = nullptr;
                (unsigned int)j < *((_DWORD *)this + 227);
                *(_DWORD *)(240 * v68 + *((_QWORD *)this + 104) + 4) = 0 )
          {
            v68 = (unsigned int)j;
            j = (DXGK_SET_TIMING_PATH_INFO *)(unsigned int)((_DWORD)j + 1);
            v24 = 240 * v68;
          }
        }
      }
      if ( v31 != nullptr )
        ExFreePoolWithTag(v31, 0);
      if ( (Microsoft_Windows_IndirectDisplays_ClassExtension_EventsEnableBits & 2) != 0 )
        McTemplateK0x_EtwWriteTransfer(v24, j, v25, v69);
      Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
      ExReleaseResourceAndLeaveCriticalRegion(v3);
      return v67;
    }
    v38 = 0;
    v82 = Pool2 + 5;
    while ( 1 )
    {
      j = v2->pSetTimingPathInfo;
      v39 = -1;
      v71 = j;
      v40 = j[v38].VidPnTargetId - 256;
      v87 = 0xFFFFFFFF;
      v41 = *((_QWORD *)this + 103) + 320 * v40;
      if ( j[v38].Input.Active != 0 )
      {
        v42 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(v84 + 24))(v85, j[v38].VidPnTargetId, &v87);
        v26 = v42;
        if ( v42 < 0 )
        {
          WdLogSingleEntry2(2, v71[v38].VidPnTargetId, v42);
          WdLogGlobalForLineNumber = 828;
          goto LABEL_63;
        }
        v39 = v87;
        j = v71;
      }
      v89 = j[v38].Input.VidPnPathUpdates != 0 || *(_DWORD *)v41 != v39;
      *(_DWORD *)v41 = v39;
      if ( v87 != -1 )
      {
        v76 = 0;
        v79 = 0;
        v74 = *((_QWORD *)this + 104) + 240LL * v87;
        v43 = (*(__int64 (__fastcall **)(D3DKMDT_HVIDPN, _QWORD, __int64 *, __int64 *))(v70 + 16))(v78, v87, &v76, &v79);
        v26 = v43;
        if ( v43 < 0 )
        {
          WdLogSingleEntry2(2, v87, v43);
          WdLogGlobalForLineNumber = 847;
LABEL_63:
          if ( v31 != nullptr )
            ExFreePoolWithTag(v31, 0);
          goto LABEL_15;
        }
        v75 = 0;
        v26 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v79 + 24))(v76, &v75);
        if ( v26 >= 0 )
        {
          v44 = v75;
          if ( v75 == 0 )
          {
            WdLogSingleEntry1(1, 856);
            v44 = v75;
            WdLogGlobalForLineNumber = 856;
          }
          v45 = v74;
          *(_OWORD *)(v74 + 8) = *(_OWORD *)v44;
          *(_OWORD *)(v45 + 24) = *(_OWORD *)(v44 + 16);
          *(_QWORD *)(v45 + 40) = *(_QWORD *)(v44 + 32);
          v26 = (*(__int64 (__fastcall **)(__int64, __int64))(v79 + 32))(v76, v75);
        }
        v46 = (*(__int64 (__fastcall **)(D3DKMDT_HVIDPN, __int64))(v70 + 24))(v78, v76);
        if ( v26 < 0 || (v26 = v46, v46 < 0) )
        {
          WdLogSingleEntry1(2, v26);
          WdLogGlobalForLineNumber = 866;
          goto LABEL_63;
        }
        v47 = v71;
        v48 = v78;
        *(_DWORD *)(v74 + 4) = 1;
        v77 = 0;
        v81 = 0;
        v49 = (*(__int64 (__fastcall **)(D3DKMDT_HVIDPN, _QWORD, __int64 *, __int64 *))(v70 + 56))(
                v48,
                v47[v38].VidPnTargetId,
                &v77,
                &v81);
        LODWORD(v74) = v49;
        if ( v49 < 0 )
        {
          WdLogSingleEntry2(2, v47[v38].VidPnTargetId, v49);
          WdLogGlobalForLineNumber = 879;
          if ( v31 != nullptr )
            ExFreePoolWithTag(v31, 0);
          if ( (Microsoft_Windows_IndirectDisplays_ClassExtension_EventsEnableBits & 2) != 0 )
            McTemplateK0x_EtwWriteTransfer(v64, v63, v65, v69);
          Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
          ExReleaseResourceAndLeaveCriticalRegion(v3);
          return (unsigned int)v74;
        }
        v80 = 0;
        v26 = (*(__int64 (__fastcall **)(__int64, __int64 *))(v81 + 24))(v77, &v80);
        if ( v26 >= 0 )
        {
          v50 = v80;
          if ( v80 == 0 )
          {
            WdLogSingleEntry1(1, 887);
            v50 = v80;
            WdLogGlobalForLineNumber = 887;
          }
          if ( `anonymous namespace'::TargetModeKnown(v50, v41) == 0 )
          {
            WdLogSingleEntry1(2, 892);
            WdLogGlobalForLineNumber = 892;
            if ( v31 != nullptr )
              ExFreePoolWithTag(v31, 0);
            if ( (Microsoft_Windows_IndirectDisplays_ClassExtension_EventsEnableBits & 2) != 0 )
              McTemplateK0x_EtwWriteTransfer(v61, v60, v62, v69);
            goto LABEL_69;
          }
          v52 = v81;
          v53 = v51;
          *(_OWORD *)(v41 + 8) = *v51;
          *(_OWORD *)(v41 + 24) = v51[1];
          *(_OWORD *)(v41 + 40) = v51[2];
          *(_OWORD *)(v41 + 56) = v51[3];
          v54 = v51[4];
          v55 = v77;
          *(_OWORD *)(v41 + 72) = v54;
          v26 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(v52 + 32))(v55, v53);
        }
        v56 = (*(__int64 (__fastcall **)(D3DKMDT_HVIDPN, __int64))(v70 + 64))(v78, v77);
        if ( v26 < 0 || (v26 = v56, v56 < 0) )
        {
          WdLogSingleEntry1(2, v26);
          WdLogGlobalForLineNumber = 904;
          goto LABEL_63;
        }
        v57 = *(struct _KEVENT **)(v41 + 272);
        if ( v57 != nullptr )
        {
          KeSetEvent(v57, 0, 0);
          ObfDereferenceObject(*(PVOID *)(v41 + 272));
          *(_QWORD *)(v41 + 272) = 0;
        }
        j = v71;
      }
      j[v38].TargetState.TargetId = j[v38].VidPnTargetId;
      v24 = *(_QWORD *)(v41 + 280);
      *(_QWORD *)(v41 + 280) = v24 + 1;
      v58 = *((_DWORD *)&j[v38].TargetState + 2) & 0xFEFFFFFF;
      j[v38].TargetState.ConnectionChangeId = v24;
      *((_DWORD *)&j[v38].TargetState + 2) = v58 | 0xE000000;
      if ( (Microsoft_Windows_IndirectDisplays_ClassExtension_EventsEnableBits & 2) != 0 )
      {
        McTemplateK0xqqtqqqqq_EtwWriteTransfer(
          j[v38].VidPnTargetId - 256,
          (_DWORD)j,
          (_DWORD)v25,
          (_DWORD)this,
          j[v38].VidPnTargetId,
          v90,
          v89,
          *(_DWORD *)v41,
          *(_DWORD *)(v41 + 20),
          *(_DWORD *)(v41 + 24),
          j[v38].OutputColorSpace,
          j[v38].SelectedWireFormat.Rgb);
        j = v71;
      }
      v59 = v82;
      if ( *((_BYTE *)this + 872) != 0 )
      {
        *(v82 - 1) = j[v38].VidPnTargetId - 256;
        *v59 = v89;
        v59[1] = *(_DWORD *)v41;
        *(_OWORD *)(v59 + 3) = *(_OWORD *)(v41 + 16);
        *(_OWORD *)(v59 + 7) = *(_OWORD *)(v41 + 32);
        *(_OWORD *)(v59 + 11) = *(_OWORD *)(v41 + 48);
        *(_QWORD *)(v59 + 15) = *(_QWORD *)(v41 + 64);
        v59[17] = j[v38].OutputColorSpace;
        v59[18] = j[v38].SelectedWireFormat.Value;
      }
      v25 = v59 + 20;
      v82 = v25;
      ++v38;
      if ( ++v90 >= v72 )
        goto LABEL_78;
      v2 = v88;
    }
  }
  WdLogSingleEntry1(2, 720);
  WdLogGlobalForLineNumber = 720;
LABEL_69:
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExReleaseResourceAndLeaveCriticalRegion(v3);
  return 3221225485LL;
}


// ==================== 0x14000d660: ?SetVidPnSourceVisibility@INDIRECT_DEVICE@@QEAAJPEBU_DXGKARG_SETVIDPNSOURCEVISIBILITY@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::SetVidPnSourceVisibility(
        INDIRECT_DEVICE *this,
        const _DXGKARG_SETVIDPNSOURCEVISIBILITY *a2)
{
  struct _ERESOURCE *v3; // rbp
  unsigned int v5; // ebx
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v6; // ecx
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v7; // r14d
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // edi
  __int64 v9; // r12
  int Visible; // eax
  int v11; // eax
  _DWORD v13[4]; // [rsp+48h] [rbp-40h] BYREF

  v3 = (struct _ERESOURCE *)((char *)this + 960);
  v5 = 0;
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceExclusive(v3);
  if ( a2 != nullptr && (v6 = a2->VidPnSourceId, v7 = *((_DWORD *)this + 227), a2->VidPnSourceId < v7) )
  {
    if ( v6 != -3 )
      v7 = v6 + 1;
    VidPnSourceId = 0;
    if ( v6 != -3 )
      VidPnSourceId = a2->VidPnSourceId;
    if ( VidPnSourceId < v7 )
    {
      v9 = 240LL * VidPnSourceId;
      while ( 1 )
      {
        *(_DWORD *)(v9 + *((_QWORD *)this + 104)) = a2->Visible;
        if ( *((_BYTE *)this + 872) != 0 )
        {
          Visible = a2->Visible;
          v13[1] = 0;
          v13[0] = 1;
          v13[2] = VidPnSourceId;
          v13[3] = Visible;
          v11 = INDIRECT_DEVICE::SendMessageToUserMode(this, 0x10u, v13, 0, nullptr, nullptr, nullptr, nullptr);
          v5 = v11;
          if ( v11 < 0 )
            break;
        }
        ++VidPnSourceId;
        v9 += 240;
        if ( VidPnSourceId >= v7 )
        {
          v5 = 0;
          goto LABEL_13;
        }
      }
      WdLogSingleEntry1(2, v11);
      WdLogGlobalForLineNumber = 519;
    }
LABEL_13:
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    ExReleaseResourceAndLeaveCriticalRegion(v3);
    return v5;
  }
  else
  {
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    ExReleaseResourceAndLeaveCriticalRegion(v3);
    return 3221225485LL;
  }
}


// ==================== 0x14000d7dc: ?UpdateActiveVidPnPresentPath@INDIRECT_DEVICE@@QEAAJQEBU_DXGKARG_UPDATEACTIVEVIDPNPRESENTPATH@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::UpdateActiveVidPnPresentPath(
        INDIRECT_DEVICE *this,
        const _DXGKARG_UPDATEACTIVEVIDPNPRESENTPATH *const a2)
{
  __int64 Type; // rdx
  _DWORD *Pool2; // rax
  _DWORD *v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx

  if ( a2 == nullptr )
    return 3221225485LL;
  Type = a2->VidPnPresentPathInfo.GammaRamp.Type;
  if ( (_DWORD)Type == 1 || (_DWORD)Type == 2 )
  {
    if ( *((_BYTE *)this + 872) != 0 && *((_BYTE *)this + 920) != 0 )
    {
      Pool2 = (_DWORD *)ExAllocatePool2(256, 49220, 1264870473);
      v7 = Pool2;
      if ( Pool2 != nullptr )
      {
        memset(Pool2, 0, 0xC044u);
        *v7 = 6;
        v7[2] = a2->VidPnPresentPathInfo.VidPnTargetId - 256;
        v7[3] = a2->VidPnPresentPathInfo.GammaRamp.Type;
        if ( a2->VidPnPresentPathInfo.GammaRamp.Type == D3DDDI_GAMMARAMP_RGB256x3x16
          && a2->VidPnPresentPathInfo.GammaRamp.DataSize >= 0x600 )
        {
          memmove(v7 + 4, a2->VidPnPresentPathInfo.GammaRamp.Data.pRgb256x3x16, 0x600u);
        }
        v8 = INDIRECT_DEVICE::SendMessageToUserMode(this, 0xC044u, v7, 0, nullptr, nullptr, nullptr, nullptr);
        v9 = v8;
        if ( v8 >= 0 )
        {
          v9 = 0;
        }
        else
        {
          WdLogSingleEntry1(2, v8);
          WdLogGlobalForLineNumber = 576;
        }
        ExFreePoolWithTag(v7, 0);
        return v9;
      }
      else
      {
        WdLogSingleEntry1(2, 557);
        WdLogGlobalForLineNumber = 557;
        return 3221225495LL;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    WdLogSingleEntry1(2, Type);
    WdLogGlobalForLineNumber = 547;
    return 3221225659LL;
  }
}


// ==================== 0x14000d974: ?UpdateMinBandwidth@VIDPN_TARGET_INFO@@QEAAXXZ ====================
void __fastcall VIDPN_TARGET_INFO::UpdateMinBandwidth(VIDPN_TARGET_INFO *this)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  unsigned __int64 v3; // rax

  *((_QWORD *)this + 29) = -1;
  v1 = 0;
  v2 = *((_QWORD *)this + 27);
  if ( v2 != 0 )
  {
    while ( (unsigned int)v1 < *((_DWORD *)this + 56) )
    {
      if ( *(_BYTE *)(v2 + 72 * v1 + 1) != 0 )
      {
        v3 = *(_QWORD *)(v2 + 72 * v1 + 56);
        if ( *((_QWORD *)this + 29) > v3 )
          *((_QWORD *)this + 29) = v3;
      }
      v1 = (unsigned int)(v1 + 1);
    }
  }
  if ( *((_QWORD *)this + 29) == -1 )
    *((_QWORD *)this + 29) = 0;
}


// ==================== 0x14000d9d4: ?UpdateMonitorLinkInfo@INDIRECT_DEVICE@@QEAAJPEAU_DXGKARG_UPDATEMONITORLINKINFO@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::UpdateMonitorLinkInfo(INDIRECT_DEVICE *this, _DXGKARG_UPDATEMONITORLINKINFO *a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v5; // r10d
  __int64 v6; // r9
  D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *v8; // rdx
  DXGK_MONITORLINKINFO_CAPABILITIES v9; // ecx

  IsEnabledDeviceUsageNoInline = Feature_IndirectKmd_SkipDuplicateGammaUpdates__private_IsEnabledDeviceUsageNoInline();
  v5 = *((_DWORD *)this + 227);
  v6 = a2->VideoPresentTargetId - 256;
  if ( IsEnabledDeviceUsageNoInline != 0 )
  {
    if ( (unsigned int)v6 >= v5 )
    {
      WdLogSingleEntry1(2, a2->VideoPresentTargetId);
      WdLogGlobalForLineNumber = 684;
      return 3221225485LL;
    }
  }
  else if ( (unsigned int)v6 > v5 )
  {
    WdLogSingleEntry1(2, a2->VideoPresentTargetId);
    WdLogGlobalForLineNumber = 692;
    return 3221225485LL;
  }
  v8 = (D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *)(*((_QWORD *)this + 103) + 320 * v6);
  a2->MonitorLinkInfo.Capabilities.Value = 0;
  v9.Value = 2 * (v8[73].Value & 1);
  a2->MonitorLinkInfo.Capabilities = v9;
  a2->MonitorLinkInfo.Capabilities.Value = v9.Value | (4 * (v8[74].Value & 1));
  a2->MonitorLinkInfo.DitheringSupport = v8[78];
  return 0;
}


// ==================== 0x14000dbf4: ?AcquireModes@TopologyIterator@@QEAAJ_N0@Z ====================
__int64 __fastcall TopologyIterator::AcquireModes(TopologyIterator *this)
{
  _QWORD *v2; // rdi
  int v3; // eax
  int v4; // eax
  _QWORD *v5; // rdi
  int v6; // eax
  __int64 result; // rax

  v2 = (_QWORD *)((char *)this + 8);
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, char *))(*(_QWORD *)(*((_QWORD *)this + 9) + 16LL) + 16LL))(
         **((_QWORD **)this + 9),
         **((unsigned int **)this + 5),
         (char *)this + 8,
         (char *)this + 24);
  *(_DWORD *)this = v3;
  if ( v3 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(*((_QWORD *)this + 3) + 24LL))(*v2, (char *)this + 56);
    *(_DWORD *)this = v4;
    if ( v4 >= 0 )
    {
      v5 = (_QWORD *)((char *)this + 16);
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, char *))(*(_QWORD *)(*((_QWORD *)this + 9) + 16LL) + 56LL))(
             **((_QWORD **)this + 9),
             *(unsigned int *)(*((_QWORD *)this + 5) + 4LL),
             (char *)this + 16,
             (char *)this + 32);
      *(_DWORD *)this = v6;
      if ( v6 >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, char *))(*((_QWORD *)this + 4) + 24LL))(*v5, (char *)this + 64);
        *(_DWORD *)this = result;
        if ( (int)result >= 0 )
          return result;
        WdLogSingleEntry2(2, (int)result, *v5);
        WdLogGlobalForLineNumber = 104;
      }
      else
      {
        WdLogSingleEntry3(2, v6, **((_QWORD **)this + 9), *(unsigned int *)(*((_QWORD *)this + 5) + 4LL));
        WdLogGlobalForLineNumber = 96;
      }
    }
    else
    {
      WdLogSingleEntry2(2, v4, *v2);
      WdLogGlobalForLineNumber = 83;
    }
  }
  else
  {
    WdLogSingleEntry3(2, v3, **((_QWORD **)this + 9), **((unsigned int **)this + 5));
    WdLogGlobalForLineNumber = 75;
  }
  return *(unsigned int *)this;
}


// ==================== 0x14000dd54: ?Init@TopologyHelper@@QEAAJAEBU_DXGKRNL_INTERFACE@@@Z ====================
__int64 __fastcall TopologyHelper::Init(TopologyHelper *this, const _DXGKRNL_INTERFACE *a2)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  int v5; // eax

  result = ((__int64 (__fastcall *)(_QWORD, __int64, char *))a2->DxgkCbQueryVidPnInterface)(
             *(_QWORD *)this,
             1,
             (char *)this + 16);
  v4 = 0;
  if ( (int)result >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(*((_QWORD *)this + 2) + 8LL))(
           *(_QWORD *)this,
           (char *)this + 8,
           (char *)this + 24);
    if ( v5 < 0 )
      return (unsigned int)v5;
    return v4;
  }
  return result;
}


// ==================== 0x14000ddbc: ?ReleaseModes@TopologyIterator@@QEAAJ_N0@Z ====================
__int64 __fastcall TopologyIterator::ReleaseModes(TopologyIterator *this, char a2, char a3)
{
  if ( a2 != 0 && *((_QWORD *)this + 7) != 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD))(*((_QWORD *)this + 3) + 32LL))(*((_QWORD *)this + 1)) < 0 )
    {
      WdLogSingleEntry1(1, 118);
      WdLogGlobalForLineNumber = 118;
    }
    *((_QWORD *)this + 7) = 0;
  }
  if ( a3 != 0 )
  {
    if ( *((_QWORD *)this + 8) != 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD))(*((_QWORD *)this + 4) + 32LL))(*((_QWORD *)this + 2)) < 0 )
      {
        WdLogSingleEntry1(1, 124);
        WdLogGlobalForLineNumber = 124;
      }
      *((_QWORD *)this + 8) = 0;
    }
    if ( *((_QWORD *)this + 2) != 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD))(*(_QWORD *)(*((_QWORD *)this + 9) + 16LL) + 64LL))(**((_QWORD **)this + 9)) < 0 )
      {
        WdLogSingleEntry1(1, 130);
        WdLogGlobalForLineNumber = 130;
      }
      *((_QWORD *)this + 2) = 0;
    }
  }
  if ( a2 != 0 && *((_QWORD *)this + 1) != 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD))(*(_QWORD *)(*((_QWORD *)this + 9) + 16LL) + 24LL))(**((_QWORD **)this + 9)) < 0 )
    {
      WdLogSingleEntry1(1, 136);
      WdLogGlobalForLineNumber = 136;
    }
    *((_QWORD *)this + 1) = 0;
  }
  return *(unsigned int *)this;
}


// ==================== 0x14000df10: <lambda_d3f6885b853900ca9f7e79fb41d94694>::<lambda_invoker_cdecl> ====================
void __fastcall <lambda_d3f6885b853900ca9f7e79fb41d94694>::<lambda_invoker_cdecl>(
        INDIRECT_DEVICE *a1,
        _IO_STATUS_BLOCK *a2)
{
  INDIRECT_DEVICE::PostStartDeviceCallback(a1, a2);
}


// ==================== 0x14000e100: ?DispatchIoRequest@INDIRECT_DEVICE@@QEAAJKPEAU_VIDEO_REQUEST_PACKET@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::DispatchIoRequest(INDIRECT_DEVICE *this, __int64 a2, _VIDEO_REQUEST_PACKET *a3)
{
  return a3 != nullptr ? -1073741822 : -1073741811;
}


// ==================== 0x14000e118: ?Escape@INDIRECT_DEVICE@@QEAAJPEBU_DXGKARG_ESCAPE@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::Escape(INDIRECT_DEVICE *this, const _DXGKARG_ESCAPE *a2)
{
  return 0;
}


// ==================== 0x14000e124: ?GetChildContainerId@INDIRECT_DEVICE@@QEAAJKPEAU_DXGK_CHILD_CONTAINER_ID@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::GetChildContainerId(INDIRECT_DEVICE *this, int a2, _DXGK_CHILD_CONTAINER_ID *a3)
{
  struct _ERESOURCE *v4; // rbp
  __int64 v7; // rbx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx

  v4 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceExclusive(v4);
  v7 = (unsigned int)(a2 - 256);
  if ( (unsigned int)v7 < *((_DWORD *)this + 227) )
  {
    v9 = 5 * v7;
    v8 = 0;
    v10 = *((_QWORD *)this + 103) + (v9 << 6);
    if ( *(_DWORD *)(v10 + 152) != 0 )
    {
      a3->ContainerId = *(GUID *)(v10 + 156);
      Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    }
    else
    {
      *(GUID *)(v10 + 156) = a3->ContainerId;
      Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
      v8 = 0xC01D0001;
    }
  }
  else
  {
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    v8 = 0xC000000D;
  }
  ExReleaseResourceAndLeaveCriticalRegion(v4);
  return v8;
}


// ==================== 0x14000e1e4: ?KmdDodAllocUnicodeString@@YAJPEAU_UNICODE_STRING@@K@Z ====================
__int64 __fastcall KmdDodAllocUnicodeString(_UNICODE_STRING *a1, __int16 a2)
{
  __int64 v3; // rdx
  WCHAR *Pool2; // rax

  *a1 = 0;
  v3 = (unsigned __int16)(2 * (a2 + 1));
  a1->MaximumLength = v3;
  Pool2 = (WCHAR *)ExAllocatePool2(256, v3, 1264870473);
  a1->Buffer = Pool2;
  if ( Pool2 != nullptr )
  {
    *Pool2 = 0;
    return 0;
  }
  else
  {
    a1->Length = 0u;
    a1->MaximumLength = 0u;
    WdLogSingleEntry1(6, 1450);
    WdLogGlobalForLineNumber = 1450;
    return 3221225495LL;
  }
}


// ==================== 0x14000e260: ?KmdDodDdiAddDevice@@YAJPEAU_DEVICE_OBJECT@@PEAPEAX@Z ====================
__int64 __fastcall KmdDodDdiAddDevice(_DEVICE_OBJECT *a1, INDIRECT_DEVICE **a2)
{
  int v4; // ebx
  INDIRECT_DEVICE *Pool2; // rax
  INDIRECT_DEVICE *v7; // rax
  ULONG Type; // [rsp+48h] [rbp+7h] BYREF
  ULONG RequiredSize; // [rsp+4Ch] [rbp+Bh] BYREF
  unsigned int v10; // [rsp+50h] [rbp+Fh] BYREF
  _LUID Data; // [rsp+58h] [rbp+17h] BYREF
  _GUID v12; // [rsp+68h] [rbp+27h] BYREF
  _GUID v13; // [rsp+78h] [rbp+37h] BYREF

  if ( a1 == nullptr || a2 == nullptr )
    return 3221225485LL;
  *a2 = nullptr;
  Type = 0;
  RequiredSize = 0;
  Data = 0;
  v10 = 0;
  v13 = 0;
  if ( IoGetDevicePropertyData(a1, &DEVPKEY_Device_TerminalLuid, 0, 0, 8u, &Data, &RequiredSize, &Type) >= 0
    && Type == 4099
    && RequiredSize == 8 )
  {
    if ( IoGetDevicePropertyData(a1, &DEVPKEY_Device_SessionId, 0, 0, 4u, &v10, &RequiredSize, &Type) < 0
      || Type != 7
      || RequiredSize != 4 )
    {
      v4 = 172;
      WdLogSingleEntry1(2, 172);
      goto LABEL_14;
    }
    if ( IoGetDevicePropertyData(a1, &DEVPKEY_Device_ActivityId, 0, 0, 0x10u, &v13, &RequiredSize, &Type) < 0
      || Type != 4099
      || RequiredSize != 16 )
    {
      v4 = 188;
      WdLogSingleEntry1(2, 188);
LABEL_14:
      WdLogGlobalForLineNumber = v4;
      return 3221225473LL;
    }
  }
  Pool2 = (INDIRECT_DEVICE *)ExAllocatePool2(64, 1344, 1264870473);
  if ( Pool2 != nullptr && (v12 = v13, (v7 = INDIRECT_DEVICE::INDIRECT_DEVICE(Pool2, a1, Data, v10, &v12)) != nullptr) )
  {
    *a2 = v7;
    return 0;
  }
  else
  {
    WdLogSingleEntry1(6, 197);
    WdLogGlobalForLineNumber = 197;
    return 3221225495LL;
  }
}


// ==================== 0x14000e4a0: ?KmdDodDdiRemoveDevice@@YAJPEAX@Z ====================
__int64 __fastcall KmdDodDdiRemoveDevice(INDIRECT_DEVICE *P)
{
  if ( P == nullptr || *(_DWORD *)P != 1264870473 )
    return 3221225485LL;
  INDIRECT_DEVICE::~INDIRECT_DEVICE(P);
  ExFreePoolWithTag(P, 0);
  return 0;
}


// ==================== 0x14000e4f0: ?KmdDodDdiUnload@@YAXXZ ====================
void __fastcall KmdDodDdiUnload()
{
  if ( stru_140008420.Buffer != nullptr )
  {
    ExFreePoolWithTag(stru_140008420.Buffer, 0);
    stru_140008420 = 0;
  }
  if ( g_wil_details_featureChangeNotification != 0 )
  {
    RtlUnregisterFeatureConfigurationChangeNotification();
    g_wil_details_featureChangeNotification = 0;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
  McGenEventUnregister_EtwUnregister();
}


// ==================== 0x14000e570: ?KmdDodInterfaceReferenceNop@@YAXPEAX@Z ====================
void __fastcall KmdDodInterfaceReferenceNop(void *a1)
{
  ;
}


// ==================== 0x14000e57c: ?PostStartDevice@INDIRECT_DEVICE@@QEAAJJ@Z ====================
__int64 __fastcall INDIRECT_DEVICE::PostStartDevice(INDIRECT_DEVICE *this, int a2)
{
  __int64 v3; // rax
  __m128i v4; // xmm0
  _DWORD v5[3]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v6; // [rsp+4Ch] [rbp-3Ch]
  __int64 v7; // [rsp+54h] [rbp-34h]
  __m128i v8; // [rsp+5Ch] [rbp-2Ch]
  int v9; // [rsp+6Ch] [rbp-1Ch]

  if ( *((_DWORD *)this + 1) == 2 )
    return 0;
  v3 = *(_QWORD *)((char *)this + 44);
  v4 = *((__m128i *)this + 59);
  v5[1] = 0;
  v6 = v3;
  v7 = *(_QWORD *)((char *)this + 932);
  LODWORD(v3) = *((_DWORD *)this + 235);
  v5[2] = a2;
  v9 = v3;
  v5[0] = 4;
  v8 = v4;
  return INDIRECT_DEVICE::SendMessageToUserMode(
           this,
           0x30u,
           v5,
           0x10u,
           (char *)this + 888,
           (void (*)(void *, _IO_STATUS_BLOCK *))<lambda_d3f6885b853900ca9f7e79fb41d94694>::<lambda_invoker_cdecl>,
           this,
           nullptr);
}


// ==================== 0x14000e62c: ?PostStartDeviceCallback@INDIRECT_DEVICE@@QEAAXPEAU_IO_STATUS_BLOCK@@@Z ====================
void __fastcall INDIRECT_DEVICE::PostStartDeviceCallback(INDIRECT_DEVICE *this, _IO_STATUS_BLOCK *a2)
{
  struct _ERESOURCE *v3; // rsi
  NTSTATUS v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  NTSTATUS v9; // eax
  struct _KEVENT *v10; // rbp
  __int64 v11; // rbx
  NTSTATUS v12; // eax
  char v13; // [rsp+38h] [rbp-20h]
  PVOID Object; // [rsp+60h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+10h] BYREF

  v3 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceExclusive(v3);
  if ( a2->Status >= 0 )
  {
    if ( *((_BYTE *)this + 9) != 0 )
    {
      v5 = PsLookupProcessByProcessId((HANDLE)*((unsigned int *)this + 222), (PEPROCESS *)this + 110);
      if ( v5 >= 0 )
      {
        v6 = *((_QWORD *)this + 112);
        v7 = *((_QWORD *)this + 110);
        Handle = nullptr;
        v13 = 0;
        v8 = ObDuplicateObject(v7, v6, 0, &Handle, 0, 512, 2, v13);
        if ( v8 >= 0 )
        {
          Object = nullptr;
          v9 = ObReferenceObjectByHandle(Handle, 3u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, nullptr);
          v10 = (struct _KEVENT *)Object;
          v11 = v9;
          if ( v9 >= 0 )
          {
            *((_BYTE *)this + 872) = 1;
            KeSetEvent(v10, 0, 0);
            ObfDereferenceObject(v10);
            ObCloseHandle(Handle, 0);
            v12 = IoSetDeviceInterfaceState((PUNICODE_STRING)this + 67, 1u);
            if ( v12 < 0 )
            {
              WdLogSingleEntry1(1, v12);
              WdLogGlobalForLineNumber = 551;
            }
          }
          else
          {
            ObCloseHandle(Handle, 0);
            WdLogSingleEntry1(2, v11);
            WdLogGlobalForLineNumber = 533;
          }
        }
        else
        {
          WdLogSingleEntry1(2, v8);
          WdLogGlobalForLineNumber = 523;
        }
      }
      else
      {
        WdLogSingleEntry2(2, *((unsigned int *)this + 222), v5);
        WdLogGlobalForLineNumber = 514;
      }
    }
  }
  else
  {
    WdLogSingleEntry1(2, a2->Status);
    WdLogGlobalForLineNumber = 505;
  }
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExReleaseResourceAndLeaveCriticalRegion(v3);
}


// ==================== 0x14000e84c: ?PresentDisplayOnly@INDIRECT_DEVICE@@QEAAJPEBU_DXGKARG_PRESENT_DISPLAYONLY@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::PresentDisplayOnly(INDIRECT_DEVICE *this, const _DXGKARG_PRESENT_DISPLAYONLY *a2)
{
  if ( a2 != nullptr
    && a2->VidPnSourceId < *((_DWORD *)this + 227)
    && a2->BytesPerPixel == 4
    && (a2->NumMoves == 0 || a2->pMoves != nullptr)
    && (a2->NumDirtyRects == 0 || a2->pDirtyRect != nullptr) )
  {
    return 0;
  }
  else
  {
    return 3221225485LL;
  }
}


// ==================== 0x14000e890: ?QueryAdapterInfo@INDIRECT_DEVICE@@QEAAJPEBU_DXGKARG_QUERYADAPTERINFO@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::QueryAdapterInfo(INDIRECT_DEVICE *this, const _DXGKARG_QUERYADAPTERINFO *a2)
{
  struct _ERESOURCE *v3; // rbx
  unsigned int v5; // edi
  void **v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rdx
  size_t v9; // rax
  UINT v11; // eax
  _DWORD *v12; // rdi
  int v13; // eax
  int v14; // eax
  size_t OutputDataSize; // rax
  _QWORD *pOutputData; // rdi
  int v17; // ecx
  int v18; // eax
  unsigned int v19; // ecx

  v3 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceShared(v3);
  if ( a2 == nullptr )
    goto LABEL_20;
  switch ( a2->Type )
  {
    case DXGKQAITYPE_DRIVERCAPS:
      OutputDataSize = a2->OutputDataSize;
      if ( (unsigned int)OutputDataSize < 0x250 )
        goto LABEL_20;
      pOutputData = a2->pOutputData;
      memset(pOutputData, 0, OutputDataSize);
      *pOutputData = -1;
      *((_DWORD *)pOutputData + 84) = 12800;
      *((_DWORD *)pOutputData + 2) = 0;
      pOutputData[2] = 0;
      *((_DWORD *)pOutputData + 10) = 0;
      pOutputData[8] = 0;
      pOutputData[9] = 0;
      v17 = *((_BYTE *)this + 923) != 0 ? 512 : 256;
      *((_DWORD *)pOutputData + 6) = v17;
      *((_DWORD *)pOutputData + 7) = v17;
      *((_DWORD *)pOutputData + 8) |= 7u;
      v18 = *((_DWORD *)pOutputData + 12);
      *((_DWORD *)pOutputData + 9) = 0;
      v19 = v18 & 0xFFFFFFFE | (*((_BYTE *)this + 920) != 0);
      *((_DWORD *)pOutputData + 12) = v19;
      if ( *((_BYTE *)this + 927) != 0 )
        *((_DWORD *)pOutputData + 12) = v19 | 0x1C;
      *((_DWORD *)pOutputData + 11) = 0;
      pOutputData[7] = 0;
      *((_DWORD *)pOutputData + 13) = 0;
      break;
    case DXGKQAITYPE_DISPLAY_DRIVERCAPS_EXTENSION:
      v11 = a2->OutputDataSize;
      if ( v11 < 4 )
        goto LABEL_20;
      v12 = a2->pOutputData;
      memset(v12, 0, v11);
      v13 = *v12 | 2;
      *v12 = v13;
      if ( *((_BYTE *)this + 927) != 0 )
      {
        v14 = v13 | 4;
        *v12 = v14;
        if ( *((_BYTE *)this + 923) == 0 )
          *v12 = v14 | 0x10;
      }
      break;
    case DXGKQAITYPE_DISPLAYID_DESCRIPTOR:
      if ( a2->OutputDataSize >= 0x10 && a2->InputDataSize >= 4 )
      {
        v6 = (void **)a2->pOutputData;
        v7 = (unsigned int)(*(_DWORD *)a2->pInputData - 256);
        if ( (unsigned int)v7 < *((_DWORD *)this + 227) )
        {
          v8 = *((_QWORD *)this + 103) + 320 * v7;
          v9 = *(unsigned int *)(v8 + 208);
          if ( (_DWORD)v9 == 0 )
          {
            Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
            v5 = 0xC01D0001;
            goto LABEL_13;
          }
          if ( *(_DWORD *)v6 < (unsigned int)v9 )
          {
            *(_DWORD *)v6 = v9;
            Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
            v5 = 0xC0000023;
            goto LABEL_13;
          }
          memmove(v6[1], *(const void **)(v8 + 200), v9);
          break;
        }
      }
LABEL_20:
      Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
      ExReleaseResourceAndLeaveCriticalRegion(v3);
      return 3221225485LL;
    default:
      Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
      v5 = 0xC00000BB;
LABEL_13:
      ExReleaseResourceAndLeaveCriticalRegion(v3);
      return v5;
  }
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExReleaseResourceAndLeaveCriticalRegion(v3);
  return 0;
}


// ==================== 0x14000eab0: ?QueryChildRelations@INDIRECT_DEVICE@@QEAAJPEAU_DXGK_CHILD_DESCRIPTOR@@K@Z ====================
__int64 __fastcall INDIRECT_DEVICE::QueryChildRelations(
        INDIRECT_DEVICE *this,
        _DXGK_CHILD_DESCRIPTOR *a2,
        unsigned int a3)
{
  unsigned __int64 v3; // rbp
  struct _ERESOURCE *v4; // rdi
  __int64 v7; // rdx
  unsigned int v8; // ecx
  __int64 v9; // rdx
  int v10; // eax

  v3 = a3;
  v4 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceShared(v4);
  if ( a2 != nullptr && (v7 = *((unsigned int *)this + 227), v3 >= 28 * v7) )
  {
    v8 = 0;
    if ( (_DWORD)v7 != 0 )
    {
      do
      {
        v9 = v8;
        a2[v9].AcpiUid = 0;
        a2[v9].ChildDeviceType = TypeVideoOutput;
        a2[v9].ChildUid = v8 + 256;
        a2[v9].ChildCapabilities.Type.VideoOutput.SupportsSdtvModes = 0;
        a2[v9].ChildCapabilities.Type.VideoOutput.MonitorOrientationAwareness = D3DKMDT_MOA_NONE;
        v10 = *((_DWORD *)this + 1);
        if ( v10 != 0 || v8 != 0 )
          a2[v9].ChildCapabilities.Type.Other.MustBeZero = 17 - (v10 != 2);
        else
          a2[v9].ChildCapabilities.Type.Other.MustBeZero = 15;
        ++v8;
        a2[v9].ChildCapabilities.HpdAwareness = HpdAwarenessInterruptible;
      }
      while ( v8 < *((_DWORD *)this + 227) );
    }
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    ExReleaseResourceAndLeaveCriticalRegion(v4);
    return 0;
  }
  else
  {
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    ExReleaseResourceAndLeaveCriticalRegion(v4);
    return 3221225485LL;
  }
}


// ==================== 0x14000ebb0: ?QueryChildStatus@INDIRECT_DEVICE@@QEAAJPEAU_DXGK_CHILD_STATUS@@E@Z ====================
__int64 __fastcall INDIRECT_DEVICE::QueryChildStatus(INDIRECT_DEVICE *this, _DXGK_CHILD_STATUS *a2)
{
  struct _ERESOURCE *v3; // rbx
  __int64 v5; // rcx

  v3 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceShared(v3);
  if ( a2 == nullptr || (unsigned int)(v5 = a2->ChildUid - 256) >= *((_DWORD *)this + 227) )
  {
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    ExReleaseResourceAndLeaveCriticalRegion(v3);
    return 3221225485LL;
  }
  if ( a2->Type == StatusMiracastConnection )
  {
    a2->HotPlug.Connected = *(_BYTE *)(*((_QWORD *)this + 103) + 320 * v5 + 144);
    a2->Miracast.MiracastMonitorType = *(_DWORD *)(*((_QWORD *)this + 103) + 320 * v5 + 148);
LABEL_8:
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    ExReleaseResourceAndLeaveCriticalRegion(v3);
    return 0;
  }
  if ( a2->Type == StatusConnection )
  {
    a2->HotPlug.Connected = *(_BYTE *)(320 * v5 + *((_QWORD *)this + 103) + 144);
    goto LABEL_8;
  }
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExReleaseResourceAndLeaveCriticalRegion(v3);
  return 3221225659LL;
}


// ==================== 0x14000ecb0: ?QueryDeviceDescriptor@INDIRECT_DEVICE@@QEAAJKPEAU_DXGK_DEVICE_DESCRIPTOR@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::QueryDeviceDescriptor(INDIRECT_DEVICE *this, int a2, _DXGK_DEVICE_DESCRIPTOR *a3)
{
  unsigned int v3; // ebx
  struct _ERESOURCE *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rcx
  ULONG v10; // edx
  ULONG DescriptorOffset; // r9d
  ULONG DescriptorLength; // edx

  v3 = 0;
  if ( a3 == nullptr || a3->DescriptorBuffer == nullptr )
    return 3221225485LL;
  v7 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceShared(v7);
  v8 = (unsigned int)(a2 - 256);
  if ( (unsigned int)v8 >= *((_DWORD *)this + 227) )
  {
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    ExReleaseResourceAndLeaveCriticalRegion(v7);
    return 3221225485LL;
  }
  v9 = *((_QWORD *)this + 103) + 320 * v8;
  if ( *(_DWORD *)(v9 + 144) != 0 )
  {
    v10 = *(_DWORD *)(v9 + 184);
    if ( v10 != 0 )
    {
      DescriptorOffset = a3->DescriptorOffset;
      if ( a3->DescriptorOffset >= v10 )
      {
        Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
        v3 = 0xC01D0008;
      }
      else
      {
        DescriptorLength = v10 - DescriptorOffset;
        if ( DescriptorLength >= a3->DescriptorLength )
          DescriptorLength = a3->DescriptorLength;
        memmove(a3->DescriptorBuffer, (const void *)(*(_QWORD *)(v9 + 176) + DescriptorOffset), DescriptorLength);
        Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
      }
    }
    else
    {
      Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
      v3 = 0xC01D0001;
    }
  }
  else
  {
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    v3 = 0xC00000BB;
  }
  ExReleaseResourceAndLeaveCriticalRegion(v7);
  return v3;
}


// ==================== 0x14000edc8: ?QueryInterface@INDIRECT_DEVICE@@QEAAJPEAU_QUERY_INTERFACE@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::QueryInterface(INDIRECT_DEVICE *this, _QUERY_INTERFACE *a2)
{
  const GUID *InterfaceType; // rdx
  PINTERFACE Interface; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  PINTERFACE v10; // rax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  PINTERFACE v17; // rax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  PINTERFACE v23; // rax
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  PINTERFACE v26; // rax
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  PINTERFACE v31; // rax
  __int128 v32; // xmm1
  __int128 v33; // xmm0

  if ( a2 == nullptr )
    return 3221225485LL;
  InterfaceType = a2->InterfaceType;
  if ( InterfaceType == nullptr )
    return 3221225485LL;
  if ( InterfaceType->Data1 == 0xAF03F190
    && InterfaceType->Data2 == 0x22AFu
    && InterfaceType->Data3 == 0x48CBu
    && *(_QWORD *)InterfaceType->Data4 == 0x751A2768EB7BB94LL
    && a2->Size >= 0x40u
    && a2->Version == word_1400081A2 )
  {
    Interface = a2->Interface;
    v6 = *(_OWORD *)off_1400081B0;
    *(_OWORD *)&Interface->Size = unk_1400081A0;
    v7 = *(_OWORD *)off_1400081C0;
    *(_OWORD *)&Interface->InterfaceReference = v6;
    v8 = *(_OWORD *)&off_1400081D0;
    *(_OWORD *)&Interface[1].Size = v7;
    *(_OWORD *)&Interface[1].InterfaceReference = v8;
LABEL_8:
    a2->Interface->Context = this;
    return 0;
  }
  if ( InterfaceType->Data1 == 0x6BA41A33u
    && InterfaceType->Data2 == 0xFD2u
    && InterfaceType->Data3 == 0x4B3Du
    && *(_QWORD *)InterfaceType->Data4 == 0x9376ACCC47C427BCuLL
    && a2->Size >= 0x70u
    && a2->Version == word_140008132 )
  {
    v10 = a2->Interface;
    v11 = *(_OWORD *)off_140008140;
    *(_OWORD *)&v10->Size = unk_140008130;
    v12 = *(_OWORD *)off_140008150;
    *(_OWORD *)&v10->InterfaceReference = v11;
    v13 = *(_OWORD *)&off_140008160;
    *(_OWORD *)&v10[1].Size = v12;
    v14 = *(_OWORD *)off_140008170;
    *(_OWORD *)&v10[1].InterfaceReference = v13;
    v15 = *(_OWORD *)off_140008180;
    *(_OWORD *)&v10[2].Size = v14;
    v16 = *(_OWORD *)off_140008190;
    *(_OWORD *)&v10[2].InterfaceReference = v15;
    *(_OWORD *)&v10[3].Size = v16;
    goto LABEL_8;
  }
  if ( InterfaceType->Data1 == 0xBF4672DE
    && InterfaceType->Data2 == 0x6B4Eu
    && InterfaceType->Data3 == 0x4BE4u
    && *(_QWORD *)InterfaceType->Data4 == 0x99CA41EA96825A3LL
    && a2->Size == 104
    && a2->Version == word_1400080C2 )
  {
    v17 = a2->Interface;
    v18 = *(_OWORD *)off_1400080D0;
    *(_OWORD *)&v17->Size = unk_1400080C0;
    v19 = *(_OWORD *)off_1400080E0;
    *(_OWORD *)&v17->InterfaceReference = v18;
    v20 = *(_OWORD *)off_1400080F0;
    *(_OWORD *)&v17[1].Size = v19;
    v21 = *(_OWORD *)off_140008100;
    *(_OWORD *)&v17[1].InterfaceReference = v20;
    v22 = *(_OWORD *)&off_140008110;
    *(_OWORD *)&v17[2].Size = v21;
    *(_QWORD *)&v21 = off_140008120;
    *(_OWORD *)&v17[2].InterfaceReference = v22;
    *(_QWORD *)&v17[3].Size = v21;
    goto LABEL_8;
  }
  if ( InterfaceType->Data1 == 0x2564AA4Fu
    && InterfaceType->Data2 == 0xDDDBu
    && InterfaceType->Data3 == 0x4495u
    && *(_QWORD *)InterfaceType->Data4 == 0xD76341A8D46A97B4uLL
    && a2->Size == 48
    && a2->Version == word_14000808A )
  {
    v23 = a2->Interface;
    v24 = *(_OWORD *)off_140008098;
    *(_OWORD *)&v23->Size = unk_140008088;
    v25 = *(_OWORD *)&off_1400080A8;
    *(_OWORD *)&v23->InterfaceReference = v24;
    *(_OWORD *)&v23[1].Size = v25;
    goto LABEL_8;
  }
  if ( InterfaceType->Data1 == 0xCEC9AB31
    && InterfaceType->Data2 == 0x31ECu
    && InterfaceType->Data3 == 0x4F5Au
    && *(_QWORD *)InterfaceType->Data4 == 0xC9B1768347AB6887uLL
    && a2->Size >= 0x50u
    && a2->Version == word_140008002 )
  {
    v26 = a2->Interface;
    v27 = *(_OWORD *)off_140008010;
    *(_OWORD *)&v26->Size = unk_140008000;
    v28 = *(_OWORD *)off_140008020;
    *(_OWORD *)&v26->InterfaceReference = v27;
    v29 = *(_OWORD *)off_140008030;
    *(_OWORD *)&v26[1].Size = v28;
    v30 = *(_OWORD *)off_140008040;
    *(_OWORD *)&v26[1].InterfaceReference = v29;
    *(_OWORD *)&v26[2].Size = v30;
    goto LABEL_8;
  }
  if ( (unsigned int)Feature_IdAtomicI2C__private_IsEnabledDeviceUsageNoInline() != 0
    && a2->InterfaceType->Data1 == 0x15CCA904u
    && a2->InterfaceType->Data2 == 0x671u
    && a2->InterfaceType->Data3 == 0x4876u
    && *(_QWORD *)a2->InterfaceType->Data4 == 0x7A887DD802E31394LL
    && a2->Size == 56
    && a2->Version == word_140008052 )
  {
    v31 = a2->Interface;
    v32 = *(_OWORD *)off_140008060;
    *(_OWORD *)&v31->Size = unk_140008050;
    v33 = *(_OWORD *)&off_140008070;
    *(_OWORD *)&v31->InterfaceReference = v32;
    *(_QWORD *)&v32 = off_140008080;
    *(_OWORD *)&v31[1].Size = v33;
    v31[1].InterfaceReference = (PINTERFACE_REFERENCE)v32;
    goto LABEL_8;
  }
  return 3221225659LL;
}


// ==================== 0x14000f0b0: ?SetPalette@INDIRECT_DEVICE@@QEAAJPEBU_DXGKARG_SETPALETTE@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::SetPalette(INDIRECT_DEVICE *this, const _DXGKARG_SETPALETTE *a2)
{
  return a2 != nullptr ? -1073741637 : -1073741811;
}


// ==================== 0x14000f0c8: ?SetPowerState@INDIRECT_DEVICE@@QEAAJKW4_DEVICE_POWER_STATE@@W4POWER_ACTION@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::SetPowerState(
        INDIRECT_DEVICE *this,
        int a2,
        _DEVICE_POWER_STATE a3,
        POWER_ACTION a4)
{
  struct _ERESOURCE *v5; // rbx
  int v9; // edi
  _DWORD v11[6]; // [rsp+48h] [rbp-50h] BYREF

  v5 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceShared(v5);
  if ( a2 != -1 )
  {
    if ( (unsigned int)(a2 - 256) >= *((_DWORD *)this + 227) )
    {
      Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
      v9 = -1073741811;
      goto LABEL_10;
    }
    if ( *((_DWORD *)this + 1) == 1 || *((_BYTE *)this + 840) != 0 && *((_BYTE *)this + 841) != 0 )
    {
      v11[1] = 0;
      v11[0] = 0;
      v11[2] = a2 - 512;
      v11[3] = a3;
      v11[4] = a4;
      v9 = INDIRECT_DEVICE::SendMessageToUserMode(this, 0x14u, v11, 0, nullptr, nullptr, nullptr, nullptr);
      if ( v9 < 0 )
      {
        Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
LABEL_10:
        ExReleaseResourceAndLeaveCriticalRegion(v5);
        return (unsigned int)v9;
      }
    }
  }
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExReleaseResourceAndLeaveCriticalRegion(v5);
  return 0;
}


// ==================== 0x14000f1e4: ?SetPreStartPrivateData@INDIRECT_DEVICE@@QEAAJKPEBX@Z ====================
__int64 __fastcall INDIRECT_DEVICE::SetPreStartPrivateData(INDIRECT_DEVICE *this, int a2, _DWORD *a3)
{
  struct _ERESOURCE *v5; // r14
  int v6; // eax
  int v7; // ebx
  struct _DEVICE_OBJECT *v8; // rcx
  struct _DEVICE_OBJECT *v9; // rcx
  int v10; // ecx
  ULONG Type; // [rsp+40h] [rbp-10h] BYREF
  ULONG RequiredSize[3]; // [rsp+44h] [rbp-Ch] BYREF
  char v14; // [rsp+78h] [rbp+28h] BYREF
  char Data; // [rsp+88h] [rbp+38h] BYREF

  if ( a2 != 600 )
    return 0;
  v5 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceExclusive(v5);
  v6 = *((_DWORD *)this + 233);
  if ( a3[139] != 0 )
  {
    if ( v6 == 0 && *((_DWORD *)this + 234) == 0 )
    {
      v7 = 254;
      WdLogSingleEntry1(2, 254);
LABEL_30:
      WdLogGlobalForLineNumber = v7;
      goto LABEL_31;
    }
  }
  else if ( v6 != 0 || *((_DWORD *)this + 234) != 0 )
  {
    v7 = 259;
    WdLogSingleEntry1(2, 259);
    goto LABEL_30;
  }
  if ( a3[130] != 0 )
  {
    *((_DWORD *)this + 1) = 0;
  }
  else if ( a3[131] != 0 )
  {
    v8 = *((struct _DEVICE_OBJECT **)this + 2);
    *((_DWORD *)this + 1) = 2;
    Data = 0;
    RequiredSize[0] = 0;
    Type = 0;
    if ( IoGetDevicePropertyData(v8, &DEVPKEY_Gpu_IddVirtualMonitorDevice, 0, 0, 1u, &Data, RequiredSize, &Type) < 0
      || Type != 17
      || RequiredSize[0] != 1 )
    {
      v7 = 287;
      WdLogSingleEntry1(2, 287);
      goto LABEL_30;
    }
    v9 = *((struct _DEVICE_OBJECT **)this + 2);
    v14 = 0;
    if ( IoGetDevicePropertyData(v9, &DEVPKEY_Gpu_IddVirtualMonitorDeviceLowRights, 0, 0, 1u, &v14, RequiredSize, &Type) >= 0
      && Type == 17
      && RequiredSize[0] == 1 )
    {
      *((_BYTE *)this + 8) = v14 != 0;
    }
  }
  else
  {
    *((_DWORD *)this + 1) = 1;
  }
  if ( *((_DWORD *)this + 1) == 2 )
    *((_DWORD *)this + 266) = 0;
  else
    *((_DWORD *)this + 266) = (a3[132] != 0) + 1;
  v10 = a3[146];
  if ( (unsigned int)(v10 - 1) <= 0xF )
  {
    *((_DWORD *)this + 227) = v10;
    *((_BYTE *)this + 904) = a3[134] != 0;
    *((_BYTE *)this + 905) = a3[133] != 0;
    *((_BYTE *)this + 906) = a3[135] != 0;
    *((_BYTE *)this + 907) = a3[136] != 0;
    *((_BYTE *)this + 920) = a3[137] != 0;
    *((_BYTE *)this + 921) = a3[138] != 0;
    *((_QWORD *)this + 114) = *((_QWORD *)a3 + 74);
    *((_BYTE *)this + 922) = a3[141] != 0;
    *((_BYTE *)this + 923) = a3[139] != 0;
    *((_BYTE *)this + 924) = a3[142] != 0;
    *((_BYTE *)this + 925) = a3[143] != 0;
    *((_BYTE *)this + 926) = a3[140] != 0;
    *((_BYTE *)this + 927) = a3[144] != 0;
    if ( (unsigned int)Feature_IdAtomicI2C__private_IsEnabledDeviceUsageNoInline() != 0 )
      *((_BYTE *)this + 928) = a3[145] != 0;
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    ExReleaseResourceAndLeaveCriticalRegion(v5);
    return 0;
  }
  WdLogSingleEntry1(2, (unsigned int)a3[146]);
  WdLogGlobalForLineNumber = 331;
LABEL_31:
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExReleaseResourceAndLeaveCriticalRegion(v5);
  return 3221225485LL;
}


// ==================== 0x14000f540: ?StartDevice@INDIRECT_DEVICE@@QEAAJPEAU_DXGK_START_INFO@@PEAU_DXGKRNL_INTERFACE@@PEAK2@Z ====================
__int64 __fastcall INDIRECT_DEVICE::StartDevice(
        INDIRECT_DEVICE *this,
        _DXGK_START_INFO *a2,
        _DXGKRNL_INTERFACE *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  _DXGKRNL_INTERFACE *v5; // rdi
  struct _ERESOURCE *v8; // rsi
  int v9; // eax
  NTSTATUS v10; // esi
  __int64 v11; // rsi
  size_t v12; // rbp
  _QWORD *Pool2; // rax
  _QWORD *v14; // r14
  _QWORD *v15; // r15
  VIDPN_SOURCE_INFO *i; // rbp
  __int64 v17; // rax
  void *v18; // r14
  __int64 v19; // rsi
  VIDPN_SOURCE_INFO *j; // rbp
  __int64 v21; // rsi
  size_t v22; // rbp
  _QWORD *v23; // rax
  _QWORD *v24; // r14
  _QWORD *v25; // r12
  VIDPN_TARGET_INFO *k; // rbp
  __int64 v27; // rax
  void *v28; // r15
  __int64 v29; // r14
  VIDPN_TARGET_INFO *m; // rsi
  unsigned int v31; // eax
  unsigned int n; // esi
  __int64 v33; // rcx
  unsigned int v34; // edx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  _OWORD *v38; // rax
  __int128 v39; // xmm1
  unsigned int *v40; // rcx
  int v41; // ebx
  __int64 v43; // [rsp+40h] [rbp-48h] BYREF
  PERESOURCE Resource; // [rsp+48h] [rbp-40h]
  __int64 v45; // [rsp+98h] [rbp+10h] BYREF
  unsigned int *v46; // [rsp+A8h] [rbp+20h]

  v46 = a4;
  v5 = a3;
  if ( a2 != nullptr && a3 != nullptr && a4 != nullptr && a5 != nullptr )
  {
    v8 = (struct _ERESOURCE *)((char *)this + 960);
    Resource = (PERESOURCE)((char *)this + 960);
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v8);
    *((_WORD *)this + 317) = 1;
    *((_WORD *)this + 316) = 80;
    v9 = ((__int64 (__fastcall *)(HANDLE, __int64))v5->DxgkCbQueryServices)(v5->DeviceHandle, 6);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v11 = *((unsigned int *)this + 227);
      v12 = 240 * v11 + 8;
      if ( (unsigned __int64)(240 * v11) >= 0xFFFFFFFFFFFFFFF8uLL )
        v12 = -1;
      Pool2 = (_QWORD *)ExAllocatePool2(64, v12, 1264870473);
      v14 = Pool2;
      if ( Pool2 != nullptr )
      {
        memset(Pool2, 0, v12);
        *v14 = v11;
        v15 = v14 + 1;
        for ( i = (VIDPN_SOURCE_INFO *)(v14 + 1); v11 != 0; --v11 )
        {
          VIDPN_SOURCE_INFO::VIDPN_SOURCE_INFO(i);
          i = (VIDPN_SOURCE_INFO *)((char *)i + 240);
        }
      }
      else
      {
        v15 = nullptr;
      }
      v17 = *((_QWORD *)this + 104);
      if ( v17 != 0 )
      {
        v18 = (void *)(v17 - 8);
        v19 = *(_QWORD *)(v17 - 8);
        for ( j = (VIDPN_SOURCE_INFO *)(v17 + 240 * v19); v19 != 0; --v19 )
        {
          j = (VIDPN_SOURCE_INFO *)((char *)j - 240);
          VIDPN_SOURCE_INFO::~VIDPN_SOURCE_INFO(j);
        }
        if ( v18 != nullptr )
          ExFreePoolWithTag(v18, 0);
      }
      v45 = 0;
      *((_QWORD *)this + 104) = v15;
      AUTO_PTR_DETAILS::AutoPtrImpl<VIDPN_SOURCE_INFO,AUTO_PTR_DETAILS::AutoDeleter<VIDPN_SOURCE_INFO [0]>>::~AutoPtrImpl<VIDPN_SOURCE_INFO,AUTO_PTR_DETAILS::AutoDeleter<VIDPN_SOURCE_INFO [0]>>((AUTO_PTR_DETAILS::AutoPtrImpl<VIDPN_SOURCE_INFO, struct AUTO_PTR_DETAILS::AutoDeleter<VIDPN_SOURCE_INFO [0]>> *)&v45);
      v21 = *((unsigned int *)this + 227);
      v22 = 320 * v21 + 8;
      if ( (unsigned __int64)(320 * v21) >= 0xFFFFFFFFFFFFFFF8uLL )
        v22 = -1;
      v23 = (_QWORD *)ExAllocatePool2(64, v22, 1264870473);
      v24 = v23;
      if ( v23 != nullptr )
      {
        memset(v23, 0, v22);
        *v24 = v21;
        v25 = v24 + 1;
        for ( k = (VIDPN_TARGET_INFO *)(v24 + 1); v21 != 0; --v21 )
        {
          VIDPN_TARGET_INFO::VIDPN_TARGET_INFO(k);
          k = (VIDPN_TARGET_INFO *)((char *)k + 320);
        }
      }
      else
      {
        v25 = nullptr;
      }
      v27 = *((_QWORD *)this + 103);
      if ( v27 != 0 )
      {
        v28 = (void *)(v27 - 8);
        v29 = *(_QWORD *)(v27 - 8);
        for ( m = (VIDPN_TARGET_INFO *)(v27 + 320 * v29); v29 != 0; --v29 )
        {
          m = (VIDPN_TARGET_INFO *)((char *)m - 320);
          VIDPN_TARGET_INFO::~VIDPN_TARGET_INFO(m);
        }
        if ( v28 != nullptr )
          ExFreePoolWithTag(v28, 0);
      }
      *((_QWORD *)this + 103) = v25;
      v43 = 0;
      AUTO_PTR_DETAILS::AutoPtrImpl<VIDPN_TARGET_INFO,AUTO_PTR_DETAILS::AutoDeleter<VIDPN_TARGET_INFO [0]>>::~AutoPtrImpl<VIDPN_TARGET_INFO,AUTO_PTR_DETAILS::AutoDeleter<VIDPN_TARGET_INFO [0]>>((AUTO_PTR_DETAILS::AutoPtrImpl<VIDPN_TARGET_INFO, struct AUTO_PTR_DETAILS::AutoDeleter<VIDPN_TARGET_INFO [0]>> *)&v43);
      if ( *((_QWORD *)this + 104) == 0 || *((_QWORD *)this + 103) == 0 )
      {
        WdLogSingleEntry1(2, 392);
        WdLogGlobalForLineNumber = 392;
        Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
        v10 = -1073741801;
        goto LABEL_47;
      }
      v31 = *((_DWORD *)this + 227);
      for ( n = 0; n < v31; ++n )
      {
        v33 = *((_QWORD *)this + 104) + 240LL * n;
        *(_DWORD *)(v33 + 4) = 0;
        *(_DWORD *)(v33 + 128) = 1;
        *(_QWORD *)(v33 + 136) = 0;
        *(_DWORD *)(v33 + 144) = 0;
        KeInitializeEvent((PRKEVENT)(v33 + 152), SynchronizationEvent, 0);
        v31 = *((_DWORD *)this + 227);
      }
      v34 = 0;
      if ( v31 != 0 )
      {
        do
        {
          v35 = v34++;
          v36 = *((_QWORD *)this + 103) + 320 * v35;
          *(_DWORD *)v36 = -1;
          *(_QWORD *)(v36 + 280) = 1;
          *(_QWORD *)(v36 + 288) = 80;
          *(_DWORD *)(v36 + 296) = 0;
          *(_DWORD *)(v36 + 312) = 0;
        }
        while ( v34 < *((_DWORD *)this + 227) );
      }
      ExInitializePagedLookasideList((PPAGED_LOOKASIDE_LIST)this + 9, nullptr, nullptr, 0x200u, 0x28u, 0x4B646449u, 0);
      v37 = 4;
      *((_QWORD *)this + 161) = (char *)this + 1280;
      *((_QWORD *)this + 160) = (char *)this + 1280;
      *(_OWORD *)((char *)this + 24) = *(_OWORD *)&a2->RequiredDmaQueueEntry;
      *((_QWORD *)this + 5) = *(_QWORD *)&a2->AdapterGuid.Data4[4];
      *((_DWORD *)this + 12) = a2->AdapterLuid.HighPart;
      v38 = (_OWORD *)((char *)this + 56);
      do
      {
        *v38 = *(_OWORD *)&v5->Size;
        v38[1] = *(_OWORD *)&v5->DxgkCbEvalAcpiMethod;
        v38[2] = *(_OWORD *)&v5->DxgkCbIndicateChildStatus;
        v38[3] = *(_OWORD *)&v5->DxgkCbQueueDpc;
        v38[4] = *(_OWORD *)&v5->DxgkCbReadDeviceSpace;
        v38[5] = *(_OWORD *)&v5->DxgkCbUnmapMemory;
        v38[6] = *(_OWORD *)&v5->DxgkCbIsDevicePresent;
        v38 += 8;
        v39 = *(_OWORD *)&v5->DxgkCbGetHandleParent;
        v5 = (_DXGKRNL_INTERFACE *)((char *)v5 + 128);
        *(v38 - 1) = v39;
        --v37;
      }
      while ( v37 != 0 );
      v40 = v46;
      *v38 = *(_OWORD *)&v5->Size;
      v38[1] = *(_OWORD *)&v5->DxgkCbEvalAcpiMethod;
      v38[2] = *(_OWORD *)&v5->DxgkCbIndicateChildStatus;
      v38[3] = *(_OWORD *)&v5->DxgkCbQueueDpc;
      *v40 = *((_DWORD *)this + 227);
      *a5 = *((_DWORD *)this + 227);
      v10 = IoRegisterDeviceInterface(
              *((PDEVICE_OBJECT *)this + 2),
              &GUID_INDIRECT_DISPLAY_DEVICE_ARRIVAL,
              nullptr,
              (PUNICODE_STRING)this + 67);
      if ( v10 >= 0 )
      {
        v10 = IoSetDeviceInterfacePropertyData(
                (char *)this + 1072,
                &DEVPKEY_Device_TerminalLuid,
                0,
                0,
                4099,
                8,
                (char *)this + 932);
        if ( v10 >= 0 )
        {
          *((_BYTE *)this + 9) = 1;
          Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
          ExReleaseResourceAndLeaveCriticalRegion((PERESOURCE)((char *)this + 960));
          return 0;
        }
        v41 = 465;
        WdLogSingleEntry1(2, 465);
      }
      else
      {
        v41 = 450;
        WdLogSingleEntry1(2, 450);
      }
      WdLogGlobalForLineNumber = v41;
    }
    else
    {
      WdLogSingleEntry1(2, v9);
      WdLogGlobalForLineNumber = 383;
    }
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
LABEL_47:
    ExReleaseResourceAndLeaveCriticalRegion(Resource);
    return (unsigned int)v10;
  }
  return 3221225485LL;
}


// ==================== 0x14000faa4: ?StopDevice@INDIRECT_DEVICE@@QEAAJXZ ====================
__int64 __fastcall INDIRECT_DEVICE::StopDevice(INDIRECT_DEVICE *this)
{
  struct _ERESOURCE *v2; // r14
  _QWORD **v3; // rbx
  _QWORD *v4; // rdx
  _QWORD *v5; // rax
  INDIRECT_DEVICE *v6; // rcx
  unsigned int v7; // eax
  unsigned int i; // ebp
  __int64 v9; // rsi
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rbx
  VIDPN_TARGET_INFO *v13; // rdx
  void *v14; // rcx

  v2 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceExclusive(v2);
  if ( *((_QWORD *)this + 135) != 0 )
  {
    IoSetDeviceInterfaceState((PUNICODE_STRING)this + 67, 0);
    RtlFreeUnicodeString((PUNICODE_STRING)this + 67);
    *((_OWORD *)this + 67) = 0;
  }
  v3 = (_QWORD **)((char *)this + 1280);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == v3 )
      break;
    if ( (_QWORD **)v4[1] != v3 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
      __fastfail(3u);
    *v3 = v5;
    v5[1] = v3;
    ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)this + 9, v4);
  }
  ExDeletePagedLookasideList((PPAGED_LOOKASIDE_LIST)this + 9);
  v7 = *((_DWORD *)this + 227);
  for ( i = 0; i < v7; ++i )
  {
    v9 = *((_QWORD *)this + 104) + 240LL * i;
    INDIRECT_DEVICE::OnSourcePowerOff(this, (VIDPN_SOURCE_INFO *)v9);
    *(_QWORD *)(v9 + 56) = 0;
    *(_QWORD *)(v9 + 48) = 0;
    ExAcquireFastMutex((PFAST_MUTEX)(v9 + 128));
    v10 = *(void **)(v9 + 120);
    if ( v10 != nullptr )
    {
      ObfDereferenceObject(v10);
      *(_QWORD *)(v9 + 120) = 0;
    }
    v11 = *(void **)(v9 + 104);
    if ( v11 != nullptr )
      ExFreePoolWithTag(v11, 0);
    *(_QWORD *)(v9 + 104) = 0;
    *(_DWORD *)(v9 + 112) = 0;
    *(_OWORD *)(v9 + 184) = 0;
    *(_OWORD *)(v9 + 200) = 0;
    *(_QWORD *)(v9 + 216) = 0;
    *(_OWORD *)(v9 + 224) = 0;
    ExReleaseFastMutex((PFAST_MUTEX)(v9 + 128));
    v7 = *((_DWORD *)this + 227);
  }
  v12 = 0;
  if ( v7 != 0 )
  {
    do
    {
      v13 = (VIDPN_TARGET_INFO *)(*((_QWORD *)this + 103) + 320 * v12);
      *(_DWORD *)v13 = -1;
      INDIRECT_DEVICE::CleanupTargetInfoResources(v6, v13);
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < *((_DWORD *)this + 227) );
  }
  v14 = *((void **)this + 110);
  if ( v14 != nullptr )
  {
    ObfDereferenceObject(v14);
    *((_QWORD *)this + 110) = 0;
  }
  *((_BYTE *)this + 9) = 0;
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExReleaseResourceAndLeaveCriticalRegion(v2);
  return 0;
}


// ==================== 0x14000fca0: wil_details_EvaluateFeatureDependencies ====================
__int64 wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rbx
  volatile signed __int32 **v1; // rcx
  unsigned int v2; // r9d
  __int64 result; // rax
  volatile signed __int32 v4; // edx
  int v5; // r8d
  __int64 v6; // [rsp+30h] [rbp+8h]

  v0 = &wil_details_featureDescriptors_a;
  v1 = (volatile signed __int32 **)&wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (int **)&wil_details_featureDescriptors_z )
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
    while ( v0 < (int **)&wil_details_featureDescriptors_z )
    {
      if ( *v0 != nullptr )
      {
LABEL_30:
        if ( v0 != nullptr )
        {
          v6 = (unsigned int)**v0;
          result = (unsigned int)v6;
          if ( (v6 & 0x200) != 0 )
            result = wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(*v0, v6, v0);
          for ( v0 += 7; v0 < (int **)&wil_details_featureDescriptors_z; ++v0 )
          {
            if ( *v0 != nullptr )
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


// ==================== 0x14000fdb8: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}


// ==================== 0x14000fdf0: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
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


// ==================== 0x14000ff00: wil_details_OnFeatureUsageProviderFlushNotification ====================
unsigned __int64 __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  unsigned __int64 result; // rax
  int **i; // rbx

  if ( a1 == 1 )
  {
    result = (unsigned int)_InterlockedExchange(&g_wil_details_featureUsageCached, 0);
    if ( (_DWORD)result != 0 )
    {
      for ( i = &wil_details_featureDescriptors_a; i < (int **)&wil_details_featureDescriptors_z; ++i )
      {
        if ( *i != nullptr )
        {
LABEL_15:
          if ( i != nullptr )
          {
            result = (unsigned int)*i[1];
            if ( (result & 1) != 0 )
              result = (unsigned __int64)wil_details_RecordCachedUsage(*((_DWORD *)i + 6), (unsigned __int32 *)i[1]);
            for ( i += 7; i < (int **)&wil_details_featureDescriptors_z; ++i )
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


// ==================== 0x14000ff80: wil_details_RecordFeatureUsageCallback ====================
__int64 __fastcall wil_details_RecordFeatureUsageCallback(__int64 a1, __int64 a2)
{
  return RtlRecordFeatureUsage(a1, a2);
}


// ==================== 0x14000ffa0: wil_details_ReevaluateOnFeatureConfigurationChange ====================
__int64 wil_details_ReevaluateOnFeatureConfigurationChange()
{
  int **i; // rbx
  __int64 v1; // rcx
  int v2; // eax
  __int16 v3; // dx
  __int16 v4; // dx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  for ( i = &wil_details_featureDescriptors_a; i < (int **)&wil_details_featureDescriptors_z; ++i )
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
        _InterlockedXor(*i, ((unsigned __int16)v4 ^ (unsigned __int16)**i) & 0xF80);
      }
      for ( i += 7; i < (int **)&wil_details_featureDescriptors_z; ++i )
      {
        if ( *i != nullptr )
          goto LABEL_23;
      }
      return wil_details_EvaluateFeatureDependencies();
    }
  }
  return wil_details_EvaluateFeatureDependencies();
}


// ==================== 0x1400100d0: <lambda_cefeaa2627d10002cdb3d195751e9860>::<lambda_invoker_cdecl> ====================
void __fastcall <lambda_cefeaa2627d10002cdb3d195751e9860>::<lambda_invoker_cdecl>(struct _KEVENT *P, LONG *a2)
{
  int v3; // eax

  P[1].Header.LockNV = *a2;
  KeSetEvent(P, 0, 0);
  v3 = _InterlockedDecrement(&P[1].Header.SignalState);
  if ( v3 >= 0 )
  {
    if ( v3 == 0 )
      ExFreePoolWithTag(P, 0);
  }
  else
  {
    WdLogSingleEntry1(1, 38);
    WdLogGlobalForLineNumber = 38;
  }
}


// ==================== 0x14001013c: ?CleanupTargetInfoResources@INDIRECT_DEVICE@@QEAAXPEAUVIDPN_TARGET_INFO@@@Z ====================
void __fastcall INDIRECT_DEVICE::CleanupTargetInfoResources(INDIRECT_DEVICE *this, VIDPN_TARGET_INFO *a2)
{
  void *v2; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  v2 = *((void **)a2 + 22);
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0);
  *((_QWORD *)a2 + 22) = 0;
  *((_DWORD *)a2 + 46) = 0;
  v4 = *((void **)a2 + 25);
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0);
  *((_QWORD *)a2 + 25) = 0;
  *((_DWORD *)a2 + 52) = 0;
  v5 = *((void **)a2 + 27);
  if ( v5 != nullptr )
    ExFreePoolWithTag(v5, 0);
  *((_QWORD *)a2 + 27) = 0;
  *((_DWORD *)a2 + 56) = 0;
  if ( (unsigned int)Feature_IndirectKmd_SkipDuplicateGammaUpdates__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    v6 = *((void **)a2 + 38);
    if ( v6 != nullptr )
      ExFreePoolWithTag(v6, 0);
    *((_QWORD *)a2 + 38) = 0;
  }
  *((_DWORD *)a2 + 36) = 0;
  v7 = *((void **)a2 + 34);
  if ( v7 != nullptr )
  {
    ObfDereferenceObject(v7);
    *((_QWORD *)a2 + 34) = 0;
  }
  v8 = *((void **)a2 + 33);
  if ( v8 != nullptr )
    ExFreePoolWithTag(v8, 0x4B646449u);
  *(_OWORD *)((char *)a2 + 248) = 0;
  *((_QWORD *)a2 + 33) = 0;
}


// ==================== 0x14001025c: ?GetIdDisplayCaps@INDIRECT_DEVICE@@QEAAJPEAU_DXGK_IDD_DISPLAY_CAPS@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::GetIdDisplayCaps(INDIRECT_DEVICE *this, struct _DXGK_IDD_DISPLAY_CAPS *a2)
{
  *(_BYTE *)a2 = *((_BYTE *)this + 904);
  *((_BYTE *)a2 + 1) = *((_BYTE *)this + 905);
  *((_BYTE *)a2 + 2) = *((_BYTE *)this + 906);
  *((_BYTE *)a2 + 3) = *((_BYTE *)this + 907);
  *((_DWORD *)a2 + 1) = *((_DWORD *)this + 266);
  *((_QWORD *)a2 + 1) = *(_QWORD *)((char *)this + 932);
  *((_DWORD *)a2 + 4) = *((_DWORD *)this + 235);
  *((_BYTE *)a2 + 20) = *((_BYTE *)this + 922);
  *((_BYTE *)a2 + 21) = *((_BYTE *)this + 924);
  return 0;
}


// ==================== 0x1400102b8: ?GetIdRenderAdapter@INDIRECT_DEVICE@@QEAAJIPEAU_LUID@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::GetIdRenderAdapter(INDIRECT_DEVICE *this, unsigned int a2, _LUID *a3)
{
  struct _ERESOURCE *v6; // rdi
  unsigned int v7; // ebx

  v6 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceShared(v6);
  if ( a2 < *((_DWORD *)this + 227) )
  {
    *a3 = *(_LUID *)(240LL * a2 + *((_QWORD *)this + 104) + 56);
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    v7 = 0;
  }
  else
  {
    WdLogSingleEntry1(2, a2);
    WdLogGlobalForLineNumber = 1085;
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    v7 = 0xC000000D;
  }
  ExReleaseResourceAndLeaveCriticalRegion(v6);
  return v7;
}


// ==================== 0x140010370: ?GetIdVirtualMonitorInfo@INDIRECT_DEVICE@@QEAAJIPEAU_DXGK_IDD_VIRTUAL_MONITOR_INFO@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::GetIdVirtualMonitorInfo(
        INDIRECT_DEVICE *this,
        int a2,
        struct _DXGK_IDD_VIRTUAL_MONITOR_INFO *a3)
{
  struct _ERESOURCE *v4; // rbx
  __int64 v7; // rax
  __int64 v9; // rcx
  __int64 v10; // rax

  v4 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceShared(v4);
  if ( *((_DWORD *)this + 1) != 2 )
  {
    WdLogSingleEntry1(2, 1104);
    WdLogGlobalForLineNumber = 1104;
LABEL_5:
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    ExReleaseResourceAndLeaveCriticalRegion(v4);
    return 3221225485LL;
  }
  v7 = (unsigned int)(a2 - 256);
  if ( (unsigned int)v7 >= *((_DWORD *)this + 227) )
  {
    WdLogSingleEntry1(2, (unsigned int)v7);
    WdLogGlobalForLineNumber = 1112;
    goto LABEL_5;
  }
  v9 = 5 * v7;
  v10 = *((_QWORD *)this + 103);
  v9 <<= 6;
  *(_OWORD *)a3 = *(_OWORD *)(v9 + v10 + 248);
  *((_QWORD *)a3 + 2) = *(_QWORD *)(v9 + v10 + 264);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExReleaseResourceAndLeaveCriticalRegion(v4);
  return 0;
}


// ==================== 0x140010474: ?GetMonitorPhysicalSizeOverride@INDIRECT_DEVICE@@QEAAJIPEAI0@Z ====================
__int64 __fastcall INDIRECT_DEVICE::GetMonitorPhysicalSizeOverride(
        INDIRECT_DEVICE *this,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  struct _ERESOURCE *v7; // rdi
  __int64 v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rdx

  v7 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceShared(v7);
  v9 = a2 - 256;
  if ( (unsigned int)v9 < *((_DWORD *)this + 227) )
  {
    v11 = *((_QWORD *)this + 103) + 320 * v9;
    *a3 = *(_DWORD *)(v11 + 188);
    *a4 = *(_DWORD *)(v11 + 192);
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    v10 = 0;
  }
  else
  {
    WdLogSingleEntry1(2, a2);
    WdLogGlobalForLineNumber = 1133;
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    v10 = 0xC000000D;
  }
  ExReleaseResourceAndLeaveCriticalRegion(v7);
  return v10;
}


// ==================== 0x140010538: ?HandleRequestMonitorConnect@INDIRECT_DEVICE@@QEAAJPEBUIDD_USER_MONITOR_CONNECT@@PEBUIDD_USER_VIRTUAL_MONITOR_INFO@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::HandleRequestMonitorConnect(
        INDIRECT_DEVICE *this,
        const struct IDD_USER_MONITOR_CONNECT *a2,
        const struct IDD_USER_VIRTUAL_MONITOR_INFO *a3)
{
  __int64 v6; // r8
  unsigned int v7; // edx
  __int64 v8; // rax
  int v9; // ebx
  __int64 result; // rax
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rdi
  int v14; // ebx
  int v15; // r14d
  INDIRECT_DEVICE *v16; // rcx
  void *v17; // rcx
  __int64 Pool2; // rax
  void *v19; // rcx
  __int64 v20; // rbx
  unsigned int v21; // edx
  void *v22; // rcx
  __int64 v23; // rax
  void *v24; // rcx
  void *v25; // rbx
  unsigned int v26; // eax
  void *v27; // rcx
  __int64 v28; // rax
  void *v29; // rcx
  void *v30; // rbx
  unsigned int v31; // eax
  void *v32; // rcx
  __int64 v33; // rdx
  _WORD *v34; // rax
  _WORD *v35; // r14
  int v36; // ecx
  int v37; // eax
  PVOID Object; // [rsp+80h] [rbp+8h] BYREF

  if ( a2 == nullptr )
  {
    WdLogSingleEntry1(1, 498);
    WdLogGlobalForLineNumber = 498;
  }
  v6 = *((unsigned int *)a2 + 1);
  if ( (unsigned int)v6 >= *((_DWORD *)this + 227) )
    goto LABEL_6;
  v7 = *((_DWORD *)a2 + 8);
  v8 = *((_QWORD *)a2 + 5);
  if ( v7 != 0 )
  {
    if ( v8 == 0 )
    {
LABEL_6:
      v9 = 508;
      WdLogSingleEntry1(2, 508);
      result = 3221225485LL;
LABEL_7:
      WdLogGlobalForLineNumber = v9;
      return result;
    }
  }
  else if ( v8 != 0 )
  {
    goto LABEL_6;
  }
  if ( v7 > 0x7F00 )
    goto LABEL_6;
  v11 = *((_DWORD *)a2 + 12);
  v12 = *((_QWORD *)a2 + 7);
  if ( v11 != 0 )
  {
    if ( v12 == 0 )
      goto LABEL_6;
  }
  else if ( v12 != 0 )
  {
    goto LABEL_6;
  }
  if ( *((_QWORD *)a2 + 10) != 0 && (unsigned int)(*((_DWORD *)a2 + 18) - 1) <= 0xC7 )
  {
    if ( a3 != nullptr && (*((_DWORD *)a2 + 3) != 0 || v11 != 0 || v7 != 0) )
    {
      v9 = 526;
      WdLogSingleEntry1(2, 526);
      result = 3221225506LL;
      goto LABEL_7;
    }
    v13 = *((_QWORD *)this + 103) + 320 * v6;
    if ( *(_DWORD *)(v13 + 144) != 0 )
    {
      v14 = -1073741811;
      v15 = 536;
      WdLogSingleEntry1(2, 536);
LABEL_23:
      WdLogGlobalForLineNumber = v15;
      goto LABEL_24;
    }
    if ( *(_DWORD *)(v13 + 184) < v7 )
    {
      v17 = *(void **)(v13 + 176);
      if ( v17 != nullptr )
      {
        ExFreePoolWithTag(v17, 0);
        *(_QWORD *)(v13 + 176) = 0;
        *(_DWORD *)(v13 + 184) = 0;
      }
      Pool2 = ExAllocatePool2(256, *((unsigned int *)a2 + 8), 1264870473);
      v19 = *(void **)(v13 + 176);
      v20 = Pool2;
      if ( v19 != nullptr )
        ExFreePoolWithTag(v19, 0);
      *(_QWORD *)(v13 + 176) = v20;
      if ( v20 == 0 )
      {
        v14 = -1073741801;
        WdLogSingleEntry1(6, *((unsigned int *)a2 + 8));
        WdLogGlobalForLineNumber = 552;
        goto LABEL_24;
      }
    }
    *(_DWORD *)(v13 + 184) = *((_DWORD *)a2 + 8);
    v21 = *((_DWORD *)a2 + 8);
    if ( v21 != 0 )
    {
      v14 = KmdDodCopyFromUserMode(*(void **)(v13 + 176), v21, *((void **)a2 + 5));
      if ( v14 < 0 )
      {
        v15 = 564;
        WdLogSingleEntry1(2, 564);
        goto LABEL_23;
      }
    }
    v22 = *(void **)(v13 + 200);
    if ( v22 != nullptr )
    {
      ExFreePoolWithTag(v22, 0);
      *(_QWORD *)(v13 + 200) = 0;
      *(_DWORD *)(v13 + 208) = 0;
    }
    if ( *((_QWORD *)a2 + 7) != 0 )
    {
      v23 = ExAllocatePool2(256, *((unsigned int *)a2 + 12), 1264870473);
      v24 = *(void **)(v13 + 200);
      v25 = (void *)v23;
      if ( v24 != nullptr )
        ExFreePoolWithTag(v24, 0);
      *(_QWORD *)(v13 + 200) = v25;
      v26 = *((_DWORD *)a2 + 12);
      if ( v25 == nullptr )
      {
        v14 = -1073741801;
        WdLogSingleEntry1(6, v26);
        WdLogGlobalForLineNumber = 582;
        goto LABEL_24;
      }
      *(_DWORD *)(v13 + 208) = v26;
      v14 = KmdDodCopyFromUserMode(v25, *((_DWORD *)a2 + 12), *((void **)a2 + 7));
      if ( v14 < 0 )
      {
        v15 = 591;
        WdLogSingleEntry1(2, 591);
        goto LABEL_23;
      }
    }
    v27 = *(void **)(v13 + 216);
    if ( v27 != nullptr )
    {
      ExFreePoolWithTag(v27, 0);
      *(_QWORD *)(v13 + 216) = 0;
      *(_DWORD *)(v13 + 224) = 0;
    }
    v28 = ExAllocatePool2(256, 72LL * *((unsigned int *)a2 + 18), 1264870473);
    v29 = *(void **)(v13 + 216);
    v30 = (void *)v28;
    if ( v29 != nullptr )
      ExFreePoolWithTag(v29, 0);
    *(_QWORD *)(v13 + 216) = v30;
    v31 = *((_DWORD *)a2 + 18);
    if ( v30 == nullptr )
    {
      v14 = -1073741801;
      WdLogSingleEntry1(6, v31);
      WdLogGlobalForLineNumber = 606;
      goto LABEL_24;
    }
    *(_DWORD *)(v13 + 224) = v31;
    v14 = KmdDodCopyFromUserMode(v30, 72 * v31, *((void **)a2 + 10));
    if ( v14 < 0 )
    {
      v15 = 615;
      WdLogSingleEntry1(2, 615);
      goto LABEL_23;
    }
    *(_QWORD *)(v13 + 272) = 0;
    *(_OWORD *)(v13 + 248) = 0;
    *(_QWORD *)(v13 + 264) = 0;
    *(_DWORD *)(v13 + 188) = *((_DWORD *)a2 + 16);
    *(_DWORD *)(v13 + 192) = *((_DWORD *)a2 + 17);
    if ( a3 == nullptr )
      goto LABEL_73;
    v32 = *(void **)a3;
    if ( *(_QWORD *)a3 != 0 )
    {
      Object = nullptr;
      v14 = ObReferenceObjectByHandle(v32, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, nullptr);
      *(_QWORD *)(v13 + 272) = Object;
      if ( v14 < 0 )
      {
        v15 = 639;
        WdLogSingleEntry1(2, 639);
        goto LABEL_23;
      }
    }
    *(_DWORD *)(v13 + 248) = *((_DWORD *)a3 + 2);
    v33 = *((int *)a3 + 3);
    if ( (_DWORD)v33 != 0 )
    {
      if ( (_DWORD)v33 != 1 )
      {
        if ( (_DWORD)v33 != 2 )
        {
          v14 = -1073741811;
          WdLogSingleEntry1(2, v33);
          WdLogGlobalForLineNumber = 669;
          goto LABEL_24;
        }
        *(_DWORD *)(v13 + 252) = 2;
        goto LABEL_64;
      }
      v36 = 1;
    }
    else
    {
      v36 = 0;
    }
    *(_DWORD *)(v13 + 252) = v36;
    if ( *((_BYTE *)this + 8) != 0 )
    {
      v14 = -1073741790;
      v15 = 676;
      WdLogSingleEntry1(2, 676);
      goto LABEL_23;
    }
LABEL_64:
    v34 = (_WORD *)ExAllocatePool2(256, 34, 1264870473);
    v35 = v34;
    if ( v34 == nullptr )
    {
      v14 = -1073741801;
      v15 = 684;
      WdLogSingleEntry1(6, 684);
      goto LABEL_23;
    }
    v14 = KmdDodCopyFromUserMode(v34, 0x22u, *((void **)a3 + 2));
    if ( v14 < 0 )
    {
      ExFreePoolWithTag(v35, 0x4B646449u);
      v15 = 692;
      WdLogSingleEntry1(2, 692);
      goto LABEL_23;
    }
    v35[16] = 0;
    RtlInitUnicodeString((PUNICODE_STRING)(v13 + 256), v35);
LABEL_73:
    VIDPN_TARGET_INFO::UpdateMinBandwidth((VIDPN_TARGET_INFO *)v13);
    *(_DWORD *)(v13 + 144) = 1;
    *(_DWORD *)(320LL * *((unsigned int *)a2 + 1) + *((_QWORD *)this + 103) + 148) = *((_DWORD *)a2 + 2);
    if ( *((_DWORD *)this + 1) == 0 && *((_DWORD *)a2 + 1) == 0 )
      *((_BYTE *)this + 841) = 1;
    v37 = *((_DWORD *)a2 + 3);
    *(_DWORD *)(v13 + 152) = v37;
    if ( v37 != 0 )
      *(__m128i *)(v13 + 156) = *((__m128i *)a2 + 1);
    v14 = INDIRECT_DEVICE::QueueConnectionChangedEvent(
            (struct _PAGED_LOOKASIDE_LIST *)this,
            *((_DWORD *)a2 + 1) + 256,
            (VIDPN_TARGET_INFO *)v13);
    if ( v14 >= 0 )
    {
      if ( *((_BYTE *)this + 1088) != 0 && (*((int (__fastcall **)(_QWORD))this + 49))(*((_QWORD *)this + 8)) < 0 )
      {
        WdLogSingleEntry1(1, 726);
        WdLogGlobalForLineNumber = 726;
      }
      return (unsigned int)v14;
    }
LABEL_24:
    INDIRECT_DEVICE::CleanupTargetInfoResources(v16, (VIDPN_TARGET_INFO *)v13);
    if ( *((_DWORD *)this + 1) == 0 && *((_DWORD *)a2 + 1) == 0 )
      *((_BYTE *)this + 841) = 0;
    return (unsigned int)v14;
  }
  WdLogSingleEntry1(2, *((unsigned int *)a2 + 18));
  WdLogGlobalForLineNumber = 516;
  return 3221225485LL;
}


// ==================== 0x140010c2c: ?HandleRequestMonitorDisconnect@INDIRECT_DEVICE@@QEAAJPEBUIDD_USER_MONITOR_DISCONNECT@@_N@Z ====================
__int64 __fastcall INDIRECT_DEVICE::HandleRequestMonitorDisconnect(
        struct _PAGED_LOOKASIDE_LIST *this,
        const struct IDD_USER_MONITOR_DISCONNECT *a2)
{
  __int64 v2; // rax
  VIDPN_TARGET_INFO *v6; // rdi

  v2 = *((unsigned int *)a2 + 1);
  if ( (unsigned int)v2 < *((_DWORD *)this + 227) )
  {
    v6 = (VIDPN_TARGET_INFO *)(*((_QWORD *)this + 103) + 320 * v2);
    if ( *((_DWORD *)v6 + 36) != 0 )
    {
      INDIRECT_DEVICE::CleanupTargetInfoResources(
        (INDIRECT_DEVICE *)this,
        (VIDPN_TARGET_INFO *)(*((_QWORD *)this + 103) + 320 * v2));
      if ( HIDWORD(this->L.SingleListHead.Next) == 0 && *((_DWORD *)a2 + 1) == 0 )
        *((_BYTE *)this + 841) = 0;
      if ( (int)INDIRECT_DEVICE::QueueConnectionChangedEvent(this, *((_DWORD *)a2 + 1) + 256, v6) >= 0
        && *((_BYTE *)this + 1088) != 0
        && (*((int (__fastcall **)(struct _LIST_ENTRY *))this + 49))(this->L.ListEntry.Flink) < 0 )
      {
        WdLogSingleEntry1(1, 780);
        WdLogGlobalForLineNumber = 780;
      }
    }
    return 0;
  }
  else
  {
    WdLogSingleEntry1(2, (unsigned int)v2);
    WdLogGlobalForLineNumber = 754;
    return 3221225485LL;
  }
}


// ==================== 0x140010d14: ?HandleRequestMonitorUpdate@INDIRECT_DEVICE@@QEAAJPEBUIDD_USER_MONITOR_UPDATE@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::HandleRequestMonitorUpdate(
        INDIRECT_DEVICE *this,
        const struct IDD_USER_MONITOR_UPDATE *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  void *v6; // rcx
  unsigned int *v7; // r14
  __int64 Pool2; // rax
  void *v9; // rcx
  void *v10; // rbx
  unsigned int v11; // eax
  int v13; // ebx
  void *v14; // rcx

  v4 = *((unsigned int *)a2 + 1);
  if ( (unsigned int)v4 >= *((_DWORD *)this + 227) )
  {
    WdLogSingleEntry1(2, (unsigned int)v4);
    WdLogGlobalForLineNumber = 793;
    return 3221225485LL;
  }
  if ( *((_QWORD *)a2 + 2) == 0 || (unsigned int)(*((_DWORD *)a2 + 2) - 1) > 0xC7 )
  {
    WdLogSingleEntry1(2, *((unsigned int *)a2 + 2));
    WdLogGlobalForLineNumber = 802;
    return 3221225485LL;
  }
  v5 = *((_QWORD *)this + 103) + 320 * v4;
  if ( *(_DWORD *)(v5 + 144) == 0 )
  {
    WdLogSingleEntry1(2, 810);
    WdLogGlobalForLineNumber = 810;
    return 3221225485LL;
  }
  v6 = *(void **)(v5 + 216);
  v7 = (unsigned int *)(v5 + 224);
  if ( v6 != nullptr )
  {
    ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(v5 + 216) = 0;
    *v7 = 0;
  }
  Pool2 = ExAllocatePool2(256, 72LL * *((unsigned int *)a2 + 2), 1264870473);
  v9 = *(void **)(v5 + 216);
  v10 = (void *)Pool2;
  if ( v9 != nullptr )
    ExFreePoolWithTag(v9, 0);
  *(_QWORD *)(v5 + 216) = v10;
  v11 = *((_DWORD *)a2 + 2);
  if ( v10 != nullptr )
  {
    *v7 = v11;
    v13 = KmdDodCopyFromUserMode(v10, 72 * v11, *((void **)a2 + 2));
    if ( v13 >= 0 )
    {
      VIDPN_TARGET_INFO::UpdateMinBandwidth((VIDPN_TARGET_INFO *)v5);
      if ( *((_BYTE *)this + 923) == 0 )
        return (unsigned int)(*((__int64 (__fastcall **)(_QWORD))this + 84))(*((_QWORD *)this + 80));
    }
    else
    {
      v14 = *(void **)(v5 + 216);
      if ( v14 != nullptr )
        ExFreePoolWithTag(v14, 0);
      *(_QWORD *)(v5 + 216) = 0;
      *v7 = 0;
      WdLogSingleEntry1(2, 835);
      WdLogGlobalForLineNumber = 835;
    }
    return (unsigned int)v13;
  }
  else
  {
    WdLogSingleEntry1(6, v11);
    WdLogGlobalForLineNumber = 823;
    return 3221225495LL;
  }
}


// ==================== 0x140010f34: ?HandleTriggerWppDiagDump@INDIRECT_DEVICE@@QEAAJAEAVAUTO_RWLOCK@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::HandleTriggerWppDiagDump(INDIRECT_DEVICE *this, PERESOURCE *a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v5; // ebp
  __int64 Pool2; // rax
  char *v7; // rbx
  __int64 v8; // r10
  __int64 v9; // r9
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // edi
  struct _ERESOURCE *v13; // rcx
  int v15; // ebx
  _QWORD *v16; // rax
  _QWORD *v17; // rsi
  __int64 v18; // r10
  __int64 v19; // r9
  __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // ebx

  IsEnabledDeviceUsageNoInline = Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  v5 = 32 * (*((_DWORD *)this + 227) + 1);
  if ( IsEnabledDeviceUsageNoInline != 0 )
  {
    if ( v5 != 0 )
    {
      Pool2 = ExAllocatePool2(256, v5, 1097098313);
      v7 = (char *)Pool2;
      if ( Pool2 != 0 )
      {
        *(_DWORD *)Pool2 = 17;
        v8 = 0;
        *(_QWORD *)(Pool2 + 16) = *((_QWORD *)this + 114);
        *(_DWORD *)(Pool2 + 8) = *((_DWORD *)this + 1);
        for ( *(_DWORD *)(Pool2 + 24) = *((_DWORD *)this + 227);
              (unsigned int)v8 < *((_DWORD *)this + 227);
              *(_QWORD *)&v7[v9 + 56] = v10 )
        {
          v9 = 32LL * (unsigned int)v8;
          *(_QWORD *)&v7[v9 + 40] = *(_QWORD *)(320 * v8 + *((_QWORD *)this + 103) + 232);
          *(_DWORD *)&v7[v9 + 32] = *(_DWORD *)(320 * v8 + *((_QWORD *)this + 103));
          *(_DWORD *)&v7[v9 + 36] = *(_DWORD *)(320 * v8 + *((_QWORD *)this + 103) + 144);
          v10 = *(_QWORD *)(240LL * (unsigned int)v8 + *((_QWORD *)this + 104) + 48);
          v11 = v8 + 256;
          v8 = (unsigned int)(v8 + 1);
          *(_DWORD *)&v7[v9 + 48] = v11;
        }
        ExReleaseResourceAndLeaveCriticalRegion(*a2);
        v12 = INDIRECT_DEVICE::SendSyncMessageToUserMode(this, v5, v7, 0, nullptr, *((_DWORD *)this + 329));
        v13 = *a2;
        if ( *((_BYTE *)a2 + 8) != 0 )
          ExEnterCriticalRegionAndAcquireResourceExclusive(v13);
        else
          ExEnterCriticalRegionAndAcquireResourceShared(v13);
        ExFreePoolWithTag(v7, 0);
        return v12;
      }
    }
    v15 = 874;
    WdLogSingleEntry1(2, 874);
LABEL_16:
    WdLogGlobalForLineNumber = v15;
    return 3221225495LL;
  }
  v16 = (_QWORD *)ExAllocatePool2(64, v5, 1264870473);
  v17 = v16;
  if ( v16 == nullptr )
  {
    v15 = 910;
    WdLogSingleEntry1(2, 910);
    goto LABEL_16;
  }
  memset(v16, 0, v5);
  *(_DWORD *)v17 = 17;
  v18 = 0;
  v17[2] = *((_QWORD *)this + 114);
  *((_DWORD *)v17 + 2) = *((_DWORD *)this + 1);
  for ( *((_DWORD *)v17 + 6) = *((_DWORD *)this + 227); (unsigned int)v18 < *((_DWORD *)this + 227); v17[v19 + 7] = v20 )
  {
    v19 = 4LL * (unsigned int)v18;
    v17[v19 + 5] = *(_QWORD *)(320 * v18 + *((_QWORD *)this + 103) + 232);
    LODWORD(v17[v19 + 4]) = *(_DWORD *)(320 * v18 + *((_QWORD *)this + 103));
    HIDWORD(v17[v19 + 4]) = *(_DWORD *)(320 * v18 + *((_QWORD *)this + 103) + 144);
    v20 = *(_QWORD *)(240LL * (unsigned int)v18 + *((_QWORD *)this + 104) + 48);
    v21 = v18 + 256;
    v18 = (unsigned int)(v18 + 1);
    LODWORD(v17[v19 + 6]) = v21;
  }
  v22 = INDIRECT_DEVICE::SendSyncMessageToUserMode(this, v5, v17, 0, nullptr, *((_DWORD *)this + 329));
  ExFreePoolWithTag(v17, 0);
  return v22;
}


// ==================== 0x14001120c: ?I2CReceiveDataFromDisplay@INDIRECT_DEVICE@@QEAAJIKKKPEAX@Z ====================
__int64 __fastcall INDIRECT_DEVICE::I2CReceiveDataFromDisplay(
        INDIRECT_DEVICE *this,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        void *a6)
{
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  _DWORD v10[6]; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 921) != 0 )
  {
    v10[1] = 0;
    v10[2] = a2 - 256;
    v7 = *((_DWORD *)this + 327);
    v10[3] = a3;
    v10[0] = 16;
    v10[5] = a5;
    v10[4] = a4;
    v8 = INDIRECT_DEVICE::SendSyncMessageToUserMode(this, 0x18u, v10, a5, a6, v7);
    v9 = v8;
    if ( v8 < 0 )
    {
      WdLogSingleEntry1(2, v8);
      WdLogGlobalForLineNumber = 1244;
    }
    return v9;
  }
  else
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = 1228;
    WdLogGlobalForLineNumber = 1228;
    return 3221225659LL;
  }
}


// ==================== 0x1400112e4: ?I2CTransmitAndReceiveDataFromDisplay@INDIRECT_DEVICE@@QEAAJIKKPEBXKKKPEAX@Z ====================
__int64 __fastcall INDIRECT_DEVICE::I2CTransmitAndReceiveDataFromDisplay(
        INDIRECT_DEVICE *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        void *Src,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        void *a9)
{
  size_t v9; // rsi
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // r14d
  _DWORD *v18; // rax
  void *v19; // rbx
  int v20; // ebx
  int v21; // eax
  unsigned int v22; // edi
  _DWORD *Pool2; // rax
  int v24; // eax

  v9 = a4;
  if ( (unsigned int)Feature_IdAtomicI2C__private_IsEnabledDeviceUsageNoInline() == 0 )
    return 3221225659LL;
  if ( *((_BYTE *)this + 921) == 0 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = 1265;
    WdLogGlobalForLineNumber = 1265;
    return 3221225659LL;
  }
  if ( *((_BYTE *)this + 928) != 0 )
  {
    v17 = v9 + 28;
    if ( (unsigned int)Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      if ( (_DWORD)v9 == -28
        || (Pool2 = (_DWORD *)ExAllocatePool2(256, (unsigned int)(v9 + 28), 1097098313), v19 = Pool2, Pool2 == nullptr) )
      {
        v20 = 1296;
        WdLogSingleEntry1(2, 1296);
        goto LABEL_22;
      }
      *Pool2 = 19;
      Pool2[5] = a3;
      Pool2[2] = a2 - 256;
      Pool2[3] = a6;
      Pool2[4] = a7;
      Pool2[6] = v9;
      memmove(Pool2 + 7, Src, v9);
      v24 = INDIRECT_DEVICE::SendSyncMessageToUserMode(this, v17, v19, a8, a9, *((_DWORD *)this + 327));
      v22 = v24;
      if ( v24 < 0 )
      {
        WdLogSingleEntry1(2, v24);
        WdLogGlobalForLineNumber = 1314;
      }
    }
    else
    {
      v18 = (_DWORD *)ExAllocatePool2(256, (unsigned int)(v9 + 28), 1264870473);
      v19 = v18;
      if ( v18 == nullptr )
      {
        v20 = 1324;
        WdLogSingleEntry1(2, 1324);
LABEL_22:
        WdLogGlobalForLineNumber = v20;
        return 3221225495LL;
      }
      *v18 = 19;
      v18[5] = a3;
      v18[2] = a2 - 256;
      v18[3] = a6;
      v18[4] = a7;
      v18[6] = v9;
      memmove(v18 + 7, Src, v9);
      v21 = INDIRECT_DEVICE::SendSyncMessageToUserMode(this, v17, v19, a8, a9, *((_DWORD *)this + 327));
      v22 = v21;
      if ( v21 < 0 )
      {
        WdLogSingleEntry1(2, v21);
        WdLogGlobalForLineNumber = 1342;
      }
    }
    ExFreePoolWithTag(v19, 0);
    return v22;
  }
  v14 = INDIRECT_DEVICE::I2CTransmitDataToDisplay(this, a2, a3, v9, Src);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v16 = INDIRECT_DEVICE::I2CReceiveDataFromDisplay(this, a2, a6, a7, a8, a9);
    v15 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry1(2, v16);
      WdLogGlobalForLineNumber = 1282;
    }
  }
  else
  {
    WdLogSingleEntry1(2, v14);
    WdLogGlobalForLineNumber = 1275;
  }
  return v15;
}


// ==================== 0x1400115dc: ?I2CTransmitDataToDisplay@INDIRECT_DEVICE@@QEAAJIKKPEBX@Z ====================
__int64 __fastcall INDIRECT_DEVICE::I2CTransmitDataToDisplay(
        INDIRECT_DEVICE *this,
        int a2,
        int a3,
        unsigned int a4,
        void *Src)
{
  size_t v6; // rsi
  unsigned int v10; // edi
  _DWORD *v11; // rax
  void *v12; // rbx
  int v13; // ebx
  int v14; // eax
  unsigned int v15; // edi
  _DWORD *Pool2; // rax
  int v17; // eax

  v6 = a4;
  if ( *((_BYTE *)this + 921) == 0 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = 1153;
    WdLogGlobalForLineNumber = 1153;
    return 3221225659LL;
  }
  v10 = a4 + 20;
  if ( (unsigned int)Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( a4 == -20 || (Pool2 = (_DWORD *)ExAllocatePool2(256, v10, 1097098313), v12 = Pool2, Pool2 == nullptr) )
    {
      v13 = 1164;
      WdLogSingleEntry1(2, 1164);
      goto LABEL_14;
    }
    *Pool2 = 15;
    Pool2[3] = a3;
    Pool2[2] = a2 - 256;
    Pool2[4] = v6;
    memmove(Pool2 + 5, Src, v6);
    v17 = INDIRECT_DEVICE::SendSyncMessageToUserMode(this, v10, v12, 0, nullptr, *((_DWORD *)this + 327));
    v15 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry1(2, v17);
      WdLogGlobalForLineNumber = 1180;
    }
LABEL_12:
    ExFreePoolWithTag(v12, 0);
    return v15;
  }
  v11 = (_DWORD *)ExAllocatePool2(256, v10, 1264870473);
  v12 = v11;
  if ( v11 != nullptr )
  {
    *v11 = 15;
    v11[3] = a3;
    v11[2] = a2 - 256;
    v11[4] = v6;
    memmove(v11 + 5, Src, v6);
    v14 = INDIRECT_DEVICE::SendSyncMessageToUserMode(this, v10, v12, 0, nullptr, *((_DWORD *)this + 327));
    v15 = v14;
    if ( v14 < 0 )
    {
      WdLogSingleEntry1(2, v14);
      WdLogGlobalForLineNumber = 1209;
    }
    goto LABEL_12;
  }
  v13 = 1193;
  WdLogSingleEntry1(2, 1193);
LABEL_14:
  WdLogGlobalForLineNumber = v13;
  return 3221225495LL;
}


// ==================== 0x1400117e0: ?ReceiveMessageFromUserMode@INDIRECT_DEVICE@@QEAAJKPEAXK0PEAK@Z ====================
__int64 __fastcall INDIRECT_DEVICE::ReceiveMessageFromUserMode(
        INDIRECT_DEVICE *this,
        unsigned int a2,
        const struct IDD_USER_SET_SRM_LIST *a3,
        unsigned int a4,
        struct IDD_USER_GET_SRM_LIST_VERSION_OUT *a5,
        unsigned int *a6)
{
  int SrmListVersion; // ebx
  int v11; // ecx
  char v12; // r15
  char v13; // r12
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  struct _ERESOURCE *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 CurrentProcess; // rax
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // eax
  __int64 v32; // rax
  unsigned int v33; // eax
  const struct IDD_USER_VIRTUAL_MONITOR_INFO *v34; // r8
  __int64 v35; // rcx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v42; // rcx
  _DWORD *v43; // rcx
  INDIRECT_DEVICE *v44; // [rsp+20h] [rbp-48h] BYREF
  char v45; // [rsp+28h] [rbp-40h]

  SrmListVersion = 0;
  if ( a3 != nullptr && a6 != nullptr )
  {
    if ( a2 < 4 )
      return 3221225507LL;
    v11 = *(_DWORD *)a3;
    v12 = 0;
    v13 = 1;
    if ( *(int *)a3 > 6 )
    {
      v17 = v11 - 7;
      if ( v17 == 0 )
        goto LABEL_20;
      v18 = v17 - 1;
      if ( v18 == 0 )
        goto LABEL_20;
      v19 = v18 - 92;
      if ( v19 == 0 )
      {
        v13 = 0;
LABEL_20:
        v45 = v12;
        v44 = (INDIRECT_DEVICE *)((char *)this + 960);
        Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
        v20 = (struct _ERESOURCE *)((char *)this + 960);
        if ( v12 != 0 )
          ExEnterCriticalRegionAndAcquireResourceExclusive(v20);
        else
          ExEnterCriticalRegionAndAcquireResourceShared(v20);
        if ( *((_BYTE *)this + 872) == 0 && *((_DWORD *)this + 1) != 2 )
        {
          WdLogSingleEntry1(1, 228);
          WdLogGlobalForLineNumber = 228;
          Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
          ExReleaseResourceAndLeaveCriticalRegion((PERESOURCE)((char *)this + 960));
          return 3221225659LL;
        }
        if ( v13 != 0 && *((_QWORD *)this + 110) != PsGetCurrentProcess(v22, v21) )
        {
          CurrentProcess = PsGetCurrentProcess(v24, v23);
          WdLogSingleEntry2(2, *((_QWORD *)this + 110), CurrentProcess);
          WdLogGlobalForLineNumber = 235;
          Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
          ExReleaseResourceAndLeaveCriticalRegion((PERESOURCE)((char *)this + 960));
          return 3221225506LL;
        }
        v26 = *(_DWORD *)a3;
        if ( *(int *)a3 > 6 )
        {
          v36 = v26 - 7;
          if ( v36 == 0 )
          {
            if ( a2 >= 0x18 )
            {
              v31 = INDIRECT_DEVICE::HandleRequestSetSrmList(this, a3);
              goto LABEL_76;
            }
            SrmListVersion = -1073741789;
LABEL_81:
            *a6 = 0;
            goto LABEL_82;
          }
          v37 = v36 - 1;
          if ( v37 == 0 )
          {
            if ( a2 >= 0x18 && a4 >= 4 )
            {
              SrmListVersion = INDIRECT_DEVICE::HandleRequestGetSrmListVersion(this, a3, a5);
              v33 = 4;
              goto LABEL_78;
            }
            goto LABEL_39;
          }
          v38 = v37 - 1;
          if ( v38 == 0 )
          {
            if ( a2 >= 0x14 )
            {
              IsEnabledDeviceUsageNoInline = Feature_IndirectKmdFuzzing_Fixes__private_IsEnabledDeviceUsageNoInline();
              v42 = *((unsigned int *)a3 + 1);
              if ( IsEnabledDeviceUsageNoInline == 0 || (unsigned int)v42 < *((_DWORD *)this + 227) )
              {
                v43 = (_DWORD *)(*((_QWORD *)this + 103) + 320 * v42);
                v43[73] = *((_DWORD *)a3 + 2);
                v43[74] = *((_DWORD *)a3 + 3);
                v43[78] = *((_DWORD *)a3 + 4);
                goto LABEL_77;
              }
              goto LABEL_69;
            }
LABEL_39:
            SrmListVersion = -1073741789;
LABEL_77:
            v33 = 0;
LABEL_78:
            *a6 = v33;
            if ( SrmListVersion >= 0 )
            {
LABEL_83:
              Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
              ExReleaseResourceAndLeaveCriticalRegion((PERESOURCE)((char *)this + 960));
              return (unsigned int)SrmListVersion;
            }
LABEL_82:
            WdLogSingleEntry2(2, *(int *)a3, SrmListVersion);
            WdLogGlobalForLineNumber = 484;
            goto LABEL_83;
          }
          v39 = v38 - 91;
          if ( v39 == 0 )
          {
            v31 = INDIRECT_DEVICE::HandleTriggerWppDiagDump(this, (PERESOURCE *)&v44);
            goto LABEL_76;
          }
          v40 = v39 - 100;
          if ( v40 != 0 )
          {
            if ( v40 != 1 )
            {
LABEL_62:
              SrmListVersion = -1073741811;
              goto LABEL_81;
            }
            goto LABEL_49;
          }
          if ( a2 < 0x70 )
            goto LABEL_39;
          v34 = (const struct IDD_USER_SET_SRM_LIST *)((char *)a3 + 88);
        }
        else
        {
          if ( v26 == 6 )
          {
            if ( a2 >= 0x10 )
            {
              v35 = *((_QWORD *)this + 80);
              *((_QWORD *)this + 114) = *((_QWORD *)a3 + 1);
              v31 = (*((__int64 (__fastcall **)(__int64))this + 84))(v35);
              goto LABEL_76;
            }
            goto LABEL_39;
          }
          if ( v26 != 0 )
          {
            v27 = v26 - 1;
            if ( v27 != 0 )
            {
              v28 = v27 - 1;
              if ( v28 == 0 )
              {
                if ( a2 >= 0x30 )
                {
                  v31 = INDIRECT_DEVICE::HandleRequestSetupMouseCursor(this, a3);
                  goto LABEL_76;
                }
                goto LABEL_39;
              }
              v29 = v28 - 1;
              if ( v29 != 0 )
              {
                v30 = v29 - 1;
                if ( v30 != 0 )
                {
                  if ( v30 == 1 )
                  {
                    if ( a2 >= 0x18 )
                    {
                      v31 = INDIRECT_DEVICE::HandleRequestMonitorUpdate(this, a3);
LABEL_76:
                      SrmListVersion = v31;
                      goto LABEL_77;
                    }
                    goto LABEL_39;
                  }
                  goto LABEL_62;
                }
                if ( a2 >= 0x10 )
                {
                  v32 = *((unsigned int *)a3 + 1);
                  if ( (unsigned int)v32 < *((_DWORD *)this + 227) )
                  {
                    *(_QWORD *)(320 * v32 + *((_QWORD *)this + 103) + 240) = *((_QWORD *)a3 + 1);
                    goto LABEL_77;
                  }
                  WdLogSingleEntry1(2, (unsigned int)v32);
                  WdLogGlobalForLineNumber = 940;
LABEL_69:
                  *a6 = 0;
                  SrmListVersion = -1073741811;
                  goto LABEL_82;
                }
              }
              else if ( a2 >= 0x18 && a4 >= 0x34 )
              {
                SrmListVersion = INDIRECT_DEVICE::HandleRequestQueryMouseCursor(this, a3, a5);
                v33 = 52;
                goto LABEL_78;
              }
              goto LABEL_39;
            }
LABEL_49:
            if ( a2 >= 0xC )
            {
              v31 = INDIRECT_DEVICE::HandleRequestMonitorDisconnect((struct _PAGED_LOOKASIDE_LIST *)this, a3);
              goto LABEL_76;
            }
            goto LABEL_39;
          }
          if ( a2 < 0x58 )
            goto LABEL_39;
          v34 = nullptr;
        }
        v31 = INDIRECT_DEVICE::HandleRequestMonitorConnect(this, a3, v34);
        goto LABEL_76;
      }
      if ( (unsigned int)(v19 - 100) > 1 )
        goto LABEL_20;
      v13 = 0;
    }
    else if ( v11 != 6 && v11 != 0 )
    {
      v14 = v11 - 1;
      if ( v14 != 0 )
      {
        v15 = v14 - 1;
        if ( v15 == 0 )
          goto LABEL_20;
        v16 = v15 - 1;
        if ( v16 == 0 || (unsigned int)(v16 - 1) >= 2 )
          goto LABEL_20;
      }
    }
    v12 = 1;
    goto LABEL_20;
  }
  return 3221225485LL;
}


// ==================== 0x140011c30: ?SendMessageToUserMode@INDIRECT_DEVICE@@QEBAJKPEAXK0P6AX0PEAU_IO_STATUS_BLOCK@@@Z0PEAH@Z ====================
__int64 __fastcall INDIRECT_DEVICE::SendMessageToUserMode(
        INDIRECT_DEVICE *this,
        unsigned int a2,
        _DWORD *a3,
        unsigned int a4,
        void *a5,
        void (*a6)(void *, _IO_STATUS_BLOCK *),
        void *a7,
        int *a8)
{
  __int64 v10; // rdi
  int v13; // eax
  int *v14; // r14
  int v15; // eax
  void *v16; // rcx
  bool v17; // zf
  void *v18; // rcx
  int v19; // edi
  void (*v20)(void *, _IO_STATUS_BLOCK *); // [rsp+28h] [rbp-50h]
  void *v21; // [rsp+30h] [rbp-48h]
  int v22; // [rsp+80h] [rbp+8h] BYREF

  v10 = a2;
  if ( *((_DWORD *)this + 1) == 2 )
  {
    WdLogSingleEntry1(1, 97);
    WdLogGlobalForLineNumber = 97;
  }
  if ( *((_QWORD *)this + 83) == 0 )
    return 3221225659LL;
  if ( (unsigned int)Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_IsEnabledDeviceUsageNoInline() == 0 )
    return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, _QWORD, void *, void (*)(void *, _IO_STATUS_BLOCK *), void *, _QWORD))this
            + 83))(
             *((_QWORD *)this + 80),
             (unsigned int)v10,
             a3,
             a4,
             a5,
             a6,
             a7,
             0);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceExclusive((PERESOURCE)((char *)this + 712));
  if ( (unsigned int)v10 >= 8 && a3 != nullptr )
  {
    v13 = *((_DWORD *)this + 204);
    v14 = &v22;
    v22 = 0;
    v15 = v13 + 1;
    v16 = a7;
    v17 = a8 == nullptr;
    *((_DWORD *)this + 204) = v15;
    if ( !v17 )
      v14 = a8;
    v21 = v16;
    v20 = a6;
    v18 = a5;
    a3[1] = v15;
    v19 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, _QWORD, void *, void (*)(void *, _IO_STATUS_BLOCK *), void *, int *))this
           + 83))(
            *((_QWORD *)this + 80),
            (unsigned int)v10,
            a3,
            a4,
            v18,
            v20,
            v21,
            v14);
    if ( v19 < 0 && *v14 == 0 )
      --*((_DWORD *)this + 204);
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  }
  else
  {
    WdLogSingleEntry1(2, v10);
    WdLogGlobalForLineNumber = 110;
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    v19 = -1073741811;
  }
  ExReleaseResourceAndLeaveCriticalRegion((PERESOURCE)((char *)this + 712));
  return (unsigned int)v19;
}


// ==================== 0x140011dfc: ?SendSyncMessageToUserMode@INDIRECT_DEVICE@@QEAAJKPEAXK0I@Z ====================
__int64 __fastcall INDIRECT_DEVICE::SendSyncMessageToUserMode(
        INDIRECT_DEVICE *this,
        unsigned int a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6)
{
  struct _ERESOURCE *v6; // rdi

  v6 = (struct _ERESOURCE *)((char *)this + 960);
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)((char *)this + 960)) != 0
    || ExIsResourceAcquiredSharedLite(v6) != 0 )
  {
    WdLogSingleEntry1(1, 66);
    WdLogGlobalForLineNumber = 66;
    return 3221225860LL;
  }
  else if ( (unsigned int)Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    return INDIRECT_DEVICE::SendSyncMessageToUserModeInternal(
             a2,
             a3,
             a4,
             a5,
             a6,
             this,
             (int (*)(void *, unsigned int, void *, unsigned int, void *, void (*)(void *, _IO_STATUS_BLOCK *), void *, int *))INDIRECT_DEVICE::SendSequencedMessageToUserMode);
  }
  else
  {
    return INDIRECT_DEVICE::SendSyncMessageToUserModeInternal(
             a2,
             a3,
             a4,
             a5,
             a6,
             *((void **)this + 80),
             *((int (**)(void *, unsigned int, void *, unsigned int, void *, void (*)(void *, _IO_STATUS_BLOCK *), void *, int *))this
             + 83));
  }
}


// ==================== 0x140011ee4: ?SendSyncMessageToUserModeInternal@INDIRECT_DEVICE@@CAJKPEAXK0I0P6AJ0K0K0P6AX0PEAU_IO_STATUS_BLOCK@@@Z0PEAH@Z@Z ====================
static __int64 __fastcall INDIRECT_DEVICE::SendSyncMessageToUserModeInternal(
        unsigned int a1,
        void *a2,
        unsigned int a3,
        void *a4,
        unsigned int a5,
        void *a6,
        int (*a7)(void *, unsigned int, void *, unsigned int, void *, void (*)(void *, _IO_STATUS_BLOCK *), void *, int *))
{
  struct _KEVENT *Pool2; // rax
  struct _KEVENT *v12; // rbx
  int v13; // eax
  unsigned int Lock; // edi
  int v15; // eax
  NTSTATUS v16; // eax
  int v17; // eax
  int v19; // eax
  int v20; // eax
  NTSTATUS v21; // eax
  int v22; // [rsp+50h] [rbp-28h] BYREF
  union _LARGE_INTEGER Timeout; // [rsp+58h] [rbp-20h] BYREF
  union _LARGE_INTEGER v24; // [rsp+60h] [rbp-18h] BYREF

  Pool2 = (struct _KEVENT *)ExAllocatePool2(64, 32, 1264870473);
  v12 = Pool2;
  if ( Pool2 != nullptr )
  {
    Pool2[1].Header.LockNV = 0;
    Pool2[1].Header.SignalState = 2;
    KeInitializeEvent(Pool2, NotificationEvent, 0);
    if ( (unsigned int)Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      v22 = 0;
      v13 = ((__int64 (__fastcall *)(void *, _QWORD, void *, _QWORD, void *, void (__fastcall *)(struct _KEVENT *, LONG *), struct _KEVENT *, int *))a7)(
              a6,
              a1,
              a2,
              a3,
              a4,
              <lambda_cefeaa2627d10002cdb3d195751e9860>::<lambda_invoker_cdecl>,
              v12,
              &v22);
      Lock = v13;
      if ( v13 >= 0 )
      {
        if ( v13 == 259 )
        {
          Timeout.QuadPart = -10000000LL * a5;
          v16 = KeWaitForSingleObject(v12, Executive, 0, 0, &Timeout);
          if ( v16 != 0 )
          {
            WdLogSingleEntry1(2, v16);
            WdLogGlobalForLineNumber = 1504;
            Lock = 0xC0000240;
          }
          else
          {
            Lock = v12[1].Header.Lock;
          }
        }
      }
      else if ( v22 == 0 )
      {
        v15 = _InterlockedDecrement(&v12[1].Header.SignalState);
        if ( v15 >= 0 )
        {
          if ( v15 == 0 )
            ExFreePoolWithTag(v12, 0);
        }
        else
        {
          WdLogSingleEntry1(1, 38);
          WdLogGlobalForLineNumber = 38;
        }
      }
      v17 = _InterlockedDecrement(&v12[1].Header.SignalState);
      if ( v17 < 0 )
      {
        WdLogSingleEntry1(1, 38);
LABEL_15:
        WdLogGlobalForLineNumber = 38;
        return Lock;
      }
    }
    else
    {
      v19 = ((__int64 (__fastcall *)(void *, _QWORD, void *, _QWORD, void *, void (__fastcall *)(struct _KEVENT *, LONG *), struct _KEVENT *, _QWORD))a7)(
              a6,
              a1,
              a2,
              a3,
              a4,
              <lambda_cefeaa2627d10002cdb3d195751e9860>::<lambda_invoker_cdecl>,
              v12,
              0);
      Lock = v19;
      if ( v19 >= 0 )
      {
        if ( v19 == 259 )
        {
          v24.QuadPart = -10000000LL * a5;
          v21 = KeWaitForSingleObject(v12, Executive, 0, 0, &v24);
          if ( v21 != 0 )
          {
            WdLogSingleEntry1(2, v21);
            WdLogGlobalForLineNumber = 1548;
            Lock = 0xC0000240;
          }
          else
          {
            Lock = v12[1].Header.Lock;
          }
        }
      }
      else
      {
        v20 = _InterlockedDecrement(&v12[1].Header.SignalState);
        if ( v20 >= 0 )
        {
          if ( v20 == 0 )
            ExFreePoolWithTag(v12, 0);
        }
        else
        {
          WdLogSingleEntry1(1, 38);
          WdLogGlobalForLineNumber = 38;
        }
      }
      v17 = _InterlockedDecrement(&v12[1].Header.SignalState);
      if ( v17 < 0 )
      {
        WdLogSingleEntry1(1, 38);
        goto LABEL_15;
      }
    }
    if ( v17 == 0 )
      ExFreePoolWithTag(v12, 0);
    return Lock;
  }
  WdLogSingleEntry1(6, 1465);
  WdLogGlobalForLineNumber = 1465;
  return 3221225495LL;
}


// ==================== 0x1400121e4: ?SetSwapChainHandle@INDIRECT_DEVICE@@QEAAJIQEAXU_LUID@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::SetSwapChainHandle(
        INDIRECT_DEVICE *this,
        unsigned int a2,
        void *const a3,
        _LUID a4)
{
  struct _ERESOURCE *v7; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r13
  unsigned int v12; // ebp
  __int64 v13; // rdi
  __int64 CurrentProcess; // rax
  int v15; // eax
  int v16; // eax
  char v18; // [rsp+38h] [rbp-60h]
  __int64 v19; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-50h]
  __int64 v21; // [rsp+4Ch] [rbp-4Ch] BYREF
  int v22; // [rsp+54h] [rbp-44h]
  _LUID v23; // [rsp+58h] [rbp-40h]
  LONG HighPart; // [rsp+BCh] [rbp+24h]

  HighPart = a4.HighPart;
  v7 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceExclusive(v7);
  if ( *((_BYTE *)this + 872) != 0 && (v11 = *((_QWORD *)this + 110)) != 0 )
  {
    if ( a2 >= *((_DWORD *)this + 227) )
    {
      WdLogSingleEntry1(2, a2);
      WdLogGlobalForLineNumber = 968;
      Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
      v12 = 0xC000000D;
LABEL_13:
      ExReleaseResourceAndLeaveCriticalRegion(v7);
      return v12;
    }
    v13 = *((_QWORD *)this + 104) + 240LL * a2;
    if ( *(_DWORD *)(v13 + 4) == 0 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = a2;
      WdLogGlobalForLineNumber = 978;
      Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
      v12 = 0xC01E0342;
      goto LABEL_13;
    }
    v19 = 3;
    v21 = 0;
    v22 = 0;
    v20 = a2;
    v23 = a4;
    if ( a3 != nullptr )
    {
      CurrentProcess = PsGetCurrentProcess(v10, v9);
      v18 = 1;
      v15 = ObDuplicateObject(CurrentProcess, a3, v11, (char *)&v21 + 4, 0x80000000, 0, 0, v18);
      v12 = v15;
      if ( v15 < 0 )
      {
        WdLogSingleEntry2(2, *((_QWORD *)this + 110), v15);
        WdLogGlobalForLineNumber = 995;
LABEL_12:
        Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
        goto LABEL_13;
      }
    }
    v16 = INDIRECT_DEVICE::SendMessageToUserMode(this, 0x20u, &v19, 0, nullptr, nullptr, nullptr, nullptr);
    v12 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry1(2, v16);
      WdLogGlobalForLineNumber = 1004;
      goto LABEL_12;
    }
    if ( *(_QWORD *)(v13 + 56) != __PAIR64__(HighPart, a4.LowPart) )
      INDIRECT_DEVICE::OnSourcePowerOff(this, (VIDPN_SOURCE_INFO *)v13);
    *(_QWORD *)(v13 + 48) = a3;
    *(_LUID *)(v13 + 56) = a4;
    if ( a3 != nullptr )
      INDIRECT_DEVICE::OnSourcePowerOn(this, (VIDPN_SOURCE_INFO *)v13);
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    ExReleaseResourceAndLeaveCriticalRegion(v7);
    return 0;
  }
  else
  {
    WdLogSingleEntry1(2, 962);
    WdLogGlobalForLineNumber = 962;
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    ExReleaseResourceAndLeaveCriticalRegion(v7);
    return 3221225659LL;
  }
}


// ==================== 0x14001244c: ?TerminateOutput@INDIRECT_DEVICE@@QEAAJI@Z ====================
__int64 __fastcall INDIRECT_DEVICE::TerminateOutput(INDIRECT_DEVICE *this, int a2)
{
  struct _ERESOURCE *v3; // rdi
  unsigned int v5; // ebx
  unsigned int v6; // eax
  _DWORD v8[4]; // [rsp+58h] [rbp-20h] BYREF

  v3 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceExclusive(v3);
  if ( *((_DWORD *)this + 1) != 0 )
  {
    v8[1] = 0;
    v8[0] = 5;
    v8[2] = a2;
    if ( (unsigned int)Feature_IddCx_Fix_IndirectKmdMessageOrdering__private_IsEnabledDeviceUsageNoInline() != 0 )
      v6 = INDIRECT_DEVICE::SendMessageToUserMode(this, 0xCu, v8, 0, nullptr, nullptr, nullptr, nullptr);
    else
      v6 = (*((__int64 (__fastcall **)(_QWORD, __int64, _DWORD *))this + 83))(*((_QWORD *)this + 80), 12, v8);
    v5 = v6;
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  }
  else
  {
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    v5 = 0xC00000BB;
  }
  ExReleaseResourceAndLeaveCriticalRegion(v3);
  return v5;
}


// ==================== 0x140012540: ?KmdDodMiraDisplayDestroyContext@@YAXPEAX0@Z ====================
void __fastcall KmdDodMiraDisplayDestroyContext(struct _PAGED_LOOKASIDE_LIST *a1, void *a2)
{
  _DWORD v3[6]; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 != nullptr && a2 != nullptr && LODWORD(a1->L.ListHead.Alignment) == 1264870473 )
  {
    if ( a2 == (void *)2416819951LL )
    {
      if ( BYTE1(a1[6].L.ListEntry.Blink) != 0 )
      {
        v3[2] = 0;
        v3[1] = 0;
        v3[0] = 1;
        if ( (int)INDIRECT_DEVICE::HandleRequestMonitorDisconnect(a1, (const struct IDD_USER_MONITOR_DISCONNECT *)v3) < 0
          || BYTE1(a1[6].L.ListEntry.Blink) != 0 )
        {
          WdLogSingleEntry1(1, 123);
          WdLogGlobalForLineNumber = 123;
        }
      }
      LOBYTE(a1[6].L.ListEntry.Blink) = 0;
      LOBYTE(a1[6].L.Future[4]) = 0;
    }
    else
    {
      WdLogSingleEntry1(1, 153);
      WdLogGlobalForLineNumber = 153;
    }
  }
}


// ==================== 0x1400125fc: ?MiracastCreateContext@INDIRECT_DEVICE@@QEAAJPEAU_DXGK_MIRACAST_DISPLAY_CALLBACKS@@PEAPEAXPEAK@Z ====================
__int64 __fastcall INDIRECT_DEVICE::MiracastCreateContext(
        INDIRECT_DEVICE *this,
        _DXGK_MIRACAST_DISPLAY_CALLBACKS *a2,
        void **a3,
        unsigned int *a4)
{
  if ( a2 == nullptr || a3 == nullptr || a4 == nullptr )
    return 3221225485LL;
  if ( *((_BYTE *)this + 840) != 0 )
  {
    WdLogSingleEntry1(1, 95);
    WdLogGlobalForLineNumber = 95;
    return 3221225659LL;
  }
  else
  {
    *(_DXGK_MIRACAST_DISPLAY_CALLBACKS *)((char *)this + 848) = *a2;
    *((_BYTE *)this + 840) = 1;
    *((_BYTE *)this + 872) = 1;
    *a3 = (void *)2416819951LL;
    *a4 = 256;
    return 0;
  }
}


// ==================== 0x140012688: ?MiracastHandleIoControl@INDIRECT_DEVICE@@QEAAJPEAXK0K0PEAK@Z ====================
__int64 __fastcall INDIRECT_DEVICE::MiracastHandleIoControl(INDIRECT_DEVICE *this, void *a2, __int64 a3, void *a4)
{
  if ( a2 == (void *)2416819951LL )
  {
    if ( *((_BYTE *)this + 840) != 0 )
    {
      WdLogSingleEntry1(1, 51);
      WdLogGlobalForLineNumber = 51;
    }
    else
    {
      WdLogSingleEntry1(1, 47);
      WdLogGlobalForLineNumber = 47;
    }
    return 3221225659LL;
  }
  else
  {
    WdLogSingleEntry1(1, 41);
    WdLogGlobalForLineNumber = 41;
    return 3221225712LL;
  }
}


// ==================== 0x140012714: ?MiracastQueryCaps@INDIRECT_DEVICE@@QEAAJKPEAU_DXGK_MIRACAST_CAPS@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::MiracastQueryCaps(INDIRECT_DEVICE *this, unsigned int a2, _DXGK_MIRACAST_CAPS *a3)
{
  if ( a3 == nullptr || a2 < 8 )
    return 3221225485LL;
  *a3 = 0;
  return 0;
}


// ==================== 0x140012734: ?GetOpmMftContext@INDIRECT_DEVICE@@QEAAJIPEA_K@Z ====================
__int64 __fastcall INDIRECT_DEVICE::GetOpmMftContext(INDIRECT_DEVICE *this, int a2, unsigned __int64 *a3)
{
  struct _ERESOURCE *v4; // rsi
  unsigned int v7; // ebx
  __int64 v8; // rax

  v4 = (struct _ERESOURCE *)((char *)this + 960);
  Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
  ExEnterCriticalRegionAndAcquireResourceShared(v4);
  v7 = 0;
  if ( *((_BYTE *)this + 872) != 0 )
  {
    v8 = (unsigned int)(a2 - 256);
    if ( (unsigned int)v8 < *((_DWORD *)this + 227) )
    {
      *a3 = *(_QWORD *)(320 * v8 + *((_QWORD *)this + 103) + 240);
      Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    }
    else
    {
      WdLogSingleEntry1(2, 37);
      WdLogGlobalForLineNumber = 37;
      Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
      v7 = 0xC000000D;
    }
  }
  else
  {
    WdLogSingleEntry1(2, 31);
    WdLogGlobalForLineNumber = 31;
    Feature_IndirectKmdAutoNew__private_IsEnabledDeviceUsageNoInline();
    v7 = 0xC00000BB;
  }
  ExReleaseResourceAndLeaveCriticalRegion(v4);
  return v7;
}


// ==================== 0x14001281c: ?HandleRequestGetSrmListVersion@INDIRECT_DEVICE@@QEAAJPEBUIDD_USER_GET_SRM_LIST_VERSION_IN@@PEAUIDD_USER_GET_SRM_LIST_VERSION_OUT@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::HandleRequestGetSrmListVersion(
        INDIRECT_DEVICE *this,
        const struct IDD_USER_GET_SRM_LIST_VERSION_IN *a2,
        struct IDD_USER_GET_SRM_LIST_VERSION_OUT *a3)
{
  void *Pool2; // rdi
  __int128 v4; // xmm0
  __int64 v8; // rbx
  __int64 (__fastcall *v10)(__int64, size_t *, void *); // rax
  __int64 v11; // rcx
  int v12; // esi
  size_t v13; // rdx
  size_t Size; // [rsp+20h] [rbp-58h] BYREF
  __int128 v15; // [rsp+28h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h]

  Pool2 = nullptr;
  v4 = *(_OWORD *)a2;
  v16 = *((_QWORD *)a2 + 2);
  v8 = (unsigned int)v16;
  v15 = v4;
  if ( (_DWORD)v16 != 0 )
  {
    Pool2 = (void *)ExAllocatePool2(256, (unsigned int)v16, 1264870473);
    if ( Pool2 == nullptr )
    {
      WdLogSingleEntry1(2, 337);
      WdLogGlobalForLineNumber = 337;
      return 3221225495LL;
    }
  }
  v10 = *((__int64 (__fastcall **)(__int64, size_t *, void *))this + 88);
  v11 = *((_QWORD *)this + 80);
  LODWORD(Size) = v16;
  v12 = v10(v11, &Size, Pool2);
  if ( (unsigned int)Feature_3097655609__private_IsEnabledDeviceUsageNoInline() == 0 )
  {
    v13 = (unsigned int)Size;
    goto LABEL_9;
  }
  v13 = (unsigned int)Size;
  if ( (_DWORD)v8 == 0 || (unsigned int)Size <= (unsigned int)v8 )
  {
LABEL_9:
    *(_DWORD *)a3 = v13;
    if ( v12 >= 0 && (_DWORD)v8 != 0 )
      v12 = KmdDodCopyToUserMode(Pool2, v13, *((void **)a2 + 1));
    goto LABEL_12;
  }
  WdLogSingleEntry2(2, (unsigned int)Size, v8);
  DWORD2(v15) = 0;
  WdLogGlobalForLineNumber = 352;
  *(_QWORD *)&v15 = 63075844;
  RtlLogUnexpectedCodepath(&v15);
  v12 = -1073741306;
LABEL_12:
  if ( Pool2 != nullptr )
    ExFreePoolWithTag(Pool2, 0);
  return (unsigned int)v12;
}


// ==================== 0x140012978: ?HandleRequestSetSrmList@INDIRECT_DEVICE@@QEAAJPEBUIDD_USER_SET_SRM_LIST@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::HandleRequestSetSrmList(
        INDIRECT_DEVICE *this,
        const struct IDD_USER_SET_SRM_LIST *a2)
{
  void *Pool2; // rax
  void *v6; // rdi
  int v7; // esi

  if ( (unsigned int)Feature_IndirectKmdFuzzing_Fixes__private_IsEnabledDeviceUsageNoInline() == 0
    || *((_DWORD *)a2 + 4) != 0 && *((_QWORD *)a2 + 1) != 0 )
  {
    Pool2 = (void *)ExAllocatePool2(256, *((unsigned int *)a2 + 4), 1264870473);
    v6 = Pool2;
    if ( Pool2 != nullptr )
    {
      v7 = KmdDodCopyFromUserMode(Pool2, *((_DWORD *)a2 + 4), *((void **)a2 + 1));
      if ( v7 >= 0 )
        v7 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, void *))this + 87))(
               *((_QWORD *)this + 80),
               *((unsigned int *)a2 + 4),
               v6);
      ExFreePoolWithTag(v6, 0);
      return (unsigned int)v7;
    }
    else
    {
      WdLogSingleEntry1(2, 307);
      WdLogGlobalForLineNumber = 307;
      return 3221225495LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2, 298);
    WdLogGlobalForLineNumber = 298;
    return 3221225485LL;
  }
}


// ==================== 0x140012a74: ?OPMConfigureProtectedOutput@INDIRECT_DEVICE@@QEAAJPEAXPEBU_DXGKMDT_OPM_CONFIGURE_PARAMETERS@@KPEBX@Z ====================
__int64 __fastcall INDIRECT_DEVICE::OPMConfigureProtectedOutput(
        INDIRECT_DEVICE *this,
        void *a2,
        const _DXGKMDT_OPM_CONFIGURE_PARAMETERS *a3,
        unsigned int a4,
        void *Src)
{
  size_t v5; // rdi
  unsigned int v9; // esi
  __int64 Pool2; // rax
  _DWORD *v11; // rbx
  int v13; // eax
  unsigned int v14; // edi

  v5 = a4;
  if ( a4 >= 0xFFFFEFE8 )
  {
    WdLogSingleEntry1(2, a4);
    WdLogGlobalForLineNumber = 240;
    return 3221225621LL;
  }
  else
  {
    v9 = a4 + 4120;
    Pool2 = ExAllocatePool2(256, a4 + 4120, 1264870473);
    v11 = (_DWORD *)Pool2;
    if ( Pool2 != 0 )
    {
      *(_DWORD *)Pool2 = 13;
      *(_QWORD *)(Pool2 + 8) = a2;
      memmove((void *)(Pool2 + 16), a3, 0x1000u);
      v11[1028] = v5;
      memmove(v11 + 1029, Src, v5);
      v13 = INDIRECT_DEVICE::SendSyncMessageToUserMode(this, v9, v11, 0, nullptr, *((_DWORD *)this + 328));
      v14 = v13;
      if ( v13 < 0 )
      {
        WdLogSingleEntry1(2, v13);
        WdLogGlobalForLineNumber = 260;
      }
      ExFreePoolWithTag(v11, 0);
      return v14;
    }
    else
    {
      WdLogSingleEntry1(2, 247);
      WdLogGlobalForLineNumber = 247;
      return 3221225495LL;
    }
  }
}


// ==================== 0x140012bc8: ?OPMCreateProtectedOutput@INDIRECT_DEVICE@@QEAAJIW4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@PEAPEAX@Z ====================
__int64 __fastcall INDIRECT_DEVICE::OPMCreateProtectedOutput(
        INDIRECT_DEVICE *this,
        int a2,
        _DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS a3,
        void **a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  void *v8; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v9[4]; // [rsp+38h] [rbp-30h] BYREF

  v9[1] = 0;
  v8 = nullptr;
  v9[0] = 9;
  v9[3] = a3;
  v9[2] = a2 - 256;
  v5 = INDIRECT_DEVICE::SendSyncMessageToUserMode(this, 0x10u, v9, 8u, &v8, *((_DWORD *)this + 328));
  v6 = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(2, v5);
    WdLogGlobalForLineNumber = 114;
  }
  else
  {
    *a4 = v8;
  }
  return v6;
}


// ==================== 0x140012c74: ?OPMDestroyProtectedOutput@INDIRECT_DEVICE@@QEAAJPEAX@Z ====================
__int64 __fastcall INDIRECT_DEVICE::OPMDestroyProtectedOutput(INDIRECT_DEVICE *this, void *a2)
{
  unsigned int v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  _DWORD v6[2]; // [rsp+30h] [rbp-18h] BYREF
  void *v7; // [rsp+38h] [rbp-10h]

  v2 = *((_DWORD *)this + 328);
  v6[1] = 0;
  v7 = a2;
  v6[0] = 14;
  v3 = INDIRECT_DEVICE::SendSyncMessageToUserMode(this, 0x10u, v6, 0, nullptr, v2);
  v4 = v3;
  if ( v3 < 0 )
  {
    WdLogSingleEntry1(2, v3);
    WdLogGlobalForLineNumber = 281;
  }
  return v4;
}


// ==================== 0x140012ce4: ?OPMGetCOPPCompatibleInformation@INDIRECT_DEVICE@@QEAAJPEAXPEBU_DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS@@PEAU_DXGKMDT_OPM_REQUESTED_INFORMATION@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::OPMGetCOPPCompatibleInformation(
        INDIRECT_DEVICE *this,
        void *a2,
        const _DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS *a3,
        _DXGKMDT_OPM_REQUESTED_INFORMATION *a4)
{
  return 3221225474LL;
}


// ==================== 0x140012cf4: ?OPMGetCertificate@INDIRECT_DEVICE@@QEAAJW4_DXGKMDT_CERTIFICATE_TYPE@@KPEAX@Z ====================
__int64 __fastcall INDIRECT_DEVICE::OPMGetCertificate(
        INDIRECT_DEVICE *this,
        _DXGKMDT_CERTIFICATE_TYPE a2,
        unsigned int a3,
        void *a4)
{
  unsigned int v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  _DWORD v8[4]; // [rsp+30h] [rbp-28h] BYREF

  v4 = *((_DWORD *)this + 328);
  v8[1] = 0;
  v8[2] = a2;
  v8[3] = a3;
  v8[0] = 8;
  v5 = INDIRECT_DEVICE::SendSyncMessageToUserMode(this, 0x10u, v8, a3, a4, v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(2, v5);
    WdLogGlobalForLineNumber = 87;
  }
  return v6;
}


// ==================== 0x140012d84: ?OPMGetCertificateSize@INDIRECT_DEVICE@@QEAAJW4_DXGKMDT_CERTIFICATE_TYPE@@PEAK@Z ====================
__int64 __fastcall INDIRECT_DEVICE::OPMGetCertificateSize(
        INDIRECT_DEVICE *this,
        _DXGKMDT_CERTIFICATE_TYPE a2,
        unsigned int *a3)
{
  unsigned int v3; // eax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v9[4]; // [rsp+38h] [rbp-20h] BYREF

  v3 = *((_DWORD *)this + 328);
  v9[1] = 0;
  v8 = 0;
  v9[2] = a2;
  v9[0] = 7;
  v5 = INDIRECT_DEVICE::SendSyncMessageToUserMode(this, 0xCu, v9, 4u, &v8, v3);
  v6 = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(2, v5);
    WdLogGlobalForLineNumber = 66;
  }
  else
  {
    *a3 = v8;
  }
  return v6;
}


// ==================== 0x140012e2c: ?OPMGetInformation@INDIRECT_DEVICE@@QEAAJPEAXPEBU_DXGKMDT_OPM_GET_INFO_PARAMETERS@@PEAU_DXGKMDT_OPM_REQUESTED_INFORMATION@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::OPMGetInformation(
        INDIRECT_DEVICE *this,
        void *a2,
        const _DXGKMDT_OPM_GET_INFO_PARAMETERS *a3,
        _DXGKMDT_OPM_REQUESTED_INFORMATION *a4)
{
  _QWORD *Pool2; // rsi
  __int64 v9; // rax
  void *v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx

  Pool2 = (_QWORD *)ExAllocatePool2(256, 4128, 1264870473);
  v9 = ExAllocatePool2(256, 4096, 1264870473);
  v10 = (void *)v9;
  if ( Pool2 != nullptr && v9 != 0 )
  {
    *(_DWORD *)Pool2 = 12;
    Pool2[1] = a2;
    memmove(Pool2 + 2, a3, 0x1010u);
    v11 = INDIRECT_DEVICE::SendSyncMessageToUserMode(this, 0x1020u, Pool2, 0x1000u, v10, *((_DWORD *)this + 328));
    v12 = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry1(2, v11);
      WdLogGlobalForLineNumber = 193;
    }
    else
    {
      memmove(a4, v10, 0x1000u);
    }
  }
  else
  {
    WdLogSingleEntry1(2, 198);
    WdLogGlobalForLineNumber = 198;
    v12 = 0xC0000017;
    if ( Pool2 == nullptr )
      goto LABEL_8;
  }
  ExFreePoolWithTag(Pool2, 0);
LABEL_8:
  if ( v10 != nullptr )
    ExFreePoolWithTag(v10, 0);
  return v12;
}


// ==================== 0x140012f84: ?OPMGetRandomNumber@INDIRECT_DEVICE@@QEAAJPEAXPEAU_DXGKMDT_OPM_RANDOM_NUMBER@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::OPMGetRandomNumber(INDIRECT_DEVICE *this, void *a2, _DXGKMDT_OPM_RANDOM_NUMBER *a3)
{
  unsigned int v3; // eax
  int v5; // eax
  unsigned int v6; // ebx
  _DWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  void *v9; // [rsp+38h] [rbp-30h]
  _DXGKMDT_OPM_RANDOM_NUMBER v10; // [rsp+40h] [rbp-28h] BYREF

  v3 = *((_DWORD *)this + 328);
  v8[1] = 0;
  v8[0] = 10;
  v9 = a2;
  v10 = 0;
  v5 = INDIRECT_DEVICE::SendSyncMessageToUserMode(this, 0x10u, v8, 0x10u, &v10, v3);
  v6 = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(2, v5);
    WdLogGlobalForLineNumber = 139;
  }
  else
  {
    *a3 = v10;
  }
  return v6;
}


// ==================== 0x140013034: ?OPMSetSigningKeyAndSequenceNumbers@INDIRECT_DEVICE@@QEAAJPEAXPEBU_DXGKMDT_OPM_ENCRYPTED_PARAMETERS@@@Z ====================
__int64 __fastcall INDIRECT_DEVICE::OPMSetSigningKeyAndSequenceNumbers(
        INDIRECT_DEVICE *this,
        void *a2,
        const _DXGKMDT_OPM_ENCRYPTED_PARAMETERS *a3)
{
  __int64 v6; // rcx
  _OWORD *v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  int v15; // eax
  unsigned int v16; // ebx
  _QWORD v18[34]; // [rsp+30h] [rbp-138h] BYREF

  memset(v18, 0, sizeof(v18));
  v6 = 2;
  LODWORD(v18[0]) = 11;
  v18[1] = a2;
  v7 = &v18[2];
  do
  {
    v8 = *(_OWORD *)&a3->abEncryptedParameters[16];
    *v7 = *(_OWORD *)a3->abEncryptedParameters;
    v9 = *(_OWORD *)&a3->abEncryptedParameters[32];
    v7[1] = v8;
    v10 = *(_OWORD *)&a3->abEncryptedParameters[48];
    v7[2] = v9;
    v11 = *(_OWORD *)&a3->abEncryptedParameters[64];
    v7[3] = v10;
    v12 = *(_OWORD *)&a3->abEncryptedParameters[80];
    v7[4] = v11;
    v13 = *(_OWORD *)&a3->abEncryptedParameters[96];
    v7[5] = v12;
    v14 = *(_OWORD *)&a3->abEncryptedParameters[112];
    a3 = (const _DXGKMDT_OPM_ENCRYPTED_PARAMETERS *)((char *)a3 + 128);
    v7[6] = v13;
    v7 += 8;
    *(v7 - 1) = v14;
    --v6;
  }
  while ( v6 != 0 );
  v15 = INDIRECT_DEVICE::SendSyncMessageToUserMode(this, 0x110u, v18, 0, nullptr, *((_DWORD *)this + 328));
  v16 = v15;
  if ( v15 < 0 )
  {
    WdLogSingleEntry1(2, v15);
    WdLogGlobalForLineNumber = 160;
  }
  return v16;
}


// ==================== 0x140013140: DlpCallSyncDeviceIoControl ====================
NTSTATUS __fastcall DlpCallSyncDeviceIoControl(
        PDEVICE_OBJECT DeviceObject,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        PVOID OutputBuffer,
        int a7,
        ULONG_PTR *a8)
{
  IRP *v9; // rax
  NTSTATUS result; // eax
  NTSTATUS Status; // edx
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v9 = IoBuildDeviceIoControlRequest(0x230043u, DeviceObject, nullptr, 0, OutputBuffer, 8u, 1u, &Event, &IoStatusBlock);
  if ( v9 == nullptr )
    return -1073741670;
  Status = IofCallDriver(DeviceObject, v9);
  if ( Status == 259 )
  {
    result = KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
    if ( result < 0 )
      return result;
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
    *a8 = IoStatusBlock.Information;
  return Status;
}


// ==================== 0x140013240: DlpStartDevice ====================
__int64 __fastcall DlpStartDevice(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64))MiniportStartDevice)(a1);
}


// ==================== 0x140014010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}


// ==================== 0x140014078: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS result; // eax
  int v5; // esi
  NTSTATUS v6; // ebx
  struct _KMDDOD_INITIALIZATION_DATA KmdDodInitializationData; // [rsp+28h] [rbp-E0h] BYREF

  result = wil_InitializeFeatureStaging();
  if ( result >= 0 )
  {
    McGenEventRegister_EtwRegister();
    if ( DriverObject != nullptr && RegistryPath != nullptr )
    {
      Globals = (__int64)DriverObject;
      v5 = KmdDodAllocUnicodeString(&stru_140008420, RegistryPath->Length);
      if ( v5 >= 0 )
      {
        RtlCopyUnicodeString(&stru_140008420, RegistryPath);
        memset(&KmdDodInitializationData, 0, sizeof(KmdDodInitializationData));
        KmdDodInitializationData.Version = 69639;
        KmdDodInitializationData.DxgkDdiAddDevice = (PDXGKDDI_ADD_DEVICE)KmdDodDdiAddDevice;
        KmdDodInitializationData.DxgkDdiStartDevice = (PDXGKDDI_START_DEVICE)CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGK_START_INFO *,_DXGKRNL_INTERFACE *,unsigned long *,unsigned long *),&INDIRECT_DEVICE::StartDevice>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiStopDevice = (PDXGKDDI_STOP_DEVICE)CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(void),&INDIRECT_DEVICE::StopDevice>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiRemoveDevice = (PDXGKDDI_REMOVE_DEVICE)KmdDodDdiRemoveDevice;
        KmdDodInitializationData.DxgkDdiDispatchIoRequest = (PDXGKDDI_DISPATCH_IO_REQUEST)CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,_VIDEO_REQUEST_PACKET *),&INDIRECT_DEVICE::DispatchIoRequest>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiQueryChildRelations = (PDXGKDDI_QUERY_CHILD_RELATIONS)CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGK_CHILD_DESCRIPTOR *,unsigned long),&INDIRECT_DEVICE::QueryChildRelations>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiQueryChildStatus = (PDXGKDDI_QUERY_CHILD_STATUS)CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGK_CHILD_STATUS *,unsigned char),&INDIRECT_DEVICE::QueryChildStatus>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiQueryDeviceDescriptor = (PDXGKDDI_QUERY_DEVICE_DESCRIPTOR)CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,_DXGK_DEVICE_DESCRIPTOR *),&INDIRECT_DEVICE::QueryDeviceDescriptor>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiGetChildContainerId = (PDXGKDDI_GET_CHILD_CONTAINER_ID)CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,_DXGK_CHILD_CONTAINER_ID *),&INDIRECT_DEVICE::GetChildContainerId>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiSetPowerState = (PDXGKDDI_SET_POWER_STATE)CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(unsigned long,enum _DEVICE_POWER_STATE,enum POWER_ACTION),&INDIRECT_DEVICE::SetPowerState>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiResetDevice = (PDXGKDDI_RESET_DEVICE)KmdDodDdiResetDevice;
        KmdDodInitializationData.DxgkDdiUnload = KmdDodDdiUnload;
        KmdDodInitializationData.DxgkDdiQueryInterface = (PDXGKDDI_QUERY_INTERFACE)CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_QUERY_INTERFACE *),&INDIRECT_DEVICE::QueryInterface>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiEscape = (PDXGKDDI_ESCAPE)CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_ESCAPE const *),&INDIRECT_DEVICE::Escape>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiQueryAdapterInfo = (PDXGKDDI_QUERYADAPTERINFO)CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_QUERYADAPTERINFO const *),&INDIRECT_DEVICE::QueryAdapterInfo>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiSetPalette = (PDXGKDDI_SETPALETTE)CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETPALETTE const *),&INDIRECT_DEVICE::SetPalette>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiSetPointerShape = (PDXGKDDI_SETPOINTERSHAPE)CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETPOINTERSHAPE const *),&INDIRECT_DEVICE::SetPointerShape>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiSetPointerPosition = (PDXGKDDI_SETPOINTERPOSITION)CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETPOINTERPOSITION const *),&INDIRECT_DEVICE::SetPointerPosition>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiInterruptRoutine = (PDXGKDDI_INTERRUPT_ROUTINE)KmdDodInterruptRoutine;
        KmdDodInitializationData.DxgkDdiDpcRoutine = (PDXGKDDI_DPC_ROUTINE)KmdDodDdiResetDevice;
        KmdDodInitializationData.DxgkDdiPresentDisplayOnly = (PDXGKDDI_PRESENTDISPLAYONLY)CallNtThunk<void *,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_PRESENT_DISPLAYONLY const *),&INDIRECT_DEVICE::PresentDisplayOnly>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiSystemDisplayEnable = (PDXGKDDI_SYSTEM_DISPLAY_ENABLE)KmdDodDdiSystemDisplayEnable;
        KmdDodInitializationData.DxgkDdiSystemDisplayWrite = (PDXGKDDI_SYSTEM_DISPLAY_WRITE)KmdDodDdiSystemDisplayWrite;
        KmdDodInitializationData.DxgkDdiIsSupportedVidPn = (PDXGKDDI_ISSUPPORTEDVIDPN)CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_ISSUPPORTEDVIDPN *),&INDIRECT_DEVICE::IsSupportedVidPn>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiRecommendFunctionalVidPn = (PDXGKDDI_RECOMMENDFUNCTIONALVIDPN)CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_RECOMMENDFUNCTIONALVIDPN const *),&INDIRECT_DEVICE::RecommendFunctionalVidPn>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiEnumVidPnCofuncModality = (PDXGKDDI_ENUMVIDPNCOFUNCMODALITY)CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_ENUMVIDPNCOFUNCMODALITY const *),&INDIRECT_DEVICE::EnumVidPnCofuncModality>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiSetVidPnSourceVisibility = (PDXGKDDI_SETVIDPNSOURCEVISIBILITY)CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_SETVIDPNSOURCEVISIBILITY const *),&INDIRECT_DEVICE::SetVidPnSourceVisibility>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiUpdateActiveVidPnPresentPath = (PDXGKDDI_UPDATEACTIVEVIDPNPRESENTPATH)CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_UPDATEACTIVEVIDPNPRESENTPATH const *),&INDIRECT_DEVICE::UpdateActiveVidPnPresentPath>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiRecommendMonitorModes = (PDXGKDDI_RECOMMENDMONITORMODES)CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_RECOMMENDMONITORMODES const *),&INDIRECT_DEVICE::RecommendMonitorModes>::CallWithVerify<&VerifyAdapter,-1073741811>;
        KmdDodInitializationData.DxgkDdiQueryVidPnHWCapability = (PDXGKDDI_QUERYVIDPNHWCAPABILITY)CallNtThunk<void * const,long (__cdecl INDIRECT_DEVICE::*)(_DXGKARG_QUERYVIDPNHWCAPABILITY *),&INDIRECT_DEVICE::QueryVidPnHWCapability>::CallWithVerify<&VerifyAdapter,-1073741811>;
        result = DxgkInitializeDisplayOnlyDriver(DriverObject, RegistryPath, &KmdDodInitializationData);
        v6 = result;
        if ( result >= 0 )
          return result;
        if ( g_wil_details_featureChangeNotification != 0 )
        {
          RtlUnregisterFeatureConfigurationChangeNotification();
          g_wil_details_featureChangeNotification = 0;
        }
        if ( g_wil_details_featureUsageProvider != 0 )
        {
          RtlUnregisterFeatureUsageProvider();
          g_wil_details_featureUsageProvider = 0;
        }
        result = v6;
      }
      else
      {
        if ( g_wil_details_featureChangeNotification != 0 )
        {
          RtlUnregisterFeatureConfigurationChangeNotification();
          g_wil_details_featureChangeNotification = 0;
        }
        if ( g_wil_details_featureUsageProvider != 0 )
        {
          RtlUnregisterFeatureUsageProvider();
          g_wil_details_featureUsageProvider = 0;
        }
        result = v5;
      }
    }
    else
    {
      if ( g_wil_details_featureChangeNotification != 0 )
      {
        RtlUnregisterFeatureConfigurationChangeNotification();
        g_wil_details_featureChangeNotification = 0;
      }
      if ( g_wil_details_featureUsageProvider != 0 )
      {
        RtlUnregisterFeatureUsageProvider();
        g_wil_details_featureUsageProvider = 0;
      }
      result = -1073741811;
    }
    g_wil_details_isFeatureStagingInitialized = 0;
  }
  return result;
}


// ==================== 0x140014370: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // edi
  __int64 v1; // rcx
  int **v2; // rbx
  int **v3; // rax
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v6[3]; // [rsp+28h] [rbp-38h] BYREF
  int v7; // [rsp+40h] [rbp-20h]
  int v8; // [rsp+44h] [rbp-1Ch]
  int v9; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+4Ch] [rbp-14h]
  int v11; // [rsp+54h] [rbp-Ch]

  v0 = 0;
  if ( g_wil_details_isFeatureStagingInitialized != 0 )
    return 0;
  g_wil_details_isFeatureStagingInitialized = 1;
  v5 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates(v1);
  wil_details_EvaluateFeatureDependencies();
  v2 = &wil_details_featureDescriptors_a;
  v3 = &wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (int **)&wil_details_featureDescriptors_z )
  {
    while ( *v3 == nullptr )
    {
      if ( ++v3 >= (int **)&wil_details_featureDescriptors_z )
        goto LABEL_19;
    }
LABEL_14:
    if ( v3 != nullptr )
    {
      if ( *((_BYTE *)v3 + 29) != 0 || *((_BYTE *)v3 + 30) != 0 || *((_BYTE *)v3 + 28) != 0 )
      {
        for ( v3 += 7; v3 < (int **)&wil_details_featureDescriptors_z; ++v3 )
        {
          if ( *v3 != nullptr )
            goto LABEL_14;
        }
      }
      else if ( (unsigned int)RtlRegisterFeatureConfigurationChangeNotification(
                                wil_details_ReevaluateOnFeatureConfigurationChange,
                                0,
                                &v5,
                                &g_wil_details_featureChangeNotification) != 0 )
      {
        g_wil_details_featureChangeNotification = 0;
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
  while ( v2 < (int **)&wil_details_featureDescriptors_z )
  {
    if ( *v2 != nullptr )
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


// ==================== 0x140014500: wil_details_PopulateInitialConfiguredFeatureStates ====================
void wil_details_PopulateInitialConfiguredFeatureStates()
{
  int **i; // rbx
  int v1; // eax
  _QWORD *v2; // rcx
  int *v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+30h] [rbp-18h]

  for ( i = &wil_details_featureDescriptors_a; ; ++i )
  {
    if ( i >= (int **)&wil_details_featureDescriptors_z )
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
    v2 = *i;
    i += 7;
    *v2 = v4;
    while ( i < (int **)&wil_details_featureDescriptors_z )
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
  *(_QWORD *)v3 = 262662;
  while ( i < (int **)&wil_details_featureDescriptors_z )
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


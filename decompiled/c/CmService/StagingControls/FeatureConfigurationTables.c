// Binary: CmService.dll
// Group:  StagingControls/FeatureConfigurationTables.c
// Functions: 1

// ==================== 0x180115dbc: StagingControls::FeatureConfigurationTables::FeatureConfigurationTables(void) ====================
// Hidden C++ exception states: #wind=1
StagingControls::FeatureConfigurationTables *__fastcall StagingControls::FeatureConfigurationTables::FeatureConfigurationTables(
        StagingControls::FeatureConfigurationTables *this)
{
  HMODULE ModuleHandleW; // rax
  const char *v3; // r9
  HMODULE v4; // rbx
  char v5; // r15
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  _DWORD *v11; // rsi
  unsigned __int64 v12; // r9
  volatile signed __int32 *v13; // rbx
  __int64 (__fastcall *v14)(_QWORD, _QWORD, _QWORD, unsigned __int64 *); // rax
  int v15; // eax
  const struct std::_Value_init_tag *v16; // r8
  int v17; // r12d
  _BYTE *v18; // rbx
  _BYTE *v19; // r14
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rsi
  size_t v23; // rsi
  __int64 *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  volatile signed __int32 *v27; // rbx
  volatile signed __int32 *v28; // rbx
  __int64 v29; // rbx
  __m128i v31; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v32[8]; // [rsp+40h] [rbp-29h] BYREF
  volatile signed __int32 *v33; // [rsp+48h] [rbp-21h]
  __m128i v34; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v35[8]; // [rsp+60h] [rbp-9h] BYREF
  volatile signed __int32 *v36; // [rsp+68h] [rbp-1h]
  void *v37[2]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v38; // [rsp+80h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  unsigned __int64 v40; // [rsp+D0h] [rbp+67h] BYREF
  unsigned __int64 v41; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned __int64 v42; // [rsp+E0h] [rbp+77h] BYREF

  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  v4 = ModuleHandleW;
  if ( ModuleHandleW == nullptr )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)8,
      (unsigned int)"onecore\\base\\flighting\\featuremanagement\\libs\\featurestatewriter\\featureconfigurationtables.cpp",
      v3);
  *((_QWORD *)this + 6) = GetProcAddress(ModuleHandleW, "RtlQueryAllInternalRuntimeFeatureConfigurations");
  *((_QWORD *)this + 7) = GetProcAddress(v4, "RtlQueryAllInternalFeatureConfigurations");
  *(__m128i *)v37 = 0;
  v38 = 0;
  v31 = 0;
  v42 = 0;
  v40 = 0;
  v5 = 1;
  if ( StagingControls::FeatureConfigurationTables::GetAllRuntimeConfigurations(
         this,
         &v40,
         (struct std::shared_ptr<unsigned char> *)&v31,
         &v42,
         (std::vector<struct _RTL_FEATURE_CONFIGURATION_INTERNAL, class std::allocator<struct _RTL_FEATURE_CONFIGURATION_INTERNAL>> *)v37) )
  {
    v6 = (__int64 *)std::make_shared<StagingControls::FeatureOverrides,std::vector<_RTL_FEATURE_CONFIGURATION_INTERNAL> &,unsigned __int64 &>(
                      v32,
                      v37,
                      &v40);
    v7 = *v6;
    v8 = v6[1];
    *v6 = 0;
    v6[1] = 0;
    *((_QWORD *)this + 2) = v7;
    v9 = *((volatile signed __int32 **)this + 3);
    *((_QWORD *)this + 3) = v8;
    if ( v9 != nullptr && _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
    v10 = v33;
    if ( v33 != nullptr && _InterlockedExchangeAdd(v33 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    v11 = DName::operator+=(0x58u);
    v11[2] = 1;
    v11[3] = 1;
    *(_QWORD *)v11 = &std::_Ref_count_obj2<StagingControls::GovernedFeaturesTable>::`vftable';
    v12 = v40;
    if ( v31.m128i_i64[1] != 0 )
      _InterlockedAdd((volatile signed __int32 *)(v31.m128i_i64[1] + 8), 1u);
    v34 = v31;
    StagingControls::GovernedFeaturesTable::GovernedFeaturesTable(v11 + 4, &v42, &v34, v12);
    *(_QWORD *)this = v11 + 4;
    v13 = *((volatile signed __int32 **)this + 1);
    *((_QWORD *)this + 1) = v11;
    if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  v41 = 0;
  v14 = *((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int64 *))this + 7);
  if ( v14 == nullptr )
    goto LABEL_35;
  v15 = v14(0, 0, 0, &v41);
  if ( (int)(v15 + 0x80000000) >= 0 && v15 != -2147483643 )
  {
LABEL_34:
    v5 = 0;
    goto LABEL_35;
  }
  v17 = 3;
  v18 = v37[1];
  v19 = v37[0];
  v20 = v41;
  do
  {
    if ( v20 != 0 )
    {
      v21 = (v18 - v19) >> 4;
      if ( v20 < v21 )
      {
        v18 = &v19[16 * v20];
LABEL_29:
        v37[1] = v18;
        goto LABEL_30;
      }
      if ( v20 > v21 )
      {
        if ( v20 <= (v38 - (__int64)v19) >> 4 )
        {
          v22 = v20 - v21;
          if ( v22 != 0 )
          {
            v23 = 16 * v22;
            memset_0(v18, 0, v23);
            v18 += v23;
          }
          goto LABEL_29;
        }
        std::vector<_RTL_FEATURE_CONFIGURATION_INTERNAL>::_Resize_reallocate<std::_Value_init_tag>(
          (std::vector<struct _RTL_FEATURE_CONFIGURATION_INTERNAL, class std::allocator<struct _RTL_FEATURE_CONFIGURATION_INTERNAL>> *)v37,
          v20,
          v16);
        v18 = v37[1];
        v19 = v37[0];
      }
LABEL_30:
      v15 = (*((__int64 (__fastcall **)(_QWORD, unsigned __int64 *, _BYTE *, unsigned __int64 *))this + 7))(
              0,
              &v40,
              v19,
              &v41);
      v20 = v41;
    }
    if ( v15 != -2147483643 )
      break;
    --v17;
  }
  while ( v17 > 0 );
  if ( v15 < 0 )
    goto LABEL_34;
LABEL_35:
  if ( v5 != 0 )
  {
    v24 = (__int64 *)std::make_shared<StagingControls::FeatureOverrides,std::vector<_RTL_FEATURE_CONFIGURATION_INTERNAL> &,unsigned __int64 &>(
                       v35,
                       v37,
                       &v40);
    v25 = *v24;
    v26 = v24[1];
    *v24 = 0;
    v24[1] = 0;
    *((_QWORD *)this + 4) = v25;
    v27 = *((volatile signed __int32 **)this + 5);
    *((_QWORD *)this + 5) = v26;
    if ( v27 != nullptr && _InterlockedExchangeAdd(v27 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v27)(v27);
      if ( _InterlockedExchangeAdd(v27 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 8LL))(v27);
    }
    v28 = v36;
    if ( v36 != nullptr && _InterlockedExchangeAdd(v36 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v28)(v28);
      if ( _InterlockedExchangeAdd(v28 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 8LL))(v28);
    }
  }
  if ( v31.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v31.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    v29 = v31.m128i_i64[1];
    (**(void (__fastcall ***)(__int64))v31.m128i_i64[1])(v31.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31.m128i_i64[1] + 8LL))(v31.m128i_i64[1]);
  }
  std::vector<_GUID>::~vector<_GUID>((std::vector<_GUID, class std::allocator<_GUID>> *)v37);
  return this;
}


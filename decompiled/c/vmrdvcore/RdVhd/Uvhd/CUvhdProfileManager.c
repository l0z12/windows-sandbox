// Binary: vmrdvcore.dll
// Group:  RdVhd/Uvhd/CUvhdProfileManager.c
// Functions: 28

// ==================== 0x18001a170: RdVhd::Uvhd::CUvhdProfileManager::~CUvhdProfileManager(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall RdVhd::Uvhd::CUvhdProfileManager::~CUvhdProfileManager(RdVhd::Uvhd::CUvhdProfileManager *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  void (__fastcall ***v5)(_QWORD, __int64); // rcx

  v2 = *(void (__fastcall ****)(_QWORD, __int64))this;
  if ( v2 != nullptr )
    (**v2)(v2, 1);
  v3 = *((void (__fastcall ****)(_QWORD, __int64))this + 1);
  if ( v3 != nullptr )
    (**v3)(v3, 1);
  v4 = *((void (__fastcall ****)(_QWORD, __int64))this + 2);
  if ( v4 != nullptr )
    (**v4)(v4, 1);
  v5 = *((void (__fastcall ****)(_QWORD, __int64))this + 3);
  if ( v5 != nullptr )
    (**v5)(v5, 1);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((RdVhd::Uvhd::CUvhdProfileManager *)((char *)this + 112));
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((RdVhd::Uvhd::CUvhdProfileManager *)((char *)this + 72));
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((RdVhd::Uvhd::CUvhdProfileManager *)((char *)this + 32));
}

// ==================== 0x18001aad8: RdVhd::Uvhd::CUvhdProfileManager::CleanupExcludedData(ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::CleanupExcludedData(
        RdVhd::Uvhd::CUvhdProfileManager *this,
        const unsigned __int16 *a2)
{
  int v4; // eax
  signed int v5; // ebx
  int v6; // edi
  CPathString *v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  unsigned int (__fastcall *v10)(__int64, WCHAR *); // r8
  WCHAR *v11; // rdi
  int v12; // ebx
  WCHAR *v13; // rdx
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(__int64, WCHAR *, _QWORD); // r9
  int v16; // eax
  int v17; // eax
  RdVhd::Uvhd::CDirectoryHelper *v18; // rcx
  __int64 v19; // rdx
  int v20; // edi
  int v21; // edi
  void **v23; // [rsp+20h] [rbp-30h] BYREF
  int v24; // [rsp+28h] [rbp-28h]
  int v25; // [rsp+2Ch] [rbp-24h]
  int v26; // [rsp+30h] [rbp-20h]
  int v27; // [rsp+34h] [rbp-1Ch]
  WCHAR *v28; // [rsp+38h] [rbp-18h]
  int v29; // [rsp+40h] [rbp-10h]
  CPathString *v30; // [rsp+70h] [rbp+20h] BYREF

  v30 = nullptr;
  v25 = 128;
  v28 = nullptr;
  v27 = 0;
  v26 = 0;
  v29 = 0x8000000;
  v24 = 0;
  v23 = &CPathString::`vftable';
  v4 = (*(__int64 (__fastcall **)(_QWORD, CPathString **))(**(_QWORD **)this + 64LL))(*(_QWORD *)this, &v30);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = v30;
    if ( v30 != nullptr )
    {
      while ( 1 )
      {
        v8 = CPathString::BuildPath((CPathString *)&v23, a2, v7);
        v5 = v8;
        v6 = v8;
        if ( v8 < 0 )
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            v8,
            (char *)L"Build excluded absolute path");
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v19 = 203;
            goto LABEL_42;
          }
          goto LABEL_44;
        }
        v9 = *((_QWORD *)this + 1);
        v10 = *(unsigned int (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v9 + 112LL);
        v11 = v28;
        v12 = v24;
        if ( v24 < 0 )
          goto LABEL_16;
        if ( v28 != nullptr )
        {
          if ( *(_DWORD *)&v28[v27] != -272716322 )
            v12 = -2147024873;
          v24 = v12;
        }
        if ( v12 < 0 || (v13 = v28, v26 == 0) )
LABEL_16:
          v13 = &CBaseStringT<unsigned short>::m_EmptyString;
        if ( v10(v9, v13) != -1 )
        {
          v14 = *((_QWORD *)this + 1);
          v15 = *(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v14 + 64LL);
          if ( v12 < 0 )
            goto LABEL_25;
          if ( v11 != nullptr )
          {
            if ( *(_DWORD *)&v11[v27] != -272716322 )
              v12 = -2147024873;
            v24 = v12;
          }
          if ( v12 < 0 || v26 == 0 )
LABEL_25:
            v11 = &CBaseStringT<unsigned short>::m_EmptyString;
          v16 = v15(v14, v11, 0);
          v5 = v16;
          v6 = v16;
          if ( v16 < 0 )
            break;
        }
        v17 = (*(__int64 (__fastcall **)(_QWORD, CPathString **))(**(_QWORD **)this + 72LL))(*(_QWORD *)this, &v30);
        v5 = v17;
        v6 = v17;
        if ( v17 < 0 )
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v17, (char *)L"GetNextPath");
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v19 = 205;
            goto LABEL_42;
          }
          goto LABEL_43;
        }
        v7 = v30;
        if ( v30 == nullptr )
          goto LABEL_53;
      }
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v16, (char *)L"DeletFileOrDirectory");
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v19 = 204;
LABEL_42:
        WPP_SF_d(*((_QWORD *)v18 + 2), v19, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, (unsigned int)v5);
      }
    }
    else
    {
LABEL_43:
      v6 = v5;
      if ( v5 >= 0 )
        goto LABEL_53;
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v4, (char *)L"GetFirstExcludedPath");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        202,
        &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
        (unsigned int)v5);
    }
    v6 = v5;
  }
LABEL_44:
  if ( (v5 & 0x78000000) == 0x50000000 )
  {
    v20 = v5 >> 16;
    if ( (v5 & 0x7FF0000) != 0 )
      goto LABEL_53;
  }
  else
  {
    v20 = v6 >> 16;
  }
  v21 = v20 & 0x1FFF;
  if ( v21 == 7 || v21 == 0 && (v5 & 0x10000000) == 0 )
  {
    v5 = (unsigned __int16)v5;
    if ( (_WORD)v5 != 0 )
      v5 = (unsigned __int16)v5 | 0xD0880000;
  }
LABEL_53:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v23);
  return (unsigned int)v5;
}

// ==================== 0x18001adf0: RdVhd::Uvhd::CUvhdProfileManager::CleanupNonroamedData(ushort const *) ====================
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::CleanupNonroamedData(
        RdVhd::Uvhd::CUvhdProfileManager *this,
        const unsigned __int16 *a2)
{
  DWORD TickCount; // ebp
  int v5; // eax
  unsigned int v6; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  DWORD v10; // eax
  unsigned int v11; // r8d
  unsigned int v13; // [rsp+20h] [rbp-18h]
  unsigned int v14; // [rsp+28h] [rbp-10h]

  TickCount = GetTickCount();
  v5 = RdVhd::Uvhd::CUvhdProfileManager::CleanupExcludedData(this, a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 40LL))(*(_QWORD *)this) == 1 )
    {
      v9 = RdVhd::Uvhd::CUvhdProfileManager::CleanupNotIncludedData(this, a2, &LocaleName);
      v6 = v9;
      if ( v9 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v9,
          (char *)L"Cleanup not included data");
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 199;
          goto LABEL_12;
        }
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v5, (char *)L"Cleanup excluded data");
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 198;
LABEL_12:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v6);
    }
  }
  v10 = GetTickCount();
  v11 = v10 - TickCount;
  if ( v10 < TickCount )
    v11 = v10 - TickCount - 1;
  v14 = v11 % 0x3E8;
  v13 = v11 / 0x3E8;
  _TraceNrmRdvVmEx(
    (char *)L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"CUvhdProfileManager::CleanupNonroamedData()",
    v13,
    v14);
  return v6;
}

// ==================== 0x18001af68: RdVhd::Uvhd::CUvhdProfileManager::CleanupNotIncludedData(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::CleanupNotIncludedData(
        RdVhd::Uvhd::CUvhdProfileManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // rdi
  __int64 v4; // r12
  int v5; // eax
  RdVhd::Uvhd::IDirectoryIterator **v6; // r9
  unsigned int v7; // ebx
  __int16 v8; // esi^2
  int v9; // ecx
  RdVhd::Uvhd *v10; // rdx
  int Instance; // eax
  const CPathString *v12; // rax
  int v13; // eax
  unsigned __int16 *v14; // r15
  int v15; // r13d
  int v16; // edi
  unsigned __int16 *v17; // rdx
  int PathRoamingStatus; // eax
  int v19; // eax
  int v20; // eax
  __int64 v21; // r9
  __int64 (__fastcall *v22)(__int64, WCHAR *, _QWORD); // r10
  int v23; // ecx
  WCHAR *v24; // rdx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  void **v30; // [rsp+28h] [rbp-69h] BYREF
  int v31; // [rsp+30h] [rbp-61h]
  __int64 v32; // [rsp+34h] [rbp-5Dh]
  int v33; // [rsp+3Ch] [rbp-55h]
  unsigned __int16 *Src; // [rsp+40h] [rbp-51h]
  int v35; // [rsp+48h] [rbp-49h]
  unsigned int v36[2]; // [rsp+50h] [rbp-41h] BYREF
  void **v37; // [rsp+58h] [rbp-39h] BYREF
  int v38; // [rsp+60h] [rbp-31h]
  __int64 v39; // [rsp+64h] [rbp-2Dh]
  int v40; // [rsp+6Ch] [rbp-25h]
  WCHAR *v41; // [rsp+70h] [rbp-21h]
  int v42; // [rsp+78h] [rbp-19h]
  void **v43; // [rsp+80h] [rbp-11h] BYREF
  int v44; // [rsp+88h] [rbp-9h]
  __int64 v45; // [rsp+8Ch] [rbp-5h]
  unsigned int v46; // [rsp+94h] [rbp+3h]
  RdVhd::Uvhd *v47; // [rsp+98h] [rbp+7h]
  int v48; // [rsp+A0h] [rbp+Fh]
  enum RdVhd::Uvhd::CUvhdProfileManager::PathRoamStatus::Status v52; // [rsp+110h] [rbp+7Fh] BYREF

  v3 = a3;
  v52 = 0;
  v4 = 0;
  *(_QWORD *)v36 = 0;
  v45 = 128;
  v47 = nullptr;
  v46 = 0;
  v48 = 0x8000000;
  v44 = 0;
  v43 = &CPathString::`vftable';
  v5 = CPathString::BuildPath((CPathString *)&v43, a2, a3);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v9 = v44;
    if ( v44 < 0 )
      goto LABEL_14;
    v10 = v47;
    if ( v47 != nullptr )
    {
      if ( *(_DWORD *)((char *)v47 + 2 * v46) != -272716322 )
        v9 = -2147024873;
      v44 = v9;
    }
    if ( v9 < 0 || HIDWORD(v45) == 0 )
LABEL_14:
      v10 = (RdVhd::Uvhd *)&CBaseStringT<unsigned short>::m_EmptyString;
    Instance = RdVhd::Uvhd::IDirectoryIterator_CreateInstance(v10, (const unsigned __int16 *)v10, (unsigned int)v36, v6);
    v7 = Instance;
    v8 = HIWORD(Instance);
    if ( Instance >= 0 )
    {
      v4 = *(_QWORD *)v36;
      while ( 1 )
      {
        v12 = (const CPathString *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        if ( v12 == nullptr )
          goto LABEL_102;
        v32 = 128;
        Src = nullptr;
        v33 = 0;
        v35 = 0x8000000;
        v31 = 0;
        v30 = &CPathString::`vftable';
        v13 = CPathString::BuildPath((CPathString *)&v30, v3, v12);
        v7 = v13;
        v8 = HIWORD(v13);
        if ( v13 < 0 )
          break;
        v14 = Src;
        v15 = HIDWORD(v32);
        v16 = v31;
        if ( v31 < 0 )
          goto LABEL_31;
        if ( Src != nullptr )
        {
          if ( *(_DWORD *)&Src[v33] != -272716322 )
            v16 = -2147024873;
          v31 = v16;
        }
        if ( v16 < 0 || (v17 = Src, HIDWORD(v32) == 0) )
LABEL_31:
          v17 = &CBaseStringT<unsigned short>::m_EmptyString;
        PathRoamingStatus = RdVhd::Uvhd::CUvhdProfileManager::GetPathRoamingStatus(this, v17, &v52);
        v7 = PathRoamingStatus;
        v8 = HIWORD(PathRoamingStatus);
        if ( PathRoamingStatus < 0 )
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            PathRoamingStatus,
            (char *)L"Get path roaming status");
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 211, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v7);
          }
          goto LABEL_92;
        }
        switch ( v52 )
        {
          case 3:
            if ( v16 < 0 )
              goto LABEL_41;
            if ( v14 != nullptr )
            {
              if ( *(_DWORD *)&v14[v33] != -272716322 )
                v16 = -2147024873;
              v31 = v16;
            }
            if ( v16 < 0 || v15 == 0 )
LABEL_41:
              v14 = &CBaseStringT<unsigned short>::m_EmptyString;
            v19 = RdVhd::Uvhd::CUvhdProfileManager::CleanupNotIncludedData(this, a2, v14);
            v7 = v19;
            v8 = HIWORD(v19);
            if ( v19 < 0 )
            {
              RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                (char *)L"UVHD",
                1,
                v19,
                (char *)L"Cleanup not included data");
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 212, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v7);
              }
              goto LABEL_92;
            }
            break;
          case 1:
            v39 = 128;
            v41 = nullptr;
            v40 = 0;
            v42 = 0x8000000;
            v38 = 0;
            v37 = &CPathString::`vftable';
            v20 = CPathString::BuildPath((CPathString *)&v37, a2, (const CPathString *)&v30);
            v7 = v20;
            v8 = HIWORD(v20);
            if ( v20 < 0 )
            {
              RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                (char *)L"UVHD",
                1,
                v20,
                (char *)L"Build absolut epath to delete");
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 213, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v7);
              }
              goto LABEL_67;
            }
            v21 = *((_QWORD *)this + 1);
            v22 = *(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v21 + 64LL);
            v23 = v38;
            if ( v38 < 0 )
              goto LABEL_57;
            v24 = v41;
            if ( v41 != nullptr )
            {
              if ( *(_DWORD *)&v41[v40] != -272716322 )
                v23 = -2147024873;
              v38 = v23;
            }
            if ( v23 < 0 || HIDWORD(v39) == 0 )
LABEL_57:
              v24 = &CBaseStringT<unsigned short>::m_EmptyString;
            v25 = v22(v21, v24, 0);
            v7 = v25;
            v8 = HIWORD(v25);
            if ( v25 < 0 )
            {
              RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                (char *)L"UVHD",
                1,
                v25,
                (char *)L"DeleteFileOrFolder");
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 214, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v7);
              }
LABEL_67:
              CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v37);
              CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v30);
              goto LABEL_93;
            }
            CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v37);
            break;
          case 4:
            v7 = 0xD08600A1;
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"UVHD",
              1,
              -796524383,
              (char *)L"Unexpected path roaming status");
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                215,
                &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
                3498442913LL);
            }
            CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v30);
            goto LABEL_94;
          default:
            break;
        }
        v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
        v7 = v26;
        v8 = HIWORD(v26);
        if ( v26 < 0 )
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v26, (char *)L"Iterator move next");
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 216, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v7);
          }
          goto LABEL_92;
        }
        CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v30);
        v3 = a3;
      }
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v13, (char *)L"Build path to check");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 210, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v7);
      }
LABEL_92:
      CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v30);
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        Instance,
        (char *)L"Create directory iterator");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 209, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v7);
      }
      v4 = *(_QWORD *)v36;
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v5, (char *)L"Build path to cleanup");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 208, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v7);
    }
    v8 = HIWORD(v7);
  }
LABEL_93:
  if ( (v7 & 0x78000000) == 0x50000000 )
  {
LABEL_94:
    v27 = (int)v7 >> 16;
    if ( (((int)v7 >> 16) & 0x7FF) != 0 )
      goto LABEL_102;
  }
  else
  {
    LOWORD(v27) = v8;
  }
  v28 = v27 & 0x1FFF;
  if ( v28 == 7 || v28 == 0 && (v7 & 0x10000000) == 0 )
  {
    v7 = (unsigned __int16)v7;
    if ( (_WORD)v7 != 0 )
      v7 = (unsigned __int16)v7 | 0xD0890000;
  }
LABEL_102:
  if ( v4 != 0 )
    (**(void (__fastcall ***)(__int64, __int64))v4)(v4, 1);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v43);
  return v7;
}

// ==================== 0x18001b730: RdVhd::Uvhd::CUvhdProfileManager::ConnectProfile(ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::ConnectProfile(__int64 **this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // r12
  const unsigned __int16 *v4; // r13
  unsigned int v5; // edi
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  __int64 *v10; // r11
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64 *, WCHAR *, WCHAR *); // r10
  int v13; // ecx
  __int64 v14; // rcx
  WCHAR *v15; // r8
  __int64 v16; // rcx
  WCHAR *v17; // rdx
  int v18; // eax
  __int64 (__fastcall *v19)(__int64 *, WCHAR *, WCHAR *, __int64 **); // r10
  int v20; // ecx
  WCHAR *v21; // r8
  __int64 v22; // rcx
  WCHAR *v23; // rdx
  int v24; // eax
  int *v25; // rcx
  DWORD v26; // r12d
  __int64 v27; // r9
  __int64 (__fastcall *v28)(__int64, WCHAR *, __int64 **); // r10
  __int64 v29; // rcx
  WCHAR *v30; // rdx
  DWORD v31; // ecx
  unsigned int v32; // r8d
  __int64 v33; // r8
  __int64 (__fastcall *v34)(__int64, WCHAR *); // r9
  __int64 v35; // rcx
  WCHAR *v36; // rdx
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  const unsigned __int16 *v41; // rdx
  int v42; // eax
  int v43; // ecx
  int v44; // ecx
  __int64 v45; // rcx
  const unsigned __int16 *v46; // rdx
  int v47; // eax
  __int64 v48; // rcx
  const unsigned __int16 *v49; // rdx
  int v50; // eax
  __int64 v51; // r8
  void (__fastcall *v52)(__int64, WCHAR *); // r9
  __int64 v53; // rcx
  WCHAR *v54; // rdx
  WCHAR **v55; // rsi
  __int64 v56; // r8
  void (__fastcall *v57)(__int64, WCHAR *); // r9
  WCHAR *v58; // rdx
  __int64 v59; // rcx
  DWORD v60; // eax
  unsigned int v61; // r9d
  unsigned int *v63; // [rsp+20h] [rbp-50h]
  __int64 **v64; // [rsp+28h] [rbp-48h]
  DWORD TickCount; // [rsp+40h] [rbp-30h]
  void **v66; // [rsp+48h] [rbp-28h] BYREF
  int v67; // [rsp+50h] [rbp-20h]
  __int64 v68; // [rsp+54h] [rbp-1Ch]
  int v69; // [rsp+5Ch] [rbp-14h]
  WCHAR *v70; // [rsp+60h] [rbp-10h]
  int v71; // [rsp+68h] [rbp-8h]
  unsigned int v73; // [rsp+C0h] [rbp+50h] BYREF
  unsigned int v74; // [rsp+C8h] [rbp+58h]

  v2 = a2;
  v73 = 0xFFFFFFFF;
  TickCount = GetTickCount();
  v4 = &CBaseStringT<unsigned short>::m_EmptyString;
  if ( v2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 58, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, L"szUserName");
    }
    v5 = 0x80070057;
    goto LABEL_101;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**this + 8))(*this) == 0 )
  {
    v5 = 0xD066FFFF;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      -798556161,
      (char *)L"User VHD profile code was invoked, but UVHD is NOT enabled");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_101;
    }
    v7 = 59;
    goto LABEL_100;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**this + 16))(*this) != 0 )
  {
    v68 = 128;
    v70 = nullptr;
    v69 = 0;
    v71 = 0x8000000;
    v67 = 0;
    v66 = &CPathString::`vftable';
    v8 = (*(__int64 (__fastcall **)(_QWORD, void ***))(**this + 48))(*this, &v66);
    v5 = v8;
    if ( v8 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v8,
        (char *)L"m_pConfiguration->GetUvhdShareUrl()");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 60, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v5);
      }
LABEL_63:
      CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v66);
      goto LABEL_101;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD))(**this + 32))(*this);
    v10 = *(this + 3);
    v11 = *v10;
    if ( v9 != 0 )
    {
      v12 = *(__int64 (__fastcall **)(__int64 *, WCHAR *, WCHAR *))(v11 + 96);
      v13 = v67;
      if ( v67 >= 0 && v70 != nullptr )
      {
        if ( *(_DWORD *)&v70[v69] != -272716322 )
          v13 = -2147024873;
        v67 = v13;
      }
      if ( *((int *)this + 20) >= 0 )
      {
        v14 = (__int64)*(this + 12);
        if ( v14 == 0 || *(_DWORD *)(v14 + 2LL * *((unsigned int *)this + 23)) == -272716322 )
        {
          if ( *((_DWORD *)this + 22) != 0 )
          {
            v15 = (WCHAR *)*(this + 12);
LABEL_30:
            if ( *((int *)this + 30) >= 0 )
            {
              v16 = (__int64)*(this + 17);
              if ( v16 == 0 || *(_DWORD *)(v16 + 2LL * *((unsigned int *)this + 33)) == -272716322 )
              {
                if ( *((_DWORD *)this + 32) != 0 )
                {
                  v17 = (WCHAR *)*(this + 17);
LABEL_35:
                  v64 = this + 4;
                  v63 = &v73;
                  v18 = v12(v10, v17, v15);
                  v5 = v18;
                  if ( v18 < 0 )
                  {
                    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                      (char *)L"UVHD",
                      1,
                      v18,
                      (char *)L"m_pUvhdDiskManager->AttachCloudUvhdForUser()");
                    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      WPP_SF_d(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        61,
                        &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
                        v5);
                    }
                    goto LABEL_63;
                  }
                  goto LABEL_66;
                }
              }
              else
              {
                *((_DWORD *)this + 30) = -2147024873;
              }
            }
            v17 = &CBaseStringT<unsigned short>::m_EmptyString;
            goto LABEL_35;
          }
        }
        else
        {
          *((_DWORD *)this + 20) = -2147024873;
        }
      }
      v15 = &CBaseStringT<unsigned short>::m_EmptyString;
      goto LABEL_30;
    }
    v19 = *(__int64 (__fastcall **)(__int64 *, WCHAR *, WCHAR *, __int64 **))(v11 + 16);
    v20 = v67;
    if ( v67 < 0 )
      goto LABEL_52;
    v21 = v70;
    if ( v70 != nullptr )
    {
      if ( *(_DWORD *)&v70[v69] != -272716322 )
        v20 = -2147024873;
      v67 = v20;
    }
    if ( v20 < 0 || HIDWORD(v68) == 0 )
LABEL_52:
      v21 = &CBaseStringT<unsigned short>::m_EmptyString;
    if ( *((int *)this + 20) >= 0 )
    {
      v22 = (__int64)*(this + 12);
      if ( v22 == 0 || *(_DWORD *)(v22 + 2LL * *((unsigned int *)this + 23)) == -272716322 )
      {
        if ( *((_DWORD *)this + 22) != 0 )
        {
          v23 = (WCHAR *)*(this + 12);
LABEL_58:
          v24 = v19(v10, v23, v21, this + 4);
          v5 = v24;
          if ( v24 < 0 )
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"UVHD",
              1,
              v24,
              (char *)L"m_pUvhdDiskManager->AttachUvhdForUser()");
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 62, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v5);
            }
            goto LABEL_63;
          }
LABEL_66:
          CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v66);
          v25 = (int *)(this + 5);
          goto LABEL_92;
        }
      }
      else
      {
        *((_DWORD *)this + 20) = -2147024873;
      }
    }
    v23 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_58;
  }
  v26 = GetTickCount();
  v27 = (__int64)*(this + 3);
  v28 = *(__int64 (__fastcall **)(__int64, WCHAR *, __int64 **))(*(_QWORD *)v27 + 56LL);
  if ( *((int *)this + 20) < 0 )
    goto LABEL_71;
  v29 = (__int64)*(this + 12);
  if ( v29 != 0 && *(_DWORD *)(v29 + 2LL * *((unsigned int *)this + 23)) != -272716322 )
  {
    *((_DWORD *)this + 20) = -2147024873;
LABEL_71:
    v30 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_72;
  }
  if ( *((_DWORD *)this + 22) == 0 )
    goto LABEL_71;
  v30 = (WCHAR *)*(this + 12);
LABEL_72:
  v5 = v28(v27, v30, this + 4);
  v31 = GetTickCount();
  v32 = v31 - v26;
  if ( v31 < v26 )
    v32 = v31 - v26 - 1;
  _TraceNrmRdvVmEx(
    (char *)L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"Waiting for the UVHD volume to surface (OS task)",
    v32 / 0x3E8,
    v32 % 0x3E8);
  if ( (v5 & 0x80000000) != 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v5,
      (char *)L"m_pUvhdDiskManager->FindUvhdVolumeByBindingInfo()");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_101;
    }
    v7 = 63;
LABEL_100:
    WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v5);
    goto LABEL_101;
  }
  v33 = (__int64)*(this + 3);
  v34 = *(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v33 + 72LL);
  if ( *((int *)this + 10) < 0 )
    goto LABEL_85;
  v35 = (__int64)*(this + 7);
  if ( v35 != 0 && *(_DWORD *)(v35 + 2LL * *((unsigned int *)this + 13)) != -272716322 )
  {
    *((_DWORD *)this + 10) = -2147024873;
LABEL_85:
    v36 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_86;
  }
  if ( *((_DWORD *)this + 12) == 0 )
    goto LABEL_85;
  v36 = (WCHAR *)*(this + 7);
LABEL_86:
  v37 = v34(v33, v36);
  v74 = v37;
  v25 = (int *)(this + 5);
  if ( v37 < 0 )
  {
    _TraceWrnRdvVmEx((char *)L"UVHD", v5, L"Could not delete drive letter(s) for a UVHD, error 0x%X", (unsigned int)v37);
    v25 = (int *)(this + 5);
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 64, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v74, v5);
      v25 = (int *)(this + 5);
    }
  }
  v2 = a2;
LABEL_92:
  if ( *v25 < 0 )
    goto LABEL_96;
  v38 = (__int64)*(this + 7);
  if ( v38 != 0 && *(_DWORD *)(v38 + 2LL * *((unsigned int *)this + 13)) != -272716322 )
  {
    *v25 = -2147024873;
    goto LABEL_96;
  }
  if ( *((_DWORD *)this + 12) == 0 )
  {
LABEL_96:
    v5 = 0xD068007B;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      -798490501,
      (char *)L"User VHD volume GUID path is empty");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_101;
    }
    v7 = 65;
    goto LABEL_100;
  }
  v40 = (__int64)*(this + 7);
  if ( v40 != 0 && *(_DWORD *)(v40 + 2LL * *((unsigned int *)this + 13)) != -272716322 )
  {
    *v25 = -2147024873;
LABEL_112:
    v41 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_114;
  }
  if ( *((_DWORD *)this + 12) == 0 )
    goto LABEL_112;
  v41 = (const unsigned __int16 *)*(this + 7);
LABEL_114:
  v42 = RdVhd::Uvhd::CUvhdProfileManager::CleanupNonroamedData((RdVhd::Uvhd::CUvhdProfileManager *)this, v41);
  v5 = v42;
  if ( v42 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v42, (char *)L"Cleanup non-roamed data");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_101;
    }
    v7 = 66;
    goto LABEL_100;
  }
  v43 = (*(__int64 (__fastcall **)(_QWORD))(**this + 40))(*this);
  if ( v43 == 0 || (v44 = v43 - 1) == 0 )
  {
    if ( *((int *)this + 20) >= 0 )
    {
      v48 = (__int64)*(this + 12);
      if ( v48 == 0 || *(_DWORD *)(v48 + 2LL * *((unsigned int *)this + 23)) == -272716322 )
      {
        if ( *((_DWORD *)this + 22) != 0 )
        {
          v49 = (const unsigned __int16 *)*(this + 12);
LABEL_143:
          v50 = RdVhd::Uvhd::CUvhdProfileManager::RemapUserRoot((RdVhd::Uvhd::CUvhdProfileManager *)this, v49, v2);
          v5 = v50;
          if ( v50 >= 0 )
            goto LABEL_171;
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v50, (char *)L"Remap user root");
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v7 = 68;
            goto LABEL_100;
          }
          goto LABEL_101;
        }
      }
      else
      {
        *((_DWORD *)this + 20) = -2147024873;
      }
    }
    v49 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_143;
  }
  if ( v44 != 1 )
  {
    v5 = 0xD0670032;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      -798556110,
      (char *)L"Unexpected roaming mode");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_101;
    }
    v7 = 69;
    goto LABEL_100;
  }
  if ( *((int *)this + 20) < 0 )
    goto LABEL_130;
  v45 = (__int64)*(this + 12);
  if ( v45 != 0 && *(_DWORD *)(v45 + 2LL * *((unsigned int *)this + 23)) != -272716322 )
  {
    *((_DWORD *)this + 20) = -2147024873;
LABEL_130:
    v46 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_131;
  }
  if ( *((_DWORD *)this + 22) == 0 )
    goto LABEL_130;
  v46 = (const unsigned __int16 *)*(this + 12);
LABEL_131:
  v47 = RdVhd::Uvhd::CUvhdProfileManager::RemapWithSymlinks((RdVhd::Uvhd::CUvhdProfileManager *)this, v46, v2);
  v5 = v47;
  if ( v47 >= 0 )
    goto LABEL_171;
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v47, (char *)L"Remap with symlinks");
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = 67;
    goto LABEL_100;
  }
LABEL_101:
  if ( *((int *)this + 10) < 0 )
    goto LABEL_171;
  v39 = (__int64)*(this + 7);
  if ( v39 != 0 && *(_DWORD *)(v39 + 2LL * *((unsigned int *)this + 13)) != -272716322 )
  {
    *((_DWORD *)this + 10) = -2147024873;
    goto LABEL_171;
  }
  if ( *((_DWORD *)this + 12) != 0 )
  {
    v51 = (__int64)*(this + 3);
    v52 = *(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v51 + 88LL);
    v53 = (__int64)*(this + 7);
    if ( v53 == 0 || *(_DWORD *)(v53 + 2LL * *((unsigned int *)this + 13)) == -272716322 )
    {
      if ( *((_DWORD *)this + 12) != 0 )
      {
        v55 = (WCHAR **)(this + 7);
        v54 = (WCHAR *)*(this + 7);
LABEL_157:
        v52(v51, v54);
        v56 = (__int64)*(this + 3);
        v57 = *(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v56 + 72LL);
        if ( *((int *)this + 10) >= 0 )
        {
          if ( *v55 == nullptr || *(_DWORD *)&(*v55)[*((unsigned int *)this + 13)] == -272716322 )
          {
            v58 = *v55;
            if ( *((_DWORD *)this + 12) != 0 )
              goto LABEL_163;
          }
          else
          {
            *((_DWORD *)this + 10) = -2147024873;
          }
        }
        v58 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_163:
        v57(v56, v58);
        if ( (*(unsigned int (__fastcall **)(_QWORD))(**this + 16))(*this) != 0 )
        {
          if ( *((int *)this + 20) >= 0 )
          {
            v59 = (__int64)*(this + 12);
            if ( v59 == 0 || *(_DWORD *)(v59 + 2LL * *((unsigned int *)this + 23)) == -272716322 )
            {
              if ( *((_DWORD *)this + 22) != 0 )
                v4 = (const unsigned __int16 *)*(this + 12);
            }
            else
            {
              *((_DWORD *)this + 20) = -2147024873;
            }
          }
          RdVhd::Uvhd::CUvhdProfileManager::DetachUserVhd((RdVhd::Uvhd::CUvhdProfileManager *)this, v4, v73);
        }
        goto LABEL_171;
      }
    }
    else
    {
      *((_DWORD *)this + 10) = -2147024873;
    }
    v54 = &CBaseStringT<unsigned short>::m_EmptyString;
    v55 = (WCHAR **)(this + 7);
    goto LABEL_157;
  }
LABEL_171:
  v60 = GetTickCount();
  v61 = v60 - TickCount;
  if ( v60 < TickCount )
    v61 = v60 - TickCount - 1;
  LODWORD(v64) = v61 % 0x3E8;
  LODWORD(v63) = v61 / 0x3E8;
  _TraceNrmRdvVmEx(
    (char *)L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"CUvhdProfileManager::ConnectProfile()",
    v63,
    v64);
  return v5;
}

// ==================== 0x18001c100: RdVhd::Uvhd::CUvhdProfileManager::ConnectUserProfileVhd(ushort const *,ushort const *,RdVhd::Uvhd::IUvhdConfigurationProvider *,int *) ====================
static __int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::ConnectUserProfileVhd(
        const unsigned __int16 *Src,
        const unsigned __int16 *a2,
        RdVhd::Uvhd::IUvhdConfigurationProvider *a3,
        int *a4)
{
  HANDLE CurrentProcess; // rax
  signed int LastError; // eax
  WCHAR *v10; // rbx
  const WCHAR *v11; // rbp
  const WCHAR *v12; // r9
  unsigned int v13; // edi
  RdVhd::Uvhd::CDirectoryHelper *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  RdVhd::Uvhd::CDirectoryHelper *v17; // rcx
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  const WCHAR *v21; // r9
  DWORD v22; // eax
  unsigned int v23; // r8d
  __int64 v25; // [rsp+20h] [rbp-58h]
  __int64 v26; // [rsp+28h] [rbp-50h]
  DWORD TickCount; // [rsp+30h] [rbp-48h]
  RdVhd::Uvhd::CUvhdProfileManager *v28; // [rsp+38h] [rbp-40h] BYREF
  WCHAR *v29; // [rsp+40h] [rbp-38h] BYREF
  int v30; // [rsp+80h] [rbp+8h] BYREF

  v28 = nullptr;
  v29 = nullptr;
  PIIHandler::Set((PIIHandler *)&v29, a2);
  TickCount = GetTickCount();
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3205921082>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3205921082> *)&`wil::Feature<__WilFeatureTraits_Feature_3205921082>::GetImpl'::`2'::impl) )
  {
    v30 = 0;
    CurrentProcess = GetCurrentProcess();
    if ( (unsigned int)GetProcessMitigationPolicy(CurrentProcess, 16, &v30, 4) != 0 && (v30 & 1) == 0 )
    {
      v30 |= 1u;
      if ( (unsigned int)SetProcessMitigationPolicy(16, &v30, 4) == 0 )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          LastError,
          (char *)L"SetProcessMitigationPolicy(Enforce) failed");
      }
    }
  }
  v10 = v29;
  v11 = &LocaleName;
  v12 = &LocaleName;
  if ( v29 != nullptr )
    v12 = v29;
  _TraceNrmRdvVmEx((char *)L"UVHD", 0, L"Connecting User VHD profile for user '%s' (%s)...", v12, Src);
  if ( Src == nullptr )
  {
    v13 = 0xD0690057;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, -798425001, (char *)L"szUserSID is NULL");
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 11;
LABEL_15:
      WPP_SF_d(*((_QWORD *)v14 + 2), v15, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v13);
      goto LABEL_58;
    }
    goto LABEL_58;
  }
  if ( a2 == nullptr )
  {
    v13 = 0xD06A0057;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, -798359465, (char *)L"szUserName is NULL");
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 12;
      goto LABEL_15;
    }
LABEL_58:
    if ( (int)RdVhd::Uvhd::CUvhdProfileManager::EnforceTempProfile(Src, a2) < 0 )
    {
      if ( v10 != nullptr )
        v11 = v10;
      _TraceErrRdvVmEx((char *)L"UVHD", v13, L"Could not enforce a Temp profile for user '%s' (%s)", v11, Src);
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_SSd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          19,
          &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
          a2,
          Src,
          v13);
      }
    }
    else if ( a4 != nullptr )
    {
      *a4 = 1;
    }
    goto LABEL_67;
  }
  if ( a3 == nullptr )
  {
    v13 = 0xD06B0057;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      -798293929,
      (char *)L"pConfigurationProvider is NULL");
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 13;
      goto LABEL_15;
    }
    goto LABEL_58;
  }
  if ( a4 == nullptr )
  {
    v13 = 0xD06C0057;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      -798228393,
      (char *)L"pfTempProfileEnforced is NULL");
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 14;
      goto LABEL_15;
    }
    goto LABEL_58;
  }
  *a4 = 0;
  v16 = RdVhd::Uvhd::CUvhdProfileManager::CreateInstance(Src, a3, &v28);
  v13 = v16;
  if ( v16 >= 0 )
  {
    v19 = RdVhd::Uvhd::CUvhdProfileManager::DisconnectProfile(v28, 0, nullptr);
    v13 = v19;
    if ( v19 >= 0 )
    {
      v20 = RdVhd::Uvhd::CUvhdProfileManager::ConnectProfile((__int64 **)v28, a2);
      v13 = v20;
      if ( v20 >= 0 )
      {
        v21 = &LocaleName;
        if ( v10 != nullptr )
          v21 = v10;
        _TraceNrmRdvVmEx((char *)L"UVHD", v20, L"User VHD profile successfully applied for user '%s' (%s)", v21, Src);
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            18,
            (unsigned int)&WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
            (_DWORD)a2,
            (__int64)Src);
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v20, (char *)L"ConnectProfile()");
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v18 = 17;
          goto LABEL_36;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v19, (char *)L"DisconnectProfile()");
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v18 = 16;
        goto LABEL_36;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v16, (char *)L"Create CUvhdProfileManager");
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = 15;
LABEL_36:
      WPP_SF_d(*((_QWORD *)v17 + 2), v18, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v13);
    }
  }
  if ( v28 != nullptr )
  {
    RdVhd::Uvhd::CUvhdProfileManager::~CUvhdProfileManager(v28);
    operator delete(v28);
  }
  if ( (v13 & 0x80000000) != 0 && (_WORD)v13 != 170 )
  {
    v11 = &LocaleName;
    goto LABEL_58;
  }
LABEL_67:
  v22 = GetTickCount();
  v23 = v22 - TickCount;
  if ( v22 < TickCount )
    v23 = v22 - TickCount - 1;
  LODWORD(v26) = v23 % 0x3E8;
  LODWORD(v25) = v23 / 0x3E8;
  _TraceNrmRdvVmEx(
    (char *)L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"CUvhdProfileManager::ConnectUserProfileVhd()",
    v25,
    v26);
  operator delete(v10);
  return v13;
}

// ==================== 0x18001c66c: RdVhd::Uvhd::CUvhdProfileManager::CreateInstance(ushort const *,RdVhd::Uvhd::IUvhdConfigurationProvider *,RdVhd::Uvhd::CUvhdProfileManager * *) ====================
static __int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::CreateInstance(
        const unsigned __int16 *Src,
        RdVhd::Uvhd::IUvhdConfigurationProvider *a2,
        RdVhd::Uvhd::CUvhdProfileManager **a3)
{
  unsigned int v6; // edi
  char *v7; // rax
  RdVhd::Uvhd::CUvhdProfileManager *v8; // rbx
  int v9; // eax

  if ( a3 != nullptr )
  {
    *a3 = nullptr;
    v7 = (char *)operator new(0x98u);
    v8 = (RdVhd::Uvhd::CUvhdProfileManager *)v7;
    if ( v7 != nullptr )
    {
      *(_QWORD *)v7 = 0;
      *((_DWORD *)v7 + 16) = 0x8000000;
      *((_QWORD *)v7 + 1) = 0;
      *((_QWORD *)v7 + 2) = 0;
      *((_QWORD *)v7 + 3) = 0;
      *(_QWORD *)(v7 + 44) = 128;
      *((_QWORD *)v7 + 7) = 0;
      *((_DWORD *)v7 + 13) = 0;
      *((_DWORD *)v7 + 10) = 0;
      *((_QWORD *)v7 + 4) = &CPathString::`vftable';
      *((_DWORD *)v7 + 26) = 0x8000000;
      *((_DWORD *)v7 + 36) = 0x8000000;
      *((_QWORD *)v7 + 9) = &CBaseStringT<unsigned short>::`vftable';
      *((_QWORD *)v7 + 14) = &CBaseStringT<unsigned short>::`vftable';
      *(_QWORD *)(v7 + 84) = 128;
      *((_QWORD *)v7 + 12) = 0;
      *((_DWORD *)v7 + 23) = 0;
      *((_DWORD *)v7 + 20) = 0;
      *(_QWORD *)(v7 + 124) = 128;
      *((_QWORD *)v7 + 17) = 0;
      *((_DWORD *)v7 + 33) = 0;
      *((_DWORD *)v7 + 30) = 0;
      v9 = RdVhd::Uvhd::CUvhdProfileManager::Initialize(
             (struct RdVhd::Uvhd::IUserProfileVhdConfiguration **)v7,
             Src,
             a2);
      v6 = v9;
      if ( v9 >= 0 )
      {
        *a3 = v8;
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v9, (char *)L"Initialize()");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 46, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v6);
        }
        RdVhd::Uvhd::CUvhdProfileManager::~CUvhdProfileManager(v8);
        operator delete(v8);
      }
    }
    else
    {
      v6 = 0x8007000E;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        -2147024882,
        (char *)L"new CUvhdProfileManager");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          45,
          &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
          2147942414LL);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 44, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, L"ppInstance");
    }
    return (unsigned int)-2147024809;
  }
  return v6;
}

// ==================== 0x18001c870: RdVhd::Uvhd::CUvhdProfileManager::CreateLocalProfile(ushort const *,int,CPathString *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::CreateLocalProfile(
        RdVhd::Uvhd::CUvhdProfileManager *this,
        const unsigned __int16 *a2,
        int a3,
        CPathString *a4)
{
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  const wchar_t *v10; // r9
  int v11; // esi
  __int64 *v12; // r10
  __int64 v13; // rax
  int v14; // ecx
  WCHAR *v15; // rbp
  __int64 (__fastcall *v16)(__int64 *, WCHAR *, const unsigned __int16 *, CPathString *); // r11
  __int64 v17; // rcx
  WCHAR *v18; // rdx
  WCHAR **v19; // r14
  CPathString *v20; // r9
  const unsigned __int16 *v21; // r13
  WCHAR *v22; // rax
  const WCHAR *v23; // r9
  RdVhd::Uvhd::CDirectoryHelper *v24; // rcx
  __int64 v25; // rdx
  __int64 (__fastcall *v26)(__int64 *, WCHAR *, const unsigned __int16 *, CPathString *); // r11
  __int64 v27; // rcx
  WCHAR *v28; // rdx
  WCHAR **v29; // r14
  CPathString *v30; // r9
  WCHAR *v31; // rax
  const WCHAR *v32; // r9
  DWORD v33; // eax
  unsigned int v34; // r8d
  __int64 v36; // [rsp+20h] [rbp-68h]
  __int64 v37; // [rsp+28h] [rbp-60h]
  DWORD TickCount; // [rsp+30h] [rbp-58h]
  WCHAR *v39; // [rsp+38h] [rbp-50h] BYREF
  _DWORD v40[8]; // [rsp+40h] [rbp-48h] BYREF
  int v41; // [rsp+60h] [rbp-28h]

  *(_QWORD *)&v40[3] = 128;
  *(_QWORD *)&v40[6] = 0;
  v40[5] = 0;
  v41 = 0x8000000;
  v40[2] = 0;
  *(_QWORD *)v40 = &CPathString::`vftable';
  v39 = nullptr;
  PIIHandler::Set((PIIHandler *)&v39, a2);
  TickCount = GetTickCount();
  if ( a2 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 119;
      v10 = L"szUserName";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v8 + 2), v9, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v10);
    }
LABEL_7:
    v11 = -2147024809;
    goto LABEL_67;
  }
  if ( a4 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v9 = 120;
    v10 = L"pstrLocalProfileFolder";
    goto LABEL_6;
  }
  v12 = *((__int64 **)this + 2);
  v13 = *v12;
  v14 = *((_DWORD *)this + 20);
  v15 = &CBaseStringT<unsigned short>::m_EmptyString;
  if ( a3 != 0 )
  {
    v16 = *(__int64 (__fastcall **)(__int64 *, WCHAR *, const unsigned __int16 *, CPathString *))(v13 + 32);
    if ( v14 >= 0 )
    {
      v17 = *((_QWORD *)this + 12);
      if ( v17 == 0 || *(_DWORD *)(v17 + 2LL * *((unsigned int *)this + 23)) == -272716322 )
      {
        if ( *((_DWORD *)this + 22) != 0 )
        {
          v19 = (WCHAR **)((char *)this + 96);
          v18 = *((WCHAR **)this + 12);
LABEL_19:
          v20 = a4;
          v21 = a2;
          v11 = v16(v12, v18, a2, v20);
          if ( *((int *)this + 20) >= 0 )
          {
            if ( *v19 == nullptr || *(_DWORD *)&(*v19)[*((unsigned int *)this + 23)] == -272716322 )
            {
              v22 = *v19;
              if ( *((_DWORD *)this + 22) != 0 )
                goto LABEL_27;
            }
            else
            {
              *((_DWORD *)this + 20) = -2147024873;
            }
          }
          v22 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_27:
          v23 = &LocaleName;
          if ( v39 != nullptr )
            v23 = v39;
          _IfFailHrTraceRdvVmEx(
            (char *)L"UVHD",
            v11,
            L"Could not create a Local profile for user %s (SID %s).",
            v23,
            v22);
          if ( v11 < 0 )
          {
            v24 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              if ( *((int *)this + 20) >= 0 )
              {
                if ( *v19 == nullptr || *(_DWORD *)&(*v19)[*((unsigned int *)this + 23)] == -272716322 )
                {
                  if ( *((_DWORD *)this + 22) != 0 )
                    v15 = *v19;
                }
                else
                {
                  *((_DWORD *)this + 20) = -2147024873;
                  v24 = WPP_GLOBAL_Control;
                }
              }
              v25 = 121;
LABEL_66:
              WPP_SF_SSd(*((_QWORD *)v24 + 2), v25, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v21, v15, v11);
              goto LABEL_67;
            }
          }
          goto LABEL_67;
        }
      }
      else
      {
        *((_DWORD *)this + 20) = -2147024873;
      }
    }
    v18 = &CBaseStringT<unsigned short>::m_EmptyString;
    v19 = (WCHAR **)((char *)this + 96);
    goto LABEL_19;
  }
  v26 = *(__int64 (__fastcall **)(__int64 *, WCHAR *, const unsigned __int16 *, CPathString *))(v13 + 40);
  if ( v14 < 0 )
    goto LABEL_44;
  v27 = *((_QWORD *)this + 12);
  if ( v27 != 0 && *(_DWORD *)(v27 + 2LL * *((unsigned int *)this + 23)) != -272716322 )
  {
    *((_DWORD *)this + 20) = -2147024873;
LABEL_44:
    v28 = &CBaseStringT<unsigned short>::m_EmptyString;
    v29 = (WCHAR **)((char *)this + 96);
    goto LABEL_45;
  }
  if ( *((_DWORD *)this + 22) == 0 )
    goto LABEL_44;
  v29 = (WCHAR **)((char *)this + 96);
  v28 = *((WCHAR **)this + 12);
LABEL_45:
  v30 = a4;
  v21 = a2;
  v11 = v26(v12, v28, a2, v30);
  if ( *((int *)this + 20) >= 0 )
  {
    if ( *v29 == nullptr || *(_DWORD *)&(*v29)[*((unsigned int *)this + 23)] == -272716322 )
    {
      v31 = *v29;
      if ( *((_DWORD *)this + 22) != 0 )
        goto LABEL_53;
    }
    else
    {
      *((_DWORD *)this + 20) = -2147024873;
    }
  }
  v31 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_53:
  v32 = &LocaleName;
  if ( v39 != nullptr )
    v32 = v39;
  _IfFailHrTraceRdvVmEx(
    (char *)L"UVHD",
    v11,
    L"Could not create a Local profile key and directory for user %s (SID %s).",
    v32,
    v31);
  if ( v11 < 0 )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      if ( *((int *)this + 20) >= 0 )
      {
        if ( *v29 == nullptr || *(_DWORD *)&(*v29)[*((unsigned int *)this + 23)] == -272716322 )
        {
          if ( *((_DWORD *)this + 22) != 0 )
            v15 = *v29;
        }
        else
        {
          *((_DWORD *)this + 20) = -2147024873;
          v24 = WPP_GLOBAL_Control;
        }
      }
      v25 = 122;
      goto LABEL_66;
    }
  }
LABEL_67:
  v33 = GetTickCount();
  v34 = v33 - TickCount;
  if ( v33 < TickCount )
    v34 = v33 - TickCount - 1;
  LODWORD(v37) = v34 % 0x3E8;
  LODWORD(v36) = v34 / 0x3E8;
  _TraceNrmRdvVmEx(
    (char *)L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"CUvhdProfileManager::CreateLocalProfile()",
    v36,
    v37);
  operator delete(v39);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)v40);
  return (unsigned int)v11;
}

// ==================== 0x18001cc4c: RdVhd::Uvhd::CUvhdProfileManager::CreateUserVhdMountDirectory(ushort const *,ushort const *,CPathString &) ====================
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::CreateUserVhdMountDirectory(
        RdVhd::Uvhd::CUvhdProfileManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        WCHAR **a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  WCHAR *v11; // rbp
  __int64 v12; // r10
  __int64 (__fastcall *v13)(__int64, WCHAR *, const unsigned __int16 *, __int64); // r11
  WCHAR *v14; // rcx
  WCHAR *v15; // rdx
  int v16; // eax
  __int64 v17; // r8
  __int64 (__fastcall *v18)(__int64, WCHAR *); // r9
  WCHAR *v19; // rcx
  WCHAR *v20; // rdx
  int v21; // eax
  __int64 v22; // r9
  unsigned int (__fastcall *v23)(__int64, WCHAR *, _QWORD); // r10
  WCHAR *v24; // rcx
  signed int LastError; // eax

  v7 = CPathString::BuildPath((CPathString *)a4, a2, L"UserData");
  v8 = v7;
  if ( v7 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v7, (char *)L"Build UVHD mount path");
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 183;
LABEL_40:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v8);
      return v8;
    }
    return v8;
  }
  v11 = &CBaseStringT<unsigned short>::m_EmptyString;
  v12 = *((_QWORD *)this + 1);
  v13 = *(__int64 (__fastcall **)(__int64, WCHAR *, const unsigned __int16 *, __int64))(*(_QWORD *)v12 + 24LL);
  if ( *((int *)a4 + 2) >= 0 )
  {
    v14 = a4[3];
    if ( v14 == nullptr || *(_DWORD *)&v14[*((unsigned int *)a4 + 5)] == -272716322 )
    {
      v15 = a4[3];
      if ( *((_DWORD *)a4 + 4) != 0 )
        goto LABEL_12;
    }
    else
    {
      *((_DWORD *)a4 + 2) = -2147024873;
    }
  }
  v15 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_12:
  v16 = v13(v12, v15, a3, 1);
  v8 = v16;
  if ( v16 >= 0 )
  {
    v17 = *((_QWORD *)this + 1);
    v18 = *(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v17 + 112LL);
    if ( *((int *)a4 + 2) >= 0 )
    {
      v19 = a4[3];
      if ( v19 == nullptr || *(_DWORD *)&v19[*((unsigned int *)a4 + 5)] == -272716322 )
      {
        v20 = a4[3];
        if ( *((_DWORD *)a4 + 4) != 0 )
          goto LABEL_23;
      }
      else
      {
        *((_DWORD *)a4 + 2) = -2147024873;
      }
    }
    v20 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_23:
    v21 = v18(v17, v20);
    v22 = *((_QWORD *)this + 1);
    v23 = *(unsigned int (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v22 + 120LL);
    if ( *((int *)a4 + 2) >= 0 )
    {
      v24 = a4[3];
      if ( v24 == nullptr || *(_DWORD *)&v24[*((unsigned int *)a4 + 5)] == -272716322 )
      {
        if ( *((_DWORD *)a4 + 4) != 0 )
          v11 = a4[3];
      }
      else
      {
        *((_DWORD *)a4 + 2) = -2147024873;
      }
    }
    if ( v23(v22, v11, v21 | 2u) == 0 )
    {
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
      {
        if ( LastError > 0 )
          v8 = (unsigned __int16)LastError | 0x80070000;
        v8 = v8 & 0x8000FFFF | 0x505E0000;
      }
      if ( (v8 & 0x80000000) != 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v8, (char *)L"SetFileAttributesW");
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 185;
          goto LABEL_40;
        }
      }
    }
    return v8;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v16, (char *)L"CreateDirectoryForUser");
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v10 = 184;
    goto LABEL_40;
  }
  return v8;
}

// ==================== 0x18001cee4: RdVhd::Uvhd::CUvhdProfileManager::DeleteUsrClassLocalSettingRegKey(ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::DeleteUsrClassLocalSettingRegKey(
        RdVhd::Uvhd::CUvhdProfileManager *this,
        const unsigned __int16 *a2)
{
  int v3; // r14d
  unsigned int v4; // edi
  WCHAR *v5; // r13
  __int64 v6; // rax
  WCHAR *v7; // r9
  const unsigned __int16 **v8; // rsi
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  WCHAR *v11; // r9
  int v12; // edx
  const unsigned __int16 *v13; // rdx
  WCHAR *v14; // r9
  const WCHAR *v15; // r15
  int v16; // r12d
  int v17; // r14d
  const WCHAR *v18; // rcx
  WCHAR *v19; // r9
  const WCHAR *v20; // rdx
  LSTATUS KeyW; // eax
  WCHAR *v22; // rax
  int v23; // r8d
  RdVhd::Uvhd::CDirectoryHelper *v24; // rcx
  WCHAR *v25; // rax
  const WCHAR *v26; // rdx
  LSTATUS v27; // eax
  WCHAR *v28; // rax
  int v29; // r8d
  RdVhd::Uvhd::CDirectoryHelper *v30; // rcx
  WCHAR *v31; // rax
  int v32; // edx
  LSTATUS v33; // eax
  WCHAR *v34; // rax
  const WCHAR *v35; // rdx
  LSTATUS v36; // r14d
  PHKEY phkResult; // [rsp+20h] [rbp-60h]
  void **v39; // [rsp+30h] [rbp-50h] BYREF
  int v40; // [rsp+38h] [rbp-48h]
  __int64 v41; // [rsp+3Ch] [rbp-44h]
  int v42; // [rsp+44h] [rbp-3Ch]
  LPCWSTR lpFile; // [rsp+48h] [rbp-38h]
  int v44; // [rsp+50h] [rbp-30h]
  void **v45; // [rsp+58h] [rbp-28h] BYREF
  int v46; // [rsp+60h] [rbp-20h]
  __int64 v47; // [rsp+64h] [rbp-1Ch]
  int v48; // [rsp+6Ch] [rbp-14h]
  __int64 v49; // [rsp+70h] [rbp-10h]
  int v50; // [rsp+78h] [rbp-8h]
  HKEY hKey; // [rsp+D0h] [rbp+50h] BYREF

  v41 = 128;
  lpFile = nullptr;
  v42 = 0;
  v44 = 0x8000000;
  v40 = 0;
  v39 = &CPathString::`vftable';
  v47 = 128;
  v49 = 0;
  v48 = 0;
  v50 = 0x8000000;
  v46 = 0;
  v45 = &CPathString::`vftable';
  v3 = 0;
  hKey = nullptr;
  v4 = CPathString::BuildPath((CPathString *)&v39, a2, L"\\AppData\\Local\\Microsoft\\Windows\\UsrClass.dat");
  v5 = &CBaseStringT<unsigned short>::m_EmptyString;
  if ( *((int *)this + 20) < 0 )
    goto LABEL_5;
  v6 = *((_QWORD *)this + 12);
  if ( v6 != 0 && *(_DWORD *)(v6 + 2LL * *((unsigned int *)this + 23)) != -272716322 )
  {
    *((_DWORD *)this + 20) = -2147024873;
LABEL_5:
    v7 = &CBaseStringT<unsigned short>::m_EmptyString;
    v8 = (const unsigned __int16 **)((char *)this + 96);
    goto LABEL_6;
  }
  if ( *((_DWORD *)this + 22) == 0 )
    goto LABEL_5;
  v8 = (const unsigned __int16 **)((char *)this + 96);
  v7 = *((WCHAR **)this + 12);
LABEL_6:
  _IfFailHrTraceRdvVmEx((char *)L"UVHD", v4, L"UsrClassPath.BuildPath failed for user %s", v7);
  if ( (v4 & 0x80000000) == 0 )
  {
    if ( *((int *)this + 20) >= 0 )
    {
      if ( *v8 == nullptr || *(_DWORD *)&(*v8)[*((unsigned int *)this + 23)] == -272716322 )
      {
        v13 = *v8;
        if ( *((_DWORD *)this + 22) != 0 )
          goto LABEL_27;
      }
      else
      {
        *((_DWORD *)this + 20) = -2147024873;
      }
    }
    v13 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_27:
    v4 = CPathString::BuildPath((CPathString *)&v45, v13, L"\\Local Settings");
    if ( *((int *)this + 20) >= 0 )
    {
      if ( *v8 == nullptr || *(_DWORD *)&(*v8)[*((unsigned int *)this + 23)] == -272716322 )
      {
        v14 = (WCHAR *)*v8;
        if ( *((_DWORD *)this + 22) != 0 )
          goto LABEL_33;
      }
      else
      {
        *((_DWORD *)this + 20) = -2147024873;
      }
    }
    v14 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_33:
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v4, L"LocalSettingKeyPath.BuildPath failed for user %s", v14);
    if ( (v4 & 0x80000000) != 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_61;
      }
      if ( *((int *)this + 20) >= 0 )
      {
        if ( *v8 == nullptr || *(_DWORD *)&(*v8)[*((unsigned int *)this + 23)] == -272716322 )
        {
          v11 = (WCHAR *)*v8;
          if ( *((_DWORD *)this + 22) != 0 )
          {
LABEL_43:
            v12 = 73;
            goto LABEL_16;
          }
        }
        else
        {
          *((_DWORD *)this + 20) = -2147024873;
          v9 = WPP_GLOBAL_Control;
        }
      }
      v11 = &CBaseStringT<unsigned short>::m_EmptyString;
      goto LABEL_43;
    }
    v15 = lpFile;
    v16 = HIDWORD(v41);
    v17 = v40;
    if ( v40 < 0 )
      goto LABEL_51;
    if ( lpFile != nullptr )
    {
      if ( *(_DWORD *)&lpFile[v42] != -272716322 )
        v17 = -2147024873;
      v40 = v17;
    }
    if ( v17 < 0 || (v18 = lpFile, HIDWORD(v41) == 0) )
LABEL_51:
      v18 = &CBaseStringT<unsigned short>::m_EmptyString;
    if ( GetFileAttributesW(v18) == -1 )
    {
      if ( *((int *)this + 20) >= 0 )
      {
        if ( *v8 == nullptr || *(_DWORD *)&(*v8)[*((unsigned int *)this + 23)] == -272716322 )
        {
          v19 = (WCHAR *)*v8;
          if ( *((_DWORD *)this + 22) != 0 )
          {
LABEL_59:
            _TraceNrmRdvVmEx((char *)L"UVHD", v4, L"UsrClass.dat for user %s does not exist.", v19);
LABEL_60:
            v3 = 0;
            goto LABEL_61;
          }
        }
        else
        {
          *((_DWORD *)this + 20) = -2147024873;
        }
      }
      v19 = &CBaseStringT<unsigned short>::m_EmptyString;
      goto LABEL_59;
    }
    if ( v17 < 0 )
      goto LABEL_75;
    if ( v15 != nullptr )
    {
      if ( *(_DWORD *)&v15[v42] != -272716322 )
        v17 = -2147024873;
      v40 = v17;
    }
    if ( v17 < 0 || v16 == 0 )
LABEL_75:
      v15 = &CBaseStringT<unsigned short>::m_EmptyString;
    if ( *((int *)this + 20) >= 0 )
    {
      if ( *v8 == nullptr || *(_DWORD *)&(*v8)[*((unsigned int *)this + 23)] == -272716322 )
      {
        v20 = *v8;
        if ( *((_DWORD *)this + 22) != 0 )
          goto LABEL_82;
      }
      else
      {
        *((_DWORD *)this + 20) = -2147024873;
      }
    }
    v20 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_82:
    KeyW = RegLoadKeyW(HKEY_LOCAL_MACHINE, v20, v15);
    if ( KeyW != 0 )
    {
      if ( KeyW > 0 )
        v4 = (unsigned __int16)KeyW | 0x80070000;
      else
        v4 = KeyW;
      if ( *((int *)this + 20) >= 0 )
      {
        if ( *v8 == nullptr || *(_DWORD *)&(*v8)[*((unsigned int *)this + 23)] == -272716322 )
        {
          v22 = (WCHAR *)*v8;
          if ( *((_DWORD *)this + 22) != 0 )
          {
LABEL_92:
            _IfFailHrTraceRdvVmEx((char *)L"UVHD", v4, L"RegLoadKey() failed 0x%08x for user %s", v4, v22);
            v24 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_60;
            }
            if ( *((int *)this + 20) >= 0 )
            {
              if ( *v8 == nullptr || *(_DWORD *)&(*v8)[*((unsigned int *)this + 23)] == -272716322 )
              {
                v25 = (WCHAR *)*v8;
                if ( *((_DWORD *)this + 22) != 0 )
                {
LABEL_102:
                  WPP_SF_DSd(*((_QWORD *)v24 + 2), 74, v23, v4, (__int64)v25, v4);
                  goto LABEL_60;
                }
              }
              else
              {
                *((_DWORD *)this + 20) = -2147024873;
                v24 = WPP_GLOBAL_Control;
              }
            }
            v25 = &CBaseStringT<unsigned short>::m_EmptyString;
            goto LABEL_102;
          }
        }
        else
        {
          *((_DWORD *)this + 20) = -2147024873;
        }
      }
      v22 = &CBaseStringT<unsigned short>::m_EmptyString;
      goto LABEL_92;
    }
    v3 = 1;
    if ( *((int *)this + 20) >= 0 )
    {
      if ( *v8 == nullptr || *(_DWORD *)&(*v8)[*((unsigned int *)this + 23)] == -272716322 )
      {
        v26 = *v8;
        if ( *((_DWORD *)this + 22) != 0 )
          goto LABEL_109;
      }
      else
      {
        *((_DWORD *)this + 20) = -2147024873;
      }
    }
    v26 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_109:
    v27 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v26, 0, 0xF003Fu, &hKey);
    if ( v27 != 0 )
    {
      if ( v27 > 0 )
        v4 = (unsigned __int16)v27 | 0x80070000;
      else
        v4 = v27;
      if ( *((int *)this + 20) >= 0 )
      {
        if ( *v8 == nullptr || *(_DWORD *)&(*v8)[*((unsigned int *)this + 23)] == -272716322 )
        {
          v28 = (WCHAR *)*v8;
          if ( *((_DWORD *)this + 22) != 0 )
          {
LABEL_119:
            _IfFailHrTraceRdvVmEx((char *)L"UVHD", v4, L"RegOpenKeyEx() failed 0x%08x for user %s", v4, v28);
            v30 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_61;
            }
            if ( *((int *)this + 20) >= 0 )
            {
              if ( *v8 == nullptr || *(_DWORD *)&(*v8)[*((unsigned int *)this + 23)] == -272716322 )
              {
                v31 = (WCHAR *)*v8;
                if ( *((_DWORD *)this + 22) != 0 )
                {
LABEL_129:
                  v32 = 75;
LABEL_130:
                  WPP_SF_DSd(*((_QWORD *)v30 + 2), v32, v29, v4, (__int64)v31, v4);
                  goto LABEL_61;
                }
              }
              else
              {
                *((_DWORD *)this + 20) = -2147024873;
                v30 = WPP_GLOBAL_Control;
              }
            }
            v31 = &CBaseStringT<unsigned short>::m_EmptyString;
            goto LABEL_129;
          }
        }
        else
        {
          *((_DWORD *)this + 20) = -2147024873;
        }
      }
      v28 = &CBaseStringT<unsigned short>::m_EmptyString;
      goto LABEL_119;
    }
    v33 = RegDeleteTreeW(hKey, L"Local Settings");
    if ( v33 == 0 )
      goto LABEL_61;
    if ( v33 > 0 )
      v4 = (unsigned __int16)v33 | 0x80070000;
    else
      v4 = v33;
    if ( *((int *)this + 20) >= 0 )
    {
      if ( *v8 == nullptr || *(_DWORD *)&(*v8)[*((unsigned int *)this + 23)] == -272716322 )
      {
        v34 = (WCHAR *)*v8;
        if ( *((_DWORD *)this + 22) != 0 )
        {
LABEL_141:
          _IfFailHrTraceRdvVmEx((char *)L"UVHD", v4, L"RegDeleteTree() failed 0x%08x for user %s", v4, v34);
          v30 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_61;
          }
          if ( *((int *)this + 20) >= 0 )
          {
            if ( *v8 == nullptr || *(_DWORD *)&(*v8)[*((unsigned int *)this + 23)] == -272716322 )
            {
              v31 = (WCHAR *)*v8;
              if ( *((_DWORD *)this + 22) != 0 )
              {
LABEL_151:
                v32 = 76;
                goto LABEL_130;
              }
            }
            else
            {
              *((_DWORD *)this + 20) = -2147024873;
              v30 = WPP_GLOBAL_Control;
            }
          }
          v31 = &CBaseStringT<unsigned short>::m_EmptyString;
          goto LABEL_151;
        }
      }
      else
      {
        *((_DWORD *)this + 20) = -2147024873;
      }
    }
    v34 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_141;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    if ( *((int *)this + 20) >= 0 )
    {
      v10 = *((_QWORD *)this + 12);
      if ( v10 == 0 || *(_DWORD *)(v10 + 2LL * *((unsigned int *)this + 23)) == -272716322 )
      {
        if ( *((_DWORD *)this + 22) != 0 )
        {
          v11 = *((WCHAR **)this + 12);
          goto LABEL_15;
        }
      }
      else
      {
        *((_DWORD *)this + 20) = -2147024873;
        v9 = WPP_GLOBAL_Control;
      }
    }
    v11 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_15:
    v12 = 72;
LABEL_16:
    WPP_SF_Sd(*((_QWORD *)v9 + 2), v12, (unsigned int)&WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, (_DWORD)v11, v4);
  }
LABEL_61:
  if ( hKey != nullptr )
  {
    RegCloseKey(hKey);
    hKey = nullptr;
  }
  if ( v3 != 0 )
  {
    if ( *((int *)this + 20) >= 0 )
    {
      if ( *v8 == nullptr || *(_DWORD *)&(*v8)[*((unsigned int *)this + 23)] == -272716322 )
      {
        v35 = *v8;
        if ( *((_DWORD *)this + 22) != 0 )
          goto LABEL_154;
      }
      else
      {
        *((_DWORD *)this + 20) = -2147024873;
      }
    }
    v35 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_154:
    v36 = RegUnLoadKeyW(HKEY_LOCAL_MACHINE, v35);
    if ( v36 != 0 )
    {
      if ( *((int *)this + 20) >= 0 )
      {
        if ( *v8 == nullptr || *(_DWORD *)&(*v8)[*((unsigned int *)this + 23)] == -272716322 )
        {
          if ( *((_DWORD *)this + 22) != 0 )
            v5 = (WCHAR *)*v8;
        }
        else
        {
          *((_DWORD *)this + 20) = -2147024873;
        }
      }
      LODWORD(phkResult) = v36;
      _TraceNrmRdvVmEx((char *)L"UVHD", v36, L"RegUnLoadKey() for user %s failed with 0x%08x.", v5, phkResult);
      if ( v36 > 0 )
        v4 = (unsigned __int16)v36 | 0x80070000;
      else
        v4 = v36;
    }
  }
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v45);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v39);
  return v4;
}

// ==================== 0x18001d678: RdVhd::Uvhd::CUvhdProfileManager::DeleteUsrClassLocalSettingRegKeyWithRetry(ushort const *) ====================
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::DeleteUsrClassLocalSettingRegKeyWithRetry(
        WCHAR **this,
        const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  int v8; // ebp
  int v9; // eax
  __int64 v10; // rcx
  WCHAR *v11; // r9
  int v12; // eax
  unsigned int v13; // esi
  __int64 v15; // [rsp+20h] [rbp-18h]

  v4 = RdVhd::Uvhd::CUvhdProfileManager::DeleteUsrClassLocalSettingRegKey((RdVhd::Uvhd::CUvhdProfileManager *)this, a2);
  v5 = v4;
  if ( v4 >= 0 )
    return v5;
  if ( v4 == -2147023582 )
  {
    v8 = 0;
    while ( 1 )
    {
      if ( v5 != -2147023582 )
        return v5;
      v9 = RdVhd::Uvhd::CUvhdProfileManager::EnableBackupRestorePrivileges((RdVhd::Uvhd::CUvhdProfileManager *)this);
      v5 = v9;
      if ( v9 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v9,
          (char *)L"EnableBackupRestorePrivileges() failed");
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 88;
          goto LABEL_27;
        }
        return v5;
      }
      v5 = RdVhd::Uvhd::CUvhdProfileManager::DeleteUsrClassLocalSettingRegKey(
             (RdVhd::Uvhd::CUvhdProfileManager *)this,
             a2);
      if ( *((int *)this + 20) >= 0 )
      {
        v10 = (__int64)*(this + 12);
        if ( v10 == 0 || *(_DWORD *)(v10 + 2LL * *((unsigned int *)this + 23)) == -272716322 )
        {
          v11 = *(this + 12);
          if ( *((_DWORD *)this + 22) != 0 )
            goto LABEL_16;
        }
        else
        {
          *((_DWORD *)this + 20) = -2147024873;
        }
      }
      v11 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_16:
      LODWORD(v15) = v5;
      _TraceNrmRdvVmEx(
        (char *)L"UVHD",
        v5,
        L"DeleteUsrClassLocalSettingRegKeyWithRetry() for user %s return 0x%08x.",
        v11,
        v15);
      v12 = RdVhd::Uvhd::CUvhdProfileManager::DisableBackupRestorePrivileges((RdVhd::Uvhd::CUvhdProfileManager *)this);
      v13 = v12;
      if ( v12 < 0 )
      {
        v5 = v12;
        _IfFailHrTraceRdvVmEx(
          (char *)L"UVHD",
          v12,
          L"DisableBackupRestorePrivileges() failed with 0x%08x",
          (unsigned int)v12);
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 89, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v13, v13);
        }
        return v5;
      }
      Sleep(0x64u);
      if ( (unsigned int)++v8 >= 5 )
        return v5;
    }
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"UVHD",
    1,
    v4,
    (char *)L"DeleteUsrClassLocalSettingRegKey(");
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = 87;
LABEL_27:
    WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v5);
  }
  return v5;
}

// ==================== 0x18001d874: RdVhd::Uvhd::CUvhdProfileManager::DetachUserVhd(ushort const *,ulong) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::DetachUserVhd(
        __int64 **this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  unsigned int v6; // ebx
  int v7; // eax
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  __int64 *v11; // r11
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(__int64 *, _QWORD, const unsigned __int16 *); // r10
  int v14; // ecx
  int v15; // eax
  __int64 (__fastcall *v16)(__int64 *, const unsigned __int16 *); // r9
  int v17; // ecx
  int v18; // eax
  void **v20; // [rsp+30h] [rbp-30h] BYREF
  int v21; // [rsp+38h] [rbp-28h]
  int v22; // [rsp+3Ch] [rbp-24h]
  int v23; // [rsp+40h] [rbp-20h]
  unsigned int v24; // [rsp+44h] [rbp-1Ch]
  __int64 v25; // [rsp+48h] [rbp-18h]
  int v26; // [rsp+50h] [rbp-10h]

  v22 = 128;
  v25 = 0;
  v24 = 0;
  v23 = 0;
  v26 = 0x8000000;
  v21 = 0;
  v20 = &CPathString::`vftable';
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 143, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, L"szUserSID");
    }
    v6 = 0x80070057;
    goto LABEL_34;
  }
  v7 = (*(__int64 (__fastcall **)(__int64 *, void ***))(**this + 48))(*this, &v20);
  v6 = v7;
  if ( v7 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v7,
      (char *)L"m_pConfiguration->GetUvhdShareUrl()");
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_34;
    }
    v9 = 144;
LABEL_33:
    WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v6);
    goto LABEL_34;
  }
  v10 = (*(__int64 (__fastcall **)(__int64 *))(**this + 32))(*this);
  v11 = *(this + 3);
  v12 = *v11;
  if ( v10 != 0 )
  {
    v13 = *(__int64 (__fastcall **)(__int64 *, _QWORD, const unsigned __int16 *))(v12 + 104);
    v14 = v21;
    if ( v21 >= 0 && v25 != 0 )
    {
      if ( *(_DWORD *)(v25 + 2LL * v24) != -272716322 )
        v14 = -2147024873;
      v21 = v14;
    }
    v15 = v13(v11, a3, a2);
    v6 = v15;
    if ( v15 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v15,
        (char *)L"m_pUvhdDiskManager->DetachCloudUvhdForUser()");
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 145;
        goto LABEL_33;
      }
    }
  }
  else
  {
    v16 = *(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *))(v12 + 24);
    v17 = v21;
    if ( v21 >= 0 && v25 != 0 )
    {
      if ( *(_DWORD *)(v25 + 2LL * v24) != -272716322 )
        v17 = -2147024873;
      v21 = v17;
    }
    v18 = v16(v11, a2);
    v6 = v18;
    if ( v18 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v18,
        (char *)L"m_pUvhdDiskManager->DetachUvhdForUser()");
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 146;
        goto LABEL_33;
      }
    }
  }
LABEL_34:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v20);
  return v6;
}

// ==================== 0x18001db08: RdVhd::Uvhd::CUvhdProfileManager::DisableBackupRestorePrivileges(void) ====================
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::DisableBackupRestorePrivileges(
        RdVhd::Uvhd::CUvhdProfileManager *this)
{
  unsigned int v2; // ebx
  signed __int32 v3; // esi
  __int64 v4; // rcx
  WCHAR *v5; // r9
  RdVhd::Uvhd::CUvhdProfileManager *v6; // rcx
  int v7; // eax
  RdVhd::Uvhd::CUvhdProfileManager *v8; // rcx
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  int v11; // eax

  v2 = 0;
  EnterCriticalSection(&RdVhd::Uvhd::CUvhdProfileManager::g_AdjustPrivilegeCS);
  v3 = _InterlockedDecrement(&RdVhd::Uvhd::CUvhdProfileManager::g_AdjustPrivilegeCount);
  if ( *((int *)this + 20) >= 0 )
  {
    v4 = *((_QWORD *)this + 12);
    if ( v4 == 0 || *(_DWORD *)(v4 + 2LL * *((unsigned int *)this + 23)) == -272716322 )
    {
      v5 = *((WCHAR **)this + 12);
      if ( *((_DWORD *)this + 22) != 0 )
        goto LABEL_7;
    }
    else
    {
      *((_DWORD *)this + 20) = -2147024873;
    }
  }
  v5 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_7:
  _TraceNrmRdvVmEx((char *)L"UVHD", 0, L"DisableBackupRestorePrivileges() privileges for user %s, count %d", v5, v3);
  if ( v3 == 0 )
  {
    v7 = RdVhd::Uvhd::CUvhdProfileManager::SetPrivilege(v6, L"SeBackupPrivilege", 0);
    v2 = v7;
    if ( v7 >= 0 )
    {
      v11 = RdVhd::Uvhd::CUvhdProfileManager::SetPrivilege(v8, L"SeRestorePrivilege", 0);
      v2 = v11;
      if ( v11 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v11,
          (char *)L"DisableBackupRestorePrivileges(): SE_RESTORE_NAME");
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 84;
          goto LABEL_18;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v7,
        (char *)L"DisableBackupRestorePrivileges(): SE_BACKUP_NAME");
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 83;
LABEL_18:
        WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v2);
      }
    }
  }
  LeaveCriticalSection(&RdVhd::Uvhd::CUvhdProfileManager::g_AdjustPrivilegeCS);
  return v2;
}

// ==================== 0x18001dc70: RdVhd::Uvhd::CUvhdProfileManager::DisconnectProfile(int,void *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::DisconnectProfile(
        RdVhd::Uvhd::CUvhdProfileManager *this,
        int a2,
        void *a3)
{
  void *v4; // rbx
  unsigned int v5; // r14d
  unsigned int v6; // r12d
  int *v7; // r15
  WCHAR *v8; // r13
  __int64 v9; // r9
  __int64 (__fastcall *v10)(__int64, WCHAR *, void **); // r10
  __int64 v11; // rcx
  WCHAR *v12; // rdx
  int v13; // eax
  unsigned int IsSymLinkProfile; // esi
  __int64 v15; // rcx
  WCHAR *v16; // r9
  WCHAR **v17; // r14
  WCHAR *v18; // rdx
  int v19; // r8d
  RdVhd::Uvhd::CDirectoryHelper *v20; // rcx
  RdVhd::Uvhd::CDirectoryHelper *v21; // rcx
  __int64 v22; // rdx
  WCHAR *v23; // rax
  __int64 v24; // r10
  __int64 (__fastcall *v25)(__int64, WCHAR *, __int64, void ***); // r11
  __int64 v26; // rcx
  WCHAR *v27; // rdx
  int v28; // eax
  int v29; // ecx
  unsigned __int16 *v30; // rdx
  int v31; // eax
  __int64 v32; // rdx
  WCHAR *v33; // r9
  int v34; // ecx
  unsigned __int16 *v35; // r10
  int MountedUvhdMountPoint; // eax
  unsigned __int16 *v37; // r12
  int v38; // r14d
  unsigned __int16 *v39; // r9
  const unsigned __int16 *v40; // rdx
  const WCHAR *v41; // r9
  __int64 v42; // rcx
  __int64 (__fastcall *v43)(__int64, WCHAR *, DWORD *); // r9
  WCHAR *v44; // rdx
  int v45; // esi
  WCHAR *v46; // r9
  WCHAR *v47; // r9
  int v48; // eax
  __int64 v49; // rcx
  const unsigned __int16 *v50; // rdx
  WCHAR **v51; // r12
  int v52; // eax
  unsigned int v53; // r14d
  WCHAR *v54; // r9
  RdVhd::Uvhd::CDirectoryHelper *v55; // rcx
  WCHAR *v56; // r9
  __int64 v57; // r10
  __int64 (__fastcall *v58)(__int64, unsigned __int16 *, WCHAR *, void ***); // r11
  __int64 v59; // rcx
  WCHAR *v60; // r8
  int v61; // ecx
  unsigned __int16 *v62; // rdx
  __int64 v63; // rcx
  WCHAR *v64; // r9
  int v65; // ecx
  const unsigned __int16 *v66; // rdx
  const WCHAR *v67; // r9
  BOOL v68; // ecx
  __int64 v69; // rcx
  unsigned __int16 *v70; // rdx
  __int64 v71; // rcx
  WCHAR *v72; // r9
  WCHAR **v73; // r14
  WCHAR *v74; // r9
  int *v75; // rax
  __int64 v76; // rcx
  __int64 v77; // rcx
  WCHAR *v78; // r9
  WCHAR **v79; // r14
  __int64 v80; // r8
  __int64 (__fastcall *v81)(__int64, WCHAR *); // r9
  WCHAR *v82; // rdx
  int v83; // eax
  WCHAR *v84; // r9
  RdVhd::Uvhd::CDirectoryHelper *v85; // rcx
  DWORD v86; // eax
  unsigned int v87; // r8d
  PHKEY phkResult; // [rsp+20h] [rbp-99h]
  LPDWORD lpcbData; // [rsp+28h] [rbp-91h]
  void **v91; // [rsp+30h] [rbp-89h] BYREF
  _DWORD v92[3]; // [rsp+38h] [rbp-81h]
  int v93; // [rsp+44h] [rbp-75h]
  unsigned __int16 *v94; // [rsp+48h] [rbp-71h]
  int v95; // [rsp+50h] [rbp-69h]
  int v96; // [rsp+58h] [rbp-61h] BYREF
  int v97; // [rsp+5Ch] [rbp-5Dh]
  void **v98; // [rsp+60h] [rbp-59h] BYREF
  int v99; // [rsp+68h] [rbp-51h]
  __int64 v100; // [rsp+6Ch] [rbp-4Dh]
  int v101; // [rsp+74h] [rbp-45h]
  unsigned __int16 *Src; // [rsp+78h] [rbp-41h]
  int v103; // [rsp+80h] [rbp-39h]
  void *v104; // [rsp+88h] [rbp-31h] BYREF
  DWORD cbData; // [rsp+90h] [rbp-29h] BYREF
  int v106; // [rsp+94h] [rbp-25h]
  DWORD TickCount; // [rsp+98h] [rbp-21h]
  HKEY hKey; // [rsp+A0h] [rbp-19h] BYREF
  void **v109; // [rsp+A8h] [rbp-11h] BYREF
  int v110; // [rsp+B0h] [rbp-9h]
  __int64 v111; // [rsp+B4h] [rbp-5h]
  int v112; // [rsp+BCh] [rbp+3h]
  const unsigned __int16 *v113; // [rsp+C0h] [rbp+7h]
  int v114; // [rsp+C8h] [rbp+Fh]
  DWORD Type; // [rsp+120h] [rbp+67h] BYREF
  int v116; // [rsp+128h] [rbp+6Fh]
  void *v117; // [rsp+130h] [rbp+77h] BYREF
  int Data; // [rsp+138h] [rbp+7Fh] BYREF

  v117 = a3;
  v116 = a2;
  v97 = 0;
  v100 = 128;
  Src = nullptr;
  v101 = 0;
  v103 = 0x8000000;
  v99 = 0;
  v98 = &CPathString::`vftable';
  v4 = nullptr;
  v104 = nullptr;
  v106 = 1;
  TickCount = GetTickCount();
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 8LL))(*(_QWORD *)this) == 0 )
    goto LABEL_324;
  LODWORD(v117) = 0;
  v96 = 0;
  *(_QWORD *)&v92[1] = 128;
  v94 = nullptr;
  v93 = 0;
  v95 = 0x8000000;
  v92[0] = 0;
  v91 = &CPathString::`vftable';
  hKey = nullptr;
  v5 = 2000;
  v6 = 0;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\Terminal Server", 0, 0x20019u, &hKey) == 0 )
  {
    Data = 0;
    cbData = 4;
    Type = 0;
    if ( RegQueryValueExW(hKey, L"RDUPDProfileUnloadWaitTime", nullptr, &Type, (LPBYTE)&Data, &cbData) == 0 && Type == 4 )
      v5 = 1000 * Data;
    RegCloseKey(hKey);
  }
  v7 = (int *)((char *)this + 80);
  v8 = &CBaseStringT<unsigned short>::m_EmptyString;
  do
  {
    v9 = *((_QWORD *)this + 2);
    v10 = *(__int64 (__fastcall **)(__int64, WCHAR *, void **))(*(_QWORD *)v9 + 64LL);
    if ( *v7 < 0 )
      goto LABEL_12;
    v11 = *((_QWORD *)this + 12);
    if ( v11 != 0 && *(_DWORD *)(v11 + 2LL * *((unsigned int *)this + 23)) != -272716322 )
    {
      *v7 = -2147024873;
LABEL_12:
      v12 = &CBaseStringT<unsigned short>::m_EmptyString;
      goto LABEL_13;
    }
    if ( *((_DWORD *)this + 22) == 0 )
      goto LABEL_12;
    v12 = *((WCHAR **)this + 12);
LABEL_13:
    v13 = v10(v9, v12, &v117);
    IsSymLinkProfile = v13;
    if ( v13 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v13,
        (char *)L"DisconnectProfile(): IsUserProfileInUse()");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          92,
          &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
          IsSymLinkProfile);
      }
      goto LABEL_332;
    }
    if ( (_DWORD)v117 == 0 )
      goto LABEL_37;
    Sleep(0x64u);
    v6 += 100;
  }
  while ( v6 <= v5 );
  if ( (_DWORD)v117 != 0 )
  {
    if ( *v7 < 0 )
      goto LABEL_21;
    v15 = *((_QWORD *)this + 12);
    if ( v15 != 0 && *(_DWORD *)(v15 + 2LL * *((unsigned int *)this + 23)) != -272716322 )
    {
      *v7 = -2147024873;
      goto LABEL_21;
    }
    if ( *((_DWORD *)this + 22) != 0 )
    {
      v17 = (WCHAR **)((char *)this + 96);
      v16 = *((WCHAR **)this + 12);
    }
    else
    {
LABEL_21:
      v16 = &CBaseStringT<unsigned short>::m_EmptyString;
      v17 = (WCHAR **)((char *)this + 96);
    }
    IsSymLinkProfile = 0xD05D00AA;
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", -799211350, L"DisconnectProfile(): Profile is in use! SID: %s", v16);
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      if ( *v7 >= 0 )
      {
        v18 = *v17;
        if ( *v17 == nullptr || *(_DWORD *)&v18[*((unsigned int *)this + 23)] == -272716322 )
        {
          if ( *((_DWORD *)this + 22) != 0 )
            v8 = *v17;
        }
        else
        {
          *v7 = -2147024873;
          v20 = WPP_GLOBAL_Control;
        }
      }
      WPP_SF_LSd(*((_QWORD *)v20 + 2), (_DWORD)v18, v19, v6, (__int64)v8, 170);
    }
LABEL_332:
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v91);
    goto LABEL_325;
  }
LABEL_37:
  v21 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    if ( *v7 < 0 )
      goto LABEL_44;
    v22 = *((_QWORD *)this + 12);
    if ( v22 != 0 && *(_DWORD *)(v22 + 2LL * *((unsigned int *)this + 23)) != -272716322 )
    {
      *v7 = -2147024873;
      v21 = WPP_GLOBAL_Control;
      goto LABEL_44;
    }
    if ( *((_DWORD *)this + 22) != 0 )
      v23 = *((WCHAR **)this + 12);
    else
LABEL_44:
      v23 = &CBaseStringT<unsigned short>::m_EmptyString;
    WPP_SF_LS(
      *((_QWORD *)v21 + 2),
      94,
      (unsigned int)&WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
      v6,
      (__int64)v23);
  }
  v24 = *((_QWORD *)this + 2);
  v25 = *(__int64 (__fastcall **)(__int64, WCHAR *, __int64, void ***))(*(_QWORD *)v24 + 16LL);
  if ( *v7 < 0 )
    goto LABEL_50;
  v26 = *((_QWORD *)this + 12);
  if ( v26 != 0 && *(_DWORD *)(v26 + 2LL * *((unsigned int *)this + 23)) != -272716322 )
  {
    *v7 = -2147024873;
    goto LABEL_50;
  }
  if ( *((_DWORD *)this + 22) != 0 )
    v27 = *((WCHAR **)this + 12);
  else
LABEL_50:
    v27 = &CBaseStringT<unsigned short>::m_EmptyString;
  v28 = v25(v24, v27, 1, &v98);
  IsSymLinkProfile = v28;
  if ( (_WORD)v28 == 2 )
  {
    IsSymLinkProfile = 1;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 95, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids);
    }
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      3,
      1,
      (char *)L"Local User Profile does not exist.");
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v91);
    goto LABEL_325;
  }
  if ( v28 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v28, (char *)L"GetUserProfileDirectory()");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        96,
        &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
        IsSymLinkProfile);
    }
    goto LABEL_332;
  }
  v29 = v99;
  if ( v99 < 0 )
    goto LABEL_74;
  v30 = Src;
  if ( Src != nullptr )
  {
    if ( *(_DWORD *)&Src[v101] != -272716322 )
      v29 = -2147024873;
    v99 = v29;
  }
  if ( v29 < 0 || HIDWORD(v100) == 0 )
LABEL_74:
    v30 = &CBaseStringT<unsigned short>::m_EmptyString;
  v31 = RdVhd::Uvhd::CUvhdProfileManager::DeleteUsrClassLocalSettingRegKeyWithRetry((WCHAR **)this, v30);
  if ( *v7 < 0 )
    goto LABEL_79;
  v32 = *((_QWORD *)this + 12);
  if ( v32 != 0 && *(_DWORD *)(v32 + 2LL * *((unsigned int *)this + 23)) != -272716322 )
  {
    *v7 = -2147024873;
    goto LABEL_79;
  }
  if ( *((_DWORD *)this + 22) != 0 )
    v33 = *((WCHAR **)this + 12);
  else
LABEL_79:
    v33 = &CBaseStringT<unsigned short>::m_EmptyString;
  LODWORD(phkResult) = v31;
  _TraceNrmRdvVmEx(
    (char *)L"UVHD",
    v31,
    L"DeleteUsrClassLocalSettingRegKeyWithRetry() for user %s return 0x%08x.",
    v33,
    phkResult);
  v34 = v99;
  if ( v99 < 0 )
    goto LABEL_87;
  v35 = Src;
  if ( Src != nullptr )
  {
    if ( *(_DWORD *)&Src[v101] != -272716322 )
      v34 = -2147024873;
    v99 = v34;
  }
  if ( v34 < 0 || HIDWORD(v100) == 0 )
LABEL_87:
    v35 = &CBaseStringT<unsigned short>::m_EmptyString;
  MountedUvhdMountPoint = RdVhd::Uvhd::CUvhdProfileManager::FindMountedUvhdMountPoint(
                            v35,
                            *((RdVhd::Uvhd::IDirectoryHelper **)this + 1),
                            &v96,
                            (CPathString *)&v91);
  IsSymLinkProfile = MountedUvhdMountPoint;
  if ( MountedUvhdMountPoint < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      MountedUvhdMountPoint,
      (char *)L"FindMountedUvhdMountPoint()");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        97,
        &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
        IsSymLinkProfile);
    }
    goto LABEL_332;
  }
  if ( v96 == 0 )
  {
    v111 = 128;
    v113 = nullptr;
    v112 = 0;
    v114 = 0x8000000;
    v110 = 0;
    v109 = &CPathString::`vftable';
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 103, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids);
    }
    v57 = *((_QWORD *)this + 2);
    v58 = *(__int64 (__fastcall **)(__int64, unsigned __int16 *, WCHAR *, void ***))(*(_QWORD *)v57 + 56LL);
    if ( *v7 >= 0 )
    {
      v59 = *((_QWORD *)this + 12);
      if ( v59 == 0 || *(_DWORD *)(v59 + 2LL * *((unsigned int *)this + 23)) == -272716322 )
      {
        if ( *((_DWORD *)this + 22) != 0 )
        {
          v60 = *((WCHAR **)this + 12);
          goto LABEL_207;
        }
      }
      else
      {
        *v7 = -2147024873;
      }
    }
    v60 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_207:
    v61 = v99;
    if ( v99 < 0 )
      goto LABEL_214;
    v62 = Src;
    if ( Src != nullptr )
    {
      if ( *(_DWORD *)&Src[v101] != -272716322 )
        v61 = -2147024873;
      v99 = v61;
    }
    if ( v61 < 0 || HIDWORD(v100) == 0 )
LABEL_214:
      v62 = &CBaseStringT<unsigned short>::m_EmptyString;
    IsSymLinkProfile = v58(v57, v62, v60, &v109);
    if ( *v7 >= 0 )
    {
      v63 = *((_QWORD *)this + 12);
      if ( v63 == 0 || *(_DWORD *)(v63 + 2LL * *((unsigned int *)this + 23)) == -272716322 )
      {
        if ( *((_DWORD *)this + 22) != 0 )
        {
          v64 = *((WCHAR **)this + 12);
          goto LABEL_220;
        }
      }
      else
      {
        *v7 = -2147024873;
      }
    }
    v64 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_220:
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", IsSymLinkProfile, L"BackupUserProfile() FAILED; User SID: %s", v64);
    if ( (IsSymLinkProfile & 0x80000000) == 0 )
    {
      if ( IsSymLinkProfile == 0 )
      {
        v65 = v110;
        if ( v110 < 0 )
          goto LABEL_238;
        v66 = v113;
        if ( v113 != nullptr )
        {
          if ( *(_DWORD *)&v113[v112] != -272716322 )
            v65 = -2147024873;
          v110 = v65;
        }
        if ( v65 < 0 || HIDWORD(v111) == 0 )
LABEL_238:
          v66 = &CBaseStringT<unsigned short>::m_EmptyString;
        PIIHandler::Set((PIIHandler *)&v104, v66);
        v67 = &LocaleName;
        v4 = v104;
        if ( v104 != nullptr )
          v67 = (const WCHAR *)v104;
        _TraceNrmRdvVmEx((char *)L"UVHD", 0, L"Local User Profile backed up to \"%s\"", v67);
      }
      CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v109);
      goto LABEL_243;
    }
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        104,
        &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
        IsSymLinkProfile);
    }
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v109);
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v91);
    goto LABEL_325;
  }
  Type = 0xFFFFFFFF;
  v37 = v94;
  if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
  {
    v38 = v92[0];
  }
  else
  {
    v38 = v92[0];
    if ( v92[0] < 0 )
      goto LABEL_107;
    if ( v94 != nullptr )
    {
      if ( *(_DWORD *)&v94[v93] != -272716322 )
        v38 = -2147024873;
      v92[0] = v38;
    }
    if ( v38 < 0 || (v39 = v94, v92[2] == 0) )
LABEL_107:
      v39 = &CBaseStringT<unsigned short>::m_EmptyString;
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 98, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v39);
  }
  if ( v38 < 0 )
    goto LABEL_117;
  if ( v37 != nullptr )
  {
    if ( *(_DWORD *)&v37[v93] != -272716322 )
      v38 = -2147024873;
    v92[0] = v38;
  }
  if ( v38 < 0 || (v40 = v37, v92[2] == 0) )
LABEL_117:
    v40 = &CBaseStringT<unsigned short>::m_EmptyString;
  PIIHandler::Set((PIIHandler *)&v104, v40);
  v41 = &LocaleName;
  v4 = v104;
  if ( v104 != nullptr )
    v41 = (const WCHAR *)v104;
  _TraceNrmRdvVmEx((char *)L"UVHD", IsSymLinkProfile, L"Found UVHD volume mount point at '%s'", v41);
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this) != 0 )
  {
    v42 = *((_QWORD *)this + 3);
    v43 = *(__int64 (__fastcall **)(__int64, WCHAR *, DWORD *))(*(_QWORD *)v42 + 64LL);
    if ( v38 < 0 )
      goto LABEL_128;
    if ( v37 != nullptr )
    {
      if ( *(_DWORD *)&v37[v93] != -272716322 )
        v38 = -2147024873;
      v92[0] = v38;
    }
    if ( v38 < 0 || (v44 = v37, v92[2] == 0) )
LABEL_128:
      v44 = &CBaseStringT<unsigned short>::m_EmptyString;
    v45 = v43(v42, v44, &Type);
    if ( v45 < 0 )
    {
      if ( v38 < 0 )
        goto LABEL_137;
      if ( v37 != nullptr )
      {
        if ( *(_DWORD *)&v37[v93] != -272716322 )
          v38 = -2147024873;
        v92[0] = v38;
      }
      if ( v38 < 0 || (v46 = v37, v92[2] == 0) )
LABEL_137:
        v46 = &CBaseStringT<unsigned short>::m_EmptyString;
      _TraceErrRdvVmEx(
        (char *)L"UVHD",
        v45,
        L"Failed to obtain UVHD disk number for mount point: %s. Ignoring the error.",
        v46);
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        if ( v38 < 0 )
          goto LABEL_148;
        if ( v37 != nullptr )
        {
          if ( *(_DWORD *)&v37[v93] != -272716322 )
            v38 = -2147024873;
          v92[0] = v38;
        }
        if ( v38 < 0 || (LODWORD(v47) = (_DWORD)v37, v92[2] == 0) )
LABEL_148:
          v47 = &CBaseStringT<unsigned short>::m_EmptyString;
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          99,
          (unsigned int)&WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
          (_DWORD)v47,
          v45);
      }
    }
  }
  if ( v38 < 0 )
    goto LABEL_157;
  if ( v37 != nullptr )
  {
    if ( *(_DWORD *)&v37[v93] != -272716322 )
      v38 = -2147024873;
    v92[0] = v38;
  }
  if ( v38 < 0 || v92[2] == 0 )
LABEL_157:
    v37 = &CBaseStringT<unsigned short>::m_EmptyString;
  v48 = RdVhd::Uvhd::CUvhdProfileManager::UnmountUserVhd(this, v37, v116 != 0);
  IsSymLinkProfile = v48;
  if ( v48 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v48, (char *)L"UnmountUserVhd()");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        100,
        &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
        IsSymLinkProfile);
    }
    goto LABEL_332;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this) == 0 )
    goto LABEL_191;
  if ( *v7 < 0 )
    goto LABEL_169;
  v49 = *((_QWORD *)this + 12);
  if ( v49 != 0 && *(_DWORD *)(v49 + 2LL * *((unsigned int *)this + 23)) != -272716322 )
  {
    *v7 = -2147024873;
    goto LABEL_169;
  }
  if ( *((_DWORD *)this + 22) != 0 )
  {
    v51 = (WCHAR **)((char *)this + 96);
    v50 = *((const unsigned __int16 **)this + 12);
  }
  else
  {
LABEL_169:
    v50 = &CBaseStringT<unsigned short>::m_EmptyString;
    v51 = (WCHAR **)((char *)this + 96);
  }
  v52 = RdVhd::Uvhd::CUvhdProfileManager::DetachUserVhd((__int64 **)this, v50, Type);
  IsSymLinkProfile = v52;
  v53 = v52;
  if ( v116 == 0 )
  {
    if ( v52 < 0 )
    {
      if ( *v7 < 0 )
        goto LABEL_179;
      if ( *v51 != nullptr && *(_DWORD *)&(*v51)[*((unsigned int *)this + 23)] != -272716322 )
      {
        *v7 = -2147024873;
        goto LABEL_179;
      }
      v54 = *v51;
      if ( *((_DWORD *)this + 22) == 0 )
LABEL_179:
        v54 = &CBaseStringT<unsigned short>::m_EmptyString;
      _TraceNrmRdvVmEx(
        (char *)L"UVHD",
        v52,
        L"Could not detach UVHD disk on Logon. Possibly recovering from hard-reboot. Ignoring. SID: %s",
        v54);
      v55 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        if ( *v7 < 0 )
          goto LABEL_188;
        if ( *v51 != nullptr && *(_DWORD *)&(*v51)[*((unsigned int *)this + 23)] != -272716322 )
        {
          *v7 = -2147024873;
          v55 = WPP_GLOBAL_Control;
          goto LABEL_188;
        }
        v56 = *v51;
        if ( *((_DWORD *)this + 22) == 0 )
LABEL_188:
          v56 = &CBaseStringT<unsigned short>::m_EmptyString;
        WPP_SF_Sd(
          *((_QWORD *)v55 + 2),
          101,
          (unsigned int)&WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
          (_DWORD)v56,
          IsSymLinkProfile);
      }
      IsSymLinkProfile = 0;
    }
LABEL_191:
    v97 = 1;
LABEL_243:
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 80LL))(*(_QWORD *)this) == 1
      || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this) == 1 )
    {
      v75 = (int *)((char *)this + 80);
    }
    else
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 40LL))(*(_QWORD *)this) != -1 )
      {
        v68 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 40LL))(*(_QWORD *)this) != 2;
        goto LABEL_277;
      }
      Type = 0;
      v69 = (unsigned int)v99;
      if ( v99 < 0 )
        goto LABEL_254;
      v70 = Src;
      if ( Src != nullptr )
      {
        if ( *(_DWORD *)&Src[v101] != -272716322 )
          v69 = 2147942423LL;
        v99 = v69;
      }
      if ( (int)v69 < 0 || HIDWORD(v100) == 0 )
LABEL_254:
        v70 = &CBaseStringT<unsigned short>::m_EmptyString;
      IsSymLinkProfile = RdVhd::Uvhd::CUvhdProfileManager::IsSymLinkProfile(
                           (RdVhd::Uvhd::CUvhdProfileManager *)v69,
                           v70,
                           (int *)&Type);
      if ( *v7 < 0 )
        goto LABEL_259;
      v71 = *((_QWORD *)this + 12);
      if ( v71 != 0 && *(_DWORD *)(v71 + 2LL * *((unsigned int *)this + 23)) != -272716322 )
      {
        *v7 = -2147024873;
        goto LABEL_259;
      }
      if ( *((_DWORD *)this + 22) != 0 )
      {
        v73 = (WCHAR **)((char *)this + 96);
        v72 = *((WCHAR **)this + 12);
      }
      else
      {
LABEL_259:
        v72 = &CBaseStringT<unsigned short>::m_EmptyString;
        v73 = (WCHAR **)((char *)this + 96);
      }
      _IfFailHrTraceRdvVmEx((char *)L"UVHD", IsSymLinkProfile, L"bSymLinkProfile() FAILED; User SID: %s", v72);
      if ( (IsSymLinkProfile & 0x80000000) != 0 )
      {
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            105,
            &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
            IsSymLinkProfile);
        }
        goto LABEL_332;
      }
      if ( Type == 1 )
      {
        if ( *v7 < 0 )
          goto LABEL_274;
        if ( *v73 != nullptr && *(_DWORD *)&(*v73)[*((unsigned int *)this + 23)] != -272716322 )
        {
          *v7 = -2147024873;
          goto LABEL_274;
        }
        v74 = *v73;
        if ( *((_DWORD *)this + 22) == 0 )
LABEL_274:
          v74 = &CBaseStringT<unsigned short>::m_EmptyString;
        _TraceNrmRdvVmEx((char *)L"UVHD", IsSymLinkProfile, L"SymLink profile for user %s, don't delete profile", v74);
        v75 = (int *)((char *)this + 80);
LABEL_278:
        if ( *v75 >= 0 )
        {
          v76 = *((_QWORD *)this + 12);
          if ( v76 == 0 || *(_DWORD *)(v76 + 2LL * *((unsigned int *)this + 23)) == -272716322 )
          {
            if ( *((_DWORD *)this + 22) != 0 )
              v8 = *((WCHAR **)this + 12);
          }
          else
          {
            *v7 = -2147024873;
          }
        }
        _TraceNrmRdvVmEx((char *)L"UVHD", IsSymLinkProfile, L"Keep profile for user %s", v8);
LABEL_323:
        CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v91);
        if ( v97 != 0 )
          goto LABEL_325;
LABEL_324:
        IsSymLinkProfile = 1;
        goto LABEL_325;
      }
      v68 = v106;
LABEL_277:
      v75 = (int *)((char *)this + 80);
      if ( !v68 )
        goto LABEL_278;
    }
    if ( *v75 < 0 )
      goto LABEL_290;
    v77 = *((_QWORD *)this + 12);
    if ( v77 != 0 && *(_DWORD *)(v77 + 2LL * *((unsigned int *)this + 23)) != -272716322 )
    {
      *v7 = -2147024873;
      goto LABEL_290;
    }
    if ( *((_DWORD *)this + 22) != 0 )
    {
      v79 = (WCHAR **)((char *)this + 96);
      v78 = *((WCHAR **)this + 12);
    }
    else
    {
LABEL_290:
      v78 = &CBaseStringT<unsigned short>::m_EmptyString;
      v79 = (WCHAR **)((char *)this + 96);
    }
    _TraceNrmRdvVmEx((char *)L"UVHD", IsSymLinkProfile, L"Delete profile for user %s", v78);
    v80 = *((_QWORD *)this + 2);
    v81 = *(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v80 + 8LL);
    if ( *v7 < 0 )
      goto LABEL_298;
    if ( *v79 != nullptr && *(_DWORD *)&(*v79)[*((unsigned int *)this + 23)] != -272716322 )
    {
      *v7 = -2147024873;
      goto LABEL_298;
    }
    v82 = *v79;
    if ( *((_DWORD *)this + 22) == 0 )
LABEL_298:
      v82 = &CBaseStringT<unsigned short>::m_EmptyString;
    v83 = v81(v80, v82);
    IsSymLinkProfile = v83;
    if ( v83 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v83,
        (char *)L"m_pProfileHelper->DeleteUserProfile()");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          106,
          &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
          IsSymLinkProfile);
      }
      goto LABEL_332;
    }
    if ( v83 != 1 )
      goto LABEL_323;
    if ( *v7 < 0 )
      goto LABEL_311;
    if ( *v79 != nullptr && *(_DWORD *)&(*v79)[*((unsigned int *)this + 23)] != -272716322 )
    {
      *v7 = -2147024873;
      goto LABEL_311;
    }
    v84 = *v79;
    if ( *((_DWORD *)this + 22) == 0 )
LABEL_311:
      v84 = &CBaseStringT<unsigned short>::m_EmptyString;
    _TraceErrRdvVmEx((char *)L"UVHD", 1, L"Local user profile exepected to exist, but does not; SID: %s", v84);
    v85 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      if ( *v7 >= 0 )
      {
        if ( *v79 == nullptr || *(_DWORD *)&(*v79)[*((unsigned int *)this + 23)] == -272716322 )
        {
          if ( *((_DWORD *)this + 22) != 0 )
            v8 = *v79;
        }
        else
        {
          *v7 = -2147024873;
          v85 = WPP_GLOBAL_Control;
        }
      }
      WPP_SF_Sd(
        *((_QWORD *)v85 + 2),
        107,
        (unsigned int)&WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
        (_DWORD)v8,
        1);
    }
    IsSymLinkProfile = 1;
    goto LABEL_323;
  }
  if ( v52 >= 0 )
    goto LABEL_191;
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v52, (char *)L"Error detaching UVHD disk");
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 102, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v53);
  }
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v91);
  IsSymLinkProfile = v53;
LABEL_325:
  v86 = GetTickCount();
  v87 = v86 - TickCount;
  if ( v86 < TickCount )
    v87 = v86 - TickCount - 1;
  LODWORD(lpcbData) = v87 % 0x3E8;
  LODWORD(phkResult) = v87 / 0x3E8;
  _TraceNrmRdvVmEx(
    (char *)L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"CUvhdProfileManager::DisconnectProfile()",
    phkResult,
    lpcbData,
    v91,
    *(_QWORD *)v92);
  operator delete(v4);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v98);
  return IsSymLinkProfile;
}

// ==================== 0x18001eccc: RdVhd::Uvhd::CUvhdProfileManager::DisconnectUserProfileVhd(ushort const *,void *,RdVhd::Uvhd::IUvhdConfigurationProvider *) ====================
static __int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::DisconnectUserProfileVhd(
        const unsigned __int16 *a1,
        void *a2,
        RdVhd::Uvhd::IUvhdConfigurationProvider *a3)
{
  void (__fastcall ***v3)(_QWORD, __int64); // rdi
  unsigned int v4; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  RdVhd::Uvhd::IDirectoryHelper **v11; // rdx
  int Instance; // eax
  int v13; // eax
  void (__fastcall ***v15)(_QWORD, __int64); // [rsp+30h] [rbp+8h] BYREF
  RdVhd::Uvhd::CUvhdProfileManager *v16; // [rsp+38h] [rbp+10h] BYREF

  v16 = nullptr;
  v3 = nullptr;
  v15 = nullptr;
  if ( a1 == nullptr )
  {
    v4 = 0xD06D0057;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, -798162857, (char *)L"szUserSID is NULL");
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 22;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v4);
      return v4;
    }
    return v4;
  }
  if ( a3 != nullptr )
  {
    v7 = RdVhd::Uvhd::CUvhdProfileManager::CreateInstance(a1, a3, &v16);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v10 = RdVhd::Uvhd::CUvhdProfileManager::DisconnectProfile(v16, 1, nullptr);
      v4 = v10;
      if ( v10 >= 0 )
      {
        Instance = RdVhd::Uvhd::IDirectoryHelper_CreateInstance((RdVhd::Uvhd *)&v15, v11);
        v4 = Instance;
        if ( Instance >= 0 )
        {
          v3 = v15;
          v13 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, __int64)))(*v15)[9])(v15);
          v4 = v13;
          if ( v13 < 0 )
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"UVHD",
              1,
              v13,
              (char *)L"PurgeCleanupFolder FAILED()");
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 27, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v4);
            }
            v4 = 0;
          }
        }
        else
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            Instance,
            (char *)L"IDirectoryHelper_CreateInstance()");
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 26, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v4);
          }
          v3 = v15;
        }
        goto LABEL_35;
      }
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v10,
        (char *)L"CUvhdProfileManager::DisconnectProfile()");
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_35:
        if ( v16 != nullptr )
        {
          RdVhd::Uvhd::CUvhdProfileManager::~CUvhdProfileManager(v16);
          operator delete(v16);
        }
        if ( v3 != nullptr )
          (**v3)(v3, 1);
        return v4;
      }
      v9 = 25;
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v7,
        (char *)L"CUvhdProfileManager::CreateInstance()");
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_35;
      }
      v9 = 24;
    }
    WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v4);
    goto LABEL_35;
  }
  v4 = 0xD06E0057;
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"UVHD",
    1,
    -798097321,
    (char *)L"pConfigurationProvider is NULL");
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 23;
    goto LABEL_6;
  }
  return v4;
}

// ==================== 0x18001efa4: RdVhd::Uvhd::CUvhdProfileManager::EnableBackupRestorePrivileges(void) ====================
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::EnableBackupRestorePrivileges(
        RdVhd::Uvhd::CUvhdProfileManager *this)
{
  unsigned int v2; // ebx
  signed __int32 v3; // esi
  __int64 v4; // rcx
  WCHAR *v5; // r9
  RdVhd::Uvhd::CUvhdProfileManager *v6; // rcx
  int v7; // eax
  RdVhd::Uvhd::CUvhdProfileManager *v8; // rcx
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  int v11; // eax

  v2 = 0;
  EnterCriticalSection(&RdVhd::Uvhd::CUvhdProfileManager::g_AdjustPrivilegeCS);
  v3 = _InterlockedIncrement(&RdVhd::Uvhd::CUvhdProfileManager::g_AdjustPrivilegeCount);
  if ( *((int *)this + 20) >= 0 )
  {
    v4 = *((_QWORD *)this + 12);
    if ( v4 == 0 || *(_DWORD *)(v4 + 2LL * *((unsigned int *)this + 23)) == -272716322 )
    {
      v5 = *((WCHAR **)this + 12);
      if ( *((_DWORD *)this + 22) != 0 )
        goto LABEL_7;
    }
    else
    {
      *((_DWORD *)this + 20) = -2147024873;
    }
  }
  v5 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_7:
  _TraceNrmRdvVmEx((char *)L"UVHD", 0, L"EnableBackupRestorePrivileges() privileges for user %s, count %d", v5, v3);
  if ( v3 == 1 )
  {
    v7 = RdVhd::Uvhd::CUvhdProfileManager::SetPrivilege(v6, L"SeBackupPrivilege", 1);
    v2 = v7;
    if ( v7 >= 0 )
    {
      v11 = RdVhd::Uvhd::CUvhdProfileManager::SetPrivilege(v8, L"SeRestorePrivilege", 1);
      v2 = v11;
      if ( v11 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v11,
          (char *)L"EnableBackupRestorePrivileges(): SE_RESTORE_NAME");
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 80;
          goto LABEL_18;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v7,
        (char *)L"EnableBackupRestorePrivileges(): SE_BACKUP_NAME");
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 79;
LABEL_18:
        WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v2);
      }
    }
  }
  LeaveCriticalSection(&RdVhd::Uvhd::CUvhdProfileManager::g_AdjustPrivilegeCS);
  return v2;
}

// ==================== 0x18001f118: RdVhd::Uvhd::CUvhdProfileManager::EnforceTempProfile(ushort const *,ushort const *) ====================
static __int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::EnforceTempProfile(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2)
{
  WCHAR *v4; // rbx
  const WCHAR *v5; // rbp
  int v6; // edi
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  RdVhd::Uvhd::CProfileHelper *v9; // r14
  _QWORD *v10; // rax
  RdVhd::Uvhd::IDirectoryHelper **v11; // rdx
  int Instance; // eax
  int v13; // ebp
  const WCHAR *v14; // r9
  RdVhd::Uvhd::CDirectoryHelper *v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  const WCHAR *v18; // r9
  const WCHAR *v19; // r9
  WCHAR *v21; // [rsp+60h] [rbp+8h] BYREF

  v21 = nullptr;
  PIIHandler::Set((PIIHandler *)&v21, a2);
  v4 = v21;
  v5 = &LocaleName;
  if ( a1 == nullptr )
  {
    v6 = -797900713;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, -797900713, (char *)L"szUserSID is NULL");
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 37;
LABEL_11:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, (unsigned int)v6);
    }
LABEL_53:
    if ( v4 != nullptr )
      v5 = v4;
    _TraceErrRdvVmEx((char *)L"UVHD", v6, L"Could not enforce a Temp profile for user '%s' (%s)", v5, a1);
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SSd(*((_QWORD *)WPP_GLOBAL_Control + 2), 42, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, a2, a1, v6);
    }
    goto LABEL_59;
  }
  if ( a2 == nullptr )
  {
    v6 = -797835177;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, -797835177, (char *)L"szUserName is NULL");
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_53;
    }
    v8 = 38;
    goto LABEL_11;
  }
  v9 = nullptr;
  v10 = operator new(0x10u);
  if ( v10 != nullptr )
  {
    v10[1] = 0;
    *v10 = &RdVhd::Uvhd::CProfileHelper::`vftable';
    v9 = (RdVhd::Uvhd::CProfileHelper *)v10;
    Instance = RdVhd::Uvhd::IDirectoryHelper_CreateInstance((RdVhd::Uvhd *)(v10 + 1), v11);
    v13 = Instance;
    v6 = Instance;
    if ( Instance >= 0
      || (RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            Instance,
            (char *)L"IDirectoryHelper_CreateInstance() FAILED"),
          WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control)
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      if ( v13 >= 0 )
      {
LABEL_24:
        v5 = &LocaleName;
        goto LABEL_29;
      }
    }
    else
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        16,
        &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
        (unsigned int)v6);
    }
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v13, (char *)L"Initialize() FAILED");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        13,
        &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
        (unsigned int)v13);
    }
    RdVhd::Uvhd::CProfileHelper::~CProfileHelper(v9);
    operator delete(v9);
    v9 = nullptr;
    goto LABEL_24;
  }
  v6 = -2147024882;
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, -2147024882, (char *)L"new CProfileHelper");
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, 2147942414LL);
  }
LABEL_29:
  v14 = &LocaleName;
  if ( v4 != nullptr )
    v14 = v4;
  _IfFailHrTraceRdvVmEx((char *)L"UVHD", v6, L"IProfileHelper_CreateInstance(); user %s (SID %s).", v14, a1);
  if ( v6 >= 0 )
  {
    v17 = (*(__int64 (__fastcall **)(RdVhd::Uvhd::CProfileHelper *, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)v9 + 48LL))(
            v9,
            a1,
            a2);
    v18 = &LocaleName;
    if ( v4 != nullptr )
      v18 = v4;
    v6 = v17;
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v17, L"CreateUnusableProfile(); user %s (SID %s).", v18, a1);
    if ( v6 >= 0 )
    {
      v19 = &LocaleName;
      if ( v4 != nullptr )
        v19 = v4;
      _TraceNrmRdvVmEx((char *)L"UVHD", v6, L"Temporary profile enforced for user '%s' (%s)", v19, a1);
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          41,
          (unsigned int)&WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
          (_DWORD)a2,
          (__int64)a1);
      }
    }
    else
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v16 = 40;
        goto LABEL_36;
      }
    }
  }
  else
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = 39;
LABEL_36:
      WPP_SF_SSd(*((_QWORD *)v15 + 2), v16, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, a2, a1, v6);
    }
  }
  if ( v9 != nullptr )
    (**(void (__fastcall ***)(RdVhd::Uvhd::CProfileHelper *, __int64))v9)(v9, 1);
  if ( v6 < 0 )
    goto LABEL_53;
LABEL_59:
  operator delete(v4);
  return (unsigned int)v6;
}

// ==================== 0x18001f640: RdVhd::Uvhd::CUvhdProfileManager::FindMountedUvhdMountPoint(ushort const *,RdVhd::Uvhd::IDirectoryHelper *,int *,CPathString *) ====================
// Hidden C++ exception states: #wind=1
static __int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::FindMountedUvhdMountPoint(
        const unsigned __int16 *Src,
        RdVhd::Uvhd::IDirectoryHelper *a2,
        int *a3,
        CPathString *a4)
{
  __int64 v7; // rdx
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  const wchar_t *v9; // r9
  unsigned int v10; // ebx
  __int64 v11; // r8
  int v12; // eax
  RdVhd::Uvhd::CDirectoryHelper *v13; // rcx
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(RdVhd::Uvhd::IDirectoryHelper *); // r8
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  int appended; // eax
  int v20; // eax
  __int64 (__fastcall *v21)(RdVhd::Uvhd::IDirectoryHelper *); // r8
  int v22; // ecx
  int v23; // eax
  int v24; // eax
  void **v26; // [rsp+20h] [rbp-30h] BYREF
  int v27; // [rsp+28h] [rbp-28h]
  __int64 v28; // [rsp+2Ch] [rbp-24h]
  unsigned int v29; // [rsp+34h] [rbp-1Ch]
  __int64 v30; // [rsp+38h] [rbp-18h]
  int v31; // [rsp+40h] [rbp-10h]

  v7 = 128;
  v28 = 128;
  v30 = 0;
  v29 = 0;
  v31 = 0x8000000;
  v27 = 0;
  v26 = &CPathString::`vftable';
  if ( Src == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 125;
      v9 = L"szUserProfileRoot";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v8 + 2), v7, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v9);
    }
LABEL_7:
    v10 = 0x80070057;
    goto LABEL_67;
  }
  if ( a2 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 126;
    v9 = L"pDirectoryHelper";
    goto LABEL_6;
  }
  if ( a3 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 127;
    v9 = L"pfUvhdFound";
    goto LABEL_6;
  }
  if ( a4 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v9 = L"pstrUvhdMountPoint";
    goto LABEL_6;
  }
  *a3 = 0;
  *((_DWORD *)a4 + 4) = 0;
  *((_DWORD *)a4 + 2) = 0;
  v11 = -1;
  do
    ++v11;
  while ( Src[v11] != 0 );
  v12 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v26, Src, v11);
  v10 = v12;
  if ( v12 >= 0 )
  {
    v15 = *(__int64 (__fastcall **)(RdVhd::Uvhd::IDirectoryHelper *))(*(_QWORD *)a2 + 112LL);
    v16 = v27;
    if ( v27 >= 0 && v30 != 0 )
    {
      if ( *(_DWORD *)(v30 + 2LL * v29) != -272716322 )
        v16 = -2147024873;
      v27 = v16;
    }
    v17 = v15(a2);
    if ( v17 == -1 || (v17 & 0x410) != 0x410 )
    {
      appended = CPathString::AppendBackslash((CPathString *)&v26);
      v10 = appended;
      if ( appended >= 0 )
      {
        v20 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v26, L"UserData", 8u);
        v10 = v20;
        if ( v20 >= 0 )
        {
          v21 = *(__int64 (__fastcall **)(RdVhd::Uvhd::IDirectoryHelper *))(*(_QWORD *)a2 + 112LL);
          v22 = v27;
          if ( v27 >= 0 && v30 != 0 )
          {
            if ( *(_DWORD *)(v30 + 2LL * v29) != -272716322 )
              v22 = -2147024873;
            v27 = v22;
          }
          v23 = v21(a2);
          if ( v23 != -1 && (v23 & 0x10) != 0 && ((v23 & 2) != 0 || (v23 & 0x400) != 0) )
          {
            *a3 = 1;
            v24 = CBaseStringT<unsigned short>::Set<unsigned short>(a4, (const CBaseStringT<unsigned short> *)&v26);
            v10 = v24;
            if ( v24 < 0 )
            {
              RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                (char *)L"UVHD",
                1,
                v24,
                (char *)L"pstrUvhdMountPoint->Set(User Root/Subfolder)");
              v13 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v14 = 133;
                goto LABEL_66;
              }
            }
          }
        }
        else
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            v20,
            (char *)L"strUserFolder.Append(g_szUvhdMountSubfolderName)");
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 132;
            goto LABEL_66;
          }
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          appended,
          (char *)L"strUserFolder.AppendBackslash()");
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v14 = 131;
          goto LABEL_66;
        }
      }
    }
    else
    {
      *a3 = 1;
      v18 = CBaseStringT<unsigned short>::Set<unsigned short>(a4, (const CBaseStringT<unsigned short> *)&v26);
      v10 = v18;
      if ( v18 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v18,
          (char *)L"pstrUvhdMountPoint->Set(User Root)");
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v14 = 130;
          goto LABEL_66;
        }
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v12,
      (char *)L"strUserFolder.Set(szUserProfileRoot)");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 129;
LABEL_66:
      WPP_SF_d(*((_QWORD *)v13 + 2), v14, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v10);
    }
  }
LABEL_67:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v26);
  return v10;
}

// ==================== 0x180020314: RdVhd::Uvhd::CUvhdProfileManager::GetPathRoamingStatus(ushort const *,RdVhd::Uvhd::CUvhdProfileManager::PathRoamStatus::Status &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::GetPathRoamingStatus(
        RdVhd::Uvhd::CUvhdProfileManager *this,
        const unsigned __int16 *a2,
        enum RdVhd::Uvhd::CUvhdProfileManager::PathRoamStatus::Status *a3)
{
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // r8d
  const unsigned __int16 *v13; // rdx
  const unsigned __int16 *v14; // rdx
  int v15; // ecx
  unsigned int v16; // r10d
  __int64 v17; // rdx
  unsigned int v18; // r8d
  const unsigned __int16 *v19; // rdx
  int v20; // eax
  void **v22; // [rsp+20h] [rbp-30h] BYREF
  int v23; // [rsp+28h] [rbp-28h]
  unsigned int v24[2]; // [rsp+2Ch] [rbp-24h]
  int v25; // [rsp+34h] [rbp-1Ch]
  const unsigned __int16 *v26; // [rsp+38h] [rbp-18h]
  int v27; // [rsp+40h] [rbp-10h]
  CBaseStringT<unsigned short> *v28; // [rsp+88h] [rbp+38h] BYREF

  *(_QWORD *)v24 = 128;
  v26 = nullptr;
  v25 = 0;
  v27 = 0x8000000;
  v22 = &CPathString::`vftable';
  v28 = nullptr;
  *a3 = 1;
  v23 = 0;
  if ( a2 != nullptr )
  {
    v5 = -1;
    do
      ++v5;
    while ( a2[v5] != 0 );
    v6 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v22, a2, v5);
    v7 = v6;
    if ( v6 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v6,
        (char *)L"Set relative path from UVHD root");
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_66;
      }
      v9 = 193;
      goto LABEL_9;
    }
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, CBaseStringT<unsigned short> **))(**(_QWORD **)this + 56LL))(
          *(_QWORD *)this,
          &v28);
  v7 = v10;
  if ( v10 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v10, (char *)L"GetFirstIncludedPath");
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_66;
    }
    v9 = 194;
LABEL_9:
    WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v7);
    goto LABEL_66;
  }
  if ( v28 == nullptr )
    goto LABEL_66;
  while ( 1 )
  {
    if ( (unsigned int)CBaseStringT<unsigned short>::Compare(
                         (CBaseStringT<unsigned short> *)&v22,
                         L"Uvhd-Binding",
                         0xCu) != 0 )
    {
LABEL_65:
      *a3 = 2;
      goto LABEL_66;
    }
    if ( *((int *)v28 + 2) < 0 )
      goto LABEL_21;
    v11 = *((_QWORD *)v28 + 3);
    if ( v11 != 0 && *(_DWORD *)(v11 + 2LL * *((unsigned int *)v28 + 5)) != -272716322 )
    {
      *((_DWORD *)v28 + 2) = -2147024873;
LABEL_21:
      v12 = 0;
      goto LABEL_27;
    }
    v12 = *((_DWORD *)v28 + 4);
    v13 = *((const unsigned __int16 **)v28 + 3);
    if ( v13 == nullptr || *(_DWORD *)&v13[*((unsigned int *)v28 + 5)] == -272716322 )
    {
      if ( *((_DWORD *)v28 + 4) != 0 )
        goto LABEL_28;
    }
    else
    {
      *((_DWORD *)v28 + 2) = -2147024873;
    }
LABEL_27:
    v13 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_28:
    if ( (unsigned int)CBaseStringT<unsigned short>::Compare((CBaseStringT<unsigned short> *)&v22, v13, v12) != 0 )
      goto LABEL_65;
    v14 = v26;
    v15 = v23;
    if ( v23 < 0 )
      goto LABEL_69;
    if ( v26 != nullptr )
    {
      if ( *(_DWORD *)&v26[v25] != -272716322 )
        v15 = -2147024873;
      v23 = v15;
    }
    v16 = v24[1];
    if ( v15 < 0 )
    {
LABEL_69:
      v16 = 0;
      if ( v15 < 0 )
        goto LABEL_42;
    }
    if ( v26 != nullptr )
    {
      if ( *(_DWORD *)&v26[v25] != -272716322 )
        v15 = -2147024873;
      v23 = v15;
    }
    if ( v15 < 0 || v24[1] == 0 )
LABEL_42:
      v14 = &CBaseStringT<unsigned short>::m_EmptyString;
    if ( CBaseStringT<unsigned short>::StartsWith(v28, v14, v16, 1) != 0 )
    {
      *a3 = 3;
      goto LABEL_66;
    }
    if ( *((int *)v28 + 2) < 0 )
      goto LABEL_48;
    v17 = *((_QWORD *)v28 + 3);
    if ( v17 != 0 && *(_DWORD *)(v17 + 2LL * *((unsigned int *)v28 + 5)) != -272716322 )
    {
      *((_DWORD *)v28 + 2) = -2147024873;
LABEL_48:
      v18 = 0;
      goto LABEL_54;
    }
    v18 = *((_DWORD *)v28 + 4);
    v19 = *((const unsigned __int16 **)v28 + 3);
    if ( v19 == nullptr || *(_DWORD *)&v19[*((unsigned int *)v28 + 5)] == -272716322 )
    {
      if ( *((_DWORD *)v28 + 4) != 0 )
        goto LABEL_55;
    }
    else
    {
      *((_DWORD *)v28 + 2) = -2147024873;
    }
LABEL_54:
    v19 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_55:
    if ( CBaseStringT<unsigned short>::StartsWith((CBaseStringT<unsigned short> *)&v22, v19, v18, 1) != 0 )
    {
      *a3 = 4;
      goto LABEL_66;
    }
    v20 = (*(__int64 (__fastcall **)(_QWORD, CBaseStringT<unsigned short> **))(**(_QWORD **)this + 72LL))(
            *(_QWORD *)this,
            &v28);
    v7 = v20;
    if ( v20 < 0 )
      break;
    if ( v28 == nullptr )
      goto LABEL_66;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v20, (char *)L"GetNextPath");
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = 195;
    goto LABEL_9;
  }
LABEL_66:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v22);
  return v7;
}

// ==================== 0x180020b84: RdVhd::Uvhd::CUvhdProfileManager::Initialize(ushort const *,RdVhd::Uvhd::IUvhdConfigurationProvider *) ====================
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::Initialize(
        struct RdVhd::Uvhd::IUserProfileVhdConfiguration **this,
        RdVhd::Uvhd::IDirectoryHelper **Src,
        RdVhd::Uvhd::IUvhdConfigurationProvider *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  const wchar_t *v8; // r9
  unsigned int v9; // ebx
  int Instance; // eax
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  RdVhd::Uvhd::IUvhdDiskManager **v15; // rdx
  int v16; // eax
  __int64 v17; // r8
  int v18; // eax

  if ( Src == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 49;
      v8 = L"szUserSID";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v6 + 2), v7, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v8);
    }
    return (unsigned int)-2147024809;
  }
  if ( a3 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024809;
    }
    v7 = 50;
    v8 = L"pConfigurationProvider";
    goto LABEL_6;
  }
  Instance = RdVhd::Uvhd::IDirectoryHelper_CreateInstance((RdVhd::Uvhd *)(this + 1), Src);
  v9 = Instance;
  if ( Instance >= 0 )
  {
    v13 = RdVhd::Uvhd::CProfileHelper::CreateInstance(this + 2);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v14 = RdVhd::Uvhd::CUserProfileVhdConfiguration::CreateInstance(a3, this);
      v9 = v14;
      if ( v14 >= 0 )
      {
        v16 = RdVhd::Uvhd::IUvhdDiskManager_CreateInstance((RdVhd::Uvhd *)(this + 3), v15);
        v9 = v16;
        if ( v16 >= 0 )
        {
          v17 = -1;
          *((_DWORD *)this + 22) = 0;
          *((_DWORD *)this + 20) = 0;
          do
            ++v17;
          while ( *((_WORD *)Src + v17) != 0 );
          v18 = CBaseStringT<unsigned short>::Append(
                  (CBaseStringT<unsigned short> *)(this + 9),
                  (const unsigned __int16 *)Src,
                  v17);
          v9 = v18;
          if ( v18 < 0 )
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v18, (char *)L"m_strUserSID.Set()");
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v12 = 55;
              goto LABEL_40;
            }
          }
        }
        else
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            v16,
            (char *)L"IUvhdDiskManager_CreateInstance()");
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v12 = 54;
            goto LABEL_40;
          }
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v14,
          (char *)L"IUserProfileVhdConfiguration_CreateInstance()");
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v12 = 53;
          goto LABEL_40;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v13,
        (char *)L"IProfileHelper_CreateInstance()");
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 52;
        goto LABEL_40;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      Instance,
      (char *)L"IDirectoryHelper_CreateInstance()");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 51;
LABEL_40:
      WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v9);
    }
  }
  return v9;
}

// ==================== 0x180020ec0: RdVhd::Uvhd::CUvhdProfileManager::IsSymLinkProfile(ushort const *,int *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::IsSymLinkProfile(
        RdVhd::Uvhd::CUvhdProfileManager *this,
        const unsigned __int16 *a2,
        int *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  const wchar_t *v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // r8
  int v9; // eax
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  int appended; // eax
  int v13; // eax
  int v14; // ecx
  const WCHAR *v15; // rdx
  DWORD FileAttributesW; // eax
  void **v18; // [rsp+20h] [rbp-30h] BYREF
  int v19; // [rsp+28h] [rbp-28h]
  __int64 v20; // [rsp+2Ch] [rbp-24h]
  int v21; // [rsp+34h] [rbp-1Ch]
  LPCWSTR lpFileName; // [rsp+38h] [rbp-18h]
  int v23; // [rsp+40h] [rbp-10h]

  v20 = 128;
  lpFileName = nullptr;
  v21 = 0;
  v23 = 0x8000000;
  v19 = 0;
  v18 = &CPathString::`vftable';
  if ( a2 == nullptr )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 219;
      v6 = L"szUserProfileRoot";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v4 + 2), v5, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v6);
    }
LABEL_7:
    v7 = 0x80070057;
    goto LABEL_42;
  }
  if ( a3 == nullptr )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v5 = 220;
    v6 = L"pfSymLinkProfile";
    goto LABEL_6;
  }
  *a3 = 0;
  v8 = -1;
  do
    ++v8;
  while ( a2[v8] != 0 );
  v9 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v18, a2, v8);
  v7 = v9;
  if ( v9 >= 0 )
  {
    appended = CPathString::AppendBackslash((CPathString *)&v18);
    v7 = appended;
    if ( appended >= 0 )
    {
      v13 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v18, L"UserData", 8u);
      v7 = v13;
      if ( v13 >= 0 )
      {
        v14 = v19;
        if ( v19 < 0 )
          goto LABEL_38;
        v15 = lpFileName;
        if ( lpFileName != nullptr )
        {
          if ( *(_DWORD *)&lpFileName[v21] != -272716322 )
            v14 = -2147024873;
          v19 = v14;
        }
        if ( v14 < 0 || HIDWORD(v20) == 0 )
LABEL_38:
          v15 = &CBaseStringT<unsigned short>::m_EmptyString;
        FileAttributesW = GetFileAttributesW(v15);
        if ( FileAttributesW != -1 && (FileAttributesW & 0x12) == 0x12 )
          *a3 = 1;
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v13,
          (char *)L"strUserFolder.Append(g_szUvhdMountSubfolderName)");
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 223;
          goto LABEL_20;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        appended,
        (char *)L"strUserFolder.AppendBackslash()");
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 222;
        goto LABEL_20;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v9,
      (char *)L"strUserFolder.Set(szUserProfileRoot)");
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 221;
LABEL_20:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v7);
    }
  }
LABEL_42:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v18);
  return v7;
}

// ==================== 0x18002113c: RdVhd::Uvhd::CUvhdProfileManager::IsUserProfileConnected(ushort const *,int *) ====================
// Hidden C++ exception states: #wind=1
static __int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::IsUserProfileConnected(const unsigned __int16 *a1, int *a2)
{
  RdVhd::Uvhd::IDirectoryHelper *v2; // r13
  unsigned int v3; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  RdVhd::Uvhd::CProfileHelper *v6; // rdi
  _QWORD *v7; // rax
  RdVhd::Uvhd::IDirectoryHelper **v8; // rdx
  int Instance; // eax
  int v10; // ebx
  int v11; // eax
  int v12; // eax
  RdVhd::Uvhd::IDirectoryHelper **v13; // rdx
  int v14; // eax
  int v15; // ecx
  unsigned __int16 *v16; // r10
  int MountedUvhdMountPoint; // eax
  void **v19; // [rsp+38h] [rbp-31h] BYREF
  int v20; // [rsp+40h] [rbp-29h]
  __int64 v21; // [rsp+44h] [rbp-25h]
  int v22; // [rsp+4Ch] [rbp-1Dh]
  unsigned __int16 *Src; // [rsp+50h] [rbp-19h]
  int v24; // [rsp+58h] [rbp-11h]
  void **v25; // [rsp+60h] [rbp-9h] BYREF
  int v26; // [rsp+68h] [rbp-1h]
  __int64 v27; // [rsp+6Ch] [rbp+3h]
  int v28; // [rsp+74h] [rbp+Bh]
  __int64 v29; // [rsp+78h] [rbp+Fh]
  int v30; // [rsp+80h] [rbp+17h]
  int v33; // [rsp+E0h] [rbp+77h] BYREF
  RdVhd::Uvhd::IDirectoryHelper *v34; // [rsp+E8h] [rbp+7Fh] BYREF

  v21 = 128;
  Src = nullptr;
  v22 = 0;
  v24 = 0x8000000;
  v20 = 0;
  v19 = &CPathString::`vftable';
  v2 = nullptr;
  v34 = nullptr;
  if ( a1 == nullptr )
  {
    v3 = 0xD06F0057;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, -798031785, (char *)L"szUserSID is NULL");
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 30;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v3);
      goto LABEL_63;
    }
    goto LABEL_63;
  }
  if ( a2 != nullptr )
  {
    *a2 = 0;
    v6 = nullptr;
    v7 = operator new(0x10u);
    if ( v7 != nullptr )
    {
      *v7 = &RdVhd::Uvhd::CProfileHelper::`vftable';
      v7[1] = 0;
      v6 = (RdVhd::Uvhd::CProfileHelper *)v7;
      Instance = RdVhd::Uvhd::IDirectoryHelper_CreateInstance((RdVhd::Uvhd *)(v7 + 1), v8);
      v10 = Instance;
      if ( Instance >= 0
        || (RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"UVHD",
              1,
              Instance,
              (char *)L"IDirectoryHelper_CreateInstance() FAILED"),
            WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control)
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        v33 = v10;
        if ( v10 >= 0 )
          goto LABEL_33;
      }
      else
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          16,
          &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
          (unsigned int)v10);
        v33 = v10;
      }
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v10, (char *)L"Initialize() FAILED");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          13,
          &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
          (unsigned int)v10);
      }
      RdVhd::Uvhd::CProfileHelper::~CProfileHelper(v6);
      operator delete(v6);
      v6 = nullptr;
    }
    else
    {
      v3 = 0x8007000E;
      v33 = -2147024882;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        -2147024882,
        (char *)L"new CProfileHelper");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12,
          &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
          2147942414LL);
        v11 = -2147024882;
        goto LABEL_25;
      }
    }
    v11 = v33;
    v3 = v33;
    if ( v33 < 0 )
    {
LABEL_25:
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v11,
        (char *)L"IProfileHelper_CreateInstance()");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          32,
          &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
          (unsigned int)v33);
      }
LABEL_61:
      if ( v6 != nullptr )
        (**(void (__fastcall ***)(RdVhd::Uvhd::CProfileHelper *, __int64))v6)(v6, 1);
      goto LABEL_63;
    }
LABEL_33:
    v12 = (*(__int64 (__fastcall **)(RdVhd::Uvhd::CProfileHelper *, const unsigned __int16 *, _QWORD, void ***))(*(_QWORD *)v6 + 16LL))(
            v6,
            a1,
            0,
            &v19);
    v3 = v12;
    if ( v12 < 0 )
    {
      if ( (_WORD)v12 == 2 )
      {
        _TraceNrmRdvVmEx((char *)L"UVHD", v12, L"Local user profile DOES NOT exist for SID %s", a1);
        v3 = 0;
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v12,
          (char *)L"IsUserProfileConnected(): GetUserProfileDirectory()");
      }
    }
    else
    {
      v27 = 128;
      v29 = 0;
      v28 = 0;
      v30 = 0x8000000;
      v26 = 0;
      v25 = &CPathString::`vftable';
      v33 = 0;
      v14 = RdVhd::Uvhd::IDirectoryHelper_CreateInstance((RdVhd::Uvhd *)&v34, v13);
      v3 = v14;
      if ( v14 >= 0 )
      {
        v15 = v20;
        if ( v20 < 0 )
          goto LABEL_47;
        v16 = Src;
        if ( Src != nullptr )
        {
          if ( *(_DWORD *)&Src[v22] != -272716322 )
            v15 = -2147024873;
          v20 = v15;
        }
        if ( v15 < 0 || HIDWORD(v21) == 0 )
LABEL_47:
          v16 = &CBaseStringT<unsigned short>::m_EmptyString;
        v2 = v34;
        MountedUvhdMountPoint = RdVhd::Uvhd::CUvhdProfileManager::FindMountedUvhdMountPoint(
                                  v16,
                                  v34,
                                  &v33,
                                  (CPathString *)&v25);
        v3 = MountedUvhdMountPoint;
        if ( MountedUvhdMountPoint >= 0 )
        {
          if ( v33 != 0 )
          {
            _TraceNrmRdvVmEx((char *)L"UVHD", MountedUvhdMountPoint, L"UserDisk profile connected for SID %s", a1);
            *a2 = 1;
          }
          else
          {
            _TraceNrmRdvVmEx(
              (char *)L"UVHD",
              MountedUvhdMountPoint,
              L"Local user profile exists, but not UserDisk profile for SID %s",
              a1);
          }
        }
        else
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            MountedUvhdMountPoint,
            (char *)L"FindMountedUvhdMountPoint()");
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 34, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v3);
          }
        }
        CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v25);
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v14,
          (char *)L"IDirectoryHelper_CreateInstance()");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 33, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v3);
        }
        CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v25);
        v2 = v34;
      }
    }
    goto LABEL_61;
  }
  v3 = 0xD0700057;
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"UVHD",
    1,
    -797966249,
    (char *)L"pfProfileConnected is NULL");
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v5 = 31;
    goto LABEL_6;
  }
LABEL_63:
  if ( v2 != nullptr )
    (**(void (__fastcall ***)(RdVhd::Uvhd::IDirectoryHelper *, __int64))v2)(v2, 1);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v19);
  return v3;
}

// ==================== 0x180021d4c: RdVhd::Uvhd::CUvhdProfileManager::MountUserVhd(ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::MountUserVhd(
        RdVhd::Uvhd::CUvhdProfileManager *this,
        const unsigned __int16 *a2)
{
  DWORD TickCount; // esi
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  int appended; // eax
  __int64 v11; // r9
  __int64 (__fastcall *v12)(__int64, WCHAR *, WCHAR *); // r10
  __int64 v13; // rcx
  WCHAR *v14; // r8
  int v15; // ecx
  WCHAR *v16; // rdx
  int v17; // eax
  DWORD v18; // eax
  unsigned int v19; // r8d
  unsigned int v21; // [rsp+20h] [rbp-40h]
  unsigned int v22; // [rsp+28h] [rbp-38h]
  void **v23; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v24[3]; // [rsp+38h] [rbp-28h]
  int v25; // [rsp+44h] [rbp-1Ch]
  WCHAR *v26; // [rsp+48h] [rbp-18h]
  int v27; // [rsp+50h] [rbp-10h]

  *(_QWORD *)&v24[1] = 128;
  v26 = nullptr;
  v25 = 0;
  v27 = 0x8000000;
  v23 = &CPathString::`vftable';
  TickCount = GetTickCount();
  v24[0] = 0;
  if ( a2 != nullptr )
  {
    v5 = -1;
    do
      ++v5;
    while ( a2[v5] != 0 );
    v6 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v23, a2, v5);
    v7 = v6;
    if ( v6 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v6, (char *)L"Set mount point path");
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 188;
LABEL_33:
        WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v7);
        goto LABEL_34;
      }
      goto LABEL_34;
    }
  }
  appended = CPathString::AppendBackslash((CPathString *)&v23);
  v7 = appended;
  if ( appended >= 0 )
  {
    v11 = *((_QWORD *)this + 1);
    v12 = *(__int64 (__fastcall **)(__int64, WCHAR *, WCHAR *))(*(_QWORD *)v11 + 88LL);
    if ( *((int *)this + 10) >= 0 )
    {
      v13 = *((_QWORD *)this + 7);
      if ( v13 == 0 || *(_DWORD *)(v13 + 2LL * *((unsigned int *)this + 13)) == -272716322 )
      {
        v14 = *((WCHAR **)this + 7);
        if ( *((_DWORD *)this + 12) != 0 )
        {
LABEL_20:
          v15 = v24[0];
          if ( v24[0] < 0 )
            goto LABEL_27;
          v16 = v26;
          if ( v26 != nullptr )
          {
            if ( *(_DWORD *)&v26[v25] != -272716322 )
              v15 = -2147024873;
            v24[0] = v15;
          }
          if ( v15 < 0 || v24[2] == 0 )
LABEL_27:
            v16 = &CBaseStringT<unsigned short>::m_EmptyString;
          v17 = v12(v11, v16, v14);
          v7 = v17;
          if ( v17 < 0 )
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"UVHD",
              1,
              v17,
              (char *)L"m_pDirectoryHelper->SetVolumeMountPoint()");
            v8 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v9 = 190;
              goto LABEL_33;
            }
          }
          goto LABEL_34;
        }
      }
      else
      {
        *((_DWORD *)this + 10) = -2147024873;
      }
    }
    v14 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_20;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"UVHD",
    1,
    appended,
    (char *)L"Mount point path append backslash");
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = 189;
    goto LABEL_33;
  }
LABEL_34:
  v18 = GetTickCount();
  v19 = v18 - TickCount;
  if ( v18 < TickCount )
    v19 = v18 - TickCount - 1;
  v22 = v19 % 0x3E8;
  v21 = v19 / 0x3E8;
  _TraceNrmRdvVmEx(
    (char *)L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"CUvhdProfileManager::MountUserVhd()",
    v21,
    v22,
    v23,
    *(_QWORD *)v24);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v23);
  return v7;
}

// ==================== 0x180022754: RdVhd::Uvhd::CUvhdProfileManager::RemapPathWithSymlink(ushort const *,ushort const *,RdVhd::Uvhd::CRemappedPath const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::RemapPathWithSymlink(
        RdVhd::Uvhd::CUvhdProfileManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct RdVhd::Uvhd::CRemappedPath *a4,
        const unsigned __int16 *a5)
{
  int v8; // eax
  int v9; // esi
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, WCHAR *); // r8
  WCHAR *v15; // r12
  int v16; // edi
  WCHAR *v17; // rdx
  int v18; // esi
  __int64 v19; // r8
  __int64 (__fastcall *v20)(__int64, WCHAR *); // r9
  WCHAR *v21; // r14
  int v22; // r13d
  int v23; // ebx
  WCHAR *v24; // rdx
  int v25; // eax
  __int64 v26; // rcx
  __int64 (__fastcall *v27)(__int64, WCHAR *, WCHAR *, const unsigned __int16 *, int); // r10
  WCHAR *v28; // r8
  WCHAR *v29; // rdx
  int v30; // eax
  int v31; // r13d
  const wchar_t *v32; // rcx
  wchar_t *v33; // r8
  WCHAR *v34; // r9
  WCHAR *v35; // rax
  __int64 v36; // r8
  const unsigned __int16 *v37; // rdx
  int v38; // eax
  __int64 v39; // rcx
  unsigned int (__fastcall *v40)(__int64, WCHAR *); // r8
  WCHAR *v41; // r13
  int v42; // esi
  int v43; // r15d
  WCHAR *v44; // rdx
  __int64 v45; // rcx
  __int64 (__fastcall *v46)(__int64, WCHAR *, const unsigned __int16 *, __int64); // r10
  WCHAR *v47; // rdx
  WCHAR *v48; // r9
  __int64 v49; // rcx
  __int64 (__fastcall *v50)(__int64, WCHAR *, const unsigned __int16 *, __int64); // r10
  WCHAR *v51; // rdx
  WCHAR *v52; // r9
  __int64 v53; // rcx
  __int64 (__fastcall *v54)(__int64, WCHAR *, const unsigned __int16 *, __int64); // r10
  WCHAR *v55; // rdx
  WCHAR *v56; // r9
  __int64 v57; // rcx
  __int64 (__fastcall *v58)(__int64, WCHAR *, WCHAR *, _BOOL8); // r10
  _BOOL8 v59; // r9
  WCHAR *v60; // r8
  WCHAR *v61; // rdx
  void **v63; // [rsp+38h] [rbp-61h] BYREF
  int v64; // [rsp+40h] [rbp-59h]
  __int64 v65; // [rsp+44h] [rbp-55h]
  int v66; // [rsp+4Ch] [rbp-4Dh]
  WCHAR *v67; // [rsp+50h] [rbp-49h]
  int v68; // [rsp+58h] [rbp-41h]
  void **v69; // [rsp+60h] [rbp-39h] BYREF
  int v70; // [rsp+68h] [rbp-31h]
  __int64 v71; // [rsp+6Ch] [rbp-2Dh]
  int v72; // [rsp+74h] [rbp-25h]
  WCHAR *v73; // [rsp+78h] [rbp-21h]
  int v74; // [rsp+80h] [rbp-19h]
  void **v75; // [rsp+88h] [rbp-11h] BYREF
  int v76; // [rsp+90h] [rbp-9h]
  __int64 v77; // [rsp+94h] [rbp-5h]
  int v78; // [rsp+9Ch] [rbp+3h]
  WCHAR *v79; // [rsp+A0h] [rbp+7h]
  int v80; // [rsp+A8h] [rbp+Fh]
  int v81; // [rsp+B0h] [rbp+17h]

  v65 = 128;
  v67 = nullptr;
  v66 = 0;
  v68 = 0x8000000;
  v64 = 0;
  v63 = &CPathString::`vftable';
  v71 = 128;
  v73 = nullptr;
  v72 = 0;
  v74 = 0x8000000;
  v70 = 0;
  v69 = &CPathString::`vftable';
  v8 = CPathString::BuildPath((CPathString *)&v63, a3, a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v8, (char *)L"Build remap target path");
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 170;
LABEL_255:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, (unsigned int)v9);
      goto LABEL_256;
    }
    goto LABEL_256;
  }
  v12 = CPathString::BuildPath((CPathString *)&v69, a2, a4);
  v9 = v12;
  if ( v12 >= 0 )
  {
    v13 = *((_QWORD *)this + 1);
    v14 = *(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v13 + 112LL);
    v15 = v73;
    v16 = v70;
    if ( v70 < 0 )
      goto LABEL_18;
    if ( v73 != nullptr )
    {
      if ( *(_DWORD *)&v73[v72] != -272716322 )
        v16 = -2147024873;
      v70 = v16;
    }
    if ( v16 < 0 || (v17 = v73, HIDWORD(v71) == 0) )
LABEL_18:
      v17 = &CBaseStringT<unsigned short>::m_EmptyString;
    v18 = v14(v13, v17);
    v19 = *((_QWORD *)this + 1);
    v20 = *(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v19 + 112LL);
    v21 = v67;
    v22 = HIDWORD(v65);
    v23 = v64;
    if ( v64 < 0 )
      goto LABEL_26;
    if ( v67 != nullptr )
    {
      if ( *(_DWORD *)&v67[v66] != -272716322 )
        v23 = -2147024873;
      v64 = v23;
    }
    if ( v23 < 0 || (v24 = v67, HIDWORD(v65) == 0) )
LABEL_26:
      v24 = &CBaseStringT<unsigned short>::m_EmptyString;
    v25 = v20(v19, v24);
    v81 = v25;
    if ( v18 != -1 && ((v18 & 0x10) != 0) != (*((_DWORD *)a4 + 10) == 2) )
    {
      v9 = -796721123;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        -796721123,
        (char *)L"Existing Source path type does not match roaming configuration.");
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 172;
        goto LABEL_255;
      }
      goto LABEL_256;
    }
    if ( v25 != -1 && ((v25 & 0x10) != 0) != (*((_DWORD *)a4 + 10) == 2) )
    {
      v9 = -796655455;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        -796655455,
        (char *)L"Existing Target path type does not match roaming configuration.");
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 173;
        goto LABEL_255;
      }
      goto LABEL_256;
    }
    if ( v18 != -1 )
    {
      v26 = *((_QWORD *)this + 1);
      v27 = *(__int64 (__fastcall **)(__int64, WCHAR *, WCHAR *, const unsigned __int16 *, int))(*(_QWORD *)v26 + 80LL);
      if ( v23 < 0 )
        goto LABEL_47;
      if ( v21 != nullptr )
      {
        if ( *(_DWORD *)&v21[v66] != -272716322 )
          v23 = -2147024873;
        v64 = v23;
      }
      if ( v23 < 0 || (v28 = v21, v22 == 0) )
LABEL_47:
        v28 = &CBaseStringT<unsigned short>::m_EmptyString;
      if ( v16 < 0 )
        goto LABEL_55;
      if ( v15 != nullptr )
      {
        if ( *(_DWORD *)&v15[v72] != -272716322 )
          v16 = -2147024873;
        v70 = v16;
      }
      if ( v16 < 0 || (v29 = v15, HIDWORD(v71) == 0) )
LABEL_55:
        v29 = &CBaseStringT<unsigned short>::m_EmptyString;
      v30 = v27(v26, v29, v28, a5, 21);
      v9 = v30;
      if ( v30 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v30, (char *)L"MoveFileOrFolder");
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 174;
          goto LABEL_255;
        }
        goto LABEL_256;
      }
LABEL_218:
      v57 = *((_QWORD *)this + 1);
      v58 = *(__int64 (__fastcall **)(__int64, WCHAR *, WCHAR *, _BOOL8))(*(_QWORD *)v57 + 104LL);
      v59 = *((_DWORD *)a4 + 10) == 2;
      if ( v23 < 0 )
        goto LABEL_225;
      if ( v21 != nullptr )
      {
        if ( *(_DWORD *)&v21[v66] != -272716322 )
          v23 = -2147024873;
        v64 = v23;
      }
      if ( v23 < 0 || (v60 = v21, v22 == 0) )
LABEL_225:
        v60 = &CBaseStringT<unsigned short>::m_EmptyString;
      if ( v16 < 0 )
        goto LABEL_233;
      if ( v15 != nullptr )
      {
        if ( *(_DWORD *)&v15[v72] != -272716322 )
          v16 = -2147024873;
        v70 = v16;
      }
      if ( v16 < 0 || (v61 = v15, HIDWORD(v71) == 0) )
LABEL_233:
        v61 = &CBaseStringT<unsigned short>::m_EmptyString;
      v9 = v58(v57, v61, v60, v59);
      if ( v23 < 0 )
        goto LABEL_241;
      if ( v21 != nullptr )
      {
        if ( *(_DWORD *)&v21[v66] != -272716322 )
          v23 = -2147024873;
        v64 = v23;
      }
      if ( v23 < 0 || v22 == 0 )
LABEL_241:
        v21 = &CBaseStringT<unsigned short>::m_EmptyString;
      if ( v16 < 0 )
        goto LABEL_249;
      if ( v15 != nullptr )
      {
        if ( *(_DWORD *)&v15[v72] != -272716322 )
          v16 = -2147024873;
        v70 = v16;
      }
      if ( v16 < 0 || HIDWORD(v71) == 0 )
LABEL_249:
        v15 = &CBaseStringT<unsigned short>::m_EmptyString;
      _IfFailHrTraceRdvVmEx((char *)L"UVHD", v9, L"CreateSymbolicLink(%s, %s)", v15, v21);
      if ( v9 < 0 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 180;
          goto LABEL_255;
        }
      }
      goto LABEL_256;
    }
    v77 = 128;
    v79 = nullptr;
    v78 = 0;
    v80 = 0x8000000;
    v76 = 0;
    v75 = &CPathString::`vftable';
    if ( v16 < 0 )
    {
      v31 = HIDWORD(v71);
    }
    else
    {
      if ( v15 != nullptr )
      {
        if ( *(_DWORD *)&v15[v72] != -272716322 )
          v16 = -2147024873;
        v70 = v16;
      }
      v31 = HIDWORD(v71);
      if ( v16 >= 0 && HIDWORD(v71) != 0 )
      {
        v32 = v15;
        goto LABEL_71;
      }
    }
    v32 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_71:
    v33 = wcsrchr(v32, 0x5Cu);
    if ( v33 != nullptr )
    {
      if ( v16 < 0 )
        goto LABEL_100;
      if ( v15 != nullptr )
      {
        if ( *(_DWORD *)&v15[v72] != -272716322 )
          v16 = -2147024873;
        v70 = v16;
      }
      if ( v16 < 0 || (v35 = v15, v31 == 0) )
LABEL_100:
        v35 = &CBaseStringT<unsigned short>::m_EmptyString;
      v36 = v33 - v35;
      if ( v16 < 0 )
        goto LABEL_108;
      if ( v15 != nullptr )
      {
        if ( *(_DWORD *)&v15[v72] != -272716322 )
          v16 = -2147024873;
        v70 = v16;
      }
      if ( v16 < 0 || (v37 = v15, v31 == 0) )
LABEL_108:
        v37 = &CBaseStringT<unsigned short>::m_EmptyString;
      HIDWORD(v77) = 0;
      v76 = 0;
      v38 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v75, v37, v36);
      v9 = v38;
      if ( v38 >= 0 )
      {
        v39 = *((_QWORD *)this + 1);
        v40 = *(unsigned int (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v39 + 112LL);
        v41 = v79;
        v42 = HIDWORD(v77);
        v43 = v76;
        if ( v76 < 0 )
          goto LABEL_122;
        if ( v79 != nullptr )
        {
          if ( *(_DWORD *)&v79[v78] != -272716322 )
            v43 = -2147024873;
          v76 = v43;
        }
        if ( v43 < 0 || (v44 = v79, HIDWORD(v77) == 0) )
LABEL_122:
          v44 = &CBaseStringT<unsigned short>::m_EmptyString;
        if ( v40(v39, v44) != -1 )
          goto LABEL_154;
        v45 = *((_QWORD *)this + 1);
        v46 = *(__int64 (__fastcall **)(__int64, WCHAR *, const unsigned __int16 *, __int64))(*(_QWORD *)v45 + 24LL);
        if ( v43 < 0 )
          goto LABEL_131;
        if ( v41 != nullptr )
        {
          if ( *(_DWORD *)&v41[v78] != -272716322 )
            v43 = -2147024873;
          v76 = v43;
        }
        if ( v43 < 0 || (v47 = v41, v42 == 0) )
LABEL_131:
          v47 = &CBaseStringT<unsigned short>::m_EmptyString;
        v9 = v46(v45, v47, a5, 1);
        if ( v43 < 0 )
          goto LABEL_139;
        if ( v41 != nullptr )
        {
          if ( *(_DWORD *)&v41[v78] != -272716322 )
            v43 = -2147024873;
          v76 = v43;
        }
        if ( v43 < 0 || (v48 = v41, HIDWORD(v77) == 0) )
LABEL_139:
          v48 = &CBaseStringT<unsigned short>::m_EmptyString;
        _IfFailHrTraceRdvVmEx((char *)L"UVHD", v9, L"CreateDirectoryForUser(%s)", v48);
        if ( v9 >= 0 )
        {
LABEL_154:
          if ( v81 == -1 )
          {
            if ( *((_DWORD *)a4 + 10) == 2 )
            {
              v49 = *((_QWORD *)this + 1);
              v50 = *(__int64 (__fastcall **)(__int64, WCHAR *, const unsigned __int16 *, __int64))(*(_QWORD *)v49 + 24LL);
              if ( v23 < 0 )
                goto LABEL_163;
              if ( v21 != nullptr )
              {
                if ( *(_DWORD *)&v21[v66] != -272716322 )
                  v23 = -2147024873;
                v64 = v23;
              }
              if ( v23 < 0 || (v51 = v21, HIDWORD(v65) == 0) )
LABEL_163:
                v51 = &CBaseStringT<unsigned short>::m_EmptyString;
              v9 = v50(v49, v51, a5, 1);
              if ( v23 < 0 )
                goto LABEL_171;
              if ( v21 != nullptr )
              {
                if ( *(_DWORD *)&v21[v66] != -272716322 )
                  v23 = -2147024873;
                v64 = v23;
              }
              if ( v23 < 0 || (v52 = v21, HIDWORD(v65) == 0) )
LABEL_171:
                v52 = &CBaseStringT<unsigned short>::m_EmptyString;
              _TraceNrmRdvVmEx((char *)L"UVHD", v9, L"CreateDirectoryForUser(%s)", v52);
              if ( v9 < 0 )
              {
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  if ( v23 < 0 )
                    goto LABEL_183;
                  if ( v21 != nullptr )
                  {
                    if ( *(_DWORD *)&v21[v66] != -272716322 )
                      v23 = -2147024873;
                    v64 = v23;
                  }
                  if ( v23 < 0 || HIDWORD(v65) == 0 )
LABEL_183:
                    v21 = &CBaseStringT<unsigned short>::m_EmptyString;
                  WPP_SF_Sd(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    178,
                    (unsigned int)&WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
                    (_DWORD)v21,
                    v9);
                }
                goto LABEL_216;
              }
            }
            else if ( *((_DWORD *)a4 + 10) == 1 )
            {
              v53 = *((_QWORD *)this + 1);
              v54 = *(__int64 (__fastcall **)(__int64, WCHAR *, const unsigned __int16 *, __int64))(*(_QWORD *)v53 + 16LL);
              if ( v23 < 0 )
                goto LABEL_194;
              if ( v21 != nullptr )
              {
                if ( *(_DWORD *)&v21[v66] != -272716322 )
                  v23 = -2147024873;
                v64 = v23;
              }
              if ( v23 < 0 || (v55 = v21, HIDWORD(v65) == 0) )
LABEL_194:
                v55 = &CBaseStringT<unsigned short>::m_EmptyString;
              v9 = v54(v53, v55, a5, 1);
              if ( v23 < 0 )
                goto LABEL_202;
              if ( v21 != nullptr )
              {
                if ( *(_DWORD *)&v21[v66] != -272716322 )
                  v23 = -2147024873;
                v64 = v23;
              }
              if ( v23 < 0 || (v56 = v21, HIDWORD(v65) == 0) )
LABEL_202:
                v56 = &CBaseStringT<unsigned short>::m_EmptyString;
              _TraceNrmRdvVmEx((char *)L"UVHD", v9, L"CreateFileForUser(%s)", v56);
              if ( v9 < 0 )
              {
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  if ( v23 < 0 )
                    goto LABEL_214;
                  if ( v21 != nullptr )
                  {
                    if ( *(_DWORD *)&v21[v66] != -272716322 )
                      v23 = -2147024873;
                    v64 = v23;
                  }
                  if ( v23 < 0 || HIDWORD(v65) == 0 )
LABEL_214:
                    v21 = &CBaseStringT<unsigned short>::m_EmptyString;
                  WPP_SF_Sd(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    179,
                    (unsigned int)&WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
                    (_DWORD)v21,
                    v9);
                }
                goto LABEL_216;
              }
            }
          }
          CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v75);
          v22 = HIDWORD(v65);
          goto LABEL_218;
        }
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          if ( v43 < 0 )
            goto LABEL_151;
          if ( v41 != nullptr )
          {
            if ( *(_DWORD *)&v41[v78] != -272716322 )
              v43 = -2147024873;
            v76 = v43;
          }
          if ( v43 < 0 || HIDWORD(v77) == 0 )
LABEL_151:
            v41 = &CBaseStringT<unsigned short>::m_EmptyString;
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            177,
            (unsigned int)&WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
            (_DWORD)v41,
            v9);
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v38,
          (char *)L"strRemapPointParentDirectory.Set(strRemapPointPath)");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            176,
            &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
            (unsigned int)v9);
        }
      }
    }
    else
    {
      if ( v16 < 0 )
        goto LABEL_79;
      if ( v15 != nullptr )
      {
        if ( *(_DWORD *)&v15[v72] != -272716322 )
          v16 = -2147024873;
        v70 = v16;
      }
      if ( v16 < 0 || (v34 = v15, v31 == 0) )
LABEL_79:
        v34 = &CBaseStringT<unsigned short>::m_EmptyString;
      v9 = -796589919;
      _IfFailHrTraceRdvVmEx((char *)L"UVHD", -796589919, L"Remap point %s does not have a parent folder", v34);
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        if ( v16 < 0 )
          goto LABEL_90;
        if ( v15 != nullptr )
        {
          if ( *(_DWORD *)&v15[v72] != -272716322 )
            v16 = -2147024873;
          v70 = v16;
        }
        if ( v16 < 0 || v31 == 0 )
LABEL_90:
          v15 = &CBaseStringT<unsigned short>::m_EmptyString;
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          175,
          (unsigned int)&WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
          (_DWORD)v15,
          161);
      }
    }
LABEL_216:
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v75);
    goto LABEL_256;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v12, (char *)L"Build remap point path");
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v11 = 171;
    goto LABEL_255;
  }
LABEL_256:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v69);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v63);
  return (unsigned int)v9;
}

// ==================== 0x1800232b0: RdVhd::Uvhd::CUvhdProfileManager::RemapUserRoot(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::RemapUserRoot(
        RdVhd::Uvhd::CUvhdProfileManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  BOOL v6; // esi
  DWORD TickCount; // r12d
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  const wchar_t *v10; // r9
  int v11; // ecx
  int v12; // ebx
  int v13; // ecx
  int v14; // ecx
  DWORD v15; // eax
  unsigned int v16; // r9d
  int v18; // eax
  RdVhd::Uvhd::CDirectoryHelper *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 (__fastcall *v22)(__int64); // r9
  int v23; // ecx
  int LocalProfile; // eax
  DWORD v25; // esi
  __int64 v26; // r10
  __int64 (__fastcall *v27)(__int64, WCHAR *, WCHAR *, const unsigned __int16 *, int); // r11
  __int64 v28; // rcx
  WCHAR *v29; // r8
  int v30; // ecx
  WCHAR *v31; // rdx
  DWORD v32; // ecx
  unsigned int v33; // r8d
  __int64 v34; // r10
  __int64 (__fastcall *v35)(__int64, WCHAR *, const unsigned __int16 *, __int64); // r11
  int v36; // ecx
  WCHAR *v37; // rdx
  int v38; // eax
  int v39; // ecx
  const unsigned __int16 *v40; // rdx
  int v41; // ecx
  __int64 v42; // [rsp+20h] [rbp-60h]
  __int64 v43; // [rsp+20h] [rbp-60h]
  __int64 v44; // [rsp+28h] [rbp-58h]
  void **v45; // [rsp+30h] [rbp-50h] BYREF
  int v46; // [rsp+38h] [rbp-48h]
  __int64 v47; // [rsp+3Ch] [rbp-44h]
  int v48; // [rsp+44h] [rbp-3Ch]
  WCHAR *v49; // [rsp+48h] [rbp-38h]
  int v50; // [rsp+50h] [rbp-30h]
  void **v51; // [rsp+58h] [rbp-28h] BYREF
  int v52; // [rsp+60h] [rbp-20h]
  __int64 v53; // [rsp+64h] [rbp-1Ch]
  unsigned int v54; // [rsp+6Ch] [rbp-14h]
  __int64 v55; // [rsp+70h] [rbp-10h]
  int v56; // [rsp+78h] [rbp-8h]
  __int64 v57; // [rsp+B8h] [rbp+38h] BYREF

  v6 = true;
  v47 = 128;
  v49 = nullptr;
  v48 = 0;
  v50 = 0x8000000;
  v46 = 0;
  v45 = &CPathString::`vftable';
  TickCount = GetTickCount();
  if ( a2 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 149;
      v10 = L"szUserSID";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v8 + 2), v9, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v10);
    }
LABEL_7:
    v11 = -2147024809;
    v12 = -2147024809;
    goto LABEL_8;
  }
  if ( a3 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v9 = 150;
    v10 = L"szUserName";
    goto LABEL_6;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 40LL))(*(_QWORD *)this) == 0 )
  {
    v57 = 0;
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)this + 64LL))(*(_QWORD *)this, &v57);
    v12 = v18;
    if ( v18 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v18,
        (char *)L"m_pConfiguration->GetFirstExcludedPath()");
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v20 = 151;
LABEL_99:
        WPP_SF_d(*((_QWORD *)v19 + 2), v20, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, (unsigned int)v12);
        goto LABEL_100;
      }
      goto LABEL_100;
    }
    if ( v57 == 0 )
    {
      v53 = 128;
      v55 = 0;
      v54 = 0;
      v56 = 0x8000000;
      v52 = 0;
      v51 = &CPathString::`vftable';
      v12 = CPathString::BuildPath(
              (CPathString *)&v51,
              (RdVhd::Uvhd::CUvhdProfileManager *)((char *)this + 32),
              L"NTUSER.DAT");
      if ( v12 < 0 )
      {
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            152,
            &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
            (unsigned int)v12);
        }
        CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v51);
        goto LABEL_100;
      }
      v21 = *((_QWORD *)this + 1);
      v22 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 112LL);
      v23 = v52;
      if ( v52 >= 0 && v55 != 0 )
      {
        if ( *(_DWORD *)(v55 + 2LL * v54) != -272716322 )
          v23 = -2147024873;
        v52 = v23;
      }
      v6 = v22(v21) == -1;
      CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v51);
    }
  }
  LocalProfile = RdVhd::Uvhd::CUvhdProfileManager::CreateLocalProfile(this, a3, v6, (CPathString *)&v45);
  v12 = LocalProfile;
  if ( LocalProfile < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      LocalProfile,
      (char *)L"CreateLocalProfile()");
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v20 = 153;
      goto LABEL_99;
    }
LABEL_100:
    v11 = v12;
    if ( (v12 & 0x78000000) == 0x50000000 )
    {
      v13 = v12 >> 16;
      if ( ((v12 >> 16) & 0x7FF) != 0 )
        goto LABEL_14;
      goto LABEL_9;
    }
LABEL_8:
    v13 = v11 >> 16;
LABEL_9:
    v14 = v13 & 0x1FFF;
    if ( v14 == 7 || v14 == 0 && (v12 & 0x10000000) == 0 )
    {
      v12 = (unsigned __int16)v12;
      if ( (_WORD)v12 != 0 )
        v12 = (unsigned __int16)v12 | 0xD08A0000;
    }
    goto LABEL_14;
  }
  if ( v6 )
  {
    v25 = GetTickCount();
    v26 = *((_QWORD *)this + 1);
    v27 = *(__int64 (__fastcall **)(__int64, WCHAR *, WCHAR *, const unsigned __int16 *, int))(*(_QWORD *)v26 + 80LL);
    if ( *((int *)this + 10) >= 0 )
    {
      v28 = *((_QWORD *)this + 7);
      if ( v28 == 0 || *(_DWORD *)(v28 + 2LL * *((unsigned int *)this + 13)) == -272716322 )
      {
        v29 = *((WCHAR **)this + 7);
        if ( *((_DWORD *)this + 12) != 0 )
          goto LABEL_53;
      }
      else
      {
        *((_DWORD *)this + 10) = -2147024873;
      }
    }
    v29 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_53:
    v30 = v46;
    if ( v46 < 0 )
      goto LABEL_60;
    v31 = v49;
    if ( v49 != nullptr )
    {
      if ( *(_DWORD *)&v49[v48] != -272716322 )
        v30 = -2147024873;
      v46 = v30;
    }
    if ( v30 < 0 || HIDWORD(v47) == 0 )
LABEL_60:
      v31 = &CBaseStringT<unsigned short>::m_EmptyString;
    v12 = v27(v26, v31, v29, a2, 21);
    v32 = GetTickCount();
    v33 = v32 - v25;
    if ( v32 < v25 )
      v33 = v32 - v25 - 1;
    LODWORD(v43) = v33 / 0x3E8;
    _TraceNrmRdvVmEx(
      (char *)L"PERF",
      0,
      L"%s time elapsed: %i.%03i sec",
      L"Move profile files onto UVHD (delete via Cleanup Folder)",
      v43,
      v33 % 0x3E8,
      v45);
    if ( v12 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v12, (char *)L"MoveFileOrFolder()");
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v20 = 154;
        goto LABEL_99;
      }
      goto LABEL_100;
    }
    v34 = *((_QWORD *)this + 1);
    v35 = *(__int64 (__fastcall **)(__int64, WCHAR *, const unsigned __int16 *, __int64))(*(_QWORD *)v34 + 24LL);
    v36 = v46;
    if ( v46 < 0 )
      goto LABEL_75;
    v37 = v49;
    if ( v49 != nullptr )
    {
      if ( *(_DWORD *)&v49[v48] != -272716322 )
        v36 = -2147024873;
      v46 = v36;
    }
    if ( v36 < 0 || HIDWORD(v47) == 0 )
LABEL_75:
      v37 = &CBaseStringT<unsigned short>::m_EmptyString;
    v38 = v35(v34, v37, a2, 1);
    v12 = v38;
    if ( v38 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v38,
        (char *)L"m_pDirectoryHelper->CreateDirectoryForUser()");
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v20 = 155;
        goto LABEL_99;
      }
      goto LABEL_100;
    }
  }
  v39 = v46;
  if ( v46 < 0 )
    goto LABEL_88;
  v40 = v49;
  if ( v49 != nullptr )
  {
    if ( *(_DWORD *)&v49[v48] != -272716322 )
      v39 = -2147024873;
    v46 = v39;
  }
  if ( v39 < 0 || HIDWORD(v47) == 0 )
LABEL_88:
    v40 = &CBaseStringT<unsigned short>::m_EmptyString;
  v12 = RdVhd::Uvhd::CUvhdProfileManager::MountUserVhd(this, v40);
  v41 = v46;
  if ( v46 >= 0 && v49 != nullptr )
  {
    if ( *(_DWORD *)&v49[v48] != -272716322 )
      v41 = -2147024873;
    v46 = v41;
  }
  _IfFailHrTraceRdvVmEx((char *)L"UVHD", v12, L"MountUserVhd(\"%s\")");
  if ( v12 < 0 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v20 = 156;
      goto LABEL_99;
    }
    goto LABEL_100;
  }
LABEL_14:
  v15 = GetTickCount();
  v16 = v15 - TickCount;
  if ( v15 < TickCount )
    v16 = v15 - TickCount - 1;
  LODWORD(v44) = v16 % 0x3E8;
  LODWORD(v42) = v16 / 0x3E8;
  _TraceNrmRdvVmEx(
    (char *)L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"CUvhdProfileManager::RemapUserRoot()",
    v42,
    v44);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v45);
  return (unsigned int)v12;
}

// ==================== 0x18002392c: RdVhd::Uvhd::CUvhdProfileManager::RemapWithSymlinks(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::RemapWithSymlinks(
        RdVhd::Uvhd::CUvhdProfileManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  DWORD TickCount; // r13d
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  const wchar_t *v9; // r9
  int v10; // ecx
  int v11; // ebx
  int v12; // ecx
  int v13; // ecx
  DWORD v14; // eax
  unsigned int v15; // r8d
  int LocalProfile; // eax
  RdVhd::Uvhd::CDirectoryHelper *v18; // rcx
  __int64 v19; // rdx
  int v20; // ecx
  const unsigned __int16 *v21; // rdx
  int v22; // eax
  unsigned __int16 *v23; // rsi
  int v24; // edi
  unsigned __int16 *v25; // rdx
  int v26; // eax
  int v27; // eax
  const unsigned __int16 *v28; // r10
  int v29; // ecx
  const unsigned __int16 *v30; // rdx
  __int64 v31; // rdx
  WCHAR *v32; // r9
  int v33; // eax
  unsigned __int16 *v34; // [rsp+20h] [rbp-60h]
  void **v35; // [rsp+30h] [rbp-50h] BYREF
  int v36; // [rsp+38h] [rbp-48h]
  int v37; // [rsp+3Ch] [rbp-44h]
  int v38; // [rsp+40h] [rbp-40h]
  int v39; // [rsp+44h] [rbp-3Ch]
  const unsigned __int16 *v40; // [rsp+48h] [rbp-38h]
  int v41; // [rsp+50h] [rbp-30h]
  WCHAR *v42; // [rsp+58h] [rbp-28h] BYREF
  int v43; // [rsp+60h] [rbp-20h]
  int v44; // [rsp+64h] [rbp-1Ch]
  int v45; // [rsp+68h] [rbp-18h]
  int v46; // [rsp+6Ch] [rbp-14h]
  unsigned __int16 *v47; // [rsp+70h] [rbp-10h]
  int v48; // [rsp+78h] [rbp-8h]
  struct RdVhd::Uvhd::CRemappedPath *v49; // [rsp+B8h] [rbp+38h] BYREF

  v44 = 128;
  v47 = nullptr;
  v46 = 0;
  v45 = 0;
  v48 = 0x8000000;
  v43 = 0;
  v42 = (WCHAR *)&CPathString::`vftable';
  v49 = nullptr;
  v37 = 128;
  v40 = nullptr;
  v39 = 0;
  v38 = 0;
  v41 = 0x8000000;
  v36 = 0;
  v35 = &CPathString::`vftable';
  TickCount = GetTickCount();
  if ( a2 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 159;
      v9 = L"szUserSid";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v7 + 2), v8, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, v9);
    }
LABEL_7:
    v10 = -2147024809;
    v11 = -2147024809;
    goto LABEL_8;
  }
  if ( a3 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v8 = 160;
    v9 = L"szUserName";
    goto LABEL_6;
  }
  LocalProfile = RdVhd::Uvhd::CUvhdProfileManager::CreateLocalProfile(this, a3, 1, (CPathString *)&v35);
  v11 = LocalProfile;
  if ( LocalProfile < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      LocalProfile,
      (char *)L"CreateLocalProfile()");
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v19 = 161;
LABEL_99:
      WPP_SF_d(*((_QWORD *)v18 + 2), v19, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, (unsigned int)v11);
      goto LABEL_100;
    }
    goto LABEL_100;
  }
  v20 = v36;
  if ( v36 < 0 )
    goto LABEL_34;
  v21 = v40;
  if ( v40 != nullptr )
  {
    if ( *(_DWORD *)&v40[v39] != -272716322 )
      v20 = -2147024873;
    v36 = v20;
  }
  if ( v20 < 0 || v38 == 0 )
LABEL_34:
    v21 = &CBaseStringT<unsigned short>::m_EmptyString;
  v22 = RdVhd::Uvhd::CUvhdProfileManager::CreateUserVhdMountDirectory(this, v21, a2, &v42);
  v11 = v22;
  if ( v22 >= 0 )
  {
    v23 = v47;
    v24 = v43;
    if ( v43 < 0 )
      goto LABEL_47;
    if ( v47 != nullptr )
    {
      if ( *(_DWORD *)&v47[v46] != -272716322 )
        v24 = -2147024873;
      v43 = v24;
    }
    if ( v24 < 0 || (v25 = v47, v45 == 0) )
LABEL_47:
      v25 = &CBaseStringT<unsigned short>::m_EmptyString;
    v26 = RdVhd::Uvhd::CUvhdProfileManager::MountUserVhd(this, v25);
    v11 = v26;
    if ( v26 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v26, (char *)L"MountUserVhd()");
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v19 = 163;
        goto LABEL_99;
      }
      goto LABEL_100;
    }
    v27 = (*(__int64 (__fastcall **)(_QWORD, struct RdVhd::Uvhd::CRemappedPath **))(**(_QWORD **)this + 56LL))(
            *(_QWORD *)this,
            &v49);
    v11 = v27;
    if ( v27 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v27, (char *)L"GetFirstIncludedPath");
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v19 = 164;
        goto LABEL_99;
      }
      goto LABEL_100;
    }
    while ( 1 )
    {
      if ( v49 == nullptr )
        goto LABEL_14;
      if ( v24 < 0 )
        goto LABEL_65;
      if ( v23 != nullptr )
      {
        if ( *(_DWORD *)&v23[v46] != -272716322 )
          v24 = -2147024873;
        v43 = v24;
      }
      if ( v24 < 0 || (v28 = v23, v45 == 0) )
LABEL_65:
        v28 = &CBaseStringT<unsigned short>::m_EmptyString;
      v29 = v36;
      if ( v36 < 0 )
        goto LABEL_73;
      v30 = v40;
      if ( v40 != nullptr )
      {
        if ( *(_DWORD *)&v40[v39] != -272716322 )
          v29 = -2147024873;
        v36 = v29;
      }
      if ( v29 < 0 || v38 == 0 )
LABEL_73:
        v30 = &CBaseStringT<unsigned short>::m_EmptyString;
      v11 = RdVhd::Uvhd::CUvhdProfileManager::RemapPathWithSymlink(this, v30, v28, v49, a2);
      if ( *((int *)v49 + 2) >= 0 )
      {
        v31 = *((_QWORD *)v49 + 3);
        if ( v31 == 0 || *(_DWORD *)(v31 + 2LL * *((unsigned int *)v49 + 5)) == -272716322 )
        {
          v32 = *((WCHAR **)v49 + 3);
          if ( *((_DWORD *)v49 + 4) != 0 )
            goto LABEL_80;
        }
        else
        {
          *((_DWORD *)v49 + 2) = -2147024873;
        }
      }
      v32 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_80:
      _IfFailHrTraceRdvVmEx((char *)L"UVHD", v11, L"RemapPathWithSymlink(%s)", v32);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3205921082>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3205921082> *)&`wil::Feature<__WilFeatureTraits_Feature_3205921082>::GetImpl'::`2'::impl) )
      {
        if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024448 )
        {
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v19 = 165;
            goto LABEL_99;
          }
          goto LABEL_100;
        }
      }
      else if ( v11 < 0 )
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v19 = 166;
          goto LABEL_99;
        }
        goto LABEL_100;
      }
      v33 = (*(__int64 (__fastcall **)(_QWORD, struct RdVhd::Uvhd::CRemappedPath **))(**(_QWORD **)this + 72LL))(
              *(_QWORD *)this,
              &v49);
      v11 = v33;
      if ( v33 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v33, (char *)L"GetNextPath");
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v19 = 167;
          goto LABEL_99;
        }
        goto LABEL_100;
      }
    }
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"UVHD",
    1,
    v22,
    (char *)L"CreateUserVhdMountDirectory()");
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v19 = 162;
    goto LABEL_99;
  }
LABEL_100:
  v10 = v11;
  if ( (v11 & 0x78000000) == 0x50000000 )
  {
    v12 = v11 >> 16;
    if ( ((v11 >> 16) & 0x7FF) != 0 )
      goto LABEL_14;
    goto LABEL_9;
  }
LABEL_8:
  v12 = v10 >> 16;
LABEL_9:
  v13 = v12 & 0x1FFF;
  if ( v13 == 7 || v13 == 0 && (v11 & 0x10000000) == 0 )
  {
    v11 = (unsigned __int16)v11;
    if ( (_WORD)v11 != 0 )
      v11 = (unsigned __int16)v11 | 0xD08B0000;
  }
LABEL_14:
  v14 = GetTickCount();
  v15 = v14 - TickCount;
  if ( v14 < TickCount )
    v15 = v14 - TickCount - 1;
  LODWORD(v34) = v15 / 0x3E8;
  _TraceNrmRdvVmEx(
    (char *)L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"CUvhdProfileManager::RemapWithSymlinks()",
    v34,
    v15 % 0x3E8,
    v35);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v35);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v42);
  return (unsigned int)v11;
}

// ==================== 0x180024698: RdVhd::Uvhd::CUvhdProfileManager::SetPrivilege(ushort const *,int) ====================
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::SetPrivilege(
        RdVhd::Uvhd::CUvhdProfileManager *this,
        const unsigned __int16 *a2,
        int a3)
{
  HANDLE CurrentProcess; // rax
  signed int LastError; // eax
  unsigned int v7; // ebx
  DWORD v8; // ecx
  DWORD v9; // ecx
  DWORD BufferLength; // [rsp+30h] [rbp-40h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-38h] BYREF
  struct _LUID Luid; // [rsp+40h] [rbp-30h] BYREF
  struct _TOKEN_PRIVILEGES PreviousState; // [rsp+48h] [rbp-28h] BYREF
  struct _TOKEN_PRIVILEGES NewState; // [rsp+58h] [rbp-18h] BYREF

  Luid = 0;
  TokenHandle = nullptr;
  NewState = 0;
  BufferLength = 16;
  PreviousState = 0;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 0x28u, &TokenHandle) )
    goto LABEL_2;
  if ( !LookupPrivilegeValueW(nullptr, a2, &Luid) )
    goto LABEL_2;
  NewState.Privileges[0].Attributes = 0;
  NewState.Privileges[0].Luid = Luid;
  NewState.PrivilegeCount = 1;
  if ( !AdjustTokenPrivileges(TokenHandle, false, &NewState, 0x10u, &PreviousState, &BufferLength) )
    goto LABEL_2;
  v8 = PreviousState.PrivilegeCount != 0 ? PreviousState.Privileges[0].Attributes : 0;
  PreviousState.Privileges[0].Luid = Luid;
  PreviousState.PrivilegeCount = 1;
  v9 = a3 != 0 ? v8 | 2 : v8 & 0xFFFFFFFD;
  PreviousState.Privileges[0].Attributes = v9;
  if ( AdjustTokenPrivileges(TokenHandle, false, &PreviousState, BufferLength, nullptr, nullptr) )
  {
    v7 = 0;
  }
  else
  {
LABEL_2:
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( TokenHandle != nullptr )
    CloseHandle(TokenHandle);
  return v7;
}

// ==================== 0x180024d9c: RdVhd::Uvhd::CUvhdProfileManager::UnmountUserVhd(ushort const *,int) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUvhdProfileManager::UnmountUserVhd(
        RdVhd::Uvhd::CUvhdProfileManager *this,
        const unsigned __int16 *a2,
        int a3)
{
  int v6; // edi
  __int64 v7; // r8
  int v8; // eax
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  int appended; // eax
  WCHAR *v12; // rsi
  int v13; // r12d
  bool v14; // zf
  int v15; // ebx
  __int64 v16; // rcx
  __int64 (__fastcall *v17)(__int64, WCHAR *); // r8
  WCHAR *v18; // rdx
  WCHAR *v19; // r9
  DWORD FileAttributesW; // eax
  __int64 v21; // rcx
  __int64 (__fastcall *v22)(__int64, WCHAR *); // r8
  WCHAR *v23; // rdx
  WCHAR *v24; // r9
  void **v26; // [rsp+30h] [rbp-30h] BYREF
  int v27; // [rsp+38h] [rbp-28h]
  __int64 v28; // [rsp+3Ch] [rbp-24h]
  int v29; // [rsp+44h] [rbp-1Ch]
  WCHAR *v30; // [rsp+48h] [rbp-18h]
  int v31; // [rsp+50h] [rbp-10h]

  v28 = 128;
  v30 = nullptr;
  v29 = 0;
  v31 = 0x8000000;
  v27 = 0;
  v26 = &CPathString::`vftable';
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        136,
        &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
        L"szUvhdMountPoint");
    }
    v6 = -2147024809;
    goto LABEL_74;
  }
  v7 = -1;
  do
    ++v7;
  while ( a2[v7] != 0 );
  v8 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v26, a2, v7);
  v6 = v8;
  if ( v8 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v8,
      (char *)L"strUvhdMountPoint.Set(szUvhdMountPoint)");
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_74;
    }
    v10 = 137;
    goto LABEL_14;
  }
  appended = CPathString::AppendBackslash((CPathString *)&v26);
  v6 = appended;
  if ( appended < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      appended,
      (char *)L"strUvhdMountPoint.AppendBackslash()");
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_74;
    }
    v10 = 138;
LABEL_14:
    WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids, (unsigned int)v6);
    goto LABEL_74;
  }
  v12 = v30;
  v13 = HIDWORD(v28);
  v14 = a3 == 0;
  v15 = v27;
  if ( !v14 )
  {
    v16 = *((_QWORD *)this + 3);
    v17 = *(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v16 + 80LL);
    if ( v27 < 0 )
      goto LABEL_28;
    if ( v30 != nullptr )
    {
      if ( *(_DWORD *)&v30[v29] != -272716322 )
        v15 = -2147024873;
      v27 = v15;
    }
    if ( v15 < 0 || (v18 = v30, HIDWORD(v28) == 0) )
LABEL_28:
      v18 = &CBaseStringT<unsigned short>::m_EmptyString;
    v6 = v17(v16, v18);
    if ( v15 < 0 )
      goto LABEL_36;
    if ( v12 != nullptr )
    {
      if ( *(_DWORD *)&v12[v29] != -272716322 )
        v15 = -2147024873;
      v27 = v15;
    }
    if ( v15 < 0 || (v19 = v12, v13 == 0) )
LABEL_36:
      v19 = &CBaseStringT<unsigned short>::m_EmptyString;
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v6, L"SetUserVhdOffline(\"%s\") FAILED", v19);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          139,
          &WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
          (unsigned int)v6);
      }
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v6,
        (char *)L"m_pUvhdDiskManager->SetUserVhdOffline()");
      v6 = 0;
    }
  }
  FileAttributesW = GetFileAttributesW(a2);
  if ( FileAttributesW != -1 && (FileAttributesW & 0x400) != 0 )
  {
    v21 = *((_QWORD *)this + 1);
    v22 = *(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v21 + 96LL);
    if ( v15 < 0 )
      goto LABEL_52;
    if ( v12 != nullptr )
    {
      if ( *(_DWORD *)&v12[v29] != -272716322 )
        v15 = -2147024873;
      v27 = v15;
    }
    if ( v15 < 0 || (v23 = v12, v13 == 0) )
LABEL_52:
      v23 = &CBaseStringT<unsigned short>::m_EmptyString;
    v6 = v22(v21, v23);
    if ( v15 < 0 )
      goto LABEL_60;
    if ( v12 != nullptr )
    {
      if ( *(_DWORD *)&v12[v29] != -272716322 )
        v15 = -2147024873;
      v27 = v15;
    }
    if ( v15 < 0 || (v24 = v12, v13 == 0) )
LABEL_60:
      v24 = &CBaseStringT<unsigned short>::m_EmptyString;
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v6, L"DeleteVolumeMountPoint(\"%s\") FAILED", v24);
    if ( v6 < 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      if ( v15 < 0 )
        goto LABEL_72;
      if ( v12 != nullptr )
      {
        if ( *(_DWORD *)&v12[v29] != -272716322 )
          v15 = -2147024873;
        v27 = v15;
      }
      if ( v15 < 0 || v13 == 0 )
LABEL_72:
        v12 = &CBaseStringT<unsigned short>::m_EmptyString;
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        140,
        (unsigned int)&WPP_6f8ae91f81f3322bbd5f54faff61fe3e_Traceguids,
        (_DWORD)v12,
        v6);
    }
  }
LABEL_74:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v26);
  return (unsigned int)v6;
}


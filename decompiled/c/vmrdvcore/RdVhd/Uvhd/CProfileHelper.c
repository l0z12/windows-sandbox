// Binary: vmrdvcore.dll
// Group:  RdVhd/Uvhd/CProfileHelper.c
// Functions: 17

// ==================== 0x180033640: RdVhd::Uvhd::CProfileHelper::~CProfileHelper(void) ====================
void __fastcall RdVhd::Uvhd::CProfileHelper::~CProfileHelper(RdVhd::Uvhd::CProfileHelper *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *(_QWORD *)this = &RdVhd::Uvhd::CProfileHelper::`vftable';
  v2 = *((void (__fastcall ****)(_QWORD, __int64))this + 1);
  if ( v2 != nullptr )
    (**v2)(v2, 1);
  *(_QWORD *)this = &RdVhd::Uvhd::IProfileHelper::`vftable';
}

// ==================== 0x1800336d0: RdVhd::Uvhd::CProfileHelper::BackupUserProfile(ushort const *,ushort const *,CPathString *) ====================
__int64 __fastcall RdVhd::Uvhd::CProfileHelper::BackupUserProfile(
        RdVhd::Uvhd::CProfileHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        CPathString *a4)
{
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  const wchar_t *v10; // r9
  unsigned int v11; // ebx
  int v12; // r14d
  __int64 v13; // rbx
  RdVhd::Uvhd::CDirectoryHelper *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  __int64 v19; // [rsp+20h] [rbp-278h]
  wchar_t Buffer[264]; // [rsp+30h] [rbp-268h] BYREF

  if ( a2 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 96;
      v10 = L"szUserProfilePath cannot be NULL";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v8 + 2), v9, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v10);
    }
    return (unsigned int)-2147024809;
  }
  if ( *a2 == 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024809;
    }
    v9 = 97;
    v10 = L"szUserProfilePath cannot be an empty string";
    goto LABEL_6;
  }
  if ( a3 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024809;
    }
    v9 = 98;
    v10 = L"szUserSID cannot be NULL";
    goto LABEL_6;
  }
  if ( *a3 == 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024809;
    }
    v9 = 99;
    v10 = L"szUserSID cannot be an empty string";
    goto LABEL_6;
  }
  if ( a4 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024809;
    }
    v9 = 100;
    v10 = L"pstrUserProfileBackupPath cannot be NULL";
    goto LABEL_6;
  }
  *((_DWORD *)a4 + 4) = 0;
  *((_DWORD *)a4 + 2) = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 112LL))(*((_QWORD *)this + 1)) == -1 )
  {
    v11 = 1;
    _TraceNrmRdvVmEx((char *)L"UVHD", 1, L"Local Profile directory does not exist for user SID %s; skipping backup", a3);
  }
  else
  {
    v12 = 0;
    v13 = -1;
    while ( 1 )
    {
      LODWORD(v19) = v12;
      if ( swprintf_s(Buffer, 0x104u, L"%s.BACKUP-%i", a2, v19) == -1 )
      {
        v11 = 0xD07E065B;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, -797047205, (char *)L"swprintf_s()");
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v15 = 101;
          goto LABEL_54;
        }
        return v11;
      }
      if ( (*(unsigned int (__fastcall **)(_QWORD, wchar_t *))(**((_QWORD **)this + 1) + 112LL))(
             *((_QWORD *)this + 1),
             Buffer) == -1 )
        break;
      if ( (unsigned int)++v12 >= 0x64 )
      {
        v11 = 0xD07F065B;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          -796981669,
          (char *)L"Could not find a valid backup path for user profile");
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v15 = 104;
LABEL_54:
          WPP_SF_d(*((_QWORD *)v14 + 2), v15, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v11);
          return v11;
        }
        return v11;
      }
    }
    *((_DWORD *)a4 + 4) = 0;
    *((_DWORD *)a4 + 2) = 0;
    do
      ++v13;
    while ( Buffer[v13] != 0 );
    v16 = CBaseStringT<unsigned short>::Append(a4, Buffer, v13);
    v11 = v16;
    if ( v16 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, wchar_t *, const unsigned __int16 *, int))(**((_QWORD **)this + 1) + 56LL))(
              *((_QWORD *)this + 1),
              a2,
              Buffer,
              a3,
              1);
      v11 = v17;
      if ( v17 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v17,
          (char *)L"CopyFileOrFolder() FAILED");
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v15 = 103;
          goto LABEL_54;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v16,
        (char *)L"pstrUserProfileBackupPath->Set(szBackupProfilePath)");
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v15 = 102;
        goto LABEL_54;
      }
    }
  }
  return v11;
}

// ==================== 0x180033a80: RdVhd::Uvhd::CProfileHelper::CreateInstance(RdVhd::Uvhd::IProfileHelper * *) ====================
static __int64 __fastcall RdVhd::Uvhd::CProfileHelper::CreateInstance(RdVhd::Uvhd::IProfileHelper **a1)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rax
  RdVhd::Uvhd::IDirectoryHelper **v4; // rdx
  RdVhd::Uvhd::IProfileHelper *v5; // rdi
  int Instance; // eax
  int v7; // ebp

  if ( a1 != nullptr )
  {
    *a1 = nullptr;
    v3 = operator new(0x10u);
    v5 = (RdVhd::Uvhd::IProfileHelper *)v3;
    if ( v3 != nullptr )
    {
      v3[1] = 0;
      *v3 = &RdVhd::Uvhd::CProfileHelper::`vftable';
      Instance = RdVhd::Uvhd::IDirectoryHelper_CreateInstance((RdVhd::Uvhd *)(v3 + 1), v4);
      v7 = Instance;
      v2 = Instance;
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
        if ( v7 >= 0 )
        {
          *a1 = v5;
          return v2;
        }
      }
      else
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 16, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v2);
      }
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v7, (char *)L"Initialize() FAILED");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          13,
          &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
          (unsigned int)v7);
      }
      RdVhd::Uvhd::CProfileHelper::~CProfileHelper(v5);
      operator delete(v5);
    }
    else
    {
      v2 = 0x8007000E;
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
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 11, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, L"ppInstance");
    }
    return (unsigned int)-2147024809;
  }
  return v2;
}

// ==================== 0x180033c60: RdVhd::Uvhd::CProfileHelper::CreateUnusableProfile(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CProfileHelper::CreateUnusableProfile(
        RdVhd::Uvhd::CProfileHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int UserProfile; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  int v8; // edx
  __int64 v9; // r9
  __int64 (__fastcall *v10)(__int64, WCHAR *, __int64); // r10
  int v11; // ecx
  WCHAR *v12; // rdx
  void **v14; // [rsp+30h] [rbp-30h] BYREF
  int v15; // [rsp+38h] [rbp-28h]
  int v16; // [rsp+3Ch] [rbp-24h]
  int v17; // [rsp+40h] [rbp-20h]
  int v18; // [rsp+44h] [rbp-1Ch]
  WCHAR *v19; // [rsp+48h] [rbp-18h]
  int v20; // [rsp+50h] [rbp-10h]

  v16 = 128;
  v19 = nullptr;
  v18 = 0;
  v17 = 0;
  v20 = 0x8000000;
  v15 = 0;
  v14 = &CPathString::`vftable';
  if ( RdVhd::Uvhd::CProfileHelper::GetUserProfileDirectoryW(this, a2, 0, (CPathString *)&v14) >= 0
    || (RdVhd::Uvhd::CProfileHelper::DeleteUserProfile(this, a2),
        UserProfile = RdVhd::Uvhd::CProfileHelper::CreateUserProfile(this, a2, a3, (CPathString *)&v14),
        _IfFailHrTraceRdvVmEx(
          (char *)L"UVHD",
          UserProfile,
          L"CreateUnusableProfile: CreateUserProfile() FAILED; SID: %s",
          a2),
        UserProfile >= 0) )
  {
    v9 = *((_QWORD *)this + 1);
    v10 = *(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v9 + 64LL);
    v11 = v15;
    if ( v15 < 0 )
      goto LABEL_14;
    v12 = v19;
    if ( v19 != nullptr )
    {
      if ( *(_DWORD *)&v19[v18] != -272716322 )
        v11 = -2147024873;
      v15 = v11;
    }
    if ( v11 < 0 || v17 == 0 )
LABEL_14:
      v12 = &CBaseStringT<unsigned short>::m_EmptyString;
    UserProfile = v10(v9, v12, 16);
    _IfFailHrTraceRdvVmEx(
      (char *)L"UVHD",
      UserProfile,
      L"CreateUnusableProfile: DeleteFileOrFolder() FAILED; SID: %s",
      a2);
    if ( UserProfile < 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 93;
        goto LABEL_20;
      }
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 92;
LABEL_20:
      WPP_SF_Sd(
        *((_QWORD *)v7 + 2),
        v8,
        (unsigned int)&WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
        (_DWORD)a2,
        UserProfile);
    }
  }
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v14);
  return (unsigned int)UserProfile;
}

// ==================== 0x180033e10: RdVhd::Uvhd::CProfileHelper::CreateUserProfile(ushort const *,ushort const *,CPathString *) ====================
__int64 __fastcall RdVhd::Uvhd::CProfileHelper::CreateUserProfile(
        RdVhd::Uvhd::CProfileHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        CPathString *a4)
{
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  const wchar_t *v10; // r9
  int v11; // ecx
  signed int v12; // ebx
  int v13; // ecx
  int v14; // ecx
  HMODULE Library; // rbp
  signed int LastError; // eax
  FARPROC ProcAddress; // r14
  signed int v19; // eax
  RdVhd::Uvhd::CDirectoryHelper *v20; // rcx
  __int64 v21; // rdx
  unsigned int v22; // esi
  int v23; // eax
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int16 *Buffer; // rax
  int v28; // eax
  int UserProfileDirectoryW; // eax
  int v30; // eax

  if ( a2 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 47;
      v10 = L"szUserSID";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v8 + 2), v9, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v10);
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
    v9 = 48;
    v10 = L"szUsername";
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
    v9 = 49;
    v10 = L"pstrUserProfileDirectory";
    goto LABEL_6;
  }
  Library = LoadLibraryExW(L"userenv.dll", nullptr, 0);
  if ( Library == nullptr )
  {
    LastError = GetLastError();
    v12 = LastError;
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        v12 = (unsigned __int16)LastError | 0x80070000;
      v12 = v12 & 0x8000FFFF | 0x502B0000;
    }
    if ( v12 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v12,
        (char *)L"LoadLibraryW(\"userenv.dll\")");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          50,
          &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
          (unsigned int)v12);
      }
      goto LABEL_83;
    }
  }
  ProcAddress = GetProcAddress(Library, "CreateProfile");
  if ( ProcAddress == nullptr )
  {
    v19 = GetLastError();
    v12 = v19;
    if ( v19 != 0 && (v19 & 0xFFFF0000) == 0 )
    {
      if ( v19 > 0 )
        v12 = (unsigned __int16)v19 | 0x80070000;
      v12 = v12 & 0x8000FFFF | 0x502C0000;
    }
    if ( v12 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v12,
        (char *)L"GetProcAddress(\"CreateProfile\")");
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v21 = 51;
LABEL_79:
        WPP_SF_d(*((_QWORD *)v20 + 2), v21, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, (unsigned int)v12);
        goto LABEL_80;
      }
      goto LABEL_80;
    }
  }
  v22 = 260;
  v23 = CBaseStringT<unsigned short>::EnsureSpace(a4, 0x104u);
  v12 = v23;
  if ( v23 >= 0 )
  {
    v24 = *((_DWORD *)a4 + 2);
    if ( v24 >= 0 )
    {
      v25 = *((_QWORD *)a4 + 3);
      if ( v25 == 0 || *(_DWORD *)(v25 + 2LL * *((unsigned int *)a4 + 5)) == -272716322 )
      {
        if ( *((_DWORD *)a4 + 5) >= 0x104u )
          goto LABEL_62;
      }
      else
      {
        *((_DWORD *)a4 + 2) = -2147024873;
        v24 = -2147024873;
      }
      if ( v24 >= 0 )
      {
        v26 = *((_QWORD *)a4 + 3);
        if ( v26 == 0 || *(_DWORD *)(v26 + 2LL * *((unsigned int *)a4 + 5)) == -272716322 )
        {
          v22 = *((_DWORD *)a4 + 5);
LABEL_62:
          Buffer = CBaseStringT<unsigned short>::GetBuffer(a4);
          v28 = ((__int64 (__fastcall *)(const unsigned __int16 *, const unsigned __int16 *, unsigned __int16 *, _QWORD))ProcAddress)(
                  a2,
                  a3,
                  Buffer,
                  v22);
          v12 = v28;
          if ( v28 == -2147024713 )
          {
            _TraceNrmRdvVmEx(
              (char *)L"UVHD",
              -2147024713,
              L"Local User Profile for user %s already exists, use existing directory",
              a3);
            UserProfileDirectoryW = RdVhd::Uvhd::CProfileHelper::GetUserProfileDirectoryW(this, a2, 1, a4);
            v12 = UserProfileDirectoryW;
            if ( UserProfileDirectoryW < 0 )
            {
              RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                (char *)L"UVHD",
                1,
                UserProfileDirectoryW,
                (char *)L"CreateUserProfile() failed to GetUserProfileDirectory()");
              v20 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v21 = 53;
                goto LABEL_79;
              }
              goto LABEL_80;
            }
          }
          else if ( v28 < 0 )
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v28, (char *)L"::CreateProfileW()");
            v20 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v21 = 54;
              goto LABEL_79;
            }
            goto LABEL_80;
          }
          v30 = CBaseStringT<unsigned short>::SetLength(a4);
          v12 = v30;
          if ( v30 < 0 )
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"UVHD",
              1,
              v30,
              (char *)L"pstrUserProfileDirectory->SetLength()");
            v20 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v21 = 55;
              goto LABEL_79;
            }
          }
          goto LABEL_80;
        }
        *((_DWORD *)a4 + 2) = -2147024873;
      }
    }
    v22 = 0;
    goto LABEL_62;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"UVHD",
    1,
    v23,
    (char *)L"pstrUserProfileDirectory->EnsureBuffer(MAX_PATH)");
  v20 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v21 = 52;
    goto LABEL_79;
  }
LABEL_80:
  if ( Library != nullptr )
    FreeLibrary(Library);
  if ( v12 < 0 )
  {
LABEL_83:
    v11 = v12;
    if ( (v12 & 0x78000000) == 0x50000000 )
    {
      v13 = v12 >> 16;
      if ( ((v12 >> 16) & 0x7FF) != 0 )
        return (unsigned int)v12;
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
        return (unsigned __int16)v12 | 0xD08C0000;
    }
  }
  return (unsigned int)v12;
}

// ==================== 0x180034308: RdVhd::Uvhd::CProfileHelper::CreateUserProfileDirectoryName(ushort const *,CPathString *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CProfileHelper::CreateUserProfileDirectoryName(
        RdVhd::Uvhd::CProfileHelper *this,
        const unsigned __int16 *a2,
        CPathString *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  const wchar_t *v8; // r9
  unsigned int v9; // ebx
  int v10; // eax
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  int v13; // ecx
  unsigned __int16 *Buffer; // rax
  signed int LastError; // eax
  int v16; // eax
  int appended; // eax
  __int64 v18; // rcx
  unsigned int (__fastcall *v19)(__int64, WCHAR *); // r8
  WCHAR *v20; // rdi
  unsigned int v21; // r14d
  int v22; // ebx
  WCHAR *v23; // rdx
  unsigned int v24; // edi
  int v25; // eax
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // r8
  unsigned int (__fastcall *v29)(__int64); // r9
  int v30; // ecx
  int v31; // eax
  __int64 cchSize; // [rsp+20h] [rbp-50h] BYREF
  void **v34; // [rsp+28h] [rbp-48h] BYREF
  int v35; // [rsp+30h] [rbp-40h]
  unsigned int v36[2]; // [rsp+34h] [rbp-3Ch]
  unsigned int v37; // [rsp+3Ch] [rbp-34h]
  WCHAR *v38; // [rsp+40h] [rbp-30h]
  int v39; // [rsp+48h] [rbp-28h]
  unsigned __int16 Src[8]; // [rsp+50h] [rbp-20h] BYREF

  *(_QWORD *)v36 = 128;
  v38 = nullptr;
  v37 = 0;
  v39 = 0x8000000;
  v35 = 0;
  v34 = &CPathString::`vftable';
  LODWORD(cchSize) = 0;
  if ( a2 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 81;
      v8 = L"szUsername";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v6 + 2), v7, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v8);
    }
LABEL_7:
    v9 = 0x80070057;
    goto LABEL_89;
  }
  if ( a3 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 82;
    v8 = L"pstrUserProfileDirectory";
    goto LABEL_6;
  }
  *((_DWORD *)a3 + 4) = 0;
  *((_DWORD *)a3 + 2) = 0;
  v10 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)&v34, 0x104u);
  v9 = v10;
  if ( v10 >= 0 )
  {
    v13 = v35;
    if ( v35 < 0 )
      goto LABEL_24;
    if ( v38 != nullptr )
    {
      if ( *(_DWORD *)&v38[v37] != -272716322 )
        v13 = -2147024873;
      v35 = v13;
    }
    LODWORD(cchSize) = v37;
    if ( v13 < 0 )
LABEL_24:
      LODWORD(cchSize) = 0;
    Buffer = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v34);
    if ( GetProfilesDirectoryW(Buffer, (LPDWORD)&cchSize) )
      goto LABEL_36;
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        v9 = (unsigned __int16)LastError | 0x80070000;
      v9 = v9 & 0x8000FFFF | 0x50460000;
    }
    if ( (v9 & 0x80000000) == 0 )
    {
LABEL_36:
      v16 = CBaseStringT<unsigned short>::SetLength((CBaseStringT<unsigned short> *)&v34);
      v9 = v16;
      if ( v16 >= 0 )
      {
        appended = CPathString::AppendPath((CPathString *)&v34, a2);
        v9 = appended;
        if ( appended >= 0 )
        {
          v18 = *((_QWORD *)this + 1);
          v19 = *(unsigned int (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v18 + 112LL);
          v20 = v38;
          v21 = v36[1];
          v22 = v35;
          if ( v35 < 0 )
            goto LABEL_53;
          if ( v38 != nullptr )
          {
            if ( *(_DWORD *)&v38[v37] != -272716322 )
              v22 = -2147024873;
            v35 = v22;
          }
          if ( v22 < 0 || (v23 = v38, v36[1] == 0) )
LABEL_53:
            v23 = &CBaseStringT<unsigned short>::m_EmptyString;
          if ( v19(v18, v23) == -1 )
          {
LABEL_83:
            v31 = CBaseStringT<unsigned short>::Set<unsigned short>(a3, (const CBaseStringT<unsigned short> *)&v34);
            v9 = v31;
            if ( v31 < 0 )
            {
              RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                (char *)L"UVHD",
                1,
                v31,
                (char *)L"pstrUserProfileDirectory->Set(strUserProfileDirectory)");
              v11 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v12 = 89;
                goto LABEL_88;
              }
            }
          }
          else
          {
            if ( v22 < 0 )
              goto LABEL_61;
            if ( v20 != nullptr )
            {
              if ( *(_DWORD *)&v20[v37] != -272716322 )
                v22 = -2147024873;
              v35 = v22;
            }
            if ( v22 < 0 )
LABEL_61:
              v21 = 0;
            v24 = 0;
            while ( 1 )
            {
              v25 = StringCchPrintfW(Src, 5, L".%.3d", v24, cchSize, v34);
              v9 = v25;
              if ( v25 < 0 )
                break;
              v26 = -1;
              do
                ++v26;
              while ( Src[v26] != 0 );
              v27 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v34, Src, v26);
              v9 = v27;
              if ( v27 < 0 )
              {
                RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                  (char *)L"UVHD",
                  1,
                  v27,
                  (char *)L"strUserProfileDirectory.Append(szSuffux)");
                v11 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v12 = 88;
                  goto LABEL_88;
                }
                goto LABEL_89;
              }
              v28 = *((_QWORD *)this + 1);
              v29 = *(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v28 + 112LL);
              v30 = v35;
              if ( v35 >= 0 && v38 != nullptr )
              {
                if ( *(_DWORD *)&v38[v37] != -272716322 )
                  v30 = -2147024873;
                v35 = v30;
              }
              if ( v29(v28) == -1 )
                goto LABEL_83;
              CBaseStringT<unsigned short>::Left((CBaseStringT<unsigned short> *)&v34, v21);
              if ( ++v24 >= 0x3E8 )
              {
                v9 = 0xD0470002;
                goto LABEL_89;
              }
            }
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v25, (char *)L"StringCchPrintf()");
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v12 = 87;
              goto LABEL_88;
            }
          }
        }
        else
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            appended,
            (char *)L"strUserProfileDirectory.AppendPath(szUsername)");
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v12 = 86;
            goto LABEL_88;
          }
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v16,
          (char *)L"strUserProfileDirectory.SetLength()");
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v12 = 85;
          goto LABEL_88;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v9,
        (char *)L"GetProfilesDirectory() FAILED");
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 84;
        goto LABEL_88;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v10,
      (char *)L"strUserProfileDirectory.EnsureBuffer(MAX_PATH)");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 83;
LABEL_88:
      WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v9);
    }
  }
LABEL_89:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v34);
  return v9;
}

// ==================== 0x18003484c: RdVhd::Uvhd::CProfileHelper::CreateUserProfileKey(ushort const *,void *,ushort const *) ====================
__int64 __fastcall RdVhd::Uvhd::CProfileHelper::CreateUserProfileKey(
        RdVhd::Uvhd::CProfileHelper *this,
        const unsigned __int16 *a2,
        void *a3,
        const BYTE *a4)
{
  signed int v5; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  const wchar_t *v9; // r9
  __int64 v10; // rax
  DWORD v11; // esi
  LSTATUS v12; // eax
  RdVhd::Uvhd::CDirectoryHelper *v13; // rcx
  __int64 v14; // rdx
  LSTATUS v15; // eax
  LSTATUS v16; // eax
  LSTATUS v17; // eax
  DWORD LengthSid; // eax
  LSTATUS v19; // eax
  RdVhd::Uvhd::CProfileHelper *Data; // [rsp+80h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+20h] BYREF

  Data = this;
  v5 = 0;
  hKey = nullptr;
  if ( a4 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 71;
      v9 = L"szUserProfileDirectory";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v7 + 2), v8, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v9);
    }
LABEL_7:
    v5 = -2147024809;
    goto LABEL_71;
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
    v8 = 72;
    v9 = L"pUserSid";
    goto LABEL_6;
  }
  if ( a2 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v8 = 73;
    v9 = L"szUserProfileKey";
    goto LABEL_6;
  }
  v10 = -1;
  do
    ++v10;
  while ( *(_WORD *)&a4[2 * v10] != 0 );
  v11 = 2 * v10 + 2;
  v12 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, a2, 0, nullptr, 0, 0x2001Fu, nullptr, &hKey, nullptr);
  if ( v12 == 0 )
    goto LABEL_30;
  v5 = v12;
  if ( (v12 & 0xFFFF0000) == 0 )
  {
    if ( v12 > 0 )
      v5 = v12 | 0x80070000;
    v5 = v5 & 0x8000FFFF | 0x502F0000;
  }
  if ( v5 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v5, (char *)L"RegCreateKeyEx() FAILED");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 74;
LABEL_70:
      WPP_SF_d(*((_QWORD *)v13 + 2), v14, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, (unsigned int)v5);
    }
  }
  else
  {
LABEL_30:
    v15 = RegSetValueExW(hKey, L"ProfileImagePath", 0, 2u, a4, v11);
    if ( v15 == 0 )
      goto LABEL_40;
    v5 = v15;
    if ( (v15 & 0xFFFF0000) == 0 )
    {
      if ( v15 > 0 )
        v5 = v15 | 0x80070000;
      v5 = v5 & 0x8000FFFF | 0x50300000;
    }
    if ( v5 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v5,
        (char *)L"RegSetValueEx(PROFILE_IMAGE_VALUE_NAME) FAILED");
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 75;
        goto LABEL_70;
      }
    }
    else
    {
LABEL_40:
      LODWORD(Data) = 0;
      v16 = RegSetValueExW(hKey, L"Flags", 0, 4u, (const BYTE *)&Data, 4u);
      if ( v16 == 0 )
        goto LABEL_50;
      v5 = v16;
      if ( (v16 & 0xFFFF0000) == 0 )
      {
        if ( v16 > 0 )
          v5 = v16 | 0x80070000;
        v5 = v5 & 0x8000FFFF | 0x50310000;
      }
      if ( v5 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v5,
          (char *)L"RegSetValueEx(PROFILE_FLAGS) FAILED");
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v14 = 76;
          goto LABEL_70;
        }
      }
      else
      {
LABEL_50:
        LODWORD(Data) = 4;
        v17 = RegSetValueExW(hKey, L"State", 0, 4u, (const BYTE *)&Data, 4u);
        if ( v17 == 0 )
          goto LABEL_60;
        v5 = v17;
        if ( (v17 & 0xFFFF0000) == 0 )
        {
          if ( v17 > 0 )
            v5 = v17 | 0x80070000;
          v5 = v5 & 0x8000FFFF | 0x50320000;
        }
        if ( v5 < 0 )
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            v5,
            (char *)L"RegSetValueEx(PROFILE_STATE) FAILED");
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 77;
            goto LABEL_70;
          }
        }
        else
        {
LABEL_60:
          LengthSid = GetLengthSid(a3);
          v19 = RegSetValueExW(hKey, L"Sid", 0, 3u, (const BYTE *)a3, LengthSid);
          if ( v19 != 0 )
          {
            v5 = v19;
            if ( (v19 & 0xFFFF0000) == 0 )
            {
              if ( v19 > 0 )
                v5 = v19 | 0x80070000;
              v5 = v5 & 0x8000FFFF | 0x503C0000;
            }
            if ( v5 < 0 )
            {
              RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                (char *)L"UVHD",
                1,
                v5,
                (char *)L"RegSetValueEx(Sid) FAILED");
              v13 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v14 = 78;
                goto LABEL_70;
              }
            }
          }
        }
      }
    }
  }
LABEL_71:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return (unsigned int)v5;
}

// ==================== 0x180034cf0: RdVhd::Uvhd::CProfileHelper::CreateUserProfileKeyAndDirectory(ushort const *,ushort const *,CPathString *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CProfileHelper::CreateUserProfileKeyAndDirectory(
        RdVhd::Uvhd::CProfileHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        CPathString *a4)
{
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  const wchar_t *v10; // r9
  int UserProfileDirectoryW; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v12; // rcx
  int v13; // edx
  signed int LastError; // eax
  RdVhd::Uvhd::CProfileHelper *v15; // rcx
  __int64 v16; // rcx
  __int64 (__fastcall *v17)(__int64, unsigned __int16 *, const unsigned __int16 *, __int64); // r10
  unsigned __int16 *v18; // r14
  int v19; // r15d
  int v20; // esi
  unsigned __int16 *v21; // rdx
  __int64 v22; // rcx
  const unsigned __int16 *v23; // rdx
  void **v25; // [rsp+30h] [rbp-50h] BYREF
  int v26; // [rsp+38h] [rbp-48h]
  __int64 v27; // [rsp+3Ch] [rbp-44h]
  int v28; // [rsp+44h] [rbp-3Ch]
  unsigned __int16 *v29; // [rsp+48h] [rbp-38h]
  int v30; // [rsp+50h] [rbp-30h]
  void **v31; // [rsp+58h] [rbp-28h] BYREF
  int v32; // [rsp+60h] [rbp-20h]
  __int64 v33; // [rsp+64h] [rbp-1Ch]
  int v34; // [rsp+6Ch] [rbp-14h]
  const unsigned __int16 *v35; // [rsp+70h] [rbp-10h]
  int v36; // [rsp+78h] [rbp-8h]
  PSID Sid; // [rsp+B8h] [rbp+38h] BYREF

  v33 = 128;
  v35 = nullptr;
  v34 = 0;
  v36 = 0x8000000;
  v32 = 0;
  v31 = &CPathString::`vftable';
  v27 = 128;
  v29 = nullptr;
  v28 = 0;
  v30 = 0x8000000;
  v26 = 0;
  v25 = &CPathString::`vftable';
  Sid = nullptr;
  if ( a2 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 58;
      v10 = L"szUserSID";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v8 + 2), v9, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v10);
    }
LABEL_7:
    UserProfileDirectoryW = -2147024809;
    goto LABEL_93;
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
    v9 = 59;
    v10 = L"szUsername";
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
    v9 = 60;
    v10 = L"pstrUserProfileDirectory";
    goto LABEL_6;
  }
  UserProfileDirectoryW = RdVhd::Uvhd::CProfileHelper::GetUserProfileDirectoryW(this, a2, 1, (CPathString *)&v25);
  if ( UserProfileDirectoryW < 0 )
  {
    if ( (_WORD)UserProfileDirectoryW == 2 )
      UserProfileDirectoryW = 0;
  }
  else
  {
    UserProfileDirectoryW = -802357065;
  }
  _IfFailHrTraceRdvVmEx(
    (char *)L"UVHD",
    UserProfileDirectoryW,
    L"Check that there is no local profile FAILED; SID: %s",
    a2);
  if ( UserProfileDirectoryW >= 0 )
  {
    if ( ConvertStringSidToSidW(a2, &Sid) )
      goto LABEL_38;
    LastError = GetLastError();
    UserProfileDirectoryW = LastError;
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        UserProfileDirectoryW = (unsigned __int16)LastError | 0x80070000;
      UserProfileDirectoryW = UserProfileDirectoryW & 0x8000FFFF | 0x502E0000;
    }
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", UserProfileDirectoryW, L"ConvertStringSidToSidW() FAILED; SID: %s", a2);
    if ( UserProfileDirectoryW >= 0 )
    {
LABEL_38:
      if ( IsValidSid(Sid) )
      {
        UserProfileDirectoryW = RdVhd::Uvhd::CProfileHelper::CreateUserProfileDirectoryName(
                                  this,
                                  a3,
                                  (CPathString *)&v25);
        _IfFailHrTraceRdvVmEx(
          (char *)L"UVHD",
          UserProfileDirectoryW,
          L"CreateUserProfileDirectoryName() FAILED; SID: %s",
          a2);
        if ( UserProfileDirectoryW >= 0 )
        {
          UserProfileDirectoryW = RdVhd::Uvhd::CProfileHelper::GetProfileKeyName(v15, a2, (CPathString *)&v31);
          _IfFailHrTraceRdvVmEx((char *)L"UVHD", UserProfileDirectoryW, L"GetProfileKeyName()");
          if ( UserProfileDirectoryW >= 0 )
          {
            v16 = *((_QWORD *)this + 1);
            v17 = *(__int64 (__fastcall **)(__int64, unsigned __int16 *, const unsigned __int16 *, __int64))(*(_QWORD *)v16 + 24LL);
            v18 = v29;
            v19 = HIDWORD(v27);
            v20 = v26;
            if ( v26 < 0 )
              goto LABEL_60;
            if ( v29 != nullptr )
            {
              if ( *(_DWORD *)&v29[v28] != -272716322 )
                v20 = -2147024873;
              v26 = v20;
            }
            if ( v20 < 0 || (v21 = v29, HIDWORD(v27) == 0) )
LABEL_60:
              v21 = &CBaseStringT<unsigned short>::m_EmptyString;
            UserProfileDirectoryW = v17(v16, v21, a2, 1);
            _IfFailHrTraceRdvVmEx(
              (char *)L"UVHD",
              UserProfileDirectoryW,
              L"CreateDirectoryForUser() FAILED; SID: %s",
              a2);
            if ( UserProfileDirectoryW >= 0 )
            {
              if ( v20 < 0 )
                goto LABEL_73;
              if ( v18 != nullptr )
              {
                if ( *(_DWORD *)&v18[v28] != -272716322 )
                  v20 = -2147024873;
                v26 = v20;
              }
              if ( v20 < 0 || v19 == 0 )
LABEL_73:
                v18 = &CBaseStringT<unsigned short>::m_EmptyString;
              v22 = (unsigned int)v32;
              if ( v32 < 0 )
                goto LABEL_81;
              v23 = v35;
              if ( v35 != nullptr )
              {
                if ( *(_DWORD *)&v35[v34] != -272716322 )
                  v22 = 2147942423LL;
                v32 = v22;
              }
              if ( (int)v22 < 0 || HIDWORD(v33) == 0 )
LABEL_81:
                v23 = &CBaseStringT<unsigned short>::m_EmptyString;
              UserProfileDirectoryW = RdVhd::Uvhd::CProfileHelper::CreateUserProfileKey(
                                        (RdVhd::Uvhd::CProfileHelper *)v22,
                                        v23,
                                        Sid,
                                        (const BYTE *)v18);
              _IfFailHrTraceRdvVmEx(
                (char *)L"UVHD",
                UserProfileDirectoryW,
                L"CreateUserProfileKey() FAILED; SID: %s",
                a2);
              if ( UserProfileDirectoryW >= 0 )
              {
                UserProfileDirectoryW = CBaseStringT<unsigned short>::Set<unsigned short>(
                                          a4,
                                          (const CBaseStringT<unsigned short> *)&v25);
                _IfFailHrTraceRdvVmEx(
                  (char *)L"UVHD",
                  UserProfileDirectoryW,
                  L"pstrUserProfileDirectory->Set() FAILED; SID: %s",
                  a2);
                if ( UserProfileDirectoryW < 0 )
                {
                  v12 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    v13 = 68;
                    goto LABEL_92;
                  }
                }
              }
              else
              {
                v12 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v13 = 67;
                  goto LABEL_92;
                }
              }
            }
            else
            {
              v12 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v13 = 66;
                goto LABEL_92;
              }
            }
          }
          else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              65,
              &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
              (unsigned int)UserProfileDirectoryW);
          }
        }
        else
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v13 = 64;
            goto LABEL_92;
          }
        }
      }
      else
      {
        UserProfileDirectoryW = -2147024809;
        _IfFailHrTraceRdvVmEx((char *)L"UVHD", -2147024809, L"Invalid Sid! SID: %s", a2);
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v13 = 63;
          goto LABEL_92;
        }
      }
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 62;
        goto LABEL_92;
      }
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 61;
LABEL_92:
      WPP_SF_Sd(
        *((_QWORD *)v12 + 2),
        v13,
        (unsigned int)&WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
        (_DWORD)a2,
        UserProfileDirectoryW);
    }
  }
LABEL_93:
  if ( Sid != nullptr )
    LocalFree(Sid);
  if ( UserProfileDirectoryW < 0
    && ((UserProfileDirectoryW & 0x78000000) != 0x50000000 || (UserProfileDirectoryW & 0x7FF0000) == 0)
    && ((HIWORD(UserProfileDirectoryW) & 0x1FFF) == 7
     || (UserProfileDirectoryW & 0x1FFF0000) == 0 && (UserProfileDirectoryW & 0x10000000) == 0) )
  {
    UserProfileDirectoryW = (unsigned __int16)UserProfileDirectoryW;
    if ( (_WORD)UserProfileDirectoryW != 0 )
      UserProfileDirectoryW = (unsigned __int16)UserProfileDirectoryW | 0xD08D0000;
  }
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v25);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v31);
  return (unsigned int)UserProfileDirectoryW;
}

// ==================== 0x1800352b4: RdVhd::Uvhd::CProfileHelper::DeleteRegistryTree(ushort const *) ====================
__int64 __fastcall RdVhd::Uvhd::CProfileHelper::DeleteRegistryTree(
        RdVhd::Uvhd::CProfileHelper *this,
        const unsigned __int16 *a2)
{
  signed int v3; // ebx
  LSTATUS v4; // eax
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  int v6; // edx
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = nullptr;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        147,
        &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
        L"szRegTreeRoot is NULL");
    }
    v3 = -2147024809;
    goto LABEL_43;
  }
  if ( *a2 == 0 )
  {
    v3 = -2147024809;
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", -2147024809, L"szRegTreeRoot is empty string");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 148, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, 2147942487LL);
    }
    goto LABEL_43;
  }
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 0x1000Bu, &hKey);
  v3 = v4;
  if ( v4 != 0 && (v4 & 0xFFFF0000) == 0 )
  {
    if ( v4 > 0 )
      v3 = v4 | 0x80070000;
    v3 = v3 & 0x8000FFFF | 0x50930000;
  }
  _IfFailHrTraceRdvVmEx((char *)L"UVHD", v3, L"RegOpenKeyEx(%s), reg tree root", a2);
  if ( v3 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_43;
    }
    v6 = 149;
    goto LABEL_42;
  }
  v7 = RegDeleteTreeW(hKey, nullptr);
  v3 = v7;
  if ( v7 != 0 && (v7 & 0xFFFF0000) == 0 )
  {
    if ( v7 > 0 )
      v3 = v7 | 0x80070000;
    v3 = v3 & 0x8000FFFF | 0x50940000;
  }
  _IfFailHrTraceRdvVmEx((char *)L"UVHD", v3, L"RegDeleteTree(%s), reg tree root", a2);
  if ( v3 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_43;
    }
    v6 = 150;
LABEL_42:
    WPP_SF_Sd(*((_QWORD *)v5 + 2), v6, (unsigned int)&WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, (_DWORD)a2, v3);
    goto LABEL_43;
  }
  RegCloseKey(hKey);
  hKey = nullptr;
  v8 = RegDeleteKeyW(HKEY_LOCAL_MACHINE, a2);
  v3 = v8;
  if ( v8 != 0 && (v8 & 0xFFFF0000) == 0 )
  {
    if ( v8 > 0 )
      v3 = v8 | 0x80070000;
    v3 = v3 & 0x8000FFFF | 0x50950000;
  }
  _IfFailHrTraceRdvVmEx((char *)L"UVHD", v3, L"RegDeleteKeyW(%s), reg tree root", a2);
  if ( v3 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 151;
      goto LABEL_42;
    }
  }
LABEL_43:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return (unsigned int)v3;
}

// ==================== 0x180035580: RdVhd::Uvhd::CProfileHelper::DeleteUserProfile(ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CProfileHelper::DeleteUserProfile(
        RdVhd::Uvhd::CProfileHelper *this,
        const unsigned __int16 *a2)
{
  int UserProfileDirectoryW; // ebx
  signed int LastError; // eax
  int ProfileKeyName; // eax
  int v7; // eax
  int v8; // eax
  unsigned __int16 *v9; // rsi
  int v10; // edi
  unsigned __int16 *v11; // rdx
  LSTATUS v12; // eax
  RdVhd::Uvhd::CProfileHelper *v13; // rcx
  __int64 v14; // r9
  __int64 (__fastcall *v15)(__int64, WCHAR *, __int64); // r10
  int v16; // ecx
  WCHAR *v17; // rdx
  int v18; // eax
  void **v20; // [rsp+30h] [rbp-49h] BYREF
  int v21; // [rsp+38h] [rbp-41h]
  __int64 v22; // [rsp+3Ch] [rbp-3Dh]
  int v23; // [rsp+44h] [rbp-35h]
  unsigned __int16 *v24; // [rsp+48h] [rbp-31h]
  int v25; // [rsp+50h] [rbp-29h]
  void **v26; // [rsp+58h] [rbp-21h] BYREF
  int v27; // [rsp+60h] [rbp-19h]
  __int64 v28; // [rsp+64h] [rbp-15h]
  int v29; // [rsp+6Ch] [rbp-Dh]
  WCHAR *v30; // [rsp+70h] [rbp-9h]
  int v31; // [rsp+78h] [rbp-1h]
  void **v32; // [rsp+80h] [rbp+7h] BYREF
  int v33; // [rsp+88h] [rbp+Fh]
  __int64 v34; // [rsp+8Ch] [rbp+13h]
  int v35; // [rsp+94h] [rbp+1Bh]
  __int64 v36; // [rsp+98h] [rbp+1Fh]
  int v37; // [rsp+A0h] [rbp+27h]
  HKEY hKey; // [rsp+E8h] [rbp+6Fh] BYREF

  UserProfileDirectoryW = 0;
  hKey = nullptr;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 19, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, L"szUserSID");
    }
    UserProfileDirectoryW = -2147024809;
    goto LABEL_79;
  }
  if ( !DeleteProfileW(a2, nullptr, nullptr) )
  {
    LastError = GetLastError();
    UserProfileDirectoryW = LastError;
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        UserProfileDirectoryW = (unsigned __int16)LastError | 0x80070000;
      UserProfileDirectoryW = UserProfileDirectoryW & 0x8000FFFF | 0x50260000;
    }
    if ( (_WORD)UserProfileDirectoryW == 2 )
    {
      v34 = 128;
      v36 = 0;
      v35 = 0;
      v37 = 0x8000000;
      v33 = 0;
      v32 = &CPathString::`vftable';
      v22 = 128;
      v24 = nullptr;
      v23 = 0;
      v25 = 0x8000000;
      v21 = 0;
      v20 = &CPathString::`vftable';
      ProfileKeyName = RdVhd::Uvhd::CProfileHelper::GetProfileKeyName(
                         (RdVhd::Uvhd::CProfileHelper *)0x8000000,
                         a2,
                         (CPathString *)&v32);
      UserProfileDirectoryW = ProfileKeyName;
      if ( ProfileKeyName >= 0 )
      {
        v7 = CBaseStringT<unsigned short>::Set<unsigned short>(
               (CBaseStringT<unsigned short> *)&v20,
               (const CBaseStringT<unsigned short> *)&v32);
        UserProfileDirectoryW = v7;
        if ( v7 >= 0 )
        {
          v8 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v20, L".bak", 4u);
          UserProfileDirectoryW = v8;
          if ( v8 >= 0 )
          {
            v9 = v24;
            v10 = v21;
            if ( v21 < 0 )
              goto LABEL_39;
            if ( v24 != nullptr )
            {
              if ( *(_DWORD *)&v24[v23] != -272716322 )
                v10 = -2147024873;
              v21 = v10;
            }
            if ( v10 < 0 || (v11 = v24, HIDWORD(v22) == 0) )
LABEL_39:
              v11 = &CBaseStringT<unsigned short>::m_EmptyString;
            v12 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v11, 0, 1u, &hKey);
            UserProfileDirectoryW = v12;
            if ( v12 != 0 )
            {
              if ( v12 == 2 )
              {
                UserProfileDirectoryW = 1;
              }
              else
              {
                if ( (v12 & 0xFFFF0000) == 0 )
                {
                  if ( v12 > 0 )
                    UserProfileDirectoryW = (unsigned __int16)v12 | 0x80070000;
                  UserProfileDirectoryW = UserProfileDirectoryW & 0x8000FFFF | 0x50280000;
                }
                _IfFailHrTraceRdvVmEx(
                  (char *)L"UVHD",
                  UserProfileDirectoryW,
                  L"RegOpenKeyEx(%s), backup profile key",
                  a2);
                if ( UserProfileDirectoryW < 0
                  && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    26,
                    &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
                    (unsigned int)UserProfileDirectoryW);
                }
              }
              goto LABEL_78;
            }
            v28 = 128;
            v30 = nullptr;
            v29 = 0;
            v31 = 0x8000000;
            v27 = 0;
            v26 = &CPathString::`vftable';
            RegCloseKey(hKey);
            hKey = nullptr;
            UserProfileDirectoryW = RdVhd::Uvhd::CProfileHelper::GetUserProfileDirectoryW(
                                      this,
                                      a2,
                                      1,
                                      (CPathString *)&v26);
            _IfFailHrTraceRdvVmEx((char *)L"UVHD", UserProfileDirectoryW, L"GetUserProfileDirectory() FAILED");
            if ( UserProfileDirectoryW >= 0 )
            {
              if ( v10 < 0 )
                goto LABEL_54;
              if ( v9 != nullptr )
              {
                if ( *(_DWORD *)&v9[v23] != -272716322 )
                  v10 = -2147024873;
                v21 = v10;
              }
              if ( v10 < 0 || HIDWORD(v22) == 0 )
LABEL_54:
                v9 = &CBaseStringT<unsigned short>::m_EmptyString;
              UserProfileDirectoryW = RdVhd::Uvhd::CProfileHelper::DeleteRegistryTree(v13, v9);
              _IfFailHrTraceRdvVmEx(
                (char *)L"UVHD",
                UserProfileDirectoryW,
                L"DeleteRegistryTree(BACKUP_PROFILE_KEY) FAILED");
              if ( UserProfileDirectoryW >= 0 )
              {
                v14 = *((_QWORD *)this + 1);
                v15 = *(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v14 + 64LL);
                v16 = v27;
                if ( v27 < 0 )
                  goto LABEL_68;
                v17 = v30;
                if ( v30 != nullptr )
                {
                  if ( *(_DWORD *)&v30[v29] != -272716322 )
                    v16 = -2147024873;
                  v27 = v16;
                }
                if ( v16 < 0 || HIDWORD(v28) == 0 )
LABEL_68:
                  v17 = &CBaseStringT<unsigned short>::m_EmptyString;
                UserProfileDirectoryW = v15(v14, v17, 16);
                _IfFailHrTraceRdvVmEx(
                  (char *)L"UVHD",
                  UserProfileDirectoryW,
                  L"DeleteFileOrFolder(BACKUP_PROFILE) FAILED");
                if ( UserProfileDirectoryW >= 0 )
                {
                  v18 = 0;
                  if ( UserProfileDirectoryW != 1 )
                    v18 = UserProfileDirectoryW;
                  UserProfileDirectoryW = v18;
                  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v26);
                  goto LABEL_78;
                }
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    25,
                    &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
                    (unsigned int)UserProfileDirectoryW);
                }
              }
              else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                     && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                     && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  24,
                  &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
                  (unsigned int)UserProfileDirectoryW);
              }
            }
            else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                   && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                23,
                &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
                (unsigned int)UserProfileDirectoryW);
            }
            CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v26);
            CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v20);
            CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v32);
            goto LABEL_79;
          }
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            v8,
            (char *)L"strBackupKeyName.Append()");
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              22,
              &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
              (unsigned int)UserProfileDirectoryW);
          }
        }
        else
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            v7,
            (char *)L"strBackupKeyName.Set()");
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              21,
              &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
              (unsigned int)UserProfileDirectoryW);
          }
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          ProfileKeyName,
          (char *)L"GetProfileKeyName()");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            20,
            &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
            (unsigned int)UserProfileDirectoryW);
        }
      }
LABEL_78:
      CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v20);
      CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v32);
    }
  }
LABEL_79:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return (unsigned int)UserProfileDirectoryW;
}

// ==================== 0x180035bb0: RdVhd::Uvhd::CProfileHelper::GetProfileDiskName(ushort const *,CBaseStringT<ushort> *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CProfileHelper::GetProfileDiskName(
        RdVhd::Uvhd::CProfileHelper *this,
        const unsigned __int16 *a2,
        CBaseStringT<unsigned short> *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  const wchar_t *v6; // r9
  unsigned int v7; // ebx
  int ProfileKeyName; // eax
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  unsigned __int16 *pvData; // rax
  int v15; // edx
  const WCHAR *v16; // r10
  LSTATUS ValueW; // eax
  int v18; // eax
  __int64 v19; // rcx
  void **v21; // [rsp+40h] [rbp-30h] BYREF
  int v22; // [rsp+48h] [rbp-28h]
  __int64 v23; // [rsp+4Ch] [rbp-24h]
  int v24; // [rsp+54h] [rbp-1Ch]
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h]
  int v26; // [rsp+60h] [rbp-10h]
  DWORD pcbData; // [rsp+98h] [rbp+28h] BYREF

  v23 = 128;
  lpSubKey = nullptr;
  v24 = 0;
  v26 = 0x8000000;
  v22 = 0;
  v21 = &CPathString::`vftable';
  pcbData = 0;
  if ( a2 == nullptr )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 125;
      v6 = L"szUserSID";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v4 + 2), v5, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v6);
    }
LABEL_7:
    v7 = 0x80070057;
    goto LABEL_58;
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
    v5 = 126;
    v6 = L"pstrProfileDiskName";
    goto LABEL_6;
  }
  ProfileKeyName = RdVhd::Uvhd::CProfileHelper::GetProfileKeyName(this, a2, (CPathString *)&v21);
  v7 = ProfileKeyName;
  if ( ProfileKeyName < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      ProfileKeyName,
      (char *)L"GetProfileKeyName()");
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 127;
LABEL_18:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v7);
      goto LABEL_58;
    }
    goto LABEL_58;
  }
  v11 = CBaseStringT<unsigned short>::EnsureSpace(a3, 0x104u);
  v7 = v11;
  if ( v11 >= 0 )
  {
    if ( *((int *)a3 + 2) >= 0 )
    {
      v12 = *((_QWORD *)a3 + 3);
      if ( v12 == 0 || *(_DWORD *)(v12 + 2LL * *((unsigned int *)a3 + 5)) == -272716322 )
      {
        v13 = *((_DWORD *)a3 + 5);
        goto LABEL_29;
      }
      *((_DWORD *)a3 + 2) = -2147024873;
    }
    v13 = 0;
LABEL_29:
    pcbData = 2 * v13;
    pvData = CBaseStringT<unsigned short>::GetBuffer(a3);
    v15 = v22;
    if ( v22 < 0 )
      goto LABEL_36;
    v16 = lpSubKey;
    if ( lpSubKey != nullptr )
    {
      if ( *(_DWORD *)&lpSubKey[v24] != -272716322 )
        v15 = -2147024873;
      v22 = v15;
    }
    if ( v15 < 0 || HIDWORD(v23) == 0 )
LABEL_36:
      v16 = &CBaseStringT<unsigned short>::m_EmptyString;
    ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, v16, L"ProfileDiskName", 2u, nullptr, pvData, &pcbData);
    v7 = ValueW;
    if ( ValueW == 0 )
      goto LABEL_47;
    *((_DWORD *)a3 + 4) = 0;
    *((_DWORD *)a3 + 2) = 0;
    if ( ValueW > 0 )
      v7 = (unsigned __int16)ValueW | 0x80070000;
    if ( (v7 & 0x80000000) != 0 )
    {
      if ( (_WORD)v7 != 2 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 129;
          goto LABEL_18;
        }
        goto LABEL_58;
      }
    }
    else
    {
LABEL_47:
      v18 = CBaseStringT<unsigned short>::SetLength(a3, pcbData >> 1);
      v7 = v18;
      if ( v18 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v18,
          (char *)L"pstrProfileDiskName->SetLength()");
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 130;
          goto LABEL_18;
        }
        goto LABEL_58;
      }
      if ( *((int *)a3 + 2) >= 0 )
      {
        v19 = *((_QWORD *)a3 + 3);
        if ( v19 == 0 || *(_DWORD *)(v19 + 2LL * *((unsigned int *)a3 + 5)) == -272716322 )
        {
          if ( *((_DWORD *)a3 + 4) != 0 )
            goto LABEL_58;
        }
        else
        {
          *((_DWORD *)a3 + 2) = -2147024873;
        }
      }
    }
    v7 = 1;
    goto LABEL_58;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"UVHD",
    1,
    v11,
    (char *)L"pstrProfileDiskName->EnsureBuffer()");
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v10 = 128;
    goto LABEL_18;
  }
LABEL_58:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v21);
  return v7;
}

// ==================== 0x180035eec: RdVhd::Uvhd::CProfileHelper::GetProfileKeyName(ushort const *,CPathString &) ====================
__int64 __fastcall RdVhd::Uvhd::CProfileHelper::GetProfileKeyName(
        RdVhd::Uvhd::CProfileHelper *this,
        const unsigned __int16 *a2,
        WCHAR **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rbp
  int appended; // esi
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  WCHAR *v9; // rdx
  WCHAR *v10; // r9

  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 133, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, L"szUserSID");
    }
    return (unsigned int)-2147024809;
  }
  v6 = -1;
  do
    ++v6;
  while ( a2[v6] != 0 );
  appended = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)a3, (int)v6 + 57);
  v5 = appended;
  if ( appended >= 0 )
  {
    *((_DWORD *)a3 + 4) = 0;
    *((_DWORD *)a3 + 2) = 0;
    appended = CBaseStringT<unsigned short>::Append(
                 (CBaseStringT<unsigned short> *)a3,
                 L"Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
                 0x38u);
    if ( appended >= 0 )
      appended = CPathString::InternalAppendPath((CPathString *)a3, a2, v6);
    v5 = appended;
    if ( appended >= 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        return v5;
      }
      if ( *((int *)a3 + 2) >= 0 )
      {
        v9 = a3[3];
        if ( v9 == nullptr || *(_DWORD *)&v9[*((unsigned int *)a3 + 5)] == -272716322 )
        {
          v10 = a3[3];
          if ( *((_DWORD *)a3 + 4) != 0 )
          {
LABEL_22:
            WPP_SF_S(*((_QWORD *)v8 + 2), 135, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v10);
            return v5;
          }
        }
        else
        {
          *((_DWORD *)a3 + 2) = -2147024873;
          v8 = WPP_GLOBAL_Control;
        }
      }
      v10 = &CBaseStringT<unsigned short>::m_EmptyString;
      goto LABEL_22;
    }
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"UVHD",
    1,
    appended,
    (char *)L"strProfileKeyName.BuildPath()");
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      134,
      &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids,
      (unsigned int)appended);
  }
  return v5;
}

// ==================== 0x1800360a8: RdVhd::Uvhd::CProfileHelper::GetUserProfileDirectoryFromRegistryKey(ushort const *,CPathString *) ====================
__int64 __fastcall RdVhd::Uvhd::CProfileHelper::GetUserProfileDirectoryFromRegistryKey(
        RdVhd::Uvhd::CProfileHelper *this,
        const unsigned __int16 *a2,
        WCHAR **a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  const wchar_t *v7; // r9
  unsigned int v8; // ebx
  int v9; // eax
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  WCHAR *v12; // rcx
  int v13; // eax
  unsigned __int16 *pvData; // rax
  LSTATUS ValueW; // eax
  RdVhd::Uvhd::CDirectoryHelper *v16; // rcx
  WCHAR *v17; // rdx
  WCHAR *v18; // r9
  int v19; // eax
  RdVhd::Uvhd::CProfileHelper *pcbData; // [rsp+50h] [rbp+8h] BYREF

  pcbData = this;
  if ( a2 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 138;
      v7 = L"szProfileKeyName cannot be NULL";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v5 + 2), v6, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v7);
    }
    return (unsigned int)-2147024809;
  }
  if ( *a2 == 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024809;
    }
    v6 = 139;
    v7 = L"szProfileKeyName cannot be an empty string";
    goto LABEL_6;
  }
  if ( a3 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024809;
    }
    v6 = 140;
    v7 = L"pstrUserProfileDirectory";
    goto LABEL_6;
  }
  v9 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)a3, 0x104u);
  v8 = v9;
  if ( v9 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v9,
      (char *)L"pstrUserProfileDirectory->EnsureBuffer()");
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 141;
LABEL_55:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v8);
      return v8;
    }
    return v8;
  }
  if ( *((int *)a3 + 2) >= 0 )
  {
    v12 = a3[3];
    if ( v12 == nullptr || *(_DWORD *)&v12[*((unsigned int *)a3 + 5)] == -272716322 )
    {
      v13 = *((_DWORD *)a3 + 5);
      goto LABEL_28;
    }
    *((_DWORD *)a3 + 2) = -2147024873;
  }
  v13 = 0;
LABEL_28:
  LODWORD(pcbData) = 2 * v13;
  pvData = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)a3);
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, a2, L"ProfileImagePath", 2u, nullptr, pvData, (LPDWORD)&pcbData);
  v8 = ValueW;
  if ( ValueW != 0 )
  {
    *((_DWORD *)a3 + 4) = 0;
    *((_DWORD *)a3 + 2) = 0;
    if ( (ValueW & 0xFFFF0000) == 0 )
    {
      if ( ValueW > 0 )
        v8 = ValueW | 0x80070000;
      v8 = v8 & 0x8000FFFF | 0x50490000;
    }
    if ( (v8 & 0x80000000) != 0 )
    {
      if ( (_WORD)v8 != 2 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 142;
          goto LABEL_55;
        }
      }
      return v8;
    }
  }
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
  {
LABEL_50:
    v19 = CBaseStringT<unsigned short>::SetLength((CBaseStringT<unsigned short> *)a3, (unsigned int)pcbData >> 1);
    v8 = v19;
    if ( v19 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v19,
        (char *)L"pstrUserProfileDirectory->SetLength()");
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 144;
        goto LABEL_55;
      }
    }
    return v8;
  }
  if ( *((int *)a3 + 2) >= 0 )
  {
    v17 = a3[3];
    if ( v17 == nullptr || *(_DWORD *)&v17[*((unsigned int *)a3 + 5)] == -272716322 )
    {
      v18 = a3[3];
      if ( *((_DWORD *)a3 + 4) != 0 )
      {
LABEL_49:
        WPP_SF_S(*((_QWORD *)v16 + 2), 143, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v18);
        goto LABEL_50;
      }
    }
    else
    {
      *((_DWORD *)a3 + 2) = -2147024873;
      v16 = WPP_GLOBAL_Control;
    }
  }
  v18 = &CBaseStringT<unsigned short>::m_EmptyString;
  goto LABEL_49;
}

// ==================== 0x1800363b0: RdVhd::Uvhd::CProfileHelper::GetUserProfileDirectoryW(void *,CPathString *) ====================
__int64 __fastcall RdVhd::Uvhd::CProfileHelper::GetUserProfileDirectoryW(
        RdVhd::Uvhd::CProfileHelper *this,
        void *a2,
        DWORD *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  const wchar_t *v7; // r9
  unsigned int v8; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  DWORD v12; // eax
  unsigned __int16 *Buffer; // rax
  signed int LastError; // eax
  int v15; // eax
  __int64 v16; // rcx
  DWORD v17; // eax
  unsigned __int16 *v18; // rax
  signed int v19; // eax
  int v20; // eax
  DWORD cchSize; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 29;
      v7 = L"hToken";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v5 + 2), v6, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v7);
    }
    return (unsigned int)-2147024809;
  }
  if ( a3 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024809;
    }
    v6 = 30;
    v7 = L"pstrUserProfileDirectory";
    goto LABEL_6;
  }
  v8 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)a3, 0x104u);
  if ( (v8 & 0x80000000) != 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 31;
LABEL_63:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v8);
      return v8;
    }
    return v8;
  }
  if ( (a3[2] & 0x80000000) != 0 )
    goto LABEL_22;
  v11 = *((_QWORD *)a3 + 3);
  if ( v11 != 0 && *(_DWORD *)(v11 + 2LL * a3[5]) != -272716322 )
  {
    a3[2] = 0x80070017;
LABEL_22:
    v12 = 0;
    goto LABEL_23;
  }
  v12 = a3[5];
LABEL_23:
  cchSize = v12;
  Buffer = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)a3);
  if ( GetUserProfileDirectoryW(a2, Buffer, &cchSize) )
    goto LABEL_58;
  LastError = GetLastError();
  v8 = LastError;
  if ( LastError != 234 )
  {
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
      v8 = v8 & 0x8000FFFF | 0x502A0000;
    }
    if ( (v8 & 0x80000000) != 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v8, (char *)L"GetUserProfileDirectoryW");
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 34;
        goto LABEL_63;
      }
      return v8;
    }
    goto LABEL_58;
  }
  v15 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)a3, cchSize);
  v8 = v15;
  if ( v15 >= 0 )
  {
    if ( (a3[2] & 0x80000000) == 0 )
    {
      v16 = *((_QWORD *)a3 + 3);
      if ( v16 == 0 || *(_DWORD *)(v16 + 2LL * a3[5]) == -272716322 )
      {
        v17 = a3[5];
        goto LABEL_36;
      }
      a3[2] = 0x80070017;
    }
    v17 = 0;
LABEL_36:
    cchSize = v17;
    v18 = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)a3);
    if ( !GetUserProfileDirectoryW(a2, v18, &cchSize) )
    {
      v19 = GetLastError();
      v8 = v19;
      if ( v19 != 0 && (v19 & 0xFFFF0000) == 0 )
      {
        if ( v19 > 0 )
          v8 = (unsigned __int16)v19 | 0x80070000;
        v8 = v8 & 0x8000FFFF | 0x50290000;
      }
      if ( (v8 & 0x80000000) != 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v8,
          (char *)L"GetUserProfileDirectoryW");
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 33;
          goto LABEL_63;
        }
        return v8;
      }
    }
LABEL_58:
    v20 = CBaseStringT<unsigned short>::SetLength((CBaseStringT<unsigned short> *)a3);
    v8 = v20;
    if ( v20 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v20,
        (char *)L"pstrUserProfileDirectory->SetLength()");
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 35;
        goto LABEL_63;
      }
    }
    return v8;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"UVHD",
    1,
    v15,
    (char *)L"pstrUserProfileDirectory->EnsureBuffer(cchUserProfileDirectory)");
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v10 = 32;
    goto LABEL_63;
  }
  return v8;
}

// ==================== 0x180036730: RdVhd::Uvhd::CProfileHelper::GetUserProfileDirectoryW(ushort const *,int,CPathString *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CProfileHelper::GetUserProfileDirectoryW(
        RdVhd::Uvhd::CProfileHelper *this,
        const unsigned __int16 *a2,
        int a3,
        WCHAR **a4)
{
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  const wchar_t *v8; // r9
  unsigned int v9; // ebx
  int ProfileKeyName; // eax
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  const unsigned __int16 *v14; // rdx
  int UserProfileDirectoryFromRegistryKey; // eax
  int v16; // eax
  __int64 v17; // rcx
  const unsigned __int16 *v18; // rdx
  int v19; // eax
  WCHAR *v21; // [rsp+20h] [rbp-30h] BYREF
  int v22; // [rsp+28h] [rbp-28h]
  __int64 v23; // [rsp+2Ch] [rbp-24h]
  int v24; // [rsp+34h] [rbp-1Ch]
  const unsigned __int16 *v25; // [rsp+38h] [rbp-18h]
  int v26; // [rsp+40h] [rbp-10h]

  v23 = 128;
  v25 = nullptr;
  v24 = 0;
  v26 = 0x8000000;
  v22 = 0;
  v21 = (WCHAR *)&CPathString::`vftable';
  if ( a2 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 38;
      v8 = L"szUserSID cannot be NULL";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v6 + 2), v7, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v8);
    }
LABEL_7:
    v9 = 0x80070057;
    goto LABEL_58;
  }
  if ( *a2 == 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 39;
    v8 = L"szUserSID cannot be an empty string";
    goto LABEL_6;
  }
  if ( a4 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 40;
    v8 = L"pstrUserProfileDirectory";
    goto LABEL_6;
  }
  ProfileKeyName = RdVhd::Uvhd::CProfileHelper::GetProfileKeyName(this, a2, &v21);
  v9 = ProfileKeyName;
  if ( ProfileKeyName >= 0 )
  {
    v13 = (unsigned int)v22;
    if ( v22 < 0 )
      goto LABEL_30;
    v14 = v25;
    if ( v25 != nullptr )
    {
      if ( *(_DWORD *)&v25[v24] != -272716322 )
        v13 = 2147942423LL;
      v22 = v13;
    }
    if ( (int)v13 < 0 || HIDWORD(v23) == 0 )
LABEL_30:
      v14 = &CBaseStringT<unsigned short>::m_EmptyString;
    UserProfileDirectoryFromRegistryKey = RdVhd::Uvhd::CProfileHelper::GetUserProfileDirectoryFromRegistryKey(
                                            (RdVhd::Uvhd::CProfileHelper *)v13,
                                            v14,
                                            a4);
    v9 = UserProfileDirectoryFromRegistryKey;
    if ( UserProfileDirectoryFromRegistryKey < 0 )
    {
      if ( (_WORD)UserProfileDirectoryFromRegistryKey != 2 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          UserProfileDirectoryFromRegistryKey,
          (char *)L"GetUserProfileDirectoryFromRegistryKey(MAIN_KEY)");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 42, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v9);
        }
      }
      if ( a3 != 0 )
      {
        v16 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v21, L".bak", 4u);
        v9 = v16;
        if ( v16 >= 0 )
        {
          v17 = (unsigned int)v22;
          if ( v22 < 0 )
            goto LABEL_50;
          v18 = v25;
          if ( v25 != nullptr )
          {
            if ( *(_DWORD *)&v25[v24] != -272716322 )
              v17 = 2147942423LL;
            v22 = v17;
          }
          if ( (int)v17 < 0 || HIDWORD(v23) == 0 )
LABEL_50:
            v18 = &CBaseStringT<unsigned short>::m_EmptyString;
          v19 = RdVhd::Uvhd::CProfileHelper::GetUserProfileDirectoryFromRegistryKey(
                  (RdVhd::Uvhd::CProfileHelper *)v17,
                  v18,
                  a4);
          v9 = v19;
          if ( (_WORD)v19 != 2 && v19 < 0 )
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"UVHD",
              1,
              v19,
              (char *)L"GetUserProfileDirectoryFromRegistryKey(BACKUP_KEY)");
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v12 = 44;
              goto LABEL_57;
            }
          }
        }
        else
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            v16,
            (char *)L"strProfileKeyName.Append()");
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v12 = 43;
            goto LABEL_57;
          }
        }
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      ProfileKeyName,
      (char *)L"GetProfileKeyName()");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 41;
LABEL_57:
      WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v9);
    }
  }
LABEL_58:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v21);
  return v9;
}

// ==================== 0x180036a60: RdVhd::Uvhd::CProfileHelper::IsUserProfileInUse(ushort const *,int *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CProfileHelper::IsUserProfileInUse(
        RdVhd::Uvhd::CProfileHelper *this,
        LPCWSTR lpSubKey,
        int *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  const wchar_t *v8; // r9
  unsigned int v9; // ebx
  int UserProfileDirectoryW; // eax
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  int v13; // ecx
  int v14; // eax
  __int64 v15; // r8
  unsigned int (__fastcall *v16)(__int64); // r9
  int v17; // ecx
  LSTATUS v18; // eax
  WCHAR *v20; // [rsp+30h] [rbp-50h] BYREF
  int v21; // [rsp+38h] [rbp-48h]
  __int64 v22; // [rsp+3Ch] [rbp-44h]
  unsigned int v23; // [rsp+44h] [rbp-3Ch]
  __int64 v24; // [rsp+48h] [rbp-38h]
  int v25; // [rsp+50h] [rbp-30h]
  void **v26; // [rsp+58h] [rbp-28h] BYREF
  int v27; // [rsp+60h] [rbp-20h]
  __int64 v28; // [rsp+64h] [rbp-1Ch]
  unsigned int v29; // [rsp+6Ch] [rbp-14h]
  __int64 v30; // [rsp+70h] [rbp-10h]
  int v31; // [rsp+78h] [rbp-8h]
  HKEY hKey; // [rsp+B8h] [rbp+38h] BYREF

  v22 = 128;
  v24 = 0;
  v23 = 0;
  v25 = 0x8000000;
  v21 = 0;
  v20 = (WCHAR *)&CPathString::`vftable';
  v28 = 128;
  v30 = 0;
  v29 = 0;
  v31 = 0x8000000;
  v27 = 0;
  v26 = &CPathString::`vftable';
  hKey = nullptr;
  if ( lpSubKey == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 107;
      v8 = L"szUserSID";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v6 + 2), v7, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v8);
    }
LABEL_7:
    v9 = 0x80070057;
    goto LABEL_56;
  }
  if ( a3 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 108;
    v8 = L"pfInUse";
    goto LABEL_6;
  }
  *a3 = 0;
  UserProfileDirectoryW = RdVhd::Uvhd::CProfileHelper::GetUserProfileDirectoryW(this, lpSubKey, 0, &v20);
  v9 = UserProfileDirectoryW;
  if ( (_WORD)UserProfileDirectoryW == 2 )
    goto LABEL_14;
  if ( UserProfileDirectoryW >= 0 )
  {
    v13 = v21;
    if ( v21 < 0 )
      goto LABEL_51;
    if ( v24 != 0 )
    {
      if ( *(_DWORD *)(v24 + 2LL * v23) != -272716322 )
        v13 = -2147024873;
      v21 = v13;
    }
    if ( v13 < 0 || HIDWORD(v22) == 0 )
    {
LABEL_51:
      v9 = 0xD08000A1;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        -796917599,
        (char *)L"User profile directory obtained from registry is empty string!");
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 110;
        goto LABEL_55;
      }
      goto LABEL_56;
    }
    v14 = CPathString::BuildPath((CPathString *)&v26, (const CPathString *)&v20, L"NTUSER.DAT");
    v9 = v14;
    if ( v14 >= 0 )
    {
      v15 = *((_QWORD *)this + 1);
      v16 = *(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v15 + 112LL);
      v17 = v27;
      if ( v27 >= 0 && v30 != 0 )
      {
        if ( *(_DWORD *)(v30 + 2LL * v29) != -272716322 )
          v17 = -2147024873;
        v27 = v17;
      }
      if ( v16(v15) == -1 )
        goto LABEL_56;
      v18 = RegOpenKeyExW(HKEY_USERS, lpSubKey, 0, 0xF003Fu, &hKey);
      v9 = v18;
      if ( v18 != 0 )
      {
        if ( v18 != 2 && v18 != 1018 )
        {
          if ( (v18 & 0xFFFF0000) == 0 )
          {
            if ( v18 > 0 )
              v9 = (unsigned __int16)v18 | 0x80070000;
            v9 = v9 & 0x8000FFFF | 0x50480000;
          }
          if ( (v9 & 0x80000000) != 0 )
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
              (char *)L"UVHD",
              1,
              v9,
              (char *)L"IsUserProfileInUse(): RegOpenKeyEx(HKEY_USERS\\SID)");
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v12 = 112;
              goto LABEL_55;
            }
          }
          goto LABEL_56;
        }
      }
      else
      {
        *a3 = 1;
      }
LABEL_14:
      v9 = 0;
      goto LABEL_56;
    }
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v14,
      (char *)L"IsUserProfileInUse(): strUserHive.BuildPath()");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 111;
      goto LABEL_55;
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      UserProfileDirectoryW,
      (char *)L"IsUserProfileInUse(): GetUserProfileDirectory()");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 109;
LABEL_55:
      WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v9);
    }
  }
LABEL_56:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v26);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v20);
  return v9;
}

// ==================== 0x180036e10: RdVhd::Uvhd::CProfileHelper::SetProfileParameters(ushort const *,ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CProfileHelper::SetProfileParameters(
        RdVhd::Uvhd::CProfileHelper *this,
        const unsigned __int16 *a2,
        const BYTE *a3,
        const BYTE *a4)
{
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  const wchar_t *v8; // r9
  unsigned int v9; // ebx
  __int64 v10; // rcx
  const BYTE *v11; // rax
  unsigned int v12; // edi
  __int64 cbData; // rsi
  __int64 v14; // r9
  const BYTE *v15; // rax
  __int64 v16; // rdi
  int ProfileKeyName; // eax
  RdVhd::Uvhd::CDirectoryHelper *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r9
  int v21; // ecx
  const WCHAR *v22; // rdx
  LSTATUS v23; // eax
  LSTATUS v24; // eax
  LSTATUS v25; // eax
  WCHAR *v27; // [rsp+30h] [rbp-30h] BYREF
  int v28; // [rsp+38h] [rbp-28h]
  __int64 v29; // [rsp+3Ch] [rbp-24h]
  int v30; // [rsp+44h] [rbp-1Ch]
  const WCHAR *v31; // [rsp+48h] [rbp-18h]
  int v32; // [rsp+50h] [rbp-10h]
  HKEY hKey; // [rsp+98h] [rbp+38h] BYREF

  v29 = 128;
  v31 = nullptr;
  v30 = 0;
  v32 = 0x8000000;
  v28 = 0;
  v27 = (WCHAR *)&CPathString::`vftable';
  hKey = nullptr;
  if ( a2 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 115;
      v8 = L"szUserSID";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v6 + 2), v7, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v8);
    }
LABEL_7:
    v9 = 0x80070057;
    goto LABEL_71;
  }
  if ( a4 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 116;
    v8 = L"szProfileDiskName";
    goto LABEL_6;
  }
  v10 = 260;
  v11 = a4;
  do
  {
    if ( *(_WORD *)v11 == 0 )
      break;
    v11 += 2;
    --v10;
  }
  while ( v10 != 0 );
  v9 = 0x80070057;
  v12 = v10 == 0 ? 0x80070057 : 0;
  if ( v10 == 0 )
  {
    v9 = 0x80070057;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v12,
      (char *)L"StringCbLengthW(szProfileDiskName)");
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_71;
    }
    v19 = 117;
LABEL_69:
    v20 = v12;
    goto LABEL_70;
  }
  cbData = ((2 * (260 - v10)) & -(__int64)(v10 != 0)) + 2;
  if ( a3 == nullptr )
  {
    v12 = 0x80070057;
LABEL_61:
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v12, (char *)L"StringCbLengthW(szUserUPN)");
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_71;
    }
    v19 = 118;
    goto LABEL_69;
  }
  v14 = 260;
  v15 = a3;
  do
  {
    if ( *(_WORD *)v15 == 0 )
      break;
    v15 += 2;
    --v14;
  }
  while ( v14 != 0 );
  v9 = v14 == 0 ? 0x80070057 : 0;
  v12 = v9;
  if ( v14 == 0 )
    goto LABEL_61;
  v16 = ((2 * (260 - v14)) & -(__int64)(v14 != 0)) + 2;
  ProfileKeyName = RdVhd::Uvhd::CProfileHelper::GetProfileKeyName(
                     v14 == 0 ? (RdVhd::Uvhd::CProfileHelper *)0x80070057LL : nullptr,
                     a2,
                     &v27);
  v9 = ProfileKeyName;
  if ( ProfileKeyName >= 0 )
  {
    v21 = v28;
    if ( v28 < 0 )
      goto LABEL_35;
    v22 = v31;
    if ( v31 != nullptr )
    {
      if ( *(_DWORD *)&v31[v30] != -272716322 )
        v21 = -2147024873;
      v28 = v21;
    }
    if ( v21 < 0 || HIDWORD(v29) == 0 )
LABEL_35:
      v22 = &CBaseStringT<unsigned short>::m_EmptyString;
    v23 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v22, 0, 2u, &hKey);
    if ( v23 != 0 )
    {
      if ( v23 > 0 )
        v9 = (unsigned __int16)v23 | 0x80070000;
      else
        v9 = v23;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v9, (char *)L"RegOpenKeyEx()");
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_71;
      }
      v19 = 120;
    }
    else
    {
      v24 = RegSetValueExW(hKey, L"ProfileDiskName", 0, 1u, a4, cbData);
      if ( v24 != 0 )
      {
        if ( v24 > 0 )
          v9 = (unsigned __int16)v24 | 0x80070000;
        else
          v9 = v24;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v9,
          (char *)L"RegSetValueExW(PROFILE_DISK_NAME_VALUE_NAME)");
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_71;
        }
        v19 = 121;
      }
      else
      {
        v25 = RegSetValueExW(hKey, L"ProfileDiskUpn", 0, 1u, a3, v16);
        if ( v25 == 0 )
          goto LABEL_71;
        v9 = v25 > 0 ? (unsigned __int16)v25 | 0x80070000 : v25;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v9,
          (char *)L"RegSetValueExW(PROFILE_USER_UPN_VALUE_NAME)");
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_71;
        }
        v19 = 122;
      }
    }
    goto LABEL_27;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"UVHD",
    1,
    ProfileKeyName,
    (char *)L"GetProfileKeyName()");
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v19 = 119;
LABEL_27:
    v20 = v9;
LABEL_70:
    WPP_SF_d(*((_QWORD *)v18 + 2), v19, &WPP_8bdd996048cc3a3a6adb915db88b6959_Traceguids, v20);
  }
LABEL_71:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v27);
  return v9;
}


// Binary: vmrdvcore.dll
// Group:  RdVhd/Uvhd/CDirectoryHelper.c
// Functions: 29

// ==================== 0x1800275d4: RdVhd::Uvhd::CDirectoryHelper::AddUserAce(_ACL *,ushort const *,_ACL * *) ====================
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::AddUserAce(
        RdVhd::Uvhd::CDirectoryHelper *this,
        _ACL *a2,
        const unsigned __int16 *a3,
        _ACL **a4)
{
  signed int v4; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  const wchar_t *v9; // r9
  signed int LastError; // eax
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  signed int v13; // eax
  DWORD v14; // r14d
  signed int v15; // eax
  signed int v16; // eax
  DWORD v17; // eax
  signed int v18; // eax
  unsigned int v19; // ebx
  _ACL *v20; // rax
  PSID Sid; // [rsp+20h] [rbp-60h] BYREF
  PACL NewAcl; // [rsp+28h] [rbp-58h] BYREF
  LPVOID pAce; // [rsp+30h] [rbp-50h] BYREF
  struct _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+38h] [rbp-48h] BYREF
  __int64 pAclInformation; // [rsp+68h] [rbp-18h] BYREF
  int v27; // [rsp+70h] [rbp-10h]

  Sid = nullptr;
  v4 = 0;
  NewAcl = nullptr;
  pAclInformation = 0;
  v27 = 0;
  memset(&pListOfExplicitEntries, 0, sizeof(pListOfExplicitEntries));
  if ( a2 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 156;
      v9 = L"pOldDacl";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v7 + 2), v8, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v9);
    }
LABEL_7:
    v4 = -2147024809;
    goto LABEL_86;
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
    v8 = 157;
    v9 = L"szSidString";
    goto LABEL_6;
  }
  if ( a4 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v8 = 158;
    v9 = L"ppNewDacl";
    goto LABEL_6;
  }
  *a4 = nullptr;
  if ( !ConvertStringSidToSidW(a3, &Sid) )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
      v4 = v4 & 0x8000FFFF | 0x501F0000;
    }
    if ( v4 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v4,
        (char *)L"ConvertStringSidToSid(UserSid)");
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_86;
      }
      v12 = 159;
      goto LABEL_29;
    }
  }
  if ( !GetAclInformation(a2, &pAclInformation, 0xCu, AclSizeInformation) )
  {
    v13 = GetLastError();
    v4 = v13;
    if ( v13 != 0 && (v13 & 0xFFFF0000) == 0 )
    {
      if ( v13 > 0 )
        v4 = (unsigned __int16)v13 | 0x80070000;
      v4 = v4 & 0x8000FFFF | 0x50200000;
    }
    if ( v4 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v4, (char *)L"GetAclInformation()");
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_86;
      }
      v12 = 160;
LABEL_29:
      WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, (unsigned int)v4);
      goto LABEL_86;
    }
  }
  v14 = 0;
  if ( (_DWORD)pAclInformation != 0 )
  {
    do
    {
      pAce = nullptr;
      if ( !GetAce(a2, v14, &pAce) )
      {
        v15 = GetLastError();
        v4 = v15;
        if ( v15 != 0 && (v15 & 0xFFFF0000) == 0 )
        {
          if ( v15 > 0 )
            v4 = (unsigned __int16)v15 | 0x80070000;
          v4 = v4 & 0x8000FFFF | 0x50210000;
        }
        if ( v4 < 0 )
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v4, (char *)L"GetAce()");
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v12 = 161;
            goto LABEL_29;
          }
          goto LABEL_86;
        }
      }
      if ( *(_BYTE *)pAce != 0 || !EqualSid(Sid, (char *)pAce + 8) )
      {
        v17 = pAclInformation;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 162, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids);
        }
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 3, v4, (char *)L"Deleting ACE");
        if ( !DeleteAce(a2, v14) )
        {
          v16 = GetLastError();
          v4 = v16;
          if ( v16 != 0 && (v16 & 0xFFFF0000) == 0 )
          {
            if ( v16 > 0 )
              v4 = (unsigned __int16)v16 | 0x80070000;
            v4 = v4 & 0x8000FFFF | 0x50220000;
          }
          if ( v4 < 0 )
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v4, (char *)L"DeleteAce()");
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v12 = 163;
              goto LABEL_29;
            }
            goto LABEL_86;
          }
        }
        --v14;
        v17 = pAclInformation - 1;
        LODWORD(pAclInformation) = pAclInformation - 1;
      }
      ++v14;
    }
    while ( v14 < v17 );
  }
  pListOfExplicitEntries.grfAccessPermissions = 0xFFFFFFFF;
  pListOfExplicitEntries.Trustee.pMultipleTrustee = nullptr;
  pListOfExplicitEntries.Trustee.MultipleTrusteeOperation = NO_MULTIPLE_TRUSTEE;
  pListOfExplicitEntries.Trustee.TrusteeForm = TRUSTEE_IS_SID;
  pListOfExplicitEntries.Trustee.ptstrName = (LPWCH)Sid;
  pListOfExplicitEntries.grfAccessMode = GRANT_ACCESS;
  pListOfExplicitEntries.grfInheritance = 3;
  pListOfExplicitEntries.Trustee.TrusteeType = TRUSTEE_IS_USER;
  v18 = SetEntriesInAclW(1u, &pListOfExplicitEntries, a2, &NewAcl);
  if ( v18 == 0
    || ((v18 & 0xFFFF0000) != 0
      ? (v4 = v18)
      : (v18 > 0 ? (v19 = (unsigned __int16)v18 | 0x80070000) : (v19 = v18), v4 = v19 & 0x8000FFFF | 0x50230000),
        v4 >= 0) )
  {
    v20 = NewAcl;
    NewAcl = nullptr;
    *a4 = v20;
    goto LABEL_86;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v4, (char *)L"SetEntriesInAcl(UserAccess)");
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v12 = 164;
    goto LABEL_29;
  }
LABEL_86:
  if ( Sid != nullptr )
    LocalFree(Sid);
  if ( NewAcl != nullptr )
    LocalFree(NewAcl);
  return (unsigned int)v4;
}

// ==================== 0x180028054: RdVhd::Uvhd::CDirectoryHelper::CopyFileExW(ushort const *,ushort const *,ulong (*)(_LARGE_INTEGER,_LARGE_INTEGER,_LARGE_INTEGER,_LARGE_INTEGER,ulong,ulong,void *,void *,void *),void *,int *,ulong) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::CopyFileExW(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int (*a4)(_LARGE_INTEGER, _LARGE_INTEGER, _LARGE_INTEGER, _LARGE_INTEGER, unsigned int, unsigned int, void *, void *, void *))
{
  unsigned int v6; // ebx
  signed int LastError; // eax
  const WCHAR *v8; // rbx
  const WCHAR *v9; // rax
  void **v11; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+38h] [rbp-48h]
  int v13; // [rsp+3Ch] [rbp-44h]
  int v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+44h] [rbp-3Ch]
  int v16; // [rsp+4Ch] [rbp-34h]
  int v17; // [rsp+50h] [rbp-30h]
  void **v18; // [rsp+58h] [rbp-28h] BYREF
  int v19; // [rsp+60h] [rbp-20h]
  int v20; // [rsp+64h] [rbp-1Ch]
  int v21; // [rsp+68h] [rbp-18h]
  __int64 v22; // [rsp+6Ch] [rbp-14h]
  int v23; // [rsp+74h] [rbp-Ch]
  int v24; // [rsp+78h] [rbp-8h]

  v6 = CopyFileExW(a2, a3, nullptr, nullptr, nullptr, 1u);
  if ( v6 == 0 && GetLastError() == 3 )
  {
    v20 = 128;
    v23 = 0;
    v22 = v6 & (unsigned int)v22;
    v21 &= v6;
    v24 = 0x8000000;
    v19 &= v6;
    v18 = &CPathString::`vftable';
    v13 = 128;
    v16 = 0;
    v15 = v6 & (unsigned int)v15;
    v14 &= v6;
    v17 = 0x8000000;
    v12 &= v6;
    v11 = &CPathString::`vftable';
    LastError = GetLastError();
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      LastError = LastError & 0x8000FFFF | 0x502A0000;
    }
    _TraceNrmRdvVmEx(
      (char *)L"UVHD",
      LastError,
      L"CopyFileExW failed for path '%s' '%s'. Trying with long path",
      a2,
      a3);
    v8 = RdVhd::Uvhd::CLongPath::TryConvertToLongPath(a3, (CPathString *)&v11);
    v9 = RdVhd::Uvhd::CLongPath::TryConvertToLongPath(a2, (CPathString *)&v18);
    v6 = CopyFileExW(v9, v8, nullptr, nullptr, nullptr, 1u);
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v11);
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v18);
  }
  return v6;
}

// ==================== 0x1800281c0: RdVhd::Uvhd::CDirectoryHelper::CopyFileOrFolder(ushort const *,ushort const *,ushort const *,ulong) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::CopyFileOrFolder(
        RdVhd::Uvhd::CDirectoryHelper *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned __int16 *v6; // r15
  __int64 v8; // rdi
  const unsigned __int16 *v9; // rdx
  unsigned int FileAttributesW; // esi
  RdVhd::Uvhd::IDirectoryIterator **v11; // r9
  __int64 result; // rax
  unsigned int v13; // r12d
  int Instance; // eax
  unsigned int v15; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // edi
  int DirectoryForUser; // eax
  signed int LastError; // eax
  const CPathString *v21; // rax
  const CPathString *v22; // rsi
  int v23; // eax
  int v24; // eax
  unsigned __int16 *v25; // r12
  int v26; // esi
  unsigned __int16 *v27; // r8
  unsigned __int16 *v28; // r15
  int v29; // r14d
  unsigned __int16 *v30; // rdx
  int v31; // eax
  unsigned int v32[2]; // [rsp+38h] [rbp-41h] BYREF
  void **v33; // [rsp+40h] [rbp-39h] BYREF
  int v34; // [rsp+48h] [rbp-31h]
  int v35; // [rsp+4Ch] [rbp-2Dh]
  int v36; // [rsp+50h] [rbp-29h]
  int v37; // [rsp+54h] [rbp-25h]
  unsigned __int16 *v38; // [rsp+58h] [rbp-21h]
  int v39; // [rsp+60h] [rbp-19h]
  void **v40; // [rsp+68h] [rbp-11h] BYREF
  int v41; // [rsp+70h] [rbp-9h]
  int v42; // [rsp+74h] [rbp-5h]
  int v43; // [rsp+78h] [rbp-1h]
  int v44; // [rsp+7Ch] [rbp+3h]
  unsigned __int16 *Src; // [rsp+80h] [rbp+7h]
  int v46; // [rsp+88h] [rbp+Fh]

  v6 = a2;
  v8 = 0;
  *(_QWORD *)v32 = 0;
  FileAttributesW = RdVhd::Uvhd::CDirectoryHelper::GetFileAttributesW(this, a2);
  if ( FileAttributesW == -1 )
  {
    result = 2;
  }
  else
  {
    result = 0;
    if ( (FileAttributesW & 0x400) == 0 )
    {
      v13 = a5;
      goto LABEL_7;
    }
  }
  v13 = a5;
  if ( (a5 & 1) != 0 )
    return result;
LABEL_7:
  if ( (FileAttributesW & 0x10) == 0 )
  {
    v15 = RdVhd::Uvhd::CDirectoryHelper::CopyFileW(this, v6, a3, v13);
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v15, L"CopyFile(%s, %s) has FAILED", v6, a3);
    if ( (v15 & 0x80000000) != 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 66, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v15);
    }
    goto LABEL_95;
  }
  Instance = RdVhd::Uvhd::IDirectoryIterator_CreateInstance(
               (RdVhd::Uvhd *)v6,
               v9,
               (RdVhd::Uvhd::CDirectoryIterator **)v32,
               v11);
  v15 = Instance;
  if ( Instance >= 0 )
  {
    v18 = RdVhd::Uvhd::CDirectoryHelper::GetFileAttributesW(this, a3);
    if ( v18 != -1
      || (DirectoryForUser = RdVhd::Uvhd::CDirectoryHelper::CreateDirectoryForUser(this, a3, a4, 1),
          v15 = DirectoryForUser,
          DirectoryForUser >= 0) )
    {
      if ( ((v13 & 2) != 0 && FileAttributesW != v18 || v18 == -1)
        && RdVhd::Uvhd::CDirectoryHelper::SetFileAttributesW(this, a3, FileAttributesW) == 0 )
      {
        LastError = GetLastError();
        if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
        {
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          LastError = LastError & 0x8000FFFF | 0x50280000;
        }
        _IfFailHrTraceRdvVmEx(
          (char *)L"UVHD",
          LastError,
          L"SetFileAttributes(%s, %d) has FAILED in CreateDirectoryForUser",
          a3,
          FileAttributesW);
      }
      v8 = *(_QWORD *)v32;
      while ( 1 )
      {
        v21 = (const CPathString *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        v22 = v21;
        if ( v21 == nullptr )
          goto LABEL_95;
        v42 = 128;
        Src = nullptr;
        v44 = 0;
        v43 = 0;
        v46 = 0x8000000;
        v41 = 0;
        v40 = &CPathString::`vftable';
        v35 = 128;
        v38 = nullptr;
        v37 = 0;
        v36 = 0;
        v39 = 0x8000000;
        v34 = 0;
        v33 = &CPathString::`vftable';
        v23 = CPathString::BuildPath((CPathString *)&v40, v6, v21);
        v15 = v23;
        if ( v23 < 0 )
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v23, (char *)L"Build path 'from'");
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 62, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v15);
          }
          goto LABEL_89;
        }
        v24 = CPathString::BuildPath((CPathString *)&v33, a3, v22);
        v15 = v24;
        if ( v24 < 0 )
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v24, (char *)L"Build path 'to'");
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 63, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v15);
          }
          goto LABEL_89;
        }
        v25 = v38;
        v26 = v34;
        if ( v34 < 0 )
          goto LABEL_42;
        if ( v38 != nullptr )
        {
          if ( *(_DWORD *)&v38[v37] != -272716322 )
            v26 = -2147024873;
          v34 = v26;
        }
        if ( v26 < 0 || (v27 = v38, v36 == 0) )
LABEL_42:
          v27 = &CBaseStringT<unsigned short>::m_EmptyString;
        v28 = Src;
        v29 = v41;
        if ( v41 < 0 )
          goto LABEL_50;
        if ( Src != nullptr )
        {
          if ( *(_DWORD *)&Src[v44] != -272716322 )
            v29 = -2147024873;
          v41 = v29;
        }
        if ( v29 < 0 || (v30 = Src, v43 == 0) )
LABEL_50:
          v30 = &CBaseStringT<unsigned short>::m_EmptyString;
        v15 = RdVhd::Uvhd::CDirectoryHelper::CopyFileOrFolder(this, v30, v27, a4, a5);
        if ( v26 < 0 )
          goto LABEL_58;
        if ( v25 != nullptr )
        {
          if ( *(_DWORD *)&v25[v37] != -272716322 )
            v26 = -2147024873;
          v34 = v26;
        }
        if ( v26 < 0 || v36 == 0 )
LABEL_58:
          v25 = &CBaseStringT<unsigned short>::m_EmptyString;
        if ( v29 < 0 )
          goto LABEL_66;
        if ( v28 != nullptr )
        {
          if ( *(_DWORD *)&v28[v44] != -272716322 )
            v29 = -2147024873;
          v41 = v29;
        }
        if ( v29 < 0 || v43 == 0 )
LABEL_66:
          v28 = &CBaseStringT<unsigned short>::m_EmptyString;
        _IfFailHrTraceRdvVmEx((char *)L"UVHD", v15, L"CopyFileOrFolder(%s, %s) has FAILED", v28, v25);
        if ( (v15 & 0x80000000) != 0 )
          break;
        v31 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        v15 = v31;
        if ( v31 < 0 )
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v31, (char *)L"Iterator move next");
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 65, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v15);
          }
LABEL_89:
          CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v33);
          CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v40);
          goto LABEL_95;
        }
        CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v33);
        CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v40);
        v6 = a2;
      }
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 64, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v15);
      }
      goto LABEL_89;
    }
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      DirectoryForUser,
      (char *)L"CreateDirectoryForUser");
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_14;
    }
    v17 = 61;
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      Instance,
      (char *)L"Create directory iterator");
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_14;
    }
    v17 = 60;
  }
  WPP_SF_d(*((_QWORD *)v16 + 2), v17, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v15);
LABEL_14:
  v8 = *(_QWORD *)v32;
LABEL_95:
  if ( v8 != 0 )
    (**(void (__fastcall ***)(__int64, __int64))v8)(v8, 1);
  return v15;
}

// ==================== 0x1800287a0: RdVhd::Uvhd::CDirectoryHelper::CopyFileW(ushort const *,ushort const *,ulong) ====================
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::CopyFileW(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int (*a4)(_LARGE_INTEGER, _LARGE_INTEGER, _LARGE_INTEGER, _LARGE_INTEGER, unsigned int, unsigned int, void *, void *, void *))
{
  char v4; // si
  unsigned int v8; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  const wchar_t *v11; // r9
  int v12; // eax
  RdVhd::Uvhd::CDirectoryHelper *v13; // rcx
  __int64 v14; // rdx
  signed int LastError; // eax

  v4 = (char)a4;
  v8 = 0;
  if ( a2 == nullptr )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 44;
      v11 = L"szPathFrom";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v9 + 2), v10, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v11);
    }
    return (unsigned int)-2147024809;
  }
  if ( a3 == nullptr )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024809;
    }
    v10 = 45;
    v11 = L"szPathTo";
    goto LABEL_6;
  }
  if ( ((unsigned __int8)a4 & 4) == 0 || RdVhd::Uvhd::CDirectoryHelper::GetFileAttributesW(this, a3) == -1 )
  {
    if ( (v4 & 2) != 0 && (v12 = RdVhd::Uvhd::CDirectoryHelper::DeleteFileW(this, a3), v8 = v12, v12 < 0) )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v12, (char *)L"DeleteFile");
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 46;
LABEL_32:
        WPP_SF_d(*((_QWORD *)v13 + 2), v14, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v8);
      }
    }
    else if ( (unsigned int)RdVhd::Uvhd::CDirectoryHelper::CopyFileExW(this, a2, a3, a4) == 0 )
    {
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
      {
        if ( LastError > 0 )
          v8 = (unsigned __int16)LastError | 0x80070000;
        v8 = v8 & 0x8000FFFF | 0x50090000;
      }
      if ( (v8 & 0x80000000) != 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v8, (char *)L"CopyFile");
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v14 = 47;
          goto LABEL_32;
        }
      }
    }
  }
  return v8;
}

// ==================== 0x180028980: RdVhd::Uvhd::CDirectoryHelper::CreateDirectoryForUser(ushort const *,ushort const *,int) ====================
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::CreateDirectoryForUser(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  const unsigned __int16 *v4; // rsi
  PSECURITY_DESCRIPTOR v7; // rbp
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // r14
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v12; // rax
  int v13; // ebx
  WCHAR *v14; // rdi
  signed int LastError; // eax
  HANDLE v16; // rax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+20h] [rbp-48h] BYREF
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+28h] [rbp-40h] BYREF

  v4 = L"D:PAI(A;OICI;FA;;;SY)(A;OICI;FA;;;BA)(A;OICI;FA;;;%s)(A;;0x00100020;;;S-1-15-3-65536-599108337-2355189375-1353122"
        "160-3480128286-3345335107-485756383-4087318168-230526575)";
  if ( a4 == 0 )
    v4 = L"D:PAI(A;OICI;FA;;;SY)(A;OICI;FA;;;%s)(A;;0x00100020;;;S-1-15-3-65536-599108337-2355189375-1353122160-3480128286"
          "-3345335107-485756383-4087318168-230526575)";
  v7 = nullptr;
  v8 = -1;
  v9 = -1;
  do
    ++v9;
  while ( v4[v9] != 0 );
  do
    ++v8;
  while ( a3[v8] != 0 );
  SecurityDescriptor = nullptr;
  v10 = v9 + v8 + 1;
  if ( !is_mul_ok(v10, 2u) )
  {
    v13 = -2147024362;
LABEL_21:
    if ( v13 >= 0 )
    {
      *(_QWORD *)&SecurityAttributes.nLength = 24;
      SecurityAttributes.lpSecurityDescriptor = v7;
      *(_QWORD *)&SecurityAttributes.bInheritHandle = 0;
      v13 = CreateNestedDirectory(a2, &SecurityAttributes);
      LocalFree(v7);
    }
    return (unsigned int)v13;
  }
  ProcessHeap = GetProcessHeap();
  v12 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 2 * v10);
  v13 = -2147024882;
  v14 = v12;
  if ( v12 != nullptr )
    v13 = 0;
  if ( v13 >= 0 )
  {
    v13 = StringCchPrintfW(v12, v10, v4, a3, SecurityDescriptor);
    if ( v13 >= 0 )
    {
      SecurityDescriptor = nullptr;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(v14, 1u, &SecurityDescriptor, nullptr) )
      {
        v7 = SecurityDescriptor;
        v13 = 0;
      }
      else
      {
        LastError = GetLastError();
        v13 = LastError;
        if ( LastError > 0 )
          v13 = (unsigned __int16)LastError | 0x80070000;
        if ( v13 >= 0 )
          v13 = -2147467259;
      }
    }
    if ( v14 != nullptr )
    {
      v16 = GetProcessHeap();
      if ( !HeapFree(v16, 0, v14) )
        GetLastError();
    }
    goto LABEL_21;
  }
  return (unsigned int)v13;
}

// ==================== 0x180028b34: RdVhd::Uvhd::CDirectoryHelper::CreateDirectoryW(ushort const *,_SECURITY_ATTRIBUTES *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::CreateDirectoryW(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2,
        _SECURITY_ATTRIBUTES *a3)
{
  unsigned int DirectoryW; // ebx
  signed int LastError; // eax
  const WCHAR *v6; // rax
  void **v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h]
  __int128 v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+40h] [rbp-18h]

  DirectoryW = CreateDirectoryW(a2, nullptr);
  if ( DirectoryW == 0 && GetLastError() == 3 )
  {
    HIDWORD(v9) = 128;
    HIDWORD(v10) = 0;
    *(_QWORD *)((char *)&v10 + 4) = DirectoryW & DWORD1(v10);
    LODWORD(v10) = DirectoryW & v10;
    LODWORD(v11) = 0x8000000;
    LODWORD(v9) = DirectoryW & v9;
    v8 = &CPathString::`vftable';
    LastError = GetLastError();
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      LastError = LastError & 0x8000FFFF | 0x50310000;
    }
    _TraceNrmRdvVmEx(
      (char *)L"UVHD",
      LastError,
      L"CreateDirectoryW failed for path '%s'. Trying with long path",
      a2,
      v8,
      v9,
      v10,
      v11);
    v6 = RdVhd::Uvhd::CLongPath::TryConvertToLongPath(a2, (CPathString *)&v8);
    DirectoryW = CreateDirectoryW(v6, nullptr);
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v8);
  }
  return DirectoryW;
}

// ==================== 0x180028c30: RdVhd::Uvhd::CDirectoryHelper::CreateFileForUser(ushort const *,ushort const *,int) ====================
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::CreateFileForUser(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  const unsigned __int16 *v4; // rdi
  __int64 v5; // r14
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  signed int v11; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v12; // rcx
  __int64 v13; // rdx
  int v14; // ecx
  unsigned __int16 *Buffer; // rax
  unsigned int v16; // r9d
  int v17; // eax
  int v18; // r10d
  const WCHAR *v19; // rcx
  RdVhd::Uvhd::CDirectoryHelper *v20; // rcx
  unsigned int v21; // r8d
  unsigned int v22; // r9d
  signed int LastError; // eax
  signed int v24; // eax
  unsigned int v26; // [rsp+30h] [rbp-21h]
  unsigned int v27; // [rsp+38h] [rbp-19h]
  void *v28; // [rsp+40h] [rbp-11h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-9h] BYREF
  _SECURITY_ATTRIBUTES v30; // [rsp+50h] [rbp-1h] BYREF
  void **v31; // [rsp+68h] [rbp+17h] BYREF
  int v32; // [rsp+70h] [rbp+1Fh]
  __int64 v33; // [rsp+74h] [rbp+23h]
  unsigned int v34; // [rsp+7Ch] [rbp+2Bh]
  unsigned int v35[2]; // [rsp+80h] [rbp+2Fh]
  int v36; // [rsp+88h] [rbp+37h]

  v33 = 128;
  *(_QWORD *)v35 = 0;
  v31 = &CBaseStringT<unsigned short>::`vftable';
  v4 = L"D:P(A;;FA;;;SY)(A;;FA;;;BA)(A;;FA;;;%s)";
  v34 = 0;
  v5 = -1;
  *(_QWORD *)&v30.bInheritHandle = 0;
  v36 = 0x8000000;
  v32 = 0;
  SecurityDescriptor = nullptr;
  if ( a4 == 0 )
    v4 = L"D:P(A;;FA;;;SY)(A;;FA;;;%s)";
  *(_OWORD *)&v30.nLength = 0;
  v8 = -1;
  do
    ++v8;
  while ( v4[v8] != 0 );
  v9 = -1;
  do
    ++v9;
  while ( a3[v9] != 0 );
  v10 = CBaseStringT<unsigned short>::EnsureSpace((CBaseStringT<unsigned short> *)&v31, (int)v8 + (int)v9 + 1);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v14 = v32;
    if ( v32 >= 0 && *(_QWORD *)v35 != 0 )
    {
      if ( *(_DWORD *)(*(_QWORD *)v35 + 2LL * v34) != -272716322 )
        v14 = -2147024873;
      v32 = v14;
    }
    Buffer = CBaseStringT<unsigned short>::GetBuffer((CBaseStringT<unsigned short> *)&v31);
    v17 = StringCchPrintfW(Buffer, v16, v4, a3);
    v11 = v17;
    if ( v17 >= 0 )
    {
      CBaseStringT<unsigned short>::SetLength((CBaseStringT<unsigned short> *)&v31);
      v18 = v32;
      if ( v32 < 0 )
        goto LABEL_29;
      v19 = *(const WCHAR **)v35;
      if ( *(_QWORD *)v35 != 0 )
      {
        if ( *(_DWORD *)(*(_QWORD *)v35 + 2LL * v34) != -272716322 )
          v18 = -2147024873;
        v32 = v18;
      }
      if ( v18 < 0 || HIDWORD(v33) == 0 )
LABEL_29:
        v19 = &CBaseStringT<unsigned short>::m_EmptyString;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(v19, 1u, &SecurityDescriptor, nullptr) )
        goto LABEL_41;
      LastError = GetLastError();
      v11 = LastError;
      if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
      {
        if ( LastError > 0 )
          v11 = (unsigned __int16)LastError | 0x80070000;
        v11 = v11 & 0x8000FFFF | 0x50070000;
      }
      if ( v11 >= 0 )
      {
LABEL_41:
        v30.lpSecurityDescriptor = SecurityDescriptor;
        v30.nLength = 24;
        v30.bInheritHandle = false;
        v5 = (__int64)RdVhd::Uvhd::CDirectoryHelper::CreateFileW(v20, a2, v21, v22, &v30, v26, v27, v28);
        if ( v5 == -1 )
        {
          v24 = GetLastError();
          v11 = v24;
          if ( v24 != 0 && (v24 & 0xFFFF0000) == 0 )
          {
            if ( v24 > 0 )
              v11 = (unsigned __int16)v24 | 0x80070000;
            v11 = v11 & 0x8000FFFF | 0x50080000;
          }
          if ( v11 < 0 )
          {
            RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v11, (char *)L"CreateFile()");
            v12 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v13 = 41;
              goto LABEL_52;
            }
          }
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v11,
          (char *)L"ConvertStringSecurityDescriptorToSecurityDescriptorW()");
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v13 = 40;
          goto LABEL_52;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v17, (char *)L"StringCchPrintf()");
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 39;
        goto LABEL_52;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v10, (char *)L"strSD.EnsureBuffer()");
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 38;
LABEL_52:
      WPP_SF_d(*((_QWORD *)v12 + 2), v13, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, (unsigned int)v11);
    }
  }
  if ( SecurityDescriptor != nullptr )
    LocalFree(SecurityDescriptor);
  if ( v5 != -1 )
    CloseHandle((HANDLE)v5);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v31);
  return (unsigned int)v11;
}

// ==================== 0x180028fc4: RdVhd::Uvhd::CDirectoryHelper::CreateFileW(ushort const *,ulong,ulong,_SECURITY_ATTRIBUTES *,ulong,ulong,void *) ====================
// Hidden C++ exception states: #wind=1
HANDLE __fastcall RdVhd::Uvhd::CDirectoryHelper::CreateFileW(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        _SECURITY_ATTRIBUTES *lpSecurityAttributes)
{
  HANDLE FileW; // rbx
  signed int LastError; // eax
  const WCHAR *v8; // rax
  void **v10; // [rsp+40h] [rbp-38h] BYREF
  int v11; // [rsp+48h] [rbp-30h]
  int v12; // [rsp+4Ch] [rbp-2Ch]
  int v13; // [rsp+50h] [rbp-28h]
  int v14; // [rsp+54h] [rbp-24h]
  __int64 v15; // [rsp+58h] [rbp-20h]
  int v16; // [rsp+60h] [rbp-18h]

  FileW = CreateFileW(a2, 0, 0, lpSecurityAttributes, 1u, 0x80u, nullptr);
  if ( FileW == (HANDLE)-1LL && GetLastError() == 3 )
  {
    v12 = 128;
    v15 = 0;
    v14 = 0;
    v13 = 0;
    v16 = 0x8000000;
    v11 = 0;
    v10 = &CPathString::`vftable';
    LastError = GetLastError();
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      LastError = LastError & 0x8000FFFF | 0x502B0000;
    }
    _TraceNrmRdvVmEx((char *)L"UVHD", LastError, L"CreateFileW failed for path '%s'. Trying with long path", a2);
    v8 = RdVhd::Uvhd::CLongPath::TryConvertToLongPath(a2, (CPathString *)&v10);
    FileW = CreateFileW(v8, 0, 0, lpSecurityAttributes, 1u, 0x80u, nullptr);
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v10);
  }
  return FileW;
}

// ==================== 0x180029360: RdVhd::Uvhd::CDirectoryHelper::CreateSymbolicLinkW(ushort const *,ushort const *,ulong) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::CreateSymbolicLinkW(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        DWORD a4)
{
  signed int LastError; // eax
  const WCHAR *v8; // rbx
  const WCHAR *v9; // rax
  signed int v10; // eax
  bool v11; // sf
  void **v13; // [rsp+30h] [rbp-50h] BYREF
  int v14; // [rsp+38h] [rbp-48h]
  int v15; // [rsp+3Ch] [rbp-44h]
  int v16; // [rsp+40h] [rbp-40h]
  int v17; // [rsp+44h] [rbp-3Ch]
  __int64 v18; // [rsp+48h] [rbp-38h]
  int v19; // [rsp+50h] [rbp-30h]
  void **v20; // [rsp+58h] [rbp-28h] BYREF
  int v21; // [rsp+60h] [rbp-20h]
  int v22; // [rsp+64h] [rbp-1Ch]
  int v23; // [rsp+68h] [rbp-18h]
  int v24; // [rsp+6Ch] [rbp-14h]
  __int64 v25; // [rsp+70h] [rbp-10h]
  int v26; // [rsp+78h] [rbp-8h]

  if ( CreateSymbolicLinkW(a2, a3, a4) == 0 && GetLastError() == 3 )
  {
    v22 = 128;
    v25 = 0;
    v24 = 0;
    v23 = 0;
    v26 = 0x8000000;
    v21 = 0;
    v20 = &CPathString::`vftable';
    v15 = 128;
    v18 = 0;
    v17 = 0;
    v16 = 0;
    v19 = 0x8000000;
    v14 = 0;
    v13 = &CPathString::`vftable';
    LastError = GetLastError();
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      LastError = LastError & 0x8000FFFF | 0x502C0000;
    }
    _TraceNrmRdvVmEx(
      (char *)L"UVHD",
      LastError,
      L"CreateSymbolicLink failed for path '%s' '%s'. Trying with long path",
      a2,
      a3);
    v8 = RdVhd::Uvhd::CLongPath::TryConvertToLongPath(a3, (CPathString *)&v13);
    v9 = RdVhd::Uvhd::CLongPath::TryConvertToLongPath(a2, (CPathString *)&v20);
    if ( CreateSymbolicLinkW(v9, v8, a4) == 0 )
    {
      v10 = GetLastError();
      v11 = v10 < 0;
      if ( v10 != 0 )
      {
        if ( (v10 & 0xFFFF0000) == 0 )
        {
          if ( v10 > 0 )
            v10 = (unsigned __int16)v10 | 0x80070000;
          v10 = v10 & 0x8000FFFF | 0x50160000;
        }
        v11 = v10 < 0;
      }
      if ( v11
        && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          115,
          &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids,
          (unsigned int)v10);
      }
    }
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v13);
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v20);
  }
  return 0;
}

// ==================== 0x180029530: RdVhd::Uvhd::CDirectoryHelper::DeleteFileOrFolder(ushort const *,ulong) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::DeleteFileOrFolder(
        RdVhd::Uvhd::CDirectoryHelper *this,
        unsigned __int16 *a2,
        int a3)
{
  RdVhd::Uvhd::CDirectoryIterator *v6; // r14
  int v7; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  unsigned int FileAttributesW; // eax
  const unsigned __int16 *v11; // rdx
  RdVhd::Uvhd::IDirectoryIterator **v12; // r9
  unsigned int v13; // r12d
  int v14; // eax
  const CPathString *v15; // rax
  int v16; // eax
  unsigned __int16 *v17; // r15
  int v18; // esi
  unsigned __int16 *v19; // rdx
  int v20; // eax
  void **v22; // [rsp+20h] [rbp-30h] BYREF
  int v23; // [rsp+28h] [rbp-28h]
  __int64 v24; // [rsp+2Ch] [rbp-24h]
  int v25; // [rsp+34h] [rbp-1Ch]
  unsigned __int16 *Src; // [rsp+38h] [rbp-18h]
  int v27; // [rsp+40h] [rbp-10h]
  int v28; // [rsp+98h] [rbp+48h]
  RdVhd::Uvhd::CDirectoryIterator *v29; // [rsp+A8h] [rbp+58h] BYREF

  v6 = nullptr;
  v29 = nullptr;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        69,
        &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids,
        L"szPathToDelete");
    }
    v7 = -2147024809;
    goto LABEL_77;
  }
  if ( (a3 & 0x18) == 0x18 )
  {
    v7 = -2147024809;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      -2147024809,
      (char *)L"DeleteFileOrFolder(): Cannot delete into CleanupFolder AND leave root folder in place");
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_77;
    }
    v9 = 70;
    goto LABEL_76;
  }
  FileAttributesW = RdVhd::Uvhd::CDirectoryHelper::GetFileAttributesW(this, a2);
  if ( FileAttributesW == -1 )
  {
    v7 = 1;
    goto LABEL_77;
  }
  if ( (a3 & 0x10) != 0 )
  {
    v7 = RdVhd::Uvhd::CDirectoryHelper::MoveIntoCleanupFolder(this, a2);
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v7, L"MoveIntoCleanupFolder(%s)", a2);
    if ( v7 >= 0 )
      goto LABEL_77;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_77;
    }
    v9 = 71;
    goto LABEL_76;
  }
  if ( (FileAttributesW & 0x10) == 0 )
  {
    v7 = RdVhd::Uvhd::CDirectoryHelper::DeleteFileW(this, a2);
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v7, L"DeleteFile(%s)", a2);
    if ( v7 >= 0 )
      goto LABEL_77;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_77;
    }
    v9 = 77;
LABEL_76:
    WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, (unsigned int)v7);
    goto LABEL_77;
  }
  if ( (FileAttributesW & 0x400) == 0 )
  {
    v28 = a3 & 8;
    v13 = a3 & 0xFFFFFFF7;
    v14 = RdVhd::Uvhd::IDirectoryIterator_CreateInstance((RdVhd::Uvhd *)a2, v11, &v29, v12);
    v7 = v14;
    if ( v14 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v14,
        (char *)L"Create directory iterator");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          72,
          &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids,
          (unsigned int)v7);
      }
      v6 = v29;
      goto LABEL_77;
    }
    v6 = v29;
    while ( 1 )
    {
      v15 = (const CPathString *)(*(__int64 (__fastcall **)(RdVhd::Uvhd::CDirectoryIterator *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( v15 == nullptr )
        break;
      v24 = 128;
      Src = nullptr;
      v25 = 0;
      v27 = 0x8000000;
      v23 = 0;
      v22 = &CPathString::`vftable';
      v16 = CPathString::BuildPath((CPathString *)&v22, a2, v15);
      v7 = v16;
      if ( v16 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v16, (char *)L"Build path 'to delete'");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            73,
            &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids,
            (unsigned int)v7);
        }
        goto LABEL_64;
      }
      v17 = Src;
      v18 = v23;
      if ( v23 < 0 )
        goto LABEL_38;
      if ( Src != nullptr )
      {
        if ( *(_DWORD *)&Src[v25] != -272716322 )
          v18 = -2147024873;
        v23 = v18;
      }
      if ( v18 < 0 || (v19 = Src, HIDWORD(v24) == 0) )
LABEL_38:
        v19 = &CBaseStringT<unsigned short>::m_EmptyString;
      v7 = RdVhd::Uvhd::CDirectoryHelper::DeleteFileOrFolder(this, v19, v13);
      if ( v18 < 0 )
        goto LABEL_46;
      if ( v17 != nullptr )
      {
        if ( *(_DWORD *)&v17[v25] != -272716322 )
          v18 = -2147024873;
        v23 = v18;
      }
      if ( v18 < 0 || HIDWORD(v24) == 0 )
LABEL_46:
        v17 = &CBaseStringT<unsigned short>::m_EmptyString;
      _IfFailHrTraceRdvVmEx((char *)L"UVHD", v7, L"DeleteFileOrFolder(%s)", v17);
      if ( v7 < 0 )
      {
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            74,
            &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids,
            (unsigned int)v7);
        }
        goto LABEL_64;
      }
      v20 = (*(__int64 (__fastcall **)(RdVhd::Uvhd::CDirectoryIterator *))(*(_QWORD *)v6 + 8LL))(v6);
      v7 = v20;
      if ( v20 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v20, (char *)L"Iterator move next");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            75,
            &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids,
            (unsigned int)v7);
        }
LABEL_64:
        CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v22);
        goto LABEL_77;
      }
      CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v22);
    }
    if ( v28 != 0 )
    {
LABEL_77:
      if ( v6 != nullptr )
        (**(void (__fastcall ***)(RdVhd::Uvhd::CDirectoryIterator *, __int64))v6)(v6, 1);
      return (unsigned int)v7;
    }
  }
  v7 = RdVhd::Uvhd::CDirectoryHelper::DeleteFolder(this, a2);
  _IfFailHrTraceRdvVmEx((char *)L"UVHD", v7, L"DeleteFolder(%s)", a2);
  if ( v7 >= 0 )
    goto LABEL_77;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
  {
    goto LABEL_77;
  }
  v9 = 76;
  goto LABEL_76;
}

// ==================== 0x180029a30: RdVhd::Uvhd::CDirectoryHelper::DeleteFileW(ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::DeleteFileW(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2)
{
  signed int v4; // ebx
  unsigned int FileAttributesW; // eax
  signed int LastError; // eax
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  const WCHAR *v9; // rax
  signed int v10; // eax
  void **v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-28h]
  __int64 v15; // [rsp+38h] [rbp-20h]
  __int64 v16; // [rsp+40h] [rbp-18h]

  v4 = 0;
  v15 = 0;
  v14 = 0;
  LODWORD(v16) = 0x8000000;
  v13 = 0x8000000000LL;
  v12 = &CPathString::`vftable';
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        50,
        &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids,
        L"szFileToDelete");
    }
    v4 = -2147024809;
    goto LABEL_32;
  }
  FileAttributesW = RdVhd::Uvhd::CDirectoryHelper::GetFileAttributesW(this, a2);
  if ( FileAttributesW == -1 )
  {
    v4 = 1;
    goto LABEL_32;
  }
  if ( RdVhd::Uvhd::CDirectoryHelper::SetFileAttributesW(this, a2, FileAttributesW & 0xFFFFFFF8) == 0 )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
      v4 = v4 & 0x8000FFFF | 0x500A0000;
    }
    if ( v4 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v4, (char *)L"SetFileAttributes");
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_32;
      }
      v8 = 51;
LABEL_19:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, (unsigned int)v4);
      goto LABEL_32;
    }
  }
  v9 = RdVhd::Uvhd::CLongPath::TryConvertToLongPath(a2, (CPathString *)&v12);
  if ( !DeleteFileW(v9) )
  {
    v10 = GetLastError();
    v4 = v10;
    if ( v10 != 0 && (v10 & 0xFFFF0000) == 0 )
    {
      if ( v10 > 0 )
        v4 = (unsigned __int16)v10 | 0x80070000;
      v4 = v4 & 0x8000FFFF | 0x500B0000;
    }
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v4, L"::DeleteFileW(%s)", a2, v12, v13, v14, v15, v16);
    if ( v4 < 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 52;
        goto LABEL_19;
      }
    }
  }
LABEL_32:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v12);
  return (unsigned int)v4;
}

// ==================== 0x180029c40: RdVhd::Uvhd::CDirectoryHelper::DeleteFolder(ushort const *) ====================
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::DeleteFolder(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2)
{
  signed int v4; // ebx
  unsigned int FileAttributesW; // eax
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  signed int LastError; // eax
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  signed int v10; // eax

  v4 = 0;
  FileAttributesW = RdVhd::Uvhd::CDirectoryHelper::GetFileAttributesW(this, a2);
  if ( FileAttributesW == -1 )
    return 1;
  if ( RdVhd::Uvhd::CDirectoryHelper::SetFileAttributesW(this, a2, FileAttributesW & 0xFFFFFFF8) != 0 )
    goto LABEL_23;
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
  {
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    v4 = v4 & 0x8000FFFF | 0x500C0000;
  }
  if ( v4 >= 0 )
  {
LABEL_23:
    if ( RdVhd::Uvhd::CDirectoryHelper::RemoveDirectoryW(v6, a2) == 0 )
    {
      v10 = GetLastError();
      v4 = v10;
      if ( v10 != 0 && (v10 & 0xFFFF0000) == 0 )
      {
        if ( v10 > 0 )
          v4 = (unsigned __int16)v10 | 0x80070000;
        v4 = v4 & 0x8000FFFF | 0x500D0000;
      }
      _IfFailHrTraceRdvVmEx((char *)L"UVHD", v4, L"::RemoveDirectory(%s)", a2);
      if ( v4 < 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = 56;
          goto LABEL_13;
        }
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v4, (char *)L"SetFileAttributes");
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 55;
LABEL_13:
      WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, (unsigned int)v4);
    }
  }
  return (unsigned int)v4;
}

// ==================== 0x180029db8: RdVhd::Uvhd::CDirectoryHelper::DeleteSD(void *) ====================
void __fastcall RdVhd::Uvhd::CDirectoryHelper::DeleteSD(RdVhd::Uvhd::CDirectoryHelper *this, HLOCAL *a2)
{
  SIZE_T v3; // rax
  HLOCAL *v4; // rcx
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rsi
  HLOCAL *v8; // rdi

  if ( a2 != nullptr )
  {
    if ( *((__int16 *)a2 + 1) >= 0 )
    {
      v3 = LocalSize(a2);
      v4 = (HLOCAL *)a2[4];
      v5 = (unsigned __int64)a2[1];
      v6 = (unsigned __int64)a2[2];
      v7 = (unsigned __int64)a2[3];
      v8 = (HLOCAL *)((char *)a2 + v3);
      if ( v4 != nullptr && (v4 >= v8 || v4 < a2) )
        LocalFree(v4);
      if ( v5 != 0 && (v5 >= (unsigned __int64)v8 || v5 < (unsigned __int64)a2) )
        LocalFree(a2[1]);
      if ( v6 != 0 && (v6 >= (unsigned __int64)v8 || v6 < (unsigned __int64)a2) )
        LocalFree(a2[2]);
      if ( v7 != 0 && (v7 >= (unsigned __int64)v8 || v7 < (unsigned __int64)a2) )
        LocalFree(a2[3]);
    }
    LocalFree(a2);
  }
}

// ==================== 0x180029ec0: RdVhd::Uvhd::CDirectoryHelper::DeleteVolumeMountPointW(ushort const *) ====================
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::DeleteVolumeMountPointW(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  signed int LastError; // eax

  v3 = 0;
  if ( !DeleteVolumeMountPointW(a2) )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
      v3 = v3 & 0x8000FFFF | 0x50150000;
    }
    _IfFailHrTraceRdvVmEx((char *)L"UVHD", v3, L"DeleteVolumeMountPointW(%s)", a2);
    if ( (v3 & 0x80000000) != 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 104, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v3);
    }
  }
  return v3;
}

// ==================== 0x180029f80: RdVhd::Uvhd::CDirectoryHelper::EnsureCleanupFolder(void) ====================
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::EnsureCleanupFolder(RdVhd::Uvhd::CDirectoryHelper *this)
{
  unsigned int v2; // ebx
  const unsigned __int16 *v3; // rbp
  __int64 v4; // rcx
  const unsigned __int16 *v5; // rdx
  RdVhd::Uvhd::CDirectoryHelper **v6; // rsi
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  _SECURITY_ATTRIBUTES *v8; // r8
  const unsigned __int16 *v9; // rdx
  signed int LastError; // eax
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  const unsigned __int16 *v13; // rdx
  unsigned int v14; // r8d
  signed int v15; // eax

  v2 = 0;
  v3 = &CBaseStringT<unsigned short>::m_EmptyString;
  if ( *((int *)this + 4) < 0 )
    goto LABEL_5;
  v4 = *((_QWORD *)this + 4);
  if ( v4 != 0 && *(_DWORD *)(v4 + 2LL * *((unsigned int *)this + 7)) != -272716322 )
  {
    *((_DWORD *)this + 4) = -2147024873;
LABEL_5:
    v5 = &CBaseStringT<unsigned short>::m_EmptyString;
    v6 = (RdVhd::Uvhd::CDirectoryHelper **)((char *)this + 32);
    goto LABEL_6;
  }
  if ( *((_DWORD *)this + 6) == 0 )
    goto LABEL_5;
  v6 = (RdVhd::Uvhd::CDirectoryHelper **)((char *)this + 32);
  v5 = *((const unsigned __int16 **)this + 4);
LABEL_6:
  if ( RdVhd::Uvhd::CDirectoryHelper::GetFileAttributesW(this, v5) != -1 )
    return v2;
  if ( *((int *)this + 4) < 0 )
    goto LABEL_14;
  v7 = *v6;
  if ( *v6 != nullptr && *(_DWORD *)((char *)v7 + 2 * *((unsigned int *)this + 7)) != -272716322 )
  {
    *((_DWORD *)this + 4) = -2147024873;
LABEL_14:
    v9 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_15;
  }
  v9 = (const unsigned __int16 *)*v6;
  if ( *((_DWORD *)this + 6) == 0 )
    goto LABEL_14;
LABEL_15:
  if ( (unsigned int)RdVhd::Uvhd::CDirectoryHelper::CreateDirectoryW(v7, v9, v8) == 0 )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        v2 = (unsigned __int16)LastError | 0x80070000;
      v2 = v2 & 0x8000FFFF | 0x50120000;
    }
    if ( (v2 & 0x80000000) != 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v2,
        (char *)L"CreateDirectory(m_strCleanupFolderPath) FAILED");
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 93;
LABEL_49:
        WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v2);
        return v2;
      }
      return v2;
    }
  }
  if ( *((int *)this + 4) >= 0 )
  {
    if ( *v6 == nullptr || *(_DWORD *)((char *)*v6 + 2 * *((unsigned int *)this + 7)) == -272716322 )
    {
      v13 = (const unsigned __int16 *)*v6;
      if ( *((_DWORD *)this + 6) != 0 )
        goto LABEL_32;
    }
    else
    {
      *((_DWORD *)this + 4) = -2147024873;
    }
  }
  v13 = &CBaseStringT<unsigned short>::m_EmptyString;
LABEL_32:
  v14 = RdVhd::Uvhd::CDirectoryHelper::GetFileAttributesW(this, v13) | 0x2006;
  if ( *((int *)this + 4) >= 0 )
  {
    if ( *v6 == nullptr || *(_DWORD *)((char *)*v6 + 2 * *((unsigned int *)this + 7)) == -272716322 )
    {
      if ( *((_DWORD *)this + 6) != 0 )
        v3 = (const unsigned __int16 *)*v6;
    }
    else
    {
      *((_DWORD *)this + 4) = -2147024873;
    }
  }
  if ( RdVhd::Uvhd::CDirectoryHelper::SetFileAttributesW(this, v3, v14) == 0 )
  {
    v15 = GetLastError();
    v2 = v15;
    if ( v15 != 0 && (v15 & 0xFFFF0000) == 0 )
    {
      if ( v15 > 0 )
        v2 = (unsigned __int16)v15 | 0x80070000;
      v2 = v2 & 0x8000FFFF | 0x50130000;
    }
    if ( (v2 & 0x80000000) != 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v2,
        (char *)L"::SetFileAttributes(m_strCleanupFolderPath) FAILED");
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 94;
        goto LABEL_49;
      }
    }
  }
  return v2;
}

// ==================== 0x18002a2ec: RdVhd::Uvhd::CDirectoryHelper::GetDefaultSD(ushort const *,void * *) ====================
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::GetDefaultSD(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2,
        void **a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  const wchar_t *v7; // r9
  unsigned int v8; // ebx
  int v9; // eax
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  const WCHAR *v16; // r10
  signed int LastError; // eax
  void **v19; // [rsp+20h] [rbp-30h] BYREF
  int v20; // [rsp+28h] [rbp-28h]
  __int64 v21; // [rsp+2Ch] [rbp-24h]
  int v22; // [rsp+34h] [rbp-1Ch]
  LPCWSTR StringSecurityDescriptor; // [rsp+38h] [rbp-18h]
  int v24; // [rsp+40h] [rbp-10h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp+20h] BYREF

  v21 = 128;
  StringSecurityDescriptor = nullptr;
  v19 = &CBaseStringT<unsigned short>::`vftable';
  v22 = 0;
  v20 = 0;
  SecurityDescriptor = nullptr;
  v24 = 0x8000000;
  if ( a2 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 148;
      v7 = L"szUserSID";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v5 + 2), v6, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v7);
    }
LABEL_7:
    v8 = 0x80070057;
    goto LABEL_51;
  }
  if ( a3 == nullptr )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v6 = 149;
    v7 = L"ppDefaultSD";
    goto LABEL_6;
  }
  *a3 = nullptr;
  v9 = CBaseStringT<unsigned short>::Append(
         (CBaseStringT<unsigned short> *)&v19,
         L"D:PAI(A;OICI;FA;;;SY)(A;OICI;FA;;;BA)(A;OICI;FA;;;",
         0x32u);
  v8 = v9;
  if ( v9 >= 0 )
  {
    v12 = -1;
    do
      ++v12;
    while ( a2[v12] != 0 );
    v13 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v19, a2, v12);
    v8 = v13;
    if ( v13 >= 0 )
    {
      v14 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v19, L")", 1u);
      v8 = v14;
      if ( v14 >= 0 )
      {
        v15 = v20;
        if ( v20 < 0 )
          goto LABEL_38;
        v16 = StringSecurityDescriptor;
        if ( StringSecurityDescriptor != nullptr )
        {
          if ( *(_DWORD *)&StringSecurityDescriptor[v22] != -272716322 )
            v15 = -2147024873;
          v20 = v15;
        }
        if ( v15 < 0 || HIDWORD(v21) == 0 )
LABEL_38:
          v16 = &CBaseStringT<unsigned short>::m_EmptyString;
        if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(v16, 1u, &SecurityDescriptor, nullptr) )
          goto LABEL_50;
        LastError = GetLastError();
        v8 = LastError;
        if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
        {
          if ( LastError > 0 )
            v8 = (unsigned __int16)LastError | 0x80070000;
          v8 = v8 & 0x8000FFFF | 0x50190000;
        }
        if ( (v8 & 0x80000000) == 0 )
        {
LABEL_50:
          *a3 = SecurityDescriptor;
          SecurityDescriptor = nullptr;
        }
        else
        {
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            v8,
            (char *)L"ConvertStringSecurityDescriptorToSecurityDescriptorW()");
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 153;
            goto LABEL_18;
          }
        }
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v14,
          (char *)L"strNewSD.Append(L\")\")");
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 152;
          goto LABEL_18;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v13,
        (char *)L"strNewSD.Append(szUserSID)");
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 151;
        goto LABEL_18;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v9,
      (char *)L"strNewSD.Set(L\"D:PAI(A;OICI;FA;;;SY)(A;OICI;FA;;;BA)(A;OICI;FA;;;\")");
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 150;
LABEL_18:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v8);
    }
  }
LABEL_51:
  if ( SecurityDescriptor != nullptr )
    LocalFree(SecurityDescriptor);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v19);
  return v8;
}

// ==================== 0x18002a630: RdVhd::Uvhd::CDirectoryHelper::GetFileAttributesW(ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::GetFileAttributesW(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2)
{
  DWORD FileAttributesW; // ebx
  const WCHAR *v4; // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  FileAttributesW = GetFileAttributesW(a2);
  if ( FileAttributesW == -1 && GetLastError() == 3 )
  {
    *(_QWORD *)((char *)&v7 + 4) = 128;
    HIDWORD(v7) = 0;
    LODWORD(v8) = 0x8000000;
    LODWORD(v7) = 0;
    _TraceNrmRdvVmEx(
      (char *)L"UVHD",
      -1,
      L"GetFileAttributesW failed for path '%s'. Trying with long path",
      a2,
      &CPathString::`vftable',
      v7,
      0,
      v8);
    v4 = RdVhd::Uvhd::CLongPath::TryConvertToLongPath(a2, (CPathString *)&v6);
    FileAttributesW = GetFileAttributesW(v4);
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v6);
  }
  return FileAttributesW;
}

// ==================== 0x18002a6e8: RdVhd::Uvhd::CDirectoryHelper::GetFileSecurityW(ushort const *,ulong,void *,ulong,ulong *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::GetFileSecurityW(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2,
        __int64 a3,
        void *a4,
        DWORD nLength,
        unsigned int *lpnLengthNeeded)
{
  unsigned int FileSecurityW; // ebx
  signed int LastError; // eax
  const WCHAR *v10; // rax
  void **v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h]
  int v14; // [rsp+3Ch] [rbp-2Ch]
  int v15; // [rsp+40h] [rbp-28h]
  __int64 v16; // [rsp+44h] [rbp-24h]
  int v17; // [rsp+4Ch] [rbp-1Ch]
  int v18; // [rsp+50h] [rbp-18h]

  FileSecurityW = GetFileSecurityW(a2, 4u, a4, nLength, lpnLengthNeeded);
  if ( FileSecurityW == 0 && GetLastError() == 123 )
  {
    v14 = 128;
    v17 = 0;
    v16 = FileSecurityW & (unsigned int)v16;
    v15 &= FileSecurityW;
    v18 = 0x8000000;
    v13 &= FileSecurityW;
    v12 = &CPathString::`vftable';
    LastError = GetLastError();
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      LastError = LastError & 0x8000FFFF | 0x502D0000;
    }
    _TraceNrmRdvVmEx((char *)L"UVHD", LastError, L"GetFileSecurityW failed for path '%s'. Trying with long path", a2);
    v10 = RdVhd::Uvhd::CLongPath::TryConvertToLongPath(a2, (CPathString *)&v12);
    FileSecurityW = GetFileSecurityW(v10, 4u, a4, nLength, lpnLengthNeeded);
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v12);
  }
  return FileSecurityW;
}

// ==================== 0x18002a81c: RdVhd::Uvhd::CDirectoryHelper::Initialize(void) ====================
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::Initialize(RdVhd::Uvhd::CDirectoryHelper *this)
{
  CBaseStringT<unsigned short> *v2; // rsi
  int v3; // eax
  unsigned int v4; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  DWORD v8; // eax
  unsigned __int16 *Buffer; // rax
  signed int LastError; // eax
  int v11; // eax
  int appended; // eax
  DWORD cchSize; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RdVhd::Uvhd::CDirectoryHelper *)((char *)this + 8);
  v3 = CBaseStringT<unsigned short>::EnsureSpace((RdVhd::Uvhd::CDirectoryHelper *)((char *)this + 8), 0x104u);
  v4 = v3;
  if ( v3 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v3,
      (char *)L"m_strCleanupFolderPath.EnsureBuffer(MAX_PATH)");
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 16;
LABEL_33:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v4);
      return v4;
    }
    return v4;
  }
  if ( *((int *)this + 4) >= 0 )
  {
    v7 = *((_QWORD *)this + 4);
    if ( v7 == 0 || *(_DWORD *)(v7 + 2LL * *((unsigned int *)this + 7)) == -272716322 )
    {
      v8 = *((_DWORD *)this + 7);
      goto LABEL_11;
    }
    *((_DWORD *)this + 4) = -2147024873;
  }
  v8 = 0;
LABEL_11:
  cchSize = v8;
  Buffer = CBaseStringT<unsigned short>::GetBuffer(v2);
  if ( GetProfilesDirectoryW(Buffer, &cchSize) )
    goto LABEL_23;
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
  {
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    v4 = v4 & 0x8000FFFF | 0x50010000;
  }
  if ( (v4 & 0x80000000) == 0 )
  {
LABEL_23:
    v11 = CBaseStringT<unsigned short>::SetLength(v2);
    v4 = v11;
    if ( v11 >= 0 )
    {
      appended = CPathString::AppendPath(v2, L"UvhdCleanupBin");
      v4 = appended;
      if ( appended < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          appended,
          (char *)L"m_strCleanupFolderPath.AppendPath(CLEANUP_FOLDER_NAME)");
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v6 = 19;
          goto LABEL_33;
        }
      }
    }
    else
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v11,
        (char *)L"m_strCleanupFolderPath.SetLength()");
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 18;
        goto LABEL_33;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v4,
      (char *)L"GetProfilesDirectory() FAILED");
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 17;
      goto LABEL_33;
    }
  }
  return v4;
}

// ==================== 0x18002acf0: RdVhd::Uvhd::CDirectoryHelper::MoveFileOrFolder(ushort const *,ushort const *,ushort const *,ulong) ====================
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::MoveFileOrFolder(
        RdVhd::Uvhd::CDirectoryHelper *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  int v11; // eax

  v7 = RdVhd::Uvhd::CDirectoryHelper::CopyFileOrFolder(this, a2, a3, a4, a5);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v11 = RdVhd::Uvhd::CDirectoryHelper::DeleteFileOrFolder(this, a2, a5);
    v8 = v11;
    if ( v11 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v11,
        (char *)L"DeleteFileOrFolder() in MoveFileOrFolder() has FAILED");
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 98;
        goto LABEL_11;
      }
    }
  }
  else
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v7,
      (char *)L"CopyFileOrFolder() in MoveFileOrFolder() has FAILED");
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 97;
LABEL_11:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v8);
    }
  }
  return v8;
}

// ==================== 0x18002ade4: RdVhd::Uvhd::CDirectoryHelper::MoveFileW(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::MoveFileW(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v5; // ebx
  signed int LastError; // eax
  const WCHAR *v7; // rbx
  const WCHAR *v8; // rax
  void **v10; // [rsp+30h] [rbp-50h] BYREF
  int v11; // [rsp+38h] [rbp-48h]
  int v12; // [rsp+3Ch] [rbp-44h]
  int v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+44h] [rbp-3Ch]
  int v15; // [rsp+4Ch] [rbp-34h]
  int v16; // [rsp+50h] [rbp-30h]
  void **v17; // [rsp+58h] [rbp-28h] BYREF
  int v18; // [rsp+60h] [rbp-20h]
  int v19; // [rsp+64h] [rbp-1Ch]
  int v20; // [rsp+68h] [rbp-18h]
  __int64 v21; // [rsp+6Ch] [rbp-14h]
  int v22; // [rsp+74h] [rbp-Ch]
  int v23; // [rsp+78h] [rbp-8h]

  v5 = MoveFileW(a2, a3);
  if ( v5 == 0 && GetLastError() == 3 )
  {
    v19 = 128;
    v22 = 0;
    v21 = v5 & (unsigned int)v21;
    v20 &= v5;
    v23 = 0x8000000;
    v18 &= v5;
    v17 = &CPathString::`vftable';
    v12 = 128;
    v15 = 0;
    v14 = v5 & (unsigned int)v14;
    v13 &= v5;
    v16 = 0x8000000;
    v11 &= v5;
    v10 = &CPathString::`vftable';
    LastError = GetLastError();
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      LastError = LastError & 0x8000FFFF | 0x50300000;
    }
    _TraceNrmRdvVmEx((char *)L"UVHD", LastError, L"MoveFileW failed for paths '%s' '%s'. Trying with long path", a2, a3);
    v7 = RdVhd::Uvhd::CLongPath::TryConvertToLongPath(a3, (CPathString *)&v10);
    v8 = RdVhd::Uvhd::CLongPath::TryConvertToLongPath(a2, (CPathString *)&v17);
    v5 = MoveFileW(v8, v7);
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v10);
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v17);
  }
  return v5;
}

// ==================== 0x18002af24: RdVhd::Uvhd::CDirectoryHelper::MoveIntoCleanupFolder(ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::MoveIntoCleanupFolder(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2)
{
  signed int v4; // edi
  int v5; // eax
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  wchar_t *v8; // rax
  const unsigned __int16 *v9; // rax
  int v10; // eax
  RPC_STATUS v11; // eax
  RPC_STATUS v12; // eax
  RdVhd::Uvhd::CDirectoryHelper *v13; // rcx
  DWORD TickCount; // r14d
  const unsigned __int16 *v15; // r15
  int v16; // esi
  const unsigned __int16 *v17; // r8
  int v18; // ebx
  DWORD v19; // eax
  unsigned int v20; // r8d
  WCHAR *v21; // rax
  WCHAR *v22; // rax
  RdVhd::Uvhd::CDirectoryHelper *v23; // rcx
  __int64 v24; // r8
  int v25; // eax
  int v26; // ebx
  DWORD v27; // eax
  unsigned int v28; // r9d
  signed int LastError; // eax
  RPC_STATUS v30; // eax
  signed int v31; // ebx
  __int64 v33; // [rsp+20h] [rbp-60h]
  __int64 v34; // [rsp+28h] [rbp-58h]
  RPC_WSTR StringUuid; // [rsp+30h] [rbp-50h] BYREF
  void **v36; // [rsp+38h] [rbp-48h] BYREF
  int v37; // [rsp+40h] [rbp-40h]
  __int64 v38; // [rsp+44h] [rbp-3Ch]
  _DWORD v39[5]; // [rsp+4Ch] [rbp-34h]
  DWORD v40; // [rsp+60h] [rbp-20h]
  UUID Uuid; // [rsp+68h] [rbp-18h] BYREF

  Uuid = 0;
  StringUuid = nullptr;
  v38 = 128;
  *(_QWORD *)&v39[1] = 0;
  v39[0] = 0;
  v39[3] = 0x8000000;
  v37 = 0;
  v36 = &CPathString::`vftable';
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 80, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, L"szPath");
    }
    v4 = -2147024809;
    goto LABEL_104;
  }
  v5 = RdVhd::Uvhd::CDirectoryHelper::EnsureCleanupFolder(this);
  v4 = v5;
  if ( v5 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v5,
      (char *)L"EnsureCleanupFolder() FAILED");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_104;
    }
    v7 = 81;
    goto LABEL_12;
  }
  v8 = wcsrchr(a2, 0x5Cu);
  if ( v8 != nullptr )
    v9 = v8 + 1;
  else
    v9 = a2;
  v10 = CPathString::BuildPath((CPathString *)&v36, (RdVhd::Uvhd::CDirectoryHelper *)((char *)this + 8), v9);
  v4 = v10;
  if ( v10 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v10,
      (char *)L"strNewPath.BuildPath(m_strCleanupFolderPath, szObjectName)");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_104;
    }
    v7 = 82;
    goto LABEL_12;
  }
  v11 = UuidCreate(&Uuid);
  v4 = v11;
  if ( v11 != 0 )
  {
    if ( (v11 & 0xFFFF0000) == 0 )
    {
      if ( v11 > 0 )
        v4 = (unsigned __int16)v11 | 0x80070000;
      v4 = v4 & 0x8000FFFF | 0x500E0000;
    }
    if ( v4 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v4,
        (char *)L"UuidCreate() in MoveIntoCleanupFolder() has FAILED");
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_104;
      }
      v7 = 83;
      goto LABEL_12;
    }
  }
  v12 = UuidToStringW(&Uuid, &StringUuid);
  v4 = v12;
  if ( v12 != 0 )
  {
    if ( (v12 & 0xFFFF0000) == 0 )
    {
      if ( v12 > 0 )
        v4 = (unsigned __int16)v12 | 0x80070000;
      v4 = v4 & 0x8000FFFF | 0x500F0000;
    }
    if ( v4 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v4,
        (char *)L"UuidToStringW() in MoveIntoCleanupFolder() has FAILED");
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_104;
      }
      v7 = 84;
      goto LABEL_12;
    }
  }
  if ( StringUuid != nullptr )
  {
    v24 = -1;
    do
      ++v24;
    while ( StringUuid[v24] != 0 );
    v25 = CBaseStringT<unsigned short>::Append((CBaseStringT<unsigned short> *)&v36, StringUuid, v24);
    v4 = v25;
    if ( v25 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v25,
        (char *)L"strNewPath.Append(szNewNameSuffix)");
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_104;
      }
      v7 = 85;
LABEL_12:
      WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, (unsigned int)v4);
      goto LABEL_104;
    }
  }
  else
  {
    v4 = 0;
  }
  TickCount = GetTickCount();
  v15 = *(const unsigned __int16 **)&v39[1];
  v16 = v37;
  if ( v37 < 0 )
    goto LABEL_50;
  if ( *(_QWORD *)&v39[1] != 0 )
  {
    v13 = (RdVhd::Uvhd::CDirectoryHelper *)v39[0];
    if ( *(_DWORD *)(*(_QWORD *)&v39[1] + 2LL * v39[0]) != -272716322 )
      v16 = -2147024873;
    v37 = v16;
  }
  if ( v16 < 0 || (v17 = *(const unsigned __int16 **)&v39[1], HIDWORD(v38) == 0) )
LABEL_50:
    v17 = &CBaseStringT<unsigned short>::m_EmptyString;
  v18 = RdVhd::Uvhd::CDirectoryHelper::MoveFileW(v13, a2, v17);
  v19 = GetTickCount();
  v20 = v19 - TickCount;
  if ( v19 < TickCount )
    v20 = v19 - TickCount - 1;
  _TraceNrmRdvVmEx(
    (char *)L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"MoveFile(szPath, strNewPath.PContents()) in MoveIntoCleanupFolder()",
    v20 / 0x3E8,
    v20 % 0x3E8);
  if ( v18 == 0 )
  {
    if ( GetLastError() != 5 )
      goto LABEL_94;
    if ( v16 < 0 )
      goto LABEL_62;
    if ( v15 != nullptr )
    {
      if ( *(_DWORD *)&v15[v39[0]] != -272716322 )
        v16 = -2147024873;
      v37 = v16;
    }
    if ( v16 < 0 || (v21 = (WCHAR *)v15, HIDWORD(v38) == 0) )
LABEL_62:
      v21 = &CBaseStringT<unsigned short>::m_EmptyString;
    _TraceWrnRdvVmEx((char *)L"UVHD", v4, L"MoveFile(%s, %s) failed with AccessDenied. Sleeping and retrying.", a2, v21);
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      if ( v16 < 0 )
        goto LABEL_73;
      if ( v15 != nullptr )
      {
        if ( *(_DWORD *)&v15[v39[0]] != -272716322 )
          v16 = -2147024873;
        v37 = v16;
      }
      if ( v16 < 0 || (v22 = (WCHAR *)v15, HIDWORD(v38) == 0) )
LABEL_73:
        v22 = &CBaseStringT<unsigned short>::m_EmptyString;
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        86,
        (unsigned int)&WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids,
        (_DWORD)a2,
        (__int64)v22);
    }
    Sleep(0x3E8u);
    v40 = GetTickCount();
    if ( v16 < 0 )
      goto LABEL_90;
    if ( v15 != nullptr )
    {
      v23 = (RdVhd::Uvhd::CDirectoryHelper *)v39[0];
      if ( *(_DWORD *)&v15[v39[0]] != -272716322 )
        v16 = -2147024873;
      v37 = v16;
    }
    if ( v16 < 0 || HIDWORD(v38) == 0 )
LABEL_90:
      v15 = &CBaseStringT<unsigned short>::m_EmptyString;
    v26 = RdVhd::Uvhd::CDirectoryHelper::MoveFileW(v23, a2, v15);
    v27 = GetTickCount();
    v28 = v27 - v40;
    if ( v27 < v40 )
      v28 = v27 - v40 - 1;
    LODWORD(v34) = v28 % 0x3E8;
    LODWORD(v33) = v28 / 0x3E8;
    _TraceNrmRdvVmEx(
      (char *)L"PERF",
      0,
      L"%s time elapsed: %i.%03i sec",
      L"MoveFile(szPath, strNewPath.PContents()) RETRY in MoveIntoCleanupFolder()",
      v33,
      v34);
    if ( v26 == 0 )
    {
LABEL_94:
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
      {
        if ( LastError > 0 )
          v4 = (unsigned __int16)LastError | 0x80070000;
        v4 = v4 & 0x8000FFFF | 0x50100000;
      }
      if ( v4 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          v4,
          (char *)L"MoveFile(szPath, strNewPath.PContents()) in MoveIntoCleanupFolder() FAILED");
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 87;
          goto LABEL_12;
        }
      }
    }
  }
LABEL_104:
  if ( StringUuid != nullptr )
  {
    v30 = RpcStringFreeW(&StringUuid);
    v31 = v30;
    if ( v30 != 0 && (v30 & 0xFFFF0000) == 0 )
    {
      if ( v30 > 0 )
        v31 = (unsigned __int16)v30 | 0x80070000;
      v31 = v31 & 0x8000FFFF | 0x50110000;
    }
    if ( v31 < 0 )
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v31,
        (char *)L"RpcStringFree() in MoveIntoCleanupFolder() has FAILED");
    StringUuid = nullptr;
    if ( v4 < 0 )
      v31 = v4;
    v4 = v31;
  }
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v36);
  return (unsigned int)v4;
}

// ==================== 0x18002b720: RdVhd::Uvhd::CDirectoryHelper::PurgeCleanupFolder(void) ====================
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::PurgeCleanupFolder(RdVhd::Uvhd::CDirectoryHelper *this)
{
  DWORD TickCount; // edi
  __int64 v3; // rcx
  unsigned __int16 *v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  DWORD v7; // eax
  unsigned int v8; // r8d
  unsigned int v10; // [rsp+20h] [rbp-18h]
  unsigned int v11; // [rsp+28h] [rbp-10h]

  TickCount = GetTickCount();
  if ( *((int *)this + 4) < 0 )
    goto LABEL_6;
  v3 = *((_QWORD *)this + 4);
  if ( v3 != 0 && *(_DWORD *)(v3 + 2LL * *((unsigned int *)this + 7)) != -272716322 )
  {
    *((_DWORD *)this + 4) = -2147024873;
LABEL_6:
    v4 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_7;
  }
  v4 = *((unsigned __int16 **)this + 4);
  if ( *((_DWORD *)this + 6) == 0 )
    goto LABEL_6;
LABEL_7:
  v5 = RdVhd::Uvhd::CDirectoryHelper::DeleteFileOrFolder(this, v4, 8);
  v6 = v5;
  if ( v5 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v5,
      (char *)L"DeleteFileOrFolder() in PurgeCleanupFolder() has FAILED");
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 90, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v6);
    }
  }
  v7 = GetTickCount();
  v8 = v7 - TickCount;
  if ( v7 < TickCount )
    v8 = v7 - TickCount - 1;
  v11 = v8 % 0x3E8;
  v10 = v8 / 0x3E8;
  _TraceNrmRdvVmEx(
    (char *)L"PERF",
    0,
    L"%s time elapsed: %i.%03i sec",
    L"CDirectoryHelper::PurgeCleanupFolder()",
    v10,
    v11);
  return v6;
}

// ==================== 0x18002b840: RdVhd::Uvhd::CDirectoryHelper::RemoveDirectoryW(ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::RemoveDirectoryW(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  signed int LastError; // eax
  const WCHAR *v5; // rax
  void **v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h]
  __int128 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  v3 = RemoveDirectoryW(a2);
  if ( v3 == 0 && GetLastError() == 3 )
  {
    HIDWORD(v8) = 128;
    HIDWORD(v9) = 0;
    *(_QWORD *)((char *)&v9 + 4) = v3 & DWORD1(v9);
    LODWORD(v9) = v3 & v9;
    LODWORD(v10) = 0x8000000;
    LODWORD(v8) = v3 & v8;
    v7 = &CPathString::`vftable';
    LastError = GetLastError();
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      LastError = LastError & 0x8000FFFF | 0x502F0000;
    }
    _TraceNrmRdvVmEx(
      (char *)L"UVHD",
      LastError,
      L"RemoveDirectoryW failed for path '%s'. Trying with long path",
      a2,
      v7,
      v8,
      v9,
      v10);
    v5 = RdVhd::Uvhd::CLongPath::TryConvertToLongPath(a2, (CPathString *)&v7);
    v3 = RemoveDirectoryW(v5);
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v7);
  }
  return v3;
}

// ==================== 0x18002b930: RdVhd::Uvhd::CDirectoryHelper::SetFileAttributesW(ushort const *,ulong) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::SetFileAttributesW(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2,
        DWORD a3)
{
  unsigned int v5; // ebx
  signed int LastError; // eax
  const WCHAR *v7; // rax
  void **v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h]
  __int128 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-18h]

  v5 = SetFileAttributesW(a2, a3);
  if ( v5 == 0 && GetLastError() == 3 )
  {
    HIDWORD(v10) = 128;
    HIDWORD(v11) = 0;
    *(_QWORD *)((char *)&v11 + 4) = v5 & DWORD1(v11);
    LODWORD(v11) = v5 & v11;
    LODWORD(v12) = 0x8000000;
    LODWORD(v10) = v5 & v10;
    v9 = &CPathString::`vftable';
    LastError = GetLastError();
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      LastError = LastError & 0x8000FFFF | 0x50290000;
    }
    _TraceNrmRdvVmEx(
      (char *)L"UVHD",
      LastError,
      L"SetFileAttributesW failed for path '%s'. Trying with long path",
      a2,
      v9,
      v10,
      v11,
      v12);
    v7 = RdVhd::Uvhd::CLongPath::TryConvertToLongPath(a2, (CPathString *)&v9);
    v5 = SetFileAttributesW(v7, a3);
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v9);
  }
  return v5;
}

// ==================== 0x18002ba30: RdVhd::Uvhd::CDirectoryHelper::SetFileOrFolderSecurityForUser(ushort const *,ushort const *,int) ====================
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::SetFileOrFolderSecurityForUser(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        int a4)
{
  HLOCAL v4; // r13
  PACL v5; // rdi
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  const wchar_t *v9; // r9
  signed int v10; // ebx
  int v11; // eax
  RdVhd::Uvhd::CDirectoryHelper *v12; // rcx
  __int64 v13; // rdx
  signed int LastError; // eax
  unsigned int v15; // ecx
  HLOCAL v16; // rax
  __int64 v17; // r8
  void *v18; // rsi
  signed int v19; // eax
  RdVhd::Uvhd::CDirectoryHelper *v20; // rcx
  __int64 v21; // rdx
  RdVhd::Uvhd::CDirectoryHelper *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r9
  signed int v25; // eax
  unsigned int v26; // edi
  ACL *v27; // rbx
  ACL *pSacl; // rsi
  signed int v29; // eax
  RdVhd::Uvhd::CDirectoryHelper *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r9
  RdVhd::Uvhd::CDirectoryHelper *v33; // rcx
  signed int v34; // eax
  int v35; // eax
  unsigned int v36; // r8d
  signed int v37; // eax
  RdVhd::Uvhd::CDirectoryHelper *v38; // rcx
  signed int v39; // eax
  RdVhd::Uvhd::CDirectoryHelper *v40; // rcx
  int v41; // eax
  RdVhd::Uvhd::CDirectoryHelper *v42; // rcx
  DWORD dwPrimaryGroupSize; // [rsp+70h] [rbp-31h] BYREF
  DWORD dwOwnerSize; // [rsp+74h] [rbp-2Dh] BYREF
  DWORD dwSaclSize; // [rsp+78h] [rbp-29h] BYREF
  DWORD dwDaclSize; // [rsp+7Ch] [rbp-25h] BYREF
  DWORD dwAbsoluteSecurityDescriptorSize; // [rsp+80h] [rbp-21h] BYREF
  BOOL bDaclPresent; // [rsp+88h] [rbp-19h] BYREF
  PSID pOwner; // [rsp+90h] [rbp-11h]
  PACL v51; // [rsp+98h] [rbp-9h] BYREF
  unsigned int v52; // [rsp+A0h] [rbp-1h] BYREF
  BOOL bDaclDefaulted; // [rsp+A4h] [rbp+3h] BYREF
  HLOCAL v54; // [rsp+A8h] [rbp+7h]
  HLOCAL pPrimaryGroup; // [rsp+B0h] [rbp+Fh]
  PACL pDacl; // [rsp+B8h] [rbp+17h] BYREF
  void *v57; // [rsp+C0h] [rbp+1Fh]
  PSECURITY_DESCRIPTOR pSelfRelativeSecurityDescriptor; // [rsp+C8h] [rbp+27h]
  HLOCAL hMem; // [rsp+D0h] [rbp+2Fh]
  SIZE_T uBytes; // [rsp+110h] [rbp+6Fh] BYREF
  unsigned __int16 *v61; // [rsp+118h] [rbp+77h]

  v61 = a3;
  v4 = nullptr;
  LODWORD(uBytes) = 0;
  pDacl = nullptr;
  v5 = nullptr;
  v51 = nullptr;
  bDaclPresent = false;
  bDaclDefaulted = false;
  if ( a2 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 22;
      v9 = L"szPath";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v7 + 2), v8, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v9);
    }
    return (unsigned int)-2147024809;
  }
  if ( a3 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024809;
    }
    v8 = 23;
    v9 = L"szSidString";
    goto LABEL_6;
  }
  if ( a4 != 0 )
  {
    v11 = RdVhd::Uvhd::CDirectoryHelper::SetFileOrFolderSecurityForUserStrict(this, a2, a3);
    v10 = v11;
    if ( v11 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v11,
        (char *)L"SetFileOrFolderSecurityForUserStrict()");
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 24;
LABEL_159:
        WPP_SF_d(*((_QWORD *)v12 + 2), v13, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, (unsigned int)v10);
        return (unsigned int)v10;
      }
    }
    return (unsigned int)v10;
  }
  if ( (unsigned int)RdVhd::Uvhd::CDirectoryHelper::GetFileSecurityW(
                       this,
                       a2,
                       (__int64)a3,
                       nullptr,
                       0,
                       (unsigned int *)&uBytes) != 0 )
  {
    v10 = -797309640;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      -797309640,
      (char *)L"GetFileSecurityW(NULL) SUCCEEDED!");
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 26;
      goto LABEL_159;
    }
    return (unsigned int)v10;
  }
  LastError = GetLastError();
  v15 = LastError;
  if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
  {
    if ( LastError > 0 )
      v15 = (unsigned __int16)LastError | 0x80070000;
    v15 = v15 & 0x8000FFFF | 0x50020000;
  }
  v10 = 0;
  if ( (_WORD)v15 != 122 )
    v10 = v15;
  if ( v10 >= 0 )
  {
    v16 = LocalAlloc(0, (unsigned int)uBytes);
    pSelfRelativeSecurityDescriptor = v16;
    v18 = v16;
    if ( v16 == nullptr )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids);
      }
      return (unsigned int)-2147024882;
    }
    v52 = uBytes;
    if ( (unsigned int)RdVhd::Uvhd::CDirectoryHelper::GetFileSecurityW(
                         (RdVhd::Uvhd::CDirectoryHelper *)&v52,
                         a2,
                         v17,
                         v16,
                         uBytes,
                         &v52) == 0 )
    {
      v19 = GetLastError();
      v10 = v19;
      if ( v19 != 0 && (v19 & 0xFFFF0000) == 0 )
      {
        if ( v19 > 0 )
          v10 = (unsigned __int16)v19 | 0x80070000;
        v10 = v10 & 0x8000FFFF | 0x50030000;
      }
      if ( v10 < 0 )
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v10, (char *)L"GetFileSecurity(pSrSD)");
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_151;
        }
        v21 = 28;
        goto LABEL_49;
      }
    }
    dwAbsoluteSecurityDescriptorSize = 0;
    dwDaclSize = 0;
    dwSaclSize = 0;
    dwOwnerSize = 0;
    dwPrimaryGroupSize = 0;
    v57 = nullptr;
    if ( MakeAbsoluteSD(
           v18,
           nullptr,
           &dwAbsoluteSecurityDescriptorSize,
           nullptr,
           &dwDaclSize,
           nullptr,
           &dwSaclSize,
           nullptr,
           &dwOwnerSize,
           nullptr,
           &dwPrimaryGroupSize) )
    {
      v10 = -797244104;
      LODWORD(v5) = -797244104;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        -797244104,
        (char *)L"::MakeAbsoluteSD(NULL) SUCCEEDED!");
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_92;
      }
      v23 = 130;
      v24 = 3497723192LL;
    }
    else
    {
      v25 = GetLastError();
      if ( v25 == -1073741789
        || v25 == 122
        || (v25 == 0 || (v25 & 0xFFFF0000) != 0
          ? (LODWORD(v5) = v25)
          : (v25 > 0 ? (v26 = (unsigned __int16)v25 | 0x80070000) : (v26 = v25),
             LODWORD(v5) = v26 & 0x8000FFFF | 0x50170000),
            v10 = (int)v5,
            (int)v5 >= 0) )
      {
        v4 = LocalAlloc(0, dwAbsoluteSecurityDescriptorSize);
        hMem = v4;
        v27 = (ACL *)LocalAlloc(0, dwDaclSize);
        pSacl = (ACL *)LocalAlloc(0, dwSaclSize);
        v54 = pSacl;
        pOwner = LocalAlloc(0, dwOwnerSize);
        pPrimaryGroup = LocalAlloc(0, dwPrimaryGroupSize);
        if ( MakeAbsoluteSD(
               pSelfRelativeSecurityDescriptor,
               v4,
               &dwAbsoluteSecurityDescriptorSize,
               v27,
               &dwDaclSize,
               pSacl,
               &dwSaclSize,
               pOwner,
               &dwOwnerSize,
               pPrimaryGroup,
               &dwPrimaryGroupSize) )
        {
          goto LABEL_91;
        }
        v29 = GetLastError();
        LODWORD(v5) = v29;
        if ( v29 != 0 && (v29 & 0xFFFF0000) == 0 )
        {
          if ( v29 > 0 )
            LODWORD(v5) = (unsigned __int16)v29 | 0x80070000;
          LODWORD(v5) = (unsigned int)v5 & 0x8000FFFF | 0x50180000;
        }
        if ( (int)v5 >= 0 )
          goto LABEL_91;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          (int)v5,
          (char *)L"::MakeAbsoluteSD(pAbsSD)");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            137,
            &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids,
            (unsigned int)v5);
        }
        v4 = v57;
        if ( hMem != nullptr )
          LocalFree(hMem);
        if ( v27 != nullptr )
          LocalFree(v27);
        if ( v54 != nullptr )
          LocalFree(v54);
        if ( pOwner != nullptr )
          LocalFree(pOwner);
        v10 = (int)v5;
        if ( pPrimaryGroup == nullptr )
        {
LABEL_91:
          v10 = (int)v5;
          if ( (int)v5 >= 0 )
          {
            if ( GetSecurityDescriptorDacl(v4, &bDaclPresent, &pDacl, &bDaclDefaulted) )
              goto LABEL_108;
            v34 = GetLastError();
            v10 = v34;
            if ( v34 != 0 && (v34 & 0xFFFF0000) == 0 )
            {
              if ( v34 > 0 )
                v10 = (unsigned __int16)v34 | 0x80070000;
              v10 = v10 & 0x8000FFFF | 0x50040000;
            }
            if ( v10 >= 0 )
            {
LABEL_108:
              if ( bDaclPresent && pDacl != nullptr )
              {
                v35 = RdVhd::Uvhd::CDirectoryHelper::AddUserAce(v33, pDacl, v61, &v51);
                v10 = v35;
                if ( v35 < 0 )
                {
                  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v35, (char *)L"AddUserAce()");
                  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    WPP_SF_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      33,
                      &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids,
                      (unsigned int)v10);
                  }
                  v5 = v51;
                  goto LABEL_151;
                }
                v5 = v51;
                if ( SetSecurityDescriptorDacl(v4, true, v51, false) )
                  goto LABEL_126;
                v37 = GetLastError();
                v10 = v37;
                if ( v37 != 0 && (v37 & 0xFFFF0000) == 0 )
                {
                  if ( v37 > 0 )
                    v10 = (unsigned __int16)v37 | 0x80070000;
                  v10 = v10 & 0x8000FFFF | 0x50050000;
                }
                if ( v10 >= 0 )
                {
LABEL_126:
                  v38 = (RdVhd::Uvhd::CDirectoryHelper *)pDacl;
                  v5 = nullptr;
                  if ( pDacl != nullptr )
                    LocalFree(pDacl);
                  if ( RdVhd::Uvhd::CDirectoryHelper::SetFileSecurityW(v38, a2, v36, v4) != 0 )
                    goto LABEL_151;
                  v39 = GetLastError();
                  v10 = v39;
                  if ( v39 != 0 && (v39 & 0xFFFF0000) == 0 )
                  {
                    if ( v39 > 0 )
                      v10 = (unsigned __int16)v39 | 0x80070000;
                    v10 = v10 & 0x8000FFFF | 0x50060000;
                  }
                  if ( v10 >= 0 )
                    goto LABEL_151;
                  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                    (char *)L"UVHD",
                    1,
                    v10,
                    (char *)L"SetFileSecurity(NewSD)");
                  v20 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
                    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                  {
                    goto LABEL_151;
                  }
                  v21 = 35;
                }
                else
                {
                  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                    (char *)L"UVHD",
                    1,
                    v10,
                    (char *)L"SetSecurityDescriptorDacl(pDaclWithUser)");
                  v20 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
                    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                  {
                    goto LABEL_151;
                  }
                  v21 = 34;
                }
LABEL_49:
                WPP_SF_d(*((_QWORD *)v20 + 2), v21, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, (unsigned int)v10);
LABEL_151:
                LocalFree(pSelfRelativeSecurityDescriptor);
                if ( v4 != nullptr )
                  RdVhd::Uvhd::CDirectoryHelper::DeleteSD(v42, (HLOCAL *)v4);
                if ( v5 != nullptr )
                  LocalFree(v5);
                return (unsigned int)v10;
              }
              v40 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 31, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, a2);
              }
              v41 = RdVhd::Uvhd::CDirectoryHelper::SetFileOrFolderSecurityForUserStrict(v40, a2, v61);
              v10 = v41;
              if ( v41 >= 0
                || (RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                      (char *)L"UVHD",
                      1,
                      v41,
                      (char *)L"SetFileOrFolderSecurityForUserStrict(No existing DACL)"),
                    v30 = WPP_GLOBAL_Control,
                    WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control)
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
LABEL_150:
                v5 = nullptr;
                goto LABEL_151;
              }
              v31 = 32;
            }
            else
            {
              RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
                (char *)L"UVHD",
                1,
                v10,
                (char *)L"GetSecurityDescriptorDacl()");
              v30 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_150;
              }
              v31 = 30;
            }
            v32 = (unsigned int)v10;
LABEL_149:
            WPP_SF_d(*((_QWORD *)v30 + 2), v31, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v32);
            goto LABEL_150;
          }
        }
        else
        {
          LocalFree(pPrimaryGroup);
        }
LABEL_92:
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          (int)v5,
          (char *)L"SelfRelativeToAbsoluteSD()");
        v30 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_150;
        }
        v31 = 29;
        v32 = (unsigned int)v5;
        goto LABEL_149;
      }
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_92;
      }
      v23 = 131;
      v24 = (unsigned int)v5;
    }
    WPP_SF_d(*((_QWORD *)v22 + 2), v23, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v24);
    goto LABEL_92;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v10, (char *)L"GetFileSecurity(NULL)");
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v13 = 25;
    goto LABEL_159;
  }
  return (unsigned int)v10;
}

// ==================== 0x18002c444: RdVhd::Uvhd::CDirectoryHelper::SetFileOrFolderSecurityForUserStrict(ushort const *,ushort const *) ====================
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::SetFileOrFolderSecurityForUserStrict(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  const wchar_t *v6; // r9
  unsigned int v7; // ebx
  int DefaultSD; // eax
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  unsigned int v10; // r8d
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  signed int LastError; // eax
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  hMem = nullptr;
  if ( a2 == nullptr )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 142;
      v6 = L"szPath";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v4 + 2), v5, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v6);
    }
    return (unsigned int)-2147024809;
  }
  if ( a3 == nullptr )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return (unsigned int)-2147024809;
    }
    v5 = 143;
    v6 = L"szSidString";
    goto LABEL_6;
  }
  DefaultSD = RdVhd::Uvhd::CDirectoryHelper::GetDefaultSD(this, a3, &hMem);
  v7 = DefaultSD;
  if ( DefaultSD >= 0 )
  {
    if ( RdVhd::Uvhd::CDirectoryHelper::SetFileSecurityW(v9, a2, v10, hMem) != 0 )
      goto LABEL_30;
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
      v7 = v7 & 0x8000FFFF | 0x50960000;
    }
    if ( (v7 & 0x80000000) == 0 )
      goto LABEL_30;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v7, (char *)L"SetFileSecurity(pDefaultSD)");
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_30;
    }
    v12 = 145;
    goto LABEL_29;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, DefaultSD, (char *)L"GetDefaultSD");
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v12 = 144;
LABEL_29:
    WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v7);
  }
LABEL_30:
  if ( hMem != nullptr )
    LocalFree(hMem);
  return v7;
}

// ==================== 0x18002c608: RdVhd::Uvhd::CDirectoryHelper::SetFileSecurityW(ushort const *,ulong,void *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::SetFileSecurityW(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2,
        __int64 a3,
        void *a4)
{
  unsigned int v6; // ebx
  signed int LastError; // eax
  const WCHAR *v8; // rax
  void **v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h]
  __int128 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-18h]

  v6 = SetFileSecurityW(a2, 4u, a4);
  if ( v6 == 0 && GetLastError() == 123 )
  {
    HIDWORD(v11) = 128;
    HIDWORD(v12) = 0;
    *(_QWORD *)((char *)&v12 + 4) = v6 & DWORD1(v12);
    LODWORD(v12) = v6 & v12;
    LODWORD(v13) = 0x8000000;
    LODWORD(v11) = v6 & v11;
    v10 = &CPathString::`vftable';
    LastError = GetLastError();
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      LastError = LastError & 0x8000FFFF | 0x502E0000;
    }
    _TraceNrmRdvVmEx(
      (char *)L"UVHD",
      LastError,
      L"SetFileSecurityW failed for path '%s'. Trying with long path",
      a2,
      v10,
      v11,
      v12,
      v13);
    v8 = RdVhd::Uvhd::CLongPath::TryConvertToLongPath(a2, (CPathString *)&v10);
    v6 = SetFileSecurityW(v8, 4u, a4);
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v10);
  }
  return v6;
}

// ==================== 0x18002c780: RdVhd::Uvhd::CDirectoryHelper::SetVolumeMountPointW(ushort const *,ushort const *) ====================
__int64 __fastcall RdVhd::Uvhd::CDirectoryHelper::SetVolumeMountPointW(
        RdVhd::Uvhd::CDirectoryHelper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  signed int LastError; // eax

  v3 = 0;
  if ( !SetVolumeMountPointW(a2, a3) )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError != 0 && (LastError & 0xFFFF0000) == 0 )
    {
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
      v3 = v3 & 0x8000FFFF | 0x50140000;
    }
    if ( (v3 & 0x80000000) != 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v3, (char *)L"SetVolumeMountPointW");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 101, &WPP_895bf00a56d83773722d199a1df9f3e1_Traceguids, v3);
      }
    }
  }
  return v3;
}


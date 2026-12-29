// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/Security_Isolation_Implementation.c
// Functions: 1

// ==================== 0x1400103b0: Windows::Internal::Security::Isolation::Implementation::`anonymous namespace'::CreateHyperVSocketServiceDefaultSecurityDescriptorString ====================
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::`anonymous namespace'::CreateHyperVSocketServiceDefaultSecurityDescriptorString(
        LPWSTR *a1)
{
  char v2; // di
  WELL_KNOWN_SID_TYPE *v3; // rsi
  unsigned int i; // ebx
  WELL_KNOWN_SID_TYPE v5; // ecx
  const char *v6; // r9
  const char *v7; // r9
  HLOCAL v8; // rbx
  HANDLE CurrentThread; // rax
  struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *v10; // r8
  signed int v11; // eax
  unsigned int LastError; // ebx
  HANDLE CurrentProcess; // rax
  signed int v14; // eax
  int UserSidFromToken; // eax
  PEXPLICIT_ACCESS_W v16; // rsi
  DWORD v17; // eax
  unsigned int v18; // r8d
  int v19; // eax
  unsigned int v20; // edi
  const char *v22; // r9
  __int64 v23; // rdx
  const char *v24; // r9
  LPWSTR v25; // r14
  LPWSTR v26; // r15
  DWORD v27; // edi
  LPWSTR v28; // rcx
  unsigned int v29; // [rsp+20h] [rbp-E0h]
  DWORD cbSid[2]; // [rsp+30h] [rbp-D0h] BYREF
  PACL NewAcl; // [rsp+38h] [rbp-C8h] BYREF
  WINBOOL IsMember[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR StringSecurityDescriptor; // [rsp+48h] [rbp-B8h] BYREF
  PEXPLICIT_ACCESS_W pListOfExplicitEntries[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h]
  _DWORD v36[2]; // [rsp+68h] [rbp-98h] BYREF
  _EXPLICIT_ACCESS_W v37; // [rsp+70h] [rbp-90h] BYREF
  _QWORD pSecurityDescriptor[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-40h]
  _BYTE pSid[80]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v35 = -1;
  v36[0] = 26;
  *(__int128 *)pListOfExplicitEntries = _xmm_ffffffffffffffffffffffffffffffff;
  v36[1] = 22;
  if ( !utl::vector<_EXPLICIT_ACCESS_W,utl::allocator<_EXPLICIT_ACCESS_W>>::_SetCapacity(
          (utl::vector<_EXPLICIT_ACCESS_W, class utl::allocator<_EXPLICIT_ACCESS_W>> *)pListOfExplicitEntries,
          8u) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)0x8007000ELL,
      v29);
    goto LABEL_70;
  }
  v2 = 0;
  v3 = (WELL_KNOWN_SID_TYPE *)v36;
  for ( i = 0; i < 2; ++i )
  {
    memset_0(pSid, 0, 0x44u);
    v5 = *v3;
    cbSid[0] = 68;
    CreateWellKnownSid(v5, nullptr, pSid, cbSid);
    IsMember[0] = 0;
    if ( !CheckTokenMembership(nullptr, pSid, IsMember) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x61,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
                    v6);
      goto LABEL_66;
    }
    *(_OWORD *)&v37.grfAccessPermissions = 0;
    if ( IsMember[0] != 0 )
      v2 = 1;
    v37.grfAccessPermissions = 2032127;
    v37.grfInheritance = 0;
    memset(&v37.Trustee, 0, sizeof(v37.Trustee));
    v37.grfAccessMode = SET_ACCESS;
    BuildTrusteeWithSidW(&v37.Trustee, pSid);
    if ( !utl::vector<_EXPLICIT_ACCESS_W,utl::allocator<_EXPLICIT_ACCESS_W>>::emplace_back<_EXPLICIT_ACCESS_W,0>(
            (utl::vector<_EXPLICIT_ACCESS_W, class utl::allocator<_EXPLICIT_ACCESS_W>> *)pListOfExplicitEntries,
            &v37) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x71,
        (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
        v7);
    ++v3;
  }
  v8 = nullptr;
  *(_QWORD *)IsMember = 0;
  if ( v2 != 0 )
    goto LABEL_31;
  *(_QWORD *)cbSid = 0;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, false, (PHANDLE)cbSid) )
    goto LABEL_19;
  v11 = GetLastError();
  LastError = v11;
  if ( v11 > 0 )
    LastError = (unsigned __int16)v11 | 0x80070000;
  if ( LastError != -2147023888 )
  {
LABEL_16:
    if ( (LastError & 0x80000000) == 0 )
      goto LABEL_19;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)LastError,
      v29);
    if ( (unsigned __int64)(*(_QWORD *)cbSid - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(*(HANDLE *)cbSid);
LABEL_66:
    if ( pListOfExplicitEntries[0] != (PEXPLICIT_ACCESS_W)-1LL )
      operator delete(pListOfExplicitEntries[0], (const std::nothrow_t *)&std::nothrow);
    return LastError;
  }
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, (PHANDLE)cbSid) )
  {
    v14 = GetLastError();
    LastError = v14;
    if ( v14 > 0 )
      LastError = (unsigned __int16)v14 | 0x80070000;
    goto LABEL_16;
  }
LABEL_19:
  UserSidFromToken = Csl::GetUserSidFromToken(*(Csl **)cbSid, IsMember, v10);
  LastError = UserSidFromToken;
  if ( UserSidFromToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)UserSidFromToken,
      v29);
    if ( (unsigned __int64)(*(_QWORD *)cbSid - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(*(HANDLE *)cbSid);
    if ( *(_QWORD *)IsMember != 0 )
      LocalFree(*(HLOCAL *)IsMember);
    goto LABEL_66;
  }
  v8 = *(HLOCAL *)IsMember;
  memset(&v37.grfInheritance, 0, 40);
  v37.grfAccessPermissions = 2032127;
  v37.grfAccessMode = SET_ACCESS;
  BuildTrusteeWithSidW(&v37.Trustee, *(PSID *)IsMember);
  if ( utl::vector<_EXPLICIT_ACCESS_W,utl::allocator<_EXPLICIT_ACCESS_W>>::emplace_back<_EXPLICIT_ACCESS_W,0>(
         (utl::vector<_EXPLICIT_ACCESS_W, class utl::allocator<_EXPLICIT_ACCESS_W>> *)pListOfExplicitEntries,
         &v37) )
  {
    if ( (unsigned __int64)(*(_QWORD *)cbSid - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(*(HANDLE *)cbSid);
LABEL_31:
    v16 = pListOfExplicitEntries[0];
    NewAcl = nullptr;
    v17 = SetEntriesInAclW(
            -1431655765 * (((char *)pListOfExplicitEntries[1] - (char *)pListOfExplicitEntries[0]) >> 4),
            pListOfExplicitEntries[0],
            nullptr,
            &NewAcl);
    if ( v17 != 0 )
    {
      v19 = wil::details::in1diag3::Return_Win32(retaddr, (void *)0x92, v18, (const char *)v17, v29);
    }
    else
    {
      memset(pSecurityDescriptor, 0, sizeof(pSecurityDescriptor));
      v39 = 0;
      if ( InitializeSecurityDescriptor(pSecurityDescriptor, 1u) )
      {
        if ( SetSecurityDescriptorDacl(pSecurityDescriptor, true, NewAcl, false) )
        {
          if ( SetSecurityDescriptorControl(pSecurityDescriptor, 0x1000u, 0x1000u) )
          {
            StringSecurityDescriptor = nullptr;
            if ( ConvertSecurityDescriptorToStringSecurityDescriptorW(
                   pSecurityDescriptor,
                   1u,
                   4u,
                   &StringSecurityDescriptor,
                   nullptr) )
            {
              if ( a1 == &StringSecurityDescriptor )
              {
                v28 = StringSecurityDescriptor;
              }
              else
              {
                v25 = *a1;
                v26 = StringSecurityDescriptor;
                if ( *a1 != nullptr )
                {
                  v27 = GetLastError();
                  LocalFree(v25);
                  SetLastError(v27);
                }
                v28 = nullptr;
                *a1 = v26;
                StringSecurityDescriptor = nullptr;
              }
              if ( v28 != nullptr )
                LocalFree(v28);
              if ( NewAcl != nullptr )
                LocalFree(NewAcl);
              if ( v8 != nullptr )
                LocalFree(v8);
              if ( v16 != (PEXPLICIT_ACCESS_W)-1LL )
                operator delete(v16, (const std::nothrow_t *)&std::nothrow);
              return 0;
            }
            v20 = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xAA,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
                    v24);
            if ( StringSecurityDescriptor != nullptr )
              LocalFree(StringSecurityDescriptor);
LABEL_34:
            if ( NewAcl != nullptr )
              LocalFree(NewAcl);
            if ( v8 != nullptr )
              LocalFree(v8);
            if ( v16 != (PEXPLICIT_ACCESS_W)-1LL )
              operator delete(v16, (const std::nothrow_t *)&std::nothrow);
            return v20;
          }
          v23 = 161;
        }
        else
        {
          v23 = 156;
        }
      }
      else
      {
        v23 = 151;
      }
      v19 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)v23,
              (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
              v22);
    }
    v20 = v19;
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8A,
    (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
    (const char *)0x8007000ELL,
    v29);
  if ( (unsigned __int64)(*(_QWORD *)cbSid - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*(HANDLE *)cbSid);
  if ( v8 != nullptr )
    LocalFree(v8);
LABEL_70:
  if ( pListOfExplicitEntries[0] != (PEXPLICIT_ACCESS_W)-1LL )
    operator delete(pListOfExplicitEntries[0], (const std::nothrow_t *)&std::nothrow);
  return 2147942414LL;
}


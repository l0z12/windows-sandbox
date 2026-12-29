// Binary: cmimageworker.exe
// Group:  Container/Manager/Image.c
// Functions: 14

// ==================== 0x14001a920: Container::Manager::Image::`anonymous namespace'::ApplyCommandAdjustment ====================
int __fastcall Container::Manager::Image::`anonymous namespace'::ApplyCommandAdjustment(__int64 a1, __int64 a2)
{
  int SystemDirectoryPath; // eax
  int v6; // edi
  unsigned __int16 *v7; // rcx
  unsigned __int16 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned __int64 v11; // r8
  unsigned int v12; // r9d
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // [rsp+20h] [rbp-69h]
  char *v16[2]; // [rsp+40h] [rbp-49h] BYREF
  _WORD v17[8]; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 *v18; // [rsp+60h] [rbp-29h] BYREF
  _WORD *v19; // [rsp+68h] [rbp-21h]
  _WORD v20[8]; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int16 *v21[2]; // [rsp+80h] [rbp-9h] BYREF
  _WORD v22[8]; // [rsp+90h] [rbp+7h] BYREF
  void *v23[2]; // [rsp+A0h] [rbp+17h] BYREF
  _BYTE v24[16]; // [rsp+B0h] [rbp+27h] BYREF
  const wchar_t *v25; // [rsp+C0h] [rbp+37h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  char *v28; // [rsp+F8h] [rbp+6Fh] BYREF

  if ( *(_DWORD *)a2 != 1 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x343,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
             (const char *)0x32,
             v15);
  v18 = v20;
  v19 = v20;
  v20[0] = 0;
  SystemDirectoryPath = Csl::GetSystemDirectoryPath((Csl *)&v18, (Csl::Path *)a2);
  v6 = SystemDirectoryPath;
  if ( SystemDirectoryPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)SystemDirectoryPath,
      v15);
    v7 = v18;
    if ( v18 == v20 )
      return v6;
LABEL_5:
    operator delete(v7, (const std::nothrow_t *)&std::nothrow);
    return v6;
  }
  v25 = L"bcdedit.exe";
  v26 = 11;
  if ( !Csl::Path::Append(
          (Csl::Path *)&v18,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v25) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      v15);
    v8 = v18;
    if ( v18 == v20 )
      return -2147024882;
LABEL_35:
    operator delete(v8, (const std::nothrow_t *)&std::nothrow);
    return -2147024882;
  }
  v16[0] = (char *)v17;
  v16[1] = (char *)v17;
  v17[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v16,
          v18,
          v19 - v18) )
  {
    v9 = 782;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      v15);
    goto LABEL_32;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v16,
          L" /store ",
          8u) )
  {
    v9 = 783;
    goto LABEL_12;
  }
  v21[0] = v22;
  v21[1] = v22;
  v22[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v21,
          *(const unsigned __int16 **)a1,
          (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1) )
  {
    v10 = 791;
    goto LABEL_30;
  }
  v25 = L"EFI\\Microsoft\\Boot\\BCD";
  v26 = 22;
  if ( !Csl::Path::Append(
          (Csl::Path *)v21,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v25) )
  {
    v10 = 792;
    goto LABEL_30;
  }
  if ( v21[0] != nullptr )
  {
    v11 = -1;
    do
      ++v11;
    while ( v21[0][v11] != 0 );
  }
  else
  {
    v11 = 0;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v16,
          v21[0],
          v11) )
  {
    v10 = 794;
    goto LABEL_30;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v16,
          L" ",
          1u) )
  {
    v10 = 796;
    goto LABEL_30;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v16,
          *(const unsigned __int16 **)(a2 + 8),
          (__int64)(*(_QWORD *)(a2 + 16) - *(_QWORD *)(a2 + 8)) >> 1) )
  {
    v10 = 797;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      v15);
    if ( v21[0] != v22 )
      operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
LABEL_32:
    if ( (_WORD *)v16[0] != v17 )
      operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
    v8 = v18;
    if ( v18 == v20 )
      return -2147024882;
    goto LABEL_35;
  }
  LODWORD(v28) = 0;
  v23[0] = v24;
  v23[1] = v24;
  v24[0] = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
  {
    v6 = Csl::ExecuteCommandLine(
           (Csl *)v16,
           (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v28,
           (unsigned int *)v23,
           (utl::basic_string<char, struct utl::char_traits<char>, class utl::allocator<char>> *)0x7530,
           v15);
    if ( v6 < 0 )
    {
      v13 = 809;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
        (const char *)(unsigned int)v6,
        v15);
      goto LABEL_41;
    }
    if ( (_DWORD)v28 != 0 )
    {
      v14 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x331,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
              (const char *)(unsigned int)v28,
              (unsigned int)"bcdedit.exe command line: %ws \noutput: %hs",
              v16[0],
              v23[0]);
LABEL_51:
      v6 = v14;
LABEL_41:
      if ( v23[0] != v24 )
        operator delete(v23[0], (const std::nothrow_t *)&std::nothrow);
      if ( v21[0] != v22 )
        operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
      if ( (_WORD *)v16[0] != v17 )
        operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
      v7 = v18;
      if ( v18 == v20 )
        return v6;
      goto LABEL_5;
    }
  }
  else
  {
    v6 = Csl::ExecuteCommandLine(
           (Csl *)v16,
           (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v28,
           (unsigned int *)0x7530,
           v12);
    if ( v6 < 0 )
    {
      v13 = 822;
      goto LABEL_40;
    }
    if ( (_DWORD)v28 != 0 )
    {
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x339,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
              (const char *)(unsigned int)v28,
              v15);
      goto LABEL_51;
    }
  }
  if ( v23[0] != v24 )
    operator delete(v23[0], (const std::nothrow_t *)&std::nothrow);
  if ( v21[0] != v22 )
    operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
  if ( (_WORD *)v16[0] != v17 )
    operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
  if ( v18 != v20 )
    operator delete(v18, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x14001ad90: Container::Manager::Image::`anonymous namespace'::ApplyPackageAdjustment ====================
__int64 __fastcall Container::Manager::Image::`anonymous namespace'::ApplyPackageAdjustment(
        unsigned int *a1,
        __int64 a2,
        const unsigned __int16 **a3)
{
  __int64 v6; // r8
  const unsigned __int16 *v7; // rdx
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  int v17; // eax
  int v18; // [rsp+28h] [rbp-19h]
  int v19; // [rsp+28h] [rbp-19h]
  const wchar_t *v20; // [rsp+68h] [rbp+27h] BYREF
  __int64 v21; // [rsp+70h] [rbp+2Fh]
  void *v22[2]; // [rsp+78h] [rbp+37h] BYREF
  _WORD v23[8]; // [rsp+88h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  if ( *(_DWORD *)(a2 + 36) > 1u )
    return 0;
  v6 = (char *)a3[1] - (char *)*a3;
  v7 = *a3;
  v22[0] = v23;
  v22[1] = v23;
  v23[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v22,
          v7,
          v6 >> 1) )
  {
    v8 = 1338;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      v18);
    if ( v22[0] != v23 )
      operator delete(v22[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v9 = *(_DWORD *)(a2 + 32);
  if ( v9 != 0 )
  {
    v10 = v9 - 1;
    if ( v10 != 0 )
    {
      if ( v10 == 1 )
      {
        v21 = 4;
        v20 = L"appx";
        if ( !Csl::Path::Append(
                (Csl::Path *)v22,
                (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v20) )
        {
          v8 = 1356;
          goto LABEL_15;
        }
      }
    }
    else
    {
      v21 = 4;
      v20 = L"lang";
      if ( !Csl::Path::Append(
              (Csl::Path *)v22,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v20) )
      {
        v8 = 1350;
        goto LABEL_15;
      }
    }
  }
  else
  {
    v21 = 7;
    v20 = L"neutral";
    if ( !Csl::Path::Append(
            (Csl::Path *)v22,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v20) )
    {
      v8 = 1344;
      goto LABEL_15;
    }
  }
  v11 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  v20 = *(const wchar_t **)a2;
  v21 = v11 >> 1;
  if ( !Csl::Path::Append(
          (Csl::Path *)v22,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v20) )
  {
    v8 = 1361;
    goto LABEL_15;
  }
  v13 = *a1;
  if ( *(_DWORD *)(a2 + 32) != 2 )
  {
    v17 = DismAddPackage(v13, v22[0], 1);
    v15 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x198,
        (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\csldism.cpp",
        (const char *)(unsigned int)v17,
        0);
      v16 = 1369;
      goto LABEL_21;
    }
    goto LABEL_26;
  }
  v14 = _DismAddProvisionedAppxPackage(v13, v22[0], 0, 0);
  v15 = v14;
  if ( v14 >= 0 )
  {
LABEL_26:
    if ( v22[0] != v23 )
      operator delete(v22[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B1,
    (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\csldism.cpp",
    (const char *)(unsigned int)v14,
    0);
  v16 = 1365;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
    (const char *)v15,
    v19);
  if ( v22[0] != v23 )
    operator delete(v22[0], (const std::nothrow_t *)&std::nothrow);
  return v15;
}

// ==================== 0x14001b284: Container::Manager::Image::`anonymous namespace'::CreateContainerUserProfile ====================
__int64 __fastcall Container::Manager::Image::`anonymous namespace'::CreateContainerUserProfile(
        const unsigned __int16 **a1,
        __int64 a2,
        const wchar_t **a3)
{
  __int64 v5; // r8
  const unsigned __int16 *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int UserProfileFromDefaultUserProfile; // ebx
  __int64 v12; // rdx
  const wchar_t *v13; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+28h] [rbp-28h]
  PCWSTR FileName[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v16[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v5 = (char *)a1[1] - (char *)*a1;
  v7 = *a1;
  FileName[0] = v16;
  FileName[1] = v16;
  v16[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)FileName,
          v7,
          v5 >> 1) )
  {
    v8 = 1168;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      (int)v13);
    if ( FileName[0] != v16 )
      operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v14 = 5;
  v13 = L"Users";
  if ( !Csl::Path::Append(
          (Csl::Path *)FileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v13) )
  {
    v8 = 1169;
    goto LABEL_7;
  }
  v9 = (char *)a3[1] - (char *)*a3;
  v13 = *a3;
  v14 = v9 >> 1;
  if ( !Csl::Path::Append(
          (Csl::Path *)FileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v13) )
  {
    v8 = 1170;
    goto LABEL_7;
  }
  if ( RtlDoesFileExists_U(FileName[0]) == 0 )
  {
    UserProfileFromDefaultUserProfile = Container::Manager::Image::`anonymous namespace'::CreateUserProfileFromDefaultUserProfile(
                                          a1,
                                          a2,
                                          FileName);
    if ( UserProfileFromDefaultUserProfile < 0 )
    {
      v12 = 1179;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
        (const char *)(unsigned int)UserProfileFromDefaultUserProfile,
        (int)v13);
      if ( FileName[0] != v16 )
        operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
      return (unsigned int)UserProfileFromDefaultUserProfile;
    }
    UserProfileFromDefaultUserProfile = Container::Manager::Image::`anonymous namespace'::InitializeUserHive(
                                          a2,
                                          FileName);
    if ( UserProfileFromDefaultUserProfile < 0 )
    {
      v12 = 1182;
      goto LABEL_13;
    }
    UserProfileFromDefaultUserProfile = Container::Manager::Image::`anonymous namespace'::RegisterUserHiveInImage(
                                          a1,
                                          a2,
                                          a3);
    if ( UserProfileFromDefaultUserProfile < 0 )
    {
      v12 = 1185;
      goto LABEL_13;
    }
  }
  if ( FileName[0] != v16 )
    operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x14001b440: Container::Manager::Image::`anonymous namespace'::CreateKeyRecursive ====================
__int64 __fastcall Container::Manager::Image::`anonymous namespace'::CreateKeyRecursive(
        Csl::OfflineHive *this,
        __int64 a2)
{
  const unsigned __int16 *v3; // rdx
  int v5; // eax
  utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *v6; // r9
  unsigned int v7; // ebx
  const unsigned __int16 *v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // esi
  unsigned __int64 v12; // rdi
  unsigned int v13; // r14d
  __int64 v14; // rcx
  const unsigned __int16 **v15; // rcx
  const unsigned __int16 *v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r9
  const unsigned __int16 **v21; // rcx
  const unsigned __int16 *v22; // rax
  __int64 v23; // rcx
  const unsigned __int16 *v24; // [rsp+20h] [rbp-50h] BYREF
  __int64 v25; // [rsp+28h] [rbp-48h]
  unsigned __int16 v26[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v27; // [rsp+40h] [rbp-30h]
  unsigned __int16 *v28[2]; // [rsp+48h] [rbp-28h] BYREF
  _WORD v29[12]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  bool v31; // [rsp+A8h] [rbp+38h] BYREF

  v3 = *(const unsigned __int16 **)a2;
  v31 = false;
  v5 = Csl::OfflineHive::KeyExists(this, v3, &v31);
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( v31 )
      return 0;
    v9 = *(const unsigned __int16 **)a2;
    v10 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    v27 = -1;
    v25 = v10 >> 1;
    *(__int128 *)v26 = _xmm_ffffffffffffffffffffffffffffffff;
    v24 = v9;
    if ( Csl::StringSplit(
           (Csl *)&v24,
           (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)0x5C,
           (unsigned __int16)v26,
           v6) )
    {
      v11 = 0;
      v12 = (__int64)(*(_QWORD *)&v26[4] - *(_QWORD *)v26) >> 5;
      v13 = 0;
      v28[0] = v29;
      v28[1] = v29;
      v29[0] = 0;
      if ( v12 != 0 )
      {
        v14 = 0;
        while ( 1 )
        {
          v15 = (const unsigned __int16 **)(*(_QWORD *)v26 + 32 * v14);
          v16 = *v15;
          v17 = (char *)v15[1] - (char *)*v15;
          v24 = v16;
          v25 = v17 >> 1;
          if ( !Csl::Path::Append(
                  (Csl::Path *)v28,
                  (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v24) )
            break;
          v18 = Csl::OfflineHive::KeyExists(this, v28[0], &v31);
          v7 = v18;
          if ( v18 < 0 )
          {
            v19 = 295;
            goto LABEL_17;
          }
          ++v13;
          if ( !v31 )
          {
            v11 = v13;
            goto LABEL_13;
          }
          v14 = v13;
          if ( v13 >= v12 )
            goto LABEL_13;
        }
        v19 = 293;
LABEL_32:
        v7 = 0x8007000E;
        v20 = 2147942414LL;
      }
      else
      {
LABEL_13:
        v31 = false;
        v18 = Csl::OfflineHive::CreateKey(this, v28[0], &v31);
        v7 = v18;
        if ( v18 >= 0 )
        {
          while ( v11 < v12 )
          {
            v21 = (const unsigned __int16 **)(*(_QWORD *)v26 + 32LL * v11);
            v22 = *v21;
            v23 = (char *)v21[1] - (char *)*v21;
            v24 = v22;
            v25 = v23 >> 1;
            if ( !Csl::Path::Append(
                    (Csl::Path *)v28,
                    (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v24) )
            {
              v19 = 319;
              goto LABEL_32;
            }
            v31 = false;
            v18 = Csl::OfflineHive::CreateKey(this, v28[0], &v31);
            v7 = v18;
            if ( v18 < 0 )
            {
              v19 = 321;
              goto LABEL_17;
            }
            ++v11;
          }
          if ( v28[0] != v29 )
            operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
          v7 = 0;
          goto LABEL_28;
        }
        v19 = 314;
LABEL_17:
        v20 = (unsigned int)v18;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
        (const char *)v20,
        (int)v24);
      if ( v28[0] != v29 )
        operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
    }
    else
    {
      v7 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11E,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
        (const char *)0x8007000ELL,
        (int)v24);
    }
LABEL_28:
    utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)v26);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x115,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
    (const char *)(unsigned int)v5,
    (int)v24);
  return v7;
}

// ==================== 0x14001b904: Container::Manager::Image::`anonymous namespace'::CreateUserProfileFromDefaultUserProfile ====================
__int64 __fastcall Container::Manager::Image::`anonymous namespace'::CreateUserProfileFromDefaultUserProfile(
        __int64 a1,
        __int64 *a2,
        Csl *a3)
{
  __int64 v5; // rsi
  NTSTATUS v6; // eax
  void *v7; // rdx
  unsigned int v8; // r8d
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r14
  char *v12; // r13
  void *v13; // r15
  __int64 v14; // rdi
  unsigned __int64 v15; // rdi
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v17; // rsi
  signed int LastError; // eax
  HANDLE v19; // rax
  __int64 v20; // rdx
  const char *v21; // r9
  __int64 v22; // rdx
  HANDLE FileW; // rax
  void *v24; // rbx
  utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *v25; // r9
  int v26; // edi
  int v27; // eax
  LPCWSTR *i; // rbx
  DWORD FileAttributesW; // eax
  HANDLE v30; // rdi
  const char *v31; // r9
  const char *v32; // r9
  __int64 v33; // rdx
  int dwCreationDisposition; // [rsp+20h] [rbp-89h]
  const unsigned __int16 *dwCreationDispositiona; // [rsp+20h] [rbp-89h]
  int dwCreationDispositionb; // [rsp+20h] [rbp-89h]
  LPCWSTR lpFileName[2]; // [rsp+40h] [rbp-69h] BYREF
  _WORD v39[8]; // [rsp+50h] [rbp-59h] BYREF
  __int64 v40; // [rsp+60h] [rbp-49h]
  enum Csl::EnumerateDirectoryOption v41[4]; // [rsp+68h] [rbp-41h] BYREF
  __int64 v42; // [rsp+78h] [rbp-31h]
  struct _FILETIME LastWriteTime; // [rsp+80h] [rbp-29h] BYREF
  struct _FILETIME LastAccessTime; // [rsp+88h] [rbp-21h] BYREF
  struct _FILETIME CreationTime; // [rsp+90h] [rbp-19h] BYREF
  PVOID ReturnedState; // [rsp+98h] [rbp-11h] BYREF
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+A0h] [rbp-9h] BYREF
  ULONG Privilege[4]; // [rsp+B8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v5 = a1;
  v40 = a1;
  ReturnedState = nullptr;
  *(__int128 *)Privilege = _xmm;
  v6 = RtlAcquirePrivilege(Privilege, 4u, 2u, &ReturnedState);
  if ( v6 < 0 )
  {
    v9 = wil::details::in1diag3::Return_NtStatus(retaddr, v7, v8, (const char *)(unsigned int)v6, dwCreationDisposition);
    if ( v9 < 0 )
    {
      v10 = 875;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
        (const char *)(unsigned int)v9,
        dwCreationDisposition);
      goto LABEL_69;
    }
  }
  v11 = *a2;
  v12 = *(char **)a3;
  v13 = nullptr;
  v14 = -1;
  do
    ++v14;
  while ( *(_WORD *)(v11 + 2 * v14) != 0 );
  v15 = v14 + 171;
  *(_QWORD *)Privilege = 0;
  if ( is_mul_ok(v15, 2u) )
  {
    ProcessHeap = GetProcessHeap();
    v17 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 2 * v15);
    v9 = -2147024882;
    if ( v17 != nullptr )
      v9 = 0;
    if ( v9 >= 0 )
    {
      v9 = StringCchPrintfW(
             v17,
             v15,
             L"D:PAI(A;OICI;FA;;;SY)(A;OICI;FA;;;BA)(A;OICI;FA;;;%s)(A;;0x00100020;;;S-1-15-3-65536-599108337-2355189375-1"
              "353122160-3480128286-3345335107-485756383-4087318168-230526575)",
             v11);
      if ( v9 >= 0 )
      {
        *(_QWORD *)Privilege = 0;
        if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(v17, 1u, (PSECURITY_DESCRIPTOR *)Privilege, nullptr) )
        {
          v9 = 0;
          v13 = *(void **)Privilege;
        }
        else
        {
          LastError = GetLastError();
          v9 = LastError;
          if ( LastError > 0 )
            v9 = (unsigned __int16)LastError | 0x80070000;
          if ( v9 >= 0 )
            v9 = -2147467259;
        }
      }
      if ( v17 != nullptr )
      {
        v19 = GetProcessHeap();
        if ( !HeapFree(v19, 0, v17) )
          GetLastError();
      }
    }
    v5 = v40;
  }
  else
  {
    v9 = -2147024362;
  }
  if ( v9 < 0
    || (*(_QWORD *)&SecurityAttributes.nLength = 24,
        SecurityAttributes.lpSecurityDescriptor = v13,
        *(_QWORD *)&SecurityAttributes.bInheritHandle = 0,
        v9 = CreateNestedDirectory(v12, &SecurityAttributes),
        LocalFree(v13),
        v9 < 0) )
  {
    v10 = 880;
    goto LABEL_25;
  }
  lpFileName[0] = v39;
  lpFileName[1] = v39;
  v39[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpFileName,
          *(const unsigned __int16 **)v5,
          (__int64)(*(_QWORD *)(v5 + 8) - *(_QWORD *)v5) >> 1) )
  {
    v20 = 884;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      dwCreationDisposition);
    if ( lpFileName[0] != v39 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    v9 = -2147024882;
    goto LABEL_69;
  }
  *(_QWORD *)Privilege = L"Users\\Default";
  *(_QWORD *)&Privilege[2] = 13;
  if ( !Csl::Path::Append(
          (Csl::Path *)lpFileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)Privilege) )
  {
    v20 = 885;
    goto LABEL_30;
  }
  if ( (unsigned int)CopyProfileDirectoryEx2(lpFileName[0], *(_QWORD *)a3, 32769, 0, 0, 0) == 0 )
  {
    v22 = 894;
LABEL_35:
    v9 = wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v22,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
           v21);
LABEL_36:
    if ( lpFileName[0] != v39 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_69;
  }
  CreationTime = 0;
  LastAccessTime = 0;
  LastWriteTime = 0;
  FileW = CreateFileW(lpFileName[0], 1u, 0, nullptr, 3u, 0x2000080u, nullptr);
  v24 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    v22 = 912;
    goto LABEL_35;
  }
  if ( GetFileTime(FileW, &CreationTime, &LastAccessTime, &LastWriteTime) )
  {
    if ( v24 != nullptr )
      CloseHandle(v24);
    *(__int128 *)v41 = _xmm_ffffffffffffffffffffffffffffffff;
    v42 = -1;
    v27 = Csl::EnumerateDirectory(
            a3,
            (const Csl::Path *)5,
            (enum Csl::EnumerateDirectoryOption)v41,
            v25,
            dwCreationDispositiona);
    v9 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
        (const char *)(unsigned int)v27,
        dwCreationDispositionb);
LABEL_50:
      utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)v41);
      goto LABEL_36;
    }
    for ( i = *(LPCWSTR **)v41; i != *(LPCWSTR **)&v41[2]; i += 4 )
    {
      FileAttributesW = GetFileAttributesW(*i);
      if ( FileAttributesW == -1 || (FileAttributesW & 0x10) == 0 )
      {
        v30 = CreateFileW(*i, 0x100u, 0, nullptr, 3u, 0x80u, nullptr);
        if ( v30 == (HANDLE)-1LL )
        {
          v9 = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x3AE,
                 (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
                 v31);
          goto LABEL_50;
        }
        if ( !SetFileAttributesW(*i, 0x2002u) )
        {
          v33 = 948;
LABEL_63:
          v9 = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v33,
                 (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
                 v32);
          if ( v30 != nullptr )
            CloseHandle(v30);
          goto LABEL_50;
        }
        if ( !SetFileTime(v30, &CreationTime, &LastAccessTime, &LastWriteTime) )
        {
          v33 = 956;
          goto LABEL_63;
        }
        if ( v30 != nullptr )
          CloseHandle(v30);
      }
    }
    utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)v41);
    if ( lpFileName[0] != v39 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    v9 = 0;
  }
  else
  {
    v26 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x395,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
            (const char *)v25);
    if ( v24 != nullptr )
      CloseHandle(v24);
    if ( lpFileName[0] != v39 )
      operator delete((void *)lpFileName[0], (const std::nothrow_t *)&std::nothrow);
    v9 = v26;
  }
LABEL_69:
  Csl::AcquiredPrivileges::~AcquiredPrivileges((Csl::AcquiredPrivileges *)&ReturnedState);
  return (unsigned int)v9;
}

// ==================== 0x14001be88: Container::Manager::Image::`anonymous namespace'::DeployBootFilesToImage ====================
__int64 __fastcall Container::Manager::Image::`anonymous namespace'::DeployBootFilesToImage(__int64 a1)
{
  __int64 v2; // rdx
  WCHAR *v3; // rcx
  const Csl::Path *v4; // rdx
  int v5; // eax
  int v6; // edi
  WCHAR *v7; // rcx
  int SystemDrivePath; // eax
  __int64 v10; // rdx
  Csl::Path *v11; // rdx
  int SystemDirectoryPath; // eax
  utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *v13; // r9
  unsigned __int64 v14; // rbx
  __int64 v15; // rdx
  unsigned int v16; // esi
  unsigned __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 v20; // r8
  __int64 v21; // rdx
  unsigned __int64 v22; // r8
  const unsigned __int16 *v23; // rdx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r8
  unsigned int v26; // r9d
  __int64 v27; // rdx
  int v28; // eax
  unsigned int v29; // [rsp+20h] [rbp-E0h]
  PCWSTR FileName[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v31[8]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v32[2]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v33[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v34[2]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v35[8]; // [rsp+90h] [rbp-70h] BYREF
  char *v36[2]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v37[8]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v38[2]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v39[8]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v40[2]; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v41[8]; // [rsp+F0h] [rbp-10h] BYREF
  const wchar_t *v42; // [rsp+100h] [rbp+0h] BYREF
  __int64 v43; // [rsp+108h] [rbp+8h]
  unsigned __int16 v44[8]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v45; // [rsp+120h] [rbp+20h]
  void *v46[2]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v47[24]; // [rsp+138h] [rbp+38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]
  char *v49; // [rsp+180h] [rbp+80h] BYREF

  FileName[0] = v31;
  FileName[1] = v31;
  v31[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)FileName,
          *(const unsigned __int16 **)a1,
          (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1) )
  {
    v2 = 1215;
    goto LABEL_3;
  }
  v42 = L"EFI";
  v43 = 3;
  if ( !Csl::Path::Append(
          (Csl::Path *)FileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v42) )
  {
    v2 = 1216;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      v29);
    v3 = (WCHAR *)FileName[0];
    if ( FileName[0] == v31 )
      return 2147942414LL;
LABEL_93:
    operator delete(v3, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  if ( RtlDoesFileExists_U(FileName[0]) != 0 )
  {
    v5 = Csl::DeletePath(FileName, v4);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4C4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
        (const char *)(unsigned int)v5,
        v29);
      v7 = (WCHAR *)FileName[0];
      if ( FileName[0] == v31 )
        return (unsigned int)v6;
LABEL_10:
      operator delete(v7, (const std::nothrow_t *)&std::nothrow);
      return (unsigned int)v6;
    }
  }
  v32[0] = v33;
  v32[1] = v33;
  v33[0] = 0;
  SystemDrivePath = Csl::GetSystemDrivePath((Csl *)v32, v4);
  v6 = SystemDrivePath;
  if ( SystemDrivePath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)SystemDrivePath,
      v29);
    goto LABEL_14;
  }
  v34[0] = v35;
  v34[1] = v35;
  v35[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v34,
          *(const unsigned __int16 **)a1,
          (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1) )
  {
    v10 = 1229;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      v29);
    goto LABEL_88;
  }
  v42 = L"Windows";
  v43 = 7;
  if ( !Csl::Path::Append(
          (Csl::Path *)v34,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v42) )
  {
    v10 = 1230;
    goto LABEL_20;
  }
  v38[0] = v39;
  v38[1] = v39;
  v39[0] = 0;
  SystemDirectoryPath = Csl::GetSystemDirectoryPath((Csl *)v38, v11);
  v6 = SystemDirectoryPath;
  if ( SystemDirectoryPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)SystemDirectoryPath,
      v29);
LABEL_25:
    if ( v38[0] != v39 )
      operator delete(v38[0], (const std::nothrow_t *)&std::nothrow);
    if ( v34[0] != v35 )
      operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
LABEL_14:
    if ( v32[0] != v33 )
      operator delete(v32[0], (const std::nothrow_t *)&std::nothrow);
    v7 = (WCHAR *)FileName[0];
    if ( FileName[0] == v31 )
      return (unsigned int)v6;
    goto LABEL_10;
  }
  v42 = L"bcdboot.exe";
  v43 = 11;
  if ( !Csl::Path::Append(
          (Csl::Path *)v38,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v42) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      v29);
LABEL_86:
    if ( v38[0] != v39 )
      operator delete(v38[0], (const std::nothrow_t *)&std::nothrow);
LABEL_88:
    if ( v34[0] != v35 )
      operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
    if ( v32[0] != v33 )
      operator delete(v32[0], (const std::nothrow_t *)&std::nothrow);
    v3 = (WCHAR *)FileName[0];
    if ( FileName[0] == v31 )
      return 2147942414LL;
    goto LABEL_93;
  }
  v40[0] = v41;
  v40[1] = v41;
  v41[0] = 0;
  *(__int128 *)v44 = _xmm_ffffffffffffffffffffffffffffffff;
  v14 = -1;
  v45 = -1;
  v42 = *(const wchar_t **)a1;
  v43 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v42) >> 1;
  if ( !Csl::StringSplit(
          (Csl *)&v42,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)0x5C,
          (unsigned __int16)v44,
          v13) )
  {
    v15 = 1246;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      v29);
    utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)v44);
LABEL_84:
    if ( v40[0] != v41 )
      operator delete(v40[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_86;
  }
  v16 = 1;
  v17 = (__int64)(*(_QWORD *)&v44[4] - *(_QWORD *)v44) >> 5;
  if ( v17 > 1 )
  {
    v18 = 1;
    while ( 1 )
    {
      v19 = *(_QWORD *)v44 + 32 * v18;
      v42 = *(const wchar_t **)v19;
      v43 = (__int64)(*(_QWORD *)(v19 + 8) - (_QWORD)v42) >> 1;
      if ( !Csl::Path::Append(
              (Csl::Path *)v40,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v42) )
        break;
      v18 = ++v16;
      if ( v16 >= v17 )
        goto LABEL_38;
    }
    v15 = 1250;
    goto LABEL_33;
  }
LABEL_38:
  v36[0] = (char *)v37;
  v36[1] = (char *)v37;
  v37[0] = 0;
  if ( v38[0] != nullptr )
  {
    v20 = -1;
    do
      ++v20;
    while ( v38[0][v20] != 0 );
  }
  else
  {
    v20 = 0;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v36,
          v38[0],
          v20) )
  {
    v21 = 1256;
LABEL_81:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      v29);
    if ( (_WORD *)v36[0] != v37 )
      operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
    utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)v44);
    goto LABEL_84;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v36,
          L" ",
          1u) )
  {
    v21 = 1257;
    goto LABEL_81;
  }
  if ( v34[0] != nullptr )
  {
    v22 = -1;
    do
      ++v22;
    while ( v34[0][v22] != 0 );
  }
  else
  {
    v22 = 0;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v36,
          v34[0],
          v22) )
  {
    v21 = 1258;
    goto LABEL_81;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v36,
          L" /imageRoot ",
          0xCu) )
  {
    v21 = 1259;
    goto LABEL_81;
  }
  v23 = *(const unsigned __int16 **)a1;
  if ( *(_QWORD *)a1 != 0 )
  {
    v24 = -1;
    do
      ++v24;
    while ( v23[v24] != 0 );
  }
  else
  {
    v24 = 0;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v36,
          v23,
          v24) )
  {
    v21 = 1260;
    goto LABEL_81;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v36,
          L" /s ",
          4u) )
  {
    v21 = 1261;
    goto LABEL_81;
  }
  if ( v32[0] != nullptr )
  {
    v25 = -1;
    do
      ++v25;
    while ( v32[0][v25] != 0 );
  }
  else
  {
    v25 = 0;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v36,
          v32[0],
          v25) )
  {
    v21 = 1262;
    goto LABEL_81;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v36,
          L" /f UEFI /t ",
          0xCu) )
  {
    v21 = 1263;
    goto LABEL_81;
  }
  if ( v40[0] != nullptr )
  {
    do
      ++v14;
    while ( v40[0][v14] != 0 );
  }
  else
  {
    v14 = 0;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v36,
          v40[0],
          v14) )
  {
    v21 = 1264;
    goto LABEL_81;
  }
  LODWORD(v49) = 0;
  v46[0] = v47;
  v46[1] = v47;
  v47[0] = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
  {
    v6 = Csl::ExecuteCommandLine(
           (Csl *)v36,
           (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v49,
           (unsigned int *)v46,
           (utl::basic_string<char, struct utl::char_traits<char>, class utl::allocator<char>> *)0xEA60,
           v29);
    if ( v6 < 0 )
    {
      v27 = 1272;
LABEL_98:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v27,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
        (const char *)(unsigned int)v6,
        v29);
LABEL_99:
      if ( v46[0] != v47 )
        operator delete(v46[0], (const std::nothrow_t *)&std::nothrow);
      if ( (_WORD *)v36[0] != v37 )
        operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
      utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)v44);
      if ( v40[0] != v41 )
        operator delete(v40[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_25;
    }
    if ( (_DWORD)v49 != 0 )
    {
      v28 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x500,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
              (const char *)(unsigned int)v49,
              (unsigned int)"bcdboot.exe command line: %ws \noutput: %hs",
              v36[0],
              v46[0]);
LABEL_107:
      v6 = v28;
      goto LABEL_99;
    }
  }
  else
  {
    v6 = Csl::ExecuteCommandLine(
           (Csl *)v36,
           (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v49,
           (unsigned int *)0xEA60,
           v26);
    if ( v6 < 0 )
    {
      v27 = 1285;
      goto LABEL_98;
    }
    if ( (_DWORD)v49 != 0 )
    {
      v28 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x508,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
              (const char *)(unsigned int)v49,
              v29);
      goto LABEL_107;
    }
  }
  if ( v46[0] != v47 )
    operator delete(v46[0], (const std::nothrow_t *)&std::nothrow);
  if ( (_WORD *)v36[0] != v37 )
    operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
  utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)v44);
  if ( v40[0] != v41 )
    operator delete(v40[0], (const std::nothrow_t *)&std::nothrow);
  if ( v38[0] != v39 )
    operator delete(v38[0], (const std::nothrow_t *)&std::nothrow);
  if ( v34[0] != v35 )
    operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
  if ( v32[0] != v33 )
    operator delete(v32[0], (const std::nothrow_t *)&std::nothrow);
  if ( FileName[0] != v31 )
    operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x14001ca24: Container::Manager::Image::`anonymous namespace'::GetHivePath ====================
__int64 __fastcall Container::Manager::Image::`anonymous namespace'::GetHivePath(
        const unsigned __int16 **a1,
        int a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  __int64 v5; // r8
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rdx
  unsigned int v11; // ebx
  const wchar_t *v13; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+28h] [rbp-28h]
  void *v15[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v16[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v5 = (char *)a1[1] - (char *)*a1;
  v6 = *a1;
  v15[0] = v16;
  v15[1] = v16;
  v16[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v15,
          v6,
          v5 >> 1) )
  {
    v7 = 196;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      (int)v13);
    if ( v15[0] != v16 )
      operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  if ( a2 == 1 )
  {
    v14 = 24;
    v13 = L"Users\\Default\\ntuser.dat";
    if ( !Csl::Path::Append(
            (Csl::Path *)v15,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v13) )
    {
      v7 = 201;
      goto LABEL_23;
    }
    goto LABEL_26;
  }
  v14 = 23;
  v13 = L"Windows\\System32\\Config";
  if ( !Csl::Path::Append(
          (Csl::Path *)v15,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v13) )
  {
    v7 = 205;
    goto LABEL_23;
  }
  switch ( a2 )
  {
    case 2:
      v14 = 3;
      v13 = L"SAM";
      if ( !Csl::Path::Append(
              (Csl::Path *)v15,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v13) )
      {
        v7 = 211;
        goto LABEL_23;
      }
LABEL_26:
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        a3,
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v15);
      if ( v15[0] != v16 )
        operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
      return 0;
    case 3:
      v14 = 8;
      v13 = L"SECURITY";
      if ( !Csl::Path::Append(
              (Csl::Path *)v15,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v13) )
      {
        v7 = 217;
        goto LABEL_23;
      }
      goto LABEL_26;
    case 4:
      v14 = 8;
      v13 = L"SOFTWARE";
      if ( !Csl::Path::Append(
              (Csl::Path *)v15,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v13) )
      {
        v7 = 223;
        goto LABEL_23;
      }
      goto LABEL_26;
    case 5:
      v14 = 6;
      v13 = L"SYSTEM";
      if ( !Csl::Path::Append(
              (Csl::Path *)v15,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v13) )
      {
        v7 = 229;
        goto LABEL_23;
      }
      goto LABEL_26;
    default:
      break;
  }
  v11 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0xED,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
          (const char *)0x32,
          (unsigned int)v13);
  if ( v15[0] != v16 )
    operator delete(v15[0], (const std::nothrow_t *)&std::nothrow);
  return v11;
}

// ==================== 0x14001ccd8: Container::Manager::Image::`anonymous namespace'::InitializeUserHive ====================
__int64 __fastcall Container::Manager::Image::`anonymous namespace'::InitializeUserHive(
        _QWORD *a1,
        const unsigned __int16 **a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // r14
  int v8; // eax
  unsigned int LastError; // ebx
  const std::nothrow_t *v10; // rdx
  const char *v11; // r9
  unsigned int v12; // r15d
  unsigned __int64 v13; // rbx
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // rdi
  int v16; // eax
  const std::nothrow_t *v17; // rdx
  const char *v18; // r9
  __int64 v19; // r8
  const unsigned __int16 *v20; // rdx
  __int64 v21; // rdx
  int v22; // eax
  unsigned int v23; // r8d
  __int64 v24; // rdx
  bool v25; // r9
  int v26; // eax
  const Csl::Path *v27; // rdx
  unsigned int v28; // r8d
  const unsigned __int16 **i; // rbx
  int v30; // eax
  unsigned int v31; // esi
  __int64 v32; // rdx
  const std::nothrow_t *v33; // rdx
  const std::nothrow_t *v34; // rdx
  const std::nothrow_t *v36; // rdx
  const std::nothrow_t *v37; // rdx
  int v38; // [rsp+20h] [rbp-50h] BYREF
  __int64 v39; // [rsp+28h] [rbp-48h]
  __m128i v40; // [rsp+30h] [rbp-40h] BYREF
  __int64 v41; // [rsp+40h] [rbp-30h]
  void *v42[2]; // [rsp+48h] [rbp-28h] BYREF
  _WORD v43[12]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+B0h] [rbp+40h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+C0h] [rbp+50h] BYREF

  v4 = ((__int64)(a1[1] - *a1) >> 1) + 70;
  v5 = 2 * v4;
  if ( !is_mul_ok(v4, 2u) )
    v5 = -1;
  v6 = (unsigned __int16 *)operator new[](v5, (const std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 == nullptr )
  {
    LastError = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      v38);
    return LastError;
  }
  memset_0(v6, 0, v5);
  v8 = StringCchPrintfW(
         v7,
         (unsigned int)v4,
         L"D:PAI(A;OICI;KA;;;%s)(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;RC)",
         *a1);
  LastError = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)v8,
      v38);
LABEL_10:
    operator delete(v7, v10);
    return LastError;
  }
  SecurityDescriptor = nullptr;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v7, 1u, &SecurityDescriptor, nullptr) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3EF,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
                  v11);
    goto LABEL_8;
  }
  v12 = ((__int64)(a1[1] - *a1) >> 1) + 77;
  v13 = 2LL * v12;
  v14 = (unsigned __int16 *)operator new[](v13, (const std::nothrow_t *)&std::nothrow);
  v15 = v14;
  if ( v14 == nullptr )
  {
    LastError = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      v38);
LABEL_8:
    if ( SecurityDescriptor != nullptr )
      LocalFree(SecurityDescriptor);
    goto LABEL_10;
  }
  memset_0(v14, 0, v13);
  v16 = StringCchPrintfW(v15, v12, L"D:AI(A;OICIID;KA;;;%s)(A;OICIID;KA;;;SY)(A;OICIID;KA;;;BA)(A;OICIID;KR;;;RC)", *a1);
  LastError = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3FA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)v16,
      v38);
LABEL_14:
    operator delete(v15, v17);
    goto LABEL_8;
  }
  hMem = nullptr;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v15, 1u, &hMem, nullptr) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x401,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
                  v18);
LABEL_17:
    if ( hMem != nullptr )
      LocalFree(hMem);
    goto LABEL_14;
  }
  v19 = (char *)a2[1] - (char *)*a2;
  v20 = *a2;
  v42[0] = v43;
  v42[1] = v43;
  v43[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v42,
          v20,
          v19 >> 1) )
  {
    v21 = 1030;
LABEL_23:
    LastError = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      v38);
    goto LABEL_24;
  }
  v40.m128i_i64[1] = 10;
  v40.m128i_i64[0] = (__int64)L"NTUSER.DAT";
  if ( !Csl::Path::Append(
          (Csl::Path *)v42,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v40) )
  {
    v21 = 1031;
    goto LABEL_23;
  }
  LOBYTE(v38) = 0;
  v39 = 0;
  v22 = Csl::OfflineHive::Open((Csl::OfflineHive *)&v38, (const Csl::Path *)v42);
  LastError = v22;
  if ( v22 < 0 )
  {
    v24 = 1034;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)v22,
      v38);
LABEL_29:
    Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)&v38);
LABEL_24:
    if ( v42[0] != v43 )
      operator delete(v42[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_17;
  }
  v22 = Csl::OfflineHive::SetKeySecurity((Csl::OfflineHive *)&v38, nullptr, v23, SecurityDescriptor);
  LastError = v22;
  if ( v22 < 0 )
  {
    v24 = 1039;
    goto LABEL_28;
  }
  v41 = -1;
  v40 = (__m128i)_xmm_ffffffffffffffffffffffffffffffff;
  v26 = Csl::OfflineHive::EnumerateSubkeys(
          (Csl::OfflineHive *)&v38,
          nullptr,
          (utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)&v40,
          v25);
  LastError = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x413,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)v26,
      v38);
    utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)&v40);
    goto LABEL_29;
  }
  for ( i = (const unsigned __int16 **)v40.m128i_i64[0]; i != (const unsigned __int16 **)v40.m128i_i64[1]; i += 4 )
  {
    v30 = Csl::OfflineHive::SetKeySecurity((Csl::OfflineHive *)&v38, *i, v28, hMem);
    v31 = v30;
    if ( v30 < 0 )
    {
      v32 = 1049;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v32,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
        (const char *)(unsigned int)v30,
        v38);
      utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)&v40);
      Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)&v38);
      if ( v42[0] != v43 )
        operator delete(v42[0], (const std::nothrow_t *)&std::nothrow);
      if ( hMem != nullptr )
        LocalFree(hMem);
      operator delete(v15, v33);
      if ( SecurityDescriptor != nullptr )
        LocalFree(SecurityDescriptor);
      operator delete(v7, v34);
      return v31;
    }
  }
  v30 = Csl::DeletePath((LPCWSTR *)v42, v27);
  v31 = v30;
  if ( v30 < 0 )
  {
    v32 = 1053;
    goto LABEL_43;
  }
  v30 = Csl::OfflineHive::Save((Csl::OfflineHive *)&v38, (const Csl::Path *)v42);
  v31 = v30;
  if ( v30 < 0 )
  {
    v32 = 1056;
    goto LABEL_43;
  }
  utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)&v40);
  Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)&v38);
  if ( v42[0] != v43 )
    operator delete(v42[0], (const std::nothrow_t *)&std::nothrow);
  if ( hMem != nullptr )
    LocalFree(hMem);
  operator delete(v15, v36);
  if ( SecurityDescriptor != nullptr )
    LocalFree(SecurityDescriptor);
  operator delete(v7, v37);
  return 0;
}

// ==================== 0x14001e3d4: Container::Manager::Image::`anonymous namespace'::ProcessHive2 ====================
__int64 __fastcall Container::Manager::Image::`anonymous namespace'::ProcessHive2(
        const unsigned __int16 **a1,
        int a2,
        Csl **a3)
{
  int HivePath; // eax
  int v5; // ebx
  const Csl::Path *v7; // rdx
  __int64 v8; // rdx
  Csl *v9; // rbx
  Csl *v10; // rsi
  int v11; // edi
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v12; // r8
  int v13; // eax
  int v14; // [rsp+20h] [rbp-60h]
  char v15[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h]
  void *v17[2]; // [rsp+40h] [rbp-40h] BYREF
  _WORD v18[8]; // [rsp+50h] [rbp-30h] BYREF
  char *v19[2]; // [rsp+60h] [rbp-20h] BYREF
  _WORD v20[8]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v17[0] = v18;
  v17[1] = v18;
  v18[0] = 0;
  HivePath = Container::Manager::Image::`anonymous namespace'::GetHivePath(
               a1,
               a2,
               (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v17);
  v5 = HivePath;
  if ( HivePath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x212,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)HivePath,
      v14);
LABEL_3:
    if ( v17[0] != v18 )
      operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v5;
  }
  v15[0] = 0;
  v16 = 0;
  v5 = Csl::OfflineHive::Open((Csl::OfflineHive *)v15, (LPCWSTR *)v17);
  if ( v5 < 0 )
  {
    v8 = 534;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)v5,
      v14);
    Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)v15);
    goto LABEL_3;
  }
  v9 = *a3;
  v10 = a3[1];
  while ( v9 != v10 )
  {
    v11 = Container::Manager::Image::`anonymous namespace'::ProcessRegistryAdjustment((Csl::OfflineHive *)v15);
    if ( v11 < 0 )
    {
      v20[0] = 0;
      v19[0] = (char *)v20;
      v19[1] = (char *)v20;
      v13 = Csl::MarshalToJson<Container::Manager::Image::RegistryAdjustment>(
              v9,
              (const Container::Manager::Image::RegistryAdjustment *)v19,
              v12);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x221,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
          (const char *)(unsigned int)v13,
          v14);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x223,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
        (const char *)(unsigned int)v11,
        (int)"Registry adjustment failed: %ws",
        v19[0]);
      if ( (_WORD *)v19[0] != v20 )
        operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
      Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)v15);
      if ( v17[0] != v18 )
        operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
      return (unsigned int)v11;
    }
    v9 = (Csl *)((char *)v9 + 120);
  }
  v5 = Csl::DeletePath((LPCWSTR *)v17, v7);
  if ( v5 < 0 )
  {
    v8 = 552;
    goto LABEL_8;
  }
  v5 = Csl::OfflineHive::Save((Csl::OfflineHive *)v15, (const Csl::Path *)v17);
  if ( v5 < 0 )
  {
    v8 = 555;
    goto LABEL_8;
  }
  Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)v15);
  if ( v17[0] != v18 )
    operator delete(v17[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x14001e5e4: Container::Manager::Image::`anonymous namespace'::ProcessHive ====================
__int64 __fastcall Container::Manager::Image::`anonymous namespace'::ProcessHive(
        const unsigned __int16 **a1,
        int a2,
        __int64 *a3)
{
  char v4; // r12
  int HivePath; // eax
  int KeyRecursive; // ebx
  void *v7; // rcx
  int v9; // eax
  const Csl::Path *v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // r13
  __int64 i; // r15
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // rdx
  int MultiStringValue; // eax
  utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *v17; // r9
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 j; // rbx
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *k; // rdi
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v22; // rbx
  __int64 m; // rdi
  int v24; // eax
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // rdx
  int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  BOOL bIgnoreCase; // [rsp+28h] [rbp-79h]
  _BYTE v36[8]; // [rsp+38h] [rbp-69h] BYREF
  __int64 v37; // [rsp+40h] [rbp-61h]
  void *v38[2]; // [rsp+48h] [rbp-59h] BYREF
  _WORD v39[8]; // [rsp+58h] [rbp-49h] BYREF
  __m128i v40; // [rsp+68h] [rbp-39h] BYREF
  __int64 v41; // [rsp+78h] [rbp-29h]
  void *v42[2]; // [rsp+80h] [rbp-21h] BYREF
  _WORD v43[8]; // [rsp+90h] [rbp-11h] BYREF
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v44[2]; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v45; // [rsp+B0h] [rbp+Fh]
  _QWORD v46[2]; // [rsp+B8h] [rbp+17h] BYREF
  _QWORD v47[2]; // [rsp+C8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  char v49; // [rsp+120h] [rbp+7Fh] BYREF

  v38[0] = v39;
  v4 = 0;
  v38[1] = v39;
  v39[0] = 0;
  HivePath = Container::Manager::Image::`anonymous namespace'::GetHivePath(
               a1,
               a2,
               (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v38);
  KeyRecursive = HivePath;
  if ( HivePath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)HivePath,
      bIgnoreCase);
    goto LABEL_3;
  }
  v36[0] = 0;
  v37 = 0;
  v9 = Csl::OfflineHive::Open((Csl::OfflineHive *)v36, (LPCWSTR *)v38);
  KeyRecursive = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x251,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)v9,
      bIgnoreCase);
    Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)v36);
LABEL_3:
    v7 = v38[0];
    if ( v38[0] != v39 )
      goto LABEL_4;
    return (unsigned int)KeyRecursive;
  }
  v11 = *a3;
  v12 = a3[1];
  for ( i = *a3 + 48; ; i += 120 )
  {
    if ( v11 == v12 )
    {
      KeyRecursive = Csl::DeletePath((LPCWSTR *)v38, v10);
      if ( KeyRecursive >= 0 )
      {
        KeyRecursive = Csl::OfflineHive::Save((Csl::OfflineHive *)v36, (const Csl::Path *)v38);
        if ( KeyRecursive >= 0 )
        {
          Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)v36);
          if ( v38[0] != v39 )
            operator delete(v38[0], (const std::nothrow_t *)&std::nothrow);
          return 0;
        }
        v28 = 743;
      }
      else
      {
        v28 = 740;
      }
      goto LABEL_43;
    }
    if ( *(_DWORD *)(i - 44) == 1 )
      break;
    if ( *(_DWORD *)(i - 44) == 2 )
    {
      v25 = *(const unsigned __int16 **)(i - 8);
      v26 = *(const unsigned __int16 **)(i - 40);
      if ( v25 == *(const unsigned __int16 **)i )
      {
        v27 = Csl::OfflineHive::DeleteKeyRecursive((Csl::OfflineHive *)v36, v26);
        KeyRecursive = v27;
        if ( ((v27 + 0x80000000) & 0x80000000) != 0 || v27 == -2147024894 )
          goto LABEL_52;
        v28 = 631;
      }
      else
      {
        v29 = Csl::OfflineHive::DeleteValue((Csl::OfflineHive *)v36, v26, v25);
        KeyRecursive = v29;
        if ( ((v29 + 0x80000000) & 0x80000000) != 0 || v29 == -2147024894 )
          goto LABEL_52;
        v28 = 642;
      }
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
        (const char *)(unsigned int)KeyRecursive,
        bIgnoreCase);
      goto LABEL_65;
    }
    if ( *(_DWORD *)(i - 44) != 3 )
    {
      v33 = 734;
      goto LABEL_59;
    }
    if ( (unsigned int)(*(_DWORD *)(i + 64) - 1) > 1 )
    {
      v33 = 724;
LABEL_59:
      KeyRecursive = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)v33,
                       (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
                       (const char *)0x32,
                       bIgnoreCase);
      goto LABEL_65;
    }
    v14 = *(const unsigned __int16 **)(i - 8);
    v15 = *(const unsigned __int16 **)(i - 40);
    v41 = -1;
    v40 = (__m128i)_xmm_ffffffffffffffffffffffffffffffff;
    MultiStringValue = Csl::OfflineHive::GetMultiStringValue(
                         (Csl::OfflineHive *)v36,
                         v15,
                         v14,
                         (utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)&v40);
    KeyRecursive = MultiStringValue;
    if ( MultiStringValue < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x297,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
        (const char *)(unsigned int)MultiStringValue,
        bIgnoreCase);
      goto LABEL_57;
    }
    v18 = *(_QWORD *)(i + 24);
    v19 = *(_QWORD *)(i + 32) - v18;
    v45 = -1;
    v46[1] = v19 >> 1;
    *(__int128 *)v44 = _xmm_ffffffffffffffffffffffffffffffff;
    v46[0] = v18;
    if ( !Csl::StringSplit(
            (Csl *)v46,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)0x2C,
            (unsigned __int16)v44,
            v17) )
    {
      v32 = 666;
      goto LABEL_54;
    }
    if ( *(_DWORD *)(i + 64) == 1 )
    {
      for ( j = v40.m128i_i64[0]; j != v40.m128i_i64[1]; j += 32 )
      {
        for ( k = v44[0];
              k != v44[1];
              k = (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)((char *)k + 32) )
        {
          if ( CompareStringOrdinal(
                 *(LPCWCH *)j,
                 (__int64)(*(_QWORD *)(j + 8) - *(_QWORD *)j) >> 1,
                 *(LPCWCH *)k,
                 (__int64)(*((_QWORD *)k + 1) - *(_QWORD *)k) >> 1,
                 true) == 2 )
          {
            utl::vector<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>>::erase(
              &v40,
              &v49,
              j);
            v4 = 1;
          }
        }
      }
    }
    else
    {
      v22 = v44[0];
      while ( 2 )
      {
        if ( v22 != v44[1] )
        {
          for ( m = v40.m128i_i64[0]; m != v40.m128i_i64[1]; m += 32 )
          {
            if ( CompareStringOrdinal(
                   *(LPCWCH *)m,
                   (__int64)(*(_QWORD *)(m + 8) - *(_QWORD *)m) >> 1,
                   *(LPCWCH *)v22,
                   (__int64)(*((_QWORD *)v22 + 1) - *(_QWORD *)v22) >> 1,
                   true) == 2 )
              goto LABEL_33;
          }
          if ( utl::vector<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>>::emplace_back<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const &,0>(
                 (utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)&v40,
                 v22) )
          {
            v4 = 1;
LABEL_33:
            v22 = (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)((char *)v22 + 32);
            continue;
          }
          v32 = 704;
LABEL_54:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v32,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
            (const char *)0x8007000ELL,
            bIgnoreCase);
          utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)v44);
          utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)&v40);
LABEL_69:
          Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)v36);
          if ( v38[0] != v39 )
            operator delete(v38[0], (const std::nothrow_t *)&std::nothrow);
          return 2147942414LL;
        }
        break;
      }
    }
    if ( v4 != 0 )
    {
      v24 = Csl::OfflineHive::SetMultiStringValue(
              (Csl::OfflineHive *)v36,
              *(const unsigned __int16 **)(i - 40),
              *(const unsigned __int16 **)(i - 8),
              (const utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)&v40);
      v4 = 0;
      KeyRecursive = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2CE,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
          (const char *)(unsigned int)v24,
          bIgnoreCase);
        utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)v44);
LABEL_57:
        utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)&v40);
        goto LABEL_65;
      }
    }
    else
    {
      v4 = 0;
    }
    utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)v44);
    utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)&v40);
LABEL_52:
    v11 += 120;
  }
  v30 = *(_QWORD *)(i - 32);
  v42[0] = v43;
  v43[0] = 0;
  v42[1] = v43;
  v31 = v30 - *(_QWORD *)(i - 40);
  v47[0] = *(_QWORD *)(i - 40);
  v47[1] = v31 >> 1;
  if ( !Csl::Path::Assign(
          (Csl::Path *)v42,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v47) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      bIgnoreCase);
    if ( v42[0] != v43 )
      operator delete(v42[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_69;
  }
  KeyRecursive = Container::Manager::Image::`anonymous namespace'::CreateKeyRecursive(
                   (Csl::OfflineHive *)v36,
                   (__int64)v42);
  if ( KeyRecursive < 0 )
  {
    v34 = 606;
    goto LABEL_63;
  }
  KeyRecursive = Container::Manager::Image::`anonymous namespace'::SetKeyValueInOfflineHive(
                   (Csl::OfflineHive *)v36,
                   *(_DWORD *)(i + 56));
  if ( KeyRecursive >= 0 )
  {
    if ( v42[0] != v43 )
      operator delete(v42[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_52;
  }
  v34 = 613;
LABEL_63:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v34,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
    (const char *)(unsigned int)KeyRecursive,
    bIgnoreCase);
  if ( v42[0] != v43 )
    operator delete(v42[0], (const std::nothrow_t *)&std::nothrow);
LABEL_65:
  Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)v36);
  v7 = v38[0];
  if ( v38[0] == v39 )
    return (unsigned int)KeyRecursive;
LABEL_4:
  operator delete(v7, (const std::nothrow_t *)&std::nothrow);
  return (unsigned int)KeyRecursive;
}

// ==================== 0x14001eb64: Container::Manager::Image::`anonymous namespace'::ProcessRegistryAdjustment ====================
int __fastcall Container::Manager::Image::`anonymous namespace'::ProcessRegistryAdjustment(
        Csl::OfflineHive *this,
        __int64 a2)
{
  int v4; // edx
  int v5; // edx
  __int64 v6; // rdx
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // rdx
  int MultiStringValue; // eax
  utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *v11; // r9
  int KeyRecursive; // ebx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r9
  char v16; // r12
  __int64 i; // rbx
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *j; // rdi
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v19; // rbx
  __int64 k; // rdi
  int v21; // eax
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // rdx
  int v24; // eax
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-39h]
  __int64 v31; // [rsp+30h] [rbp-29h] BYREF
  __int64 v32; // [rsp+38h] [rbp-21h]
  __m128i v33; // [rsp+40h] [rbp-19h] BYREF
  __int64 v34; // [rsp+50h] [rbp-9h]
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v35[2]; // [rsp+58h] [rbp-1h] BYREF
  __int64 v36; // [rsp+68h] [rbp+Fh]
  void *v37[2]; // [rsp+70h] [rbp+17h] BYREF
  _WORD v38[8]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  char v40; // [rsp+C8h] [rbp+6Fh] BYREF

  v4 = *(_DWORD *)(a2 + 4) - 1;
  if ( v4 == 0 )
  {
    v27 = *(_QWORD *)(a2 + 16);
    v37[0] = v38;
    v37[1] = v38;
    v28 = *(_QWORD *)(a2 + 8);
    v38[0] = 0;
    v32 = (v27 - v28) >> 1;
    v31 = v28;
    if ( Csl::Path::Assign(
           (Csl::Path *)v37,
           (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v31) )
    {
      KeyRecursive = Container::Manager::Image::`anonymous namespace'::CreateKeyRecursive(this, (__int64)v37);
      if ( KeyRecursive >= 0 )
      {
        KeyRecursive = Container::Manager::Image::`anonymous namespace'::SetKeyValueInOfflineHive(
                         this,
                         *(_DWORD *)(a2 + 104));
        if ( KeyRecursive >= 0 )
        {
          if ( v37[0] != v38 )
            operator delete(v37[0], (const std::nothrow_t *)&std::nothrow);
          return 0;
        }
        v29 = 373;
      }
      else
      {
        v29 = 366;
      }
    }
    else
    {
      KeyRecursive = -2147024882;
      v29 = 363;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)KeyRecursive,
      bIgnoreCase);
    if ( v37[0] != v38 )
      operator delete(v37[0], (const std::nothrow_t *)&std::nothrow);
    return KeyRecursive;
  }
  v5 = v4 - 1;
  if ( v5 == 0 )
  {
    v22 = *(const unsigned __int16 **)(a2 + 40);
    v23 = *(const unsigned __int16 **)(a2 + 8);
    if ( v22 == *(const unsigned __int16 **)(a2 + 48) )
    {
      v24 = Csl::OfflineHive::DeleteKeyRecursive(this, v23);
      KeyRecursive = v24;
      if ( (int)(v24 + 0x80000000) < 0 || v24 == -2147024894 )
        return 0;
      v25 = 391;
    }
    else
    {
      v26 = Csl::OfflineHive::DeleteValue(this, v23, v22);
      KeyRecursive = v26;
      if ( (int)(v26 + 0x80000000) < 0 || v26 == -2147024894 )
        return 0;
      v25 = 402;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)KeyRecursive,
      bIgnoreCase);
    return KeyRecursive;
  }
  if ( v5 != 1 )
  {
    v6 = 494;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v6,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
             (const char *)0x32,
             bIgnoreCase);
  }
  if ( (unsigned int)(*(_DWORD *)(a2 + 112) - 1) > 1 )
  {
    v6 = 484;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v6,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
             (const char *)0x32,
             bIgnoreCase);
  }
  v8 = *(const unsigned __int16 **)(a2 + 40);
  v9 = *(const unsigned __int16 **)(a2 + 8);
  v33 = (__m128i)_xmm_ffffffffffffffffffffffffffffffff;
  v34 = -1;
  MultiStringValue = Csl::OfflineHive::GetMultiStringValue(
                       this,
                       v9,
                       v8,
                       (utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)&v33);
  KeyRecursive = MultiStringValue;
  if ( MultiStringValue < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)MultiStringValue,
      bIgnoreCase);
LABEL_35:
    utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)&v33);
    return KeyRecursive;
  }
  v13 = *(_QWORD *)(a2 + 72);
  v32 = (*(_QWORD *)(a2 + 80) - v13) >> 1;
  *(__int128 *)v35 = _xmm_ffffffffffffffffffffffffffffffff;
  v36 = -1;
  v31 = v13;
  if ( !Csl::StringSplit(
          (Csl *)&v31,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)0x2C,
          (unsigned __int16)v35,
          v11) )
  {
    KeyRecursive = -2147024882;
    v14 = 426;
    v15 = 2147942414LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)v15,
      bIgnoreCase);
    utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)v35);
    goto LABEL_35;
  }
  v16 = 0;
  if ( *(_DWORD *)(a2 + 112) == 1 )
  {
    for ( i = v33.m128i_i64[0]; i != v33.m128i_i64[1]; i += 32 )
    {
      for ( j = v35[0];
            j != v35[1];
            j = (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)((char *)j + 32) )
      {
        if ( CompareStringOrdinal(
               *(LPCWCH *)i,
               (__int64)(*(_QWORD *)(i + 8) - *(_QWORD *)i) >> 1,
               *(LPCWCH *)j,
               (__int64)(*((_QWORD *)j + 1) - *(_QWORD *)j) >> 1,
               true) == 2 )
        {
          utl::vector<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>>::erase(
            &v33,
            &v40,
            i);
          v16 = 1;
        }
      }
    }
  }
  else
  {
    v19 = v35[0];
    while ( 2 )
    {
      if ( v19 != v35[1] )
      {
        for ( k = v33.m128i_i64[0]; k != v33.m128i_i64[1]; k += 32 )
        {
          if ( CompareStringOrdinal(
                 *(LPCWCH *)k,
                 (__int64)(*(_QWORD *)(k + 8) - *(_QWORD *)k) >> 1,
                 *(LPCWCH *)v19,
                 (__int64)(*((_QWORD *)v19 + 1) - *(_QWORD *)v19) >> 1,
                 true) == 2 )
            goto LABEL_29;
        }
        if ( utl::vector<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>>::emplace_back<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const &,0>(
               (utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)&v33,
               v19) )
        {
          v16 = 1;
LABEL_29:
          v19 = (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)((char *)v19 + 32);
          continue;
        }
        KeyRecursive = -2147024882;
        v14 = 464;
        v15 = 2147942414LL;
        goto LABEL_34;
      }
      break;
    }
  }
  if ( v16 != 0 )
  {
    v21 = Csl::OfflineHive::SetMultiStringValue(
            this,
            *(const unsigned __int16 **)(a2 + 8),
            *(const unsigned __int16 **)(a2 + 40),
            (const utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)&v33);
    KeyRecursive = v21;
    if ( v21 < 0 )
    {
      v15 = (unsigned int)v21;
      v14 = 478;
      goto LABEL_34;
    }
  }
  utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)v35);
  utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)&v33);
  return 0;
}

// ==================== 0x14001ef2c: Container::Manager::Image::`anonymous namespace'::RebuildCatDb ====================
__int64 __fastcall Container::Manager::Image::`anonymous namespace'::RebuildCatDb(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rdx
  HMODULE LibraryW; // rax
  const char *v5; // r9
  HMODULE v6; // rbx
  unsigned int LastError; // ebx
  FARPROC ProcAddress; // rax
  const char *v9; // r9
  int v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // eax
  const wchar_t *v13; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+28h] [rbp-48h]
  unsigned __int16 *v15; // [rsp+30h] [rbp-40h] BYREF
  _WORD *v16; // [rsp+38h] [rbp-38h]
  _WORD v17[8]; // [rsp+40h] [rbp-30h] BYREF
  LPCWSTR lpLibFileName[2]; // [rsp+50h] [rbp-20h] BYREF
  _WORD v19[8]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v15 = v17;
  v16 = v17;
  v17[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v15,
          *(const unsigned __int16 **)a1,
          (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1) )
  {
    v1 = 1397;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v1,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      (int)v13);
LABEL_12:
    if ( v15 != v17 )
      operator delete(v15, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v13 = L"Windows\\System32";
  v14 = 16;
  if ( !Csl::Path::Append(
          (Csl::Path *)&v15,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v13) )
  {
    v1 = 1398;
    goto LABEL_3;
  }
  lpLibFileName[0] = v19;
  lpLibFileName[1] = v19;
  v19[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpLibFileName,
          v15,
          v16 - v15) )
  {
    v2 = 1401;
    goto LABEL_10;
  }
  v13 = L"CryptCatSvc.dll";
  v14 = 15;
  if ( !Csl::Path::Append(
          (Csl::Path *)lpLibFileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v13) )
  {
    v2 = 1402;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      (int)v13);
    if ( lpLibFileName[0] != v19 )
      operator delete((void *)lpLibFileName[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_12;
  }
  LibraryW = LoadLibraryW(lpLibFileName[0]);
  v6 = LibraryW;
  if ( LibraryW == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x57D,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
                  v5);
    if ( lpLibFileName[0] != v19 )
      operator delete((void *)lpLibFileName[0], (const std::nothrow_t *)&std::nothrow);
    if ( v15 != v17 )
      operator delete(v15, (const std::nothrow_t *)&std::nothrow);
    return LastError;
  }
  ProcAddress = GetProcAddress(LibraryW, "CatDbOfflineRebuildDatabasesW");
  if ( ProcAddress == nullptr )
  {
    v10 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x583,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
            v9);
LABEL_23:
    v11 = v10;
    FreeLibrary(v6);
    if ( lpLibFileName[0] != v19 )
      operator delete((void *)lpLibFileName[0], (const std::nothrow_t *)&std::nothrow);
    if ( v15 != v17 )
      operator delete(v15, (const std::nothrow_t *)&std::nothrow);
    return v11;
  }
  v12 = ((__int64 (__fastcall *)(unsigned __int16 *, _QWORD))ProcAddress)(v15, 0);
  if ( v12 != 0 )
  {
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x585,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
            (const char *)v12,
            (unsigned int)v13);
    goto LABEL_23;
  }
  FreeLibrary(v6);
  if ( lpLibFileName[0] != v19 )
    operator delete((void *)lpLibFileName[0], (const std::nothrow_t *)&std::nothrow);
  if ( v15 != v17 )
    operator delete(v15, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x14001f1d0: Container::Manager::Image::`anonymous namespace'::RegisterUserHiveInImage ====================
__int64 __fastcall Container::Manager::Image::`anonymous namespace'::RegisterUserHiveInImage(
        const unsigned __int16 **a1,
        __int64 a2,
        unsigned __int8 **a3)
{
  __int64 v5; // r8
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rdx
  void *v8; // rcx
  int v9; // eax
  int v10; // edi
  void *v11; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  int Key; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  unsigned __int8 *v21; // rdi
  const Csl::Path *v22; // rdx
  int v23; // esi
  __int64 v24; // rdx
  unsigned int v25; // [rsp+28h] [rbp-59h]
  unsigned int v26; // [rsp+28h] [rbp-59h]
  unsigned int v27; // [rsp+28h] [rbp-59h]
  const wchar_t *v28; // [rsp+38h] [rbp-49h] BYREF
  __int64 v29; // [rsp+40h] [rbp-41h]
  void *v30[2]; // [rsp+48h] [rbp-39h] BYREF
  _WORD v31[8]; // [rsp+58h] [rbp-29h] BYREF
  unsigned __int16 *v32[2]; // [rsp+68h] [rbp-19h] BYREF
  _WORD v33[8]; // [rsp+78h] [rbp-9h] BYREF
  unsigned __int8 *v34[2]; // [rsp+88h] [rbp+7h] BYREF
  _WORD v35[8]; // [rsp+98h] [rbp+17h] BYREF
  unsigned __int8 *v36[2]; // [rsp+A8h] [rbp+27h] BYREF
  __int64 v37; // [rsp+B8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  int v39; // [rsp+E8h] [rbp+67h] BYREF

  v5 = (char *)a1[1] - (char *)*a1;
  v6 = *a1;
  v30[0] = v31;
  v30[1] = v31;
  v31[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v30,
          v6,
          v5 >> 1) )
  {
    v7 = 1090;
    goto LABEL_3;
  }
  v29 = 32;
  v28 = L"Windows\\System32\\config\\SOFTWARE";
  if ( !Csl::Path::Append(
          (Csl::Path *)v30,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v28) )
  {
    v7 = 1091;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      v25);
    v8 = v30[0];
    if ( v30[0] == v31 )
      return 2147942414LL;
LABEL_45:
    operator delete(v8, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  LOBYTE(v28) = 0;
  v29 = 0;
  v9 = Csl::OfflineHive::Open((Csl::OfflineHive *)&v28, (LPCWSTR *)v30);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x447,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)v9,
      v25);
    Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)&v28);
    v11 = v30[0];
    if ( v30[0] == v31 )
      return (unsigned int)v10;
LABEL_9:
    operator delete(v11, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v10;
  }
  v33[0] = 0;
  v32[0] = v33;
  v36[1] = (unsigned __int8 *)47;
  v32[1] = v33;
  v36[0] = (unsigned __int8 *)L"Microsoft\\Windows NT\\CurrentVersion\\ProfileList";
  if ( !Csl::Path::Assign(
          (Csl::Path *)v32,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v36) )
  {
    v13 = 1099;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      v25);
    goto LABEL_42;
  }
  v14 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  v36[0] = *(unsigned __int8 **)a2;
  v36[1] = (unsigned __int8 *)(v14 >> 1);
  if ( !Csl::Path::Append(
          (Csl::Path *)v32,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v36) )
  {
    v13 = 1100;
    goto LABEL_13;
  }
  LOBYTE(v39) = 0;
  Key = Csl::OfflineHive::CreateKey((Csl::OfflineHive *)&v28, v32[0], (bool *)&v39);
  v10 = Key;
  if ( Key < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)Key,
      v25);
    goto LABEL_18;
  }
  v35[0] = 0;
  v34[0] = (unsigned __int8 *)v35;
  v36[1] = (unsigned __int8 *)8;
  v34[1] = (unsigned __int8 *)v35;
  v36[0] = (unsigned __int8 *)L"C:\\Users";
  if ( !Csl::Path::Assign(
          (Csl::Path *)v34,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v36) )
  {
    v16 = 1108;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      v25);
LABEL_40:
    if ( (_WORD *)v34[0] != v35 )
      operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
LABEL_42:
    if ( v32[0] != v33 )
      operator delete(v32[0], (const std::nothrow_t *)&std::nothrow);
    Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)&v28);
    v8 = v30[0];
    if ( v30[0] == v31 )
      return 2147942414LL;
    goto LABEL_45;
  }
  v17 = a3[1] - *a3;
  v36[0] = *a3;
  v36[1] = (unsigned __int8 *)(v17 >> 1);
  if ( !Csl::Path::Append(
          (Csl::Path *)v34,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v36) )
  {
    v16 = 1109;
    goto LABEL_24;
  }
  v18 = -1;
  do
    ++v18;
  while ( *(_WORD *)&v34[0][2 * v18] != 0 );
  v10 = Csl::OfflineHive::SetValue((Csl::OfflineHive *)&v28, v32[0], L"ProfileImagePath", v34[0], 2 * (int)v18 + 2, 2u);
  if ( v10 < 0 )
  {
    v19 = 1113;
    goto LABEL_31;
  }
  v39 = 0;
  v10 = Csl::OfflineHive::SetValue((Csl::OfflineHive *)&v28, v32[0], L"Flags", (const unsigned __int8 *)&v39, 4u, 4u);
  if ( v10 < 0 )
  {
    v19 = 1116;
    goto LABEL_31;
  }
  v39 = 0;
  v10 = Csl::OfflineHive::SetValue((Csl::OfflineHive *)&v28, v32[0], L"State", (const unsigned __int8 *)&v39, 4u, 4u);
  if ( v10 < 0 )
  {
    v19 = 1117;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)v10,
      v26);
    if ( (_WORD *)v34[0] != v35 )
      operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
LABEL_18:
    if ( v32[0] != v33 )
      operator delete(v32[0], (const std::nothrow_t *)&std::nothrow);
    Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)&v28);
    v11 = v30[0];
    if ( v30[0] == v31 )
      return (unsigned int)v10;
    goto LABEL_9;
  }
  v20 = 2 * ((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 1);
  v37 = -1;
  *(__int128 *)v36 = _xmm_ffffffffffffffffffffffffffffffff;
  if ( !utl::vector<unsigned char,utl::allocator<unsigned char>>::resize(
          (utl::vector<unsigned char, class utl::allocator<unsigned char>> *)v36,
          v20) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x461,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)0x8007000ELL,
      v26);
    if ( v36[0] != (unsigned __int8 *)-1LL )
      operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_40;
  }
  v21 = v36[0];
  memcpy_0(v36[0], *(const void **)a2, 2 * ((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 1));
  v23 = Csl::OfflineHive::SetValue((Csl::OfflineHive *)&v28, v32[0], L"Sid", v21, LODWORD(v36[1]) - (int)v21, 3u);
  if ( v23 < 0 )
  {
    v24 = 1127;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
      (const char *)(unsigned int)v23,
      v27);
    if ( v21 != (unsigned __int8 *)-1LL )
      operator delete(v21, (const std::nothrow_t *)&std::nothrow);
    if ( (_WORD *)v34[0] != v35 )
      operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
    if ( v32[0] != v33 )
      operator delete(v32[0], (const std::nothrow_t *)&std::nothrow);
    Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)&v28);
    if ( v30[0] != v31 )
      operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v23;
  }
  v23 = Csl::DeletePath((LPCWSTR *)v30, v22);
  if ( v23 < 0 )
  {
    v24 = 1130;
    goto LABEL_49;
  }
  v23 = Csl::OfflineHive::Save((Csl::OfflineHive *)&v28, (const Csl::Path *)v30);
  if ( v23 < 0 )
  {
    v24 = 1133;
    goto LABEL_49;
  }
  if ( v21 != (unsigned __int8 *)-1LL )
    operator delete(v21, (const std::nothrow_t *)&std::nothrow);
  if ( (_WORD *)v34[0] != v35 )
    operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
  if ( v32[0] != v33 )
    operator delete(v32[0], (const std::nothrow_t *)&std::nothrow);
  Csl::OfflineHive::~OfflineHive((Csl::OfflineHive *)&v28);
  if ( v30[0] != v31 )
    operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x14001f8cc: Container::Manager::Image::`anonymous namespace'::SetKeyValueInOfflineHive ====================
int __fastcall Container::Manager::Image::`anonymous namespace'::SetKeyValueInOfflineHive(
        Csl::OfflineHive *this,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        __int64 a4,
        unsigned int a5)
{
  unsigned __int8 *v9; // rax
  unsigned int *v10; // r9
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // r9
  _QWORD *v14; // rbx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int8 *v17; // rcx
  unsigned __int8 *v18; // r12
  unsigned __int8 *v19; // r15
  __int64 v20; // rcx
  int v21; // eax
  unsigned __int8 v22; // di
  unsigned __int64 v23; // rdx
  bool v24; // al
  char v25; // al
  __int64 v26; // rdx
  __int64 v27; // r9
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // eax
  unsigned __int8 *v31; // rax
  int v32; // eax
  const unsigned __int8 *v33; // r9
  __int64 v34; // r14
  int v35; // ebx
  __int64 v36; // rdx
  const unsigned __int8 *v37; // r9
  __int64 v38; // r14
  unsigned __int8 *v39; // rax
  __int64 v40; // rcx
  unsigned __int8 *v41; // rax
  __int64 v42; // rcx
  unsigned int v43; // [rsp+20h] [rbp-50h]
  unsigned int v44; // [rsp+20h] [rbp-50h]
  unsigned __int8 v45[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v46; // [rsp+38h] [rbp-38h]
  unsigned __int8 *v47[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v48; // [rsp+50h] [rbp-20h]
  unsigned __int16 v49[8]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v50; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  switch ( a5 )
  {
    case 1u:
      v41 = *(unsigned __int8 **)a4;
      v42 = *(_QWORD *)(a4 + 8) - *(_QWORD *)a4;
      a5 = 0;
      v47[1] = (unsigned __int8 *)(v42 >> 1);
      v47[0] = v41;
      v35 = Csl::StringToUlongCommon(
              (Csl *)v47,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)0xA,
              (int)&a5,
              (unsigned int *)a4);
      if ( v35 >= 0 )
      {
        v35 = Csl::OfflineHive::SetValue(this, *a2, *a3, (const unsigned __int8 *)&a5, 4u, 4u);
        if ( v35 >= 0 )
          return 0;
        v36 = 94;
      }
      else
      {
        v36 = 92;
      }
      break;
    case 2u:
      v39 = *(unsigned __int8 **)a4;
      v40 = *(_QWORD *)(a4 + 8) - *(_QWORD *)a4;
      *(_QWORD *)v45 = 0;
      v47[1] = (unsigned __int8 *)(v40 >> 1);
      v47[0] = v39;
      v35 = Csl::StringToULongLongCommon(
              (Csl *)v47,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)0xA,
              (int)v45,
              (unsigned __int64 *)a4);
      if ( v35 >= 0 )
      {
        v35 = Csl::OfflineHive::SetValue(this, *a2, *a3, v45, 8u, 0xBu);
        if ( v35 >= 0 )
          return 0;
        v36 = 104;
      }
      else
      {
        v36 = 102;
      }
      break;
    case 3u:
      v37 = *(const unsigned __int8 **)a4;
      v38 = -1;
      do
        ++v38;
      while ( *(_WORD *)&v37[2 * v38] != 0 );
      v35 = Csl::OfflineHive::SetValue(this, *a2, *a3, v37, 2 * (int)v38 + 2, 1u);
      if ( v35 >= 0 )
        return 0;
      v36 = 110;
      break;
    case 4u:
      v33 = *(const unsigned __int8 **)a4;
      v34 = -1;
      do
        ++v34;
      while ( *(_WORD *)&v33[2 * v34] != 0 );
      v35 = Csl::OfflineHive::SetValue(this, *a2, *a3, v33, 2 * (int)v34 + 2, 2u);
      if ( v35 >= 0 )
        return 0;
      v36 = 118;
      break;
    case 5u:
      v31 = *(unsigned __int8 **)a4;
      v46 = (__int64)(*(_QWORD *)(a4 + 8) - *(_QWORD *)a4) >> 1;
      v50 = -1;
      *(__int128 *)v49 = _xmm_ffffffffffffffffffffffffffffffff;
      *(_QWORD *)v45 = v31;
      if ( !Csl::StringSplit(
              (Csl *)v45,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)0x2C,
              (unsigned __int16)v49,
              (utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)a4) )
      {
        v11 = 0x8007000E;
        v12 = 126;
        v13 = 2147942414LL;
        goto LABEL_45;
      }
      v32 = Csl::OfflineHive::SetMultiStringValue(
              this,
              *a2,
              *a3,
              (const utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)v49);
      v11 = v32;
      if ( v32 < 0 )
      {
        v13 = (unsigned int)v32;
        v12 = 130;
        goto LABEL_45;
      }
LABEL_39:
      utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)v49);
      return 0;
    case 6u:
      v9 = *(unsigned __int8 **)a4;
      v46 = (__int64)(*(_QWORD *)(a4 + 8) - *(_QWORD *)a4) >> 1;
      v50 = -1;
      *(__int128 *)v49 = _xmm_ffffffffffffffffffffffffffffffff;
      *(_QWORD *)v45 = v9;
      if ( !Csl::StringSplit(
              (Csl *)v45,
              (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)0x2C,
              (unsigned __int16)v49,
              (utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)a4) )
      {
        v11 = 0x8007000E;
        v12 = 138;
        v13 = 2147942414LL;
LABEL_45:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
          (const char *)v13,
          v43);
        goto LABEL_46;
      }
      v14 = *(_QWORD **)v49;
      v15 = (__int64)(*(_QWORD *)&v49[4] - *(_QWORD *)v49) >> 5;
      v48 = -1;
      *(__int128 *)v47 = _xmm_ffffffffffffffffffffffffffffffff;
      if ( v15 == 0
        || ((v16 = 8, v15 <= 8)
         || (v16 = (__int64)(*(_QWORD *)&v49[4] - *(_QWORD *)v49) >> 5, v15 <= 0x7FFFFFFFFFFFFFFFLL))
        && utl::vector<unsigned char,utl::allocator<unsigned char>>::_SetCapacity(
             (utl::vector<unsigned char, class utl::allocator<unsigned char>> *)v47,
             v16) )
      {
        v18 = v47[1];
        v19 = v47[0];
        while ( v14 != *(_QWORD **)&v49[4] )
        {
          v20 = v14[1] - *v14;
          *(_QWORD *)v45 = *v14;
          v46 = v20 >> 1;
          a5 = 0;
          v21 = Csl::StringToUlongCommon(
                  (Csl *)v45,
                  (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)0x10,
                  (int)&a5,
                  v10);
          v11 = v21;
          if ( v21 < 0 )
          {
            v27 = (unsigned int)v21;
            v26 = 438;
            goto LABEL_31;
          }
          v22 = a5;
          if ( a5 > 0xFF )
          {
            v11 = 0x8007000D;
            v26 = 443;
            v27 = 2147942413LL;
LABEL_31:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v26,
              (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslutils.cpp",
              (const char *)v27,
              v43);
            v28 = v11;
            v29 = 146;
            goto LABEL_34;
          }
          if ( v18 != (unsigned __int8 *)v48 )
            goto LABEL_26;
          v23 = 7 * ((unsigned __int64)(v48 - (_QWORD)v19) >> 2) + 8;
          if ( v23 > 0x7FFFFFFFFFFFFFFFLL )
            v23 = 0x7FFFFFFFFFFFFFFFLL;
          if ( v48 - (__int64)v19 < v23
            && (v24 = utl::vector<unsigned char,utl::allocator<unsigned char>>::_SetCapacity(
                        (utl::vector<unsigned char, class utl::allocator<unsigned char>> *)v47,
                        v23),
                v18 = v47[1],
                v19 = v47[0],
                v24) )
          {
LABEL_26:
            *v18 = v22;
            v25 = 0;
            v47[1] = ++v18;
          }
          else
          {
            v25 = 1;
          }
          if ( v25 != 0 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x94,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
              (const char *)v10);
          v14 += 4;
        }
        v30 = Csl::OfflineHive::SetValue(this, *a2, *a3, v19, (int)v18 - (int)v19, 0x5D6C70BAu);
        v11 = v30;
        if ( v30 >= 0 )
        {
          if ( v19 != (unsigned __int8 *)-1LL )
            operator delete(v19, (const std::nothrow_t *)&std::nothrow);
          goto LABEL_39;
        }
        v28 = (unsigned int)v30;
        v29 = 153;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
          (const char *)v28,
          v44);
        if ( v19 == (unsigned __int8 *)-1LL )
          goto LABEL_46;
        v17 = v19;
      }
      else
      {
        v11 = 0x8007000E;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8D,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
          (const char *)0x8007000ELL,
          v43);
        v17 = v47[0];
        if ( v47[0] == (unsigned __int8 *)-1LL )
        {
LABEL_46:
          utl::vector<Csl::Path,utl::allocator<Csl::Path>>::_Uninit((utl::vector<class Csl::Path, class utl::allocator<class Csl::Path>> *)v49);
          return v11;
        }
      }
      operator delete(v17, (const std::nothrow_t *)&std::nothrow);
      goto LABEL_46;
    default:
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0xA1,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
               (const char *)0x32,
               v43);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v36,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\image\\cmimage\\lib\\adjustments.cpp",
    (const char *)(unsigned int)v35,
    v43);
  return v35;
}


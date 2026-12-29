// Binary: WindowsSandbox.exe
// Group:  Sandbox/Server/Config_Recipe.c
// Functions: 5

// ==================== 0x14000c44c: Sandbox::Server::Config::Recipe::~Recipe(void) ====================
void __fastcall Sandbox::Server::Config::Recipe::~Recipe(Sandbox::Server::Config::Recipe *this)
{
  char *v1; // rbx

  v1 = (char *)this + 344;
  std::wstring::~wstring((Sandbox::Server::Config::Recipe *)((char *)this + 600));
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v1 + 224));
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v1 + 192));
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v1 + 144));
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v1 + 96));
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v1 + 24));
  std::vector<WindowsSandbox::Config::MappedFolder>::_Tidy((std::vector<WindowsSandbox::Config::MappedFolder, class std::allocator<WindowsSandbox::Config::MappedFolder>> *)v1);
  *((_QWORD *)this + 1) = &DisposableVmProvider::SandboxConfiguration::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((Sandbox::Server::Config::Recipe *)((char *)this + 8));
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((Sandbox::Server::Config::Recipe *)((char *)this + 8));
}

// ==================== 0x14000eaa0: Sandbox::Server::Config::Recipe::Initialize(DisposableVmProvider::WindowsSandboxExe const &) ====================
void __fastcall Sandbox::Server::Config::Recipe::Initialize(
        Sandbox::Server::Config::Recipe *this,
        const DisposableVmProvider::WindowsSandboxExe *a2,
        bool a3)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  __int128 v7; // xmm0
  RTL_SRWLOCK *v8; // rcx
  PSRWLOCK SRWLock[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v10[34]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+148h] [rbp+40h]
  _QWORD v12[42]; // [rsp+188h] [rbp+80h] BYREF

  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "SandboxConfiguration",
    a3);
  v5 = *((_QWORD *)a2 + 34);
  v10[0] = &DisposableVmProvider::SandboxConfiguration::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    v10,
    SRWLock);
  v6 = v11;
  v7 = *(_OWORD *)(v5 + 8);
  v8 = SRWLock[0];
  *(_BYTE *)(v11 + 4) = 1;
  *(__int128 *)(v6 + 24) = v7;
  if ( v8 != nullptr )
    ReleaseSRWLockExclusive(v8);
  DisposableVmProvider::SandboxConfiguration::StartActivity((DisposableVmProvider::SandboxConfiguration *)v10);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v12,
    (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10,
    false);
  v12[0] = &DisposableVmProvider::SandboxConfiguration::`vftable';
  DisposableVmProvider::SandboxConfiguration::operator=(
    (Sandbox::Server::Config::Recipe *)((char *)this + 8),
    (DisposableVmProvider::SandboxConfiguration *)v12);
  v12[0] = &DisposableVmProvider::SandboxConfiguration::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v12);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v12);
  v10[0] = &DisposableVmProvider::SandboxConfiguration::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10);
}

// ==================== 0x1400332e8: Sandbox::Server::Config::Recipe::LoadSandboxDefaults(void) ====================
void __fastcall Sandbox::Server::Config::Recipe::LoadSandboxDefaults(Sandbox::Server::Config::Recipe *this)
{
  int v2; // eax
  int v3; // eax
  const _GUID *v4; // r8
  bool v5; // r9
  bool v6; // sf
  int v7; // eax
  void *Block[2]; // [rsp+20h] [rbp-40h] BYREF
  _WORD v9[8]; // [rsp+30h] [rbp-30h] BYREF
  UUID Uuid; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = *((_DWORD *)this + 121);
  if ( v2 != 0 )
  {
    if ( v2 == 2 )
    {
      *((_DWORD *)this + 132) = 2;
      *((_DWORD *)this + 101) = 2;
      *((_DWORD *)this + 100) = 1;
    }
  }
  else
  {
    *((_DWORD *)this + 121) = 1;
  }
  if ( *((_DWORD *)this + 130) == 0 )
    *((_DWORD *)this + 130) = 1;
  if ( *((_DWORD *)this + 101) == 0 )
    *((_DWORD *)this + 101) = 2;
  if ( *((_DWORD *)this + 107) == 0 )
    *((_DWORD *)this + 107) = 1;
  if ( *((_DWORD *)this + 132) == 0 )
    *((_DWORD *)this + 132) = 1;
  if ( *((_DWORD *)this + 108) == 0 )
    *((_DWORD *)this + 108) = 2;
  if ( *((_DWORD *)this + 100) == 0 )
    *((_DWORD *)this + 100) = 3;
  if ( *((_DWORD *)this + 102) == 0 )
    *((_DWORD *)this + 102) = 2;
  if ( *((_DWORD *)this + 103) == 0 )
    *((_DWORD *)this + 103) = 1;
  if ( *((_DWORD *)this + 131) == 0 )
    *((_DWORD *)this + 131) = 1;
  if ( *((_DWORD *)this + 104) == 0 )
    *((_DWORD *)this + 104) = 0;
  if ( *((_DWORD *)this + 105) == 0 )
    *((_DWORD *)this + 105) = 2;
  if ( *((_DWORD *)this + 118) == 0 )
    *((_DWORD *)this + 118) = 0;
  if ( *((_DWORD *)this + 119) == 0 )
    *((_DWORD *)this + 119) = 1;
  if ( *((_DWORD *)this + 109) == 0 )
    *((_DWORD *)this + 109) = 1;
  if ( *((_DWORD *)this + 159) == 0 )
    *((_DWORD *)this + 159) = 1;
  if ( *((_DWORD *)this + 106) == 0 )
    *((_DWORD *)this + 106) = 4096;
  if ( *((_QWORD *)this + 69) == 0 )
    std::wstring::operator=((Sandbox::Server::Config::Recipe *)((char *)this + 536), L"WDAGUtilityAccount");
  if ( *((_QWORD *)this + 73) == 0 )
  {
    Uuid = 0;
    Block[0] = v9;
    Block[1] = v9;
    v9[0] = 0;
    v3 = UuidCreate(&Uuid);
    v6 = v3 < 0;
    if ( v3 > 0 )
    {
      v3 = (unsigned __int16)v3 | 0x80070000;
      v6 = v3 < 0;
    }
    if ( v6 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x136,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
        (const char *)(unsigned int)v3,
        (int)Block[0]);
    v7 = tlx::assign_guid<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(
           (tlx *)Block,
           (wchar_t *)&Uuid,
           v4,
           v5);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x137,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
        (const char *)(unsigned int)v7,
        (int)Block[0]);
    std::wstring::operator=((Sandbox::Server::Config::Recipe *)((char *)this + 568), (const wchar_t *const)Block[0]);
    if ( Block[0] != v9 )
      operator delete(Block[0]);
  }
}

// ==================== 0x1400338d8: Sandbox::Server::Config::Recipe::ValidateConfiguration(void) ====================
// Hidden C++ exception states: #wind=9
__int64 __fastcall Sandbox::Server::Config::Recipe::ValidateConfiguration(Sandbox::Server::Config::Recipe *this)
{
  unsigned int v2; // esi
  DisposableVmProvider::SandboxConfiguration *v3; // rbx
  _DWORD *v4; // r8
  char v5; // r15
  int SystemMetrics; // eax
  Sandbox::Common *v7; // rcx
  int IsDisabled; // eax
  unsigned __int64 v9; // r8
  char v10; // al
  char v11; // al
  char v12; // al
  const WCHAR *v13; // rcx
  _QWORD *v14; // r14
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  int v17; // esi
  int v18; // eax
  unsigned int v19; // esi
  unsigned __int64 v20; // r8
  _QWORD *v21; // rax
  const wchar_t *v22; // rdx
  std::filesystem **v23; // rcx
  const wchar_t *v24; // r8
  __int64 v25; // rdx
  const wchar_t *root_name_end; // rax
  const wchar_t *v27; // rcx
  int v28; // esi
  unsigned int v29; // r13d
  WCHAR *v30; // rdx
  __int64 current_path; // rax
  unsigned int v32; // ebx
  wchar_t v33; // r8
  const struct std::error_code *v34; // r8
  int v35; // eax
  unsigned int v36; // esi
  int v37; // esi
  const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v38; // rax
  const WCHAR *v39; // rcx
  int v40; // ecx
  char v41; // al
  const char *v42; // r9
  void *v43; // rbx
  HANDLE ProcessHeap; // rax
  __int64 result; // rax
  int v46; // [rsp+20h] [rbp-228h]
  int v47; // [rsp+20h] [rbp-228h]
  int v48; // [rsp+50h] [rbp-1F8h] BYREF
  bool v49; // [rsp+54h] [rbp-1F4h] BYREF
  int v50; // [rsp+58h] [rbp-1F0h] BYREF
  int v51; // [rsp+5Ch] [rbp-1ECh] BYREF
  int v52; // [rsp+60h] [rbp-1E8h] BYREF
  int v53[3]; // [rsp+64h] [rbp-1E4h] BYREF
  char v54[16]; // [rsp+70h] [rbp-1D8h] BYREF
  int v55[4]; // [rsp+80h] [rbp-1C8h] BYREF
  __int128 v56; // [rsp+90h] [rbp-1B8h]
  __int128 v57; // [rsp+A0h] [rbp-1A8h] BYREF
  LPVOID lpMem[2]; // [rsp+B0h] [rbp-198h]
  __m128i v59; // [rsp+C0h] [rbp-188h] BYREF
  __int64 v60; // [rsp+D0h] [rbp-178h]
  int v61; // [rsp+D8h] [rbp-170h]
  __int64 v62; // [rsp+E0h] [rbp-168h]
  char v63; // [rsp+E8h] [rbp-160h]
  _QWORD v64[14]; // [rsp+F8h] [rbp-150h] BYREF
  __int128 v65; // [rsp+168h] [rbp-E0h] BYREF
  __int64 v66; // [rsp+178h] [rbp-D0h]
  unsigned __int64 v67; // [rsp+180h] [rbp-C8h]
  std::filesystem *v68[2]; // [rsp+188h] [rbp-C0h] BYREF
  __int64 v69; // [rsp+198h] [rbp-B0h]
  unsigned __int64 v70; // [rsp+1A0h] [rbp-A8h]
  __int128 v71; // [rsp+1A8h] [rbp-A0h] BYREF
  __int64 v72; // [rsp+1B8h] [rbp-90h]
  __int64 v73; // [rsp+1C0h] [rbp-88h]
  _BYTE v74[32]; // [rsp+1C8h] [rbp-80h] BYREF
  _BYTE v75[32]; // [rsp+1E8h] [rbp-60h] BYREF
  _BYTE v76[32]; // [rsp+208h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v2 = 0;
  v48 = 0;
  v3 = (Sandbox::Server::Config::Recipe *)((char *)this + 8);
  v4 = *((_DWORD **)this + 35);
  v5 = 1;
  if ( *v4 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)&v57,
      (Sandbox::Server::Config::Recipe *)((char *)this + 8),
      (const wil::details::StoredCallContextInfo *)(v4 + 10));
  }
  else
  {
    v57 = 0;
    *(_OWORD *)lpMem = 0;
    v59 = 0;
    v60 = 0;
    v61 = 0;
    v62 = 0;
    v63 = 0;
  }
  SystemMetrics = GetSystemMetrics(80);
  try
  {
    if ( *((_DWORD *)this + 120) > SystemMetrics )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x190,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
        (const char *)0xC0262002LL,
        v46);
    if ( Sandbox::Common::IsSawModeEnabled(retaddr) != 0 )
    {
      if ( *((_QWORD *)this + 63) == 0 )
        std::wstring::operator=((Sandbox::Server::Config::Recipe *)((char *)this + 488), L"ProductivityContainer");
      if ( *((_DWORD *)this + 130) == 0 )
        *((_DWORD *)this + 130) = 2;
      if ( *((_DWORD *)this + 159) == 0 )
        *((_DWORD *)this + 159) = 2;
    }
    Sandbox::Server::Config::Recipe::LoadSandboxDefaults(this);
    if ( *(_DWORD *)this == 0 )
    {
      *(_DWORD *)this = ((unsigned __int8)Sandbox::Common::IsSawModeEnabled(v7) ^ 1) + 1;
      DisposableVmProvider::QueryDeveloperFunctionality<enum Sandbox::Server::Config::DeveloperFeaturesStatus &>((enum Sandbox::Server::Config::DeveloperFeaturesStatus *)this);
    }
    if ( *(_DWORD *)this != 1 )
    {
      IsDisabled = Sandbox::Server::Config::Recipe::ValidateDeveloperFunctionalityIsDisabled(this);
      if ( IsDisabled < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x19B,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
          (const char *)(unsigned int)IsDisabled,
          v46);
    }
    *(_QWORD *)v54 = 0x8E38E38E38E38E39uLL * ((__int64)(*((_QWORD *)this + 44) - *((_QWORD *)this + 43)) >> 3);
    v49 = *((_QWORD *)this + 48) != 0;
    v48 = *((_DWORD *)this + 106);
    v50 = *((_DWORD *)this + 101);
    v51 = *((_DWORD *)this + 100);
    v52 = *((_DWORD *)this + 103) == 2;
    v53[0] = *((_DWORD *)this + 102) == 2;
    v55[0] = *((_DWORD *)this + 104) == 1;
    DisposableVmProvider::SandboxConfiguration::EnumerateConfiguration<int,int,int,int,int,int,bool,unsigned __int64>(
      v3,
      v55,
      v53,
      &v52,
      &v51,
      &v50,
      &v48,
      &v49,
      (unsigned __int64 *)v54);
    v55[0] = *((_DWORD *)this + 118) == 1;
    v53[0] = *((_DWORD *)this + 105) == 2;
    v52 = *((_DWORD *)this + 109) == 2;
    v51 = *((_DWORD *)this + 130) == 2;
    v50 = *((_DWORD *)this + 108) == 2;
    v48 = *((_DWORD *)this + 131) == 2;
    *(_DWORD *)v54 = *((_DWORD *)this + 107) == 2;
    DisposableVmProvider::SandboxConfiguration::EnumerateConfiguration2<int,int,int,int,int,int,int>(
      v3,
      (int *)v54,
      &v48,
      &v50,
      &v51,
      &v52,
      v53,
      v55);
    if ( std::wstring::find_first_of((Sandbox::Server::Config::Recipe *)((char *)this + 488), asc_140042A18, v9) != -1 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1B4,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
        (const char *)0x800704BALL,
        v47);
    if ( *((_QWORD *)this + 77) == 0 || (v10 = 1, *((_DWORD *)this + 130) == 2) )
      v10 = 0;
    if ( v10 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1B9,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
        (const char *)0x80070057LL,
        v47);
    if ( *((_DWORD *)this + 158) == 0 || (v11 = 1, *((_DWORD *)this + 130) == 2) )
      v11 = 0;
    if ( v11 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1BD,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
        (const char *)0x80070057LL,
        v47);
    if ( *((_DWORD *)this + 159) != 2 || (v12 = 1, *((_DWORD *)this + 130) == 2) )
      v12 = 0;
    if ( v12 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C1,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
        (const char *)0x80070057LL,
        v47);
    if ( *((_QWORD *)this + 77) != 0 )
    {
      v13 = (const WCHAR *)((char *)this + 600);
      if ( *((_QWORD *)this + 78) > 7u )
        v13 = *(const WCHAR **)v13;
      if ( RtlDoesFileExists_U(v13) == 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1C8,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
          (const char *)0x80070003LL,
          v47);
    }
    v14 = *((_QWORD **)this + 43);
    v15 = *((_QWORD **)this + 44);
    *(_QWORD *)v55 = v15;
    while ( v14 != v15 )
    {
      v16 = v14;
      if ( v14[3] > 7u )
        v16 = (_QWORD *)*v14;
      v71 = 0;
      v72 = 0;
      v73 = 7;
      LOWORD(v71) = 0;
      v17 = v2 | 1;
      v48 = v17;
      *(_QWORD *)v54 = v16;
      v64[0] = &??_7?$__func_V<lambda_1>_?1???$ExpandEnvironmentStringsW_V?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std__$0BAA__wil__YAJPEB_WAEAV?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std___Z_$$A6AJPEA_W_KPEA_K_Z___function_wistd__6B_;
      v64[1] = v54;
      v64[13] = v64;
      v18 = wil::AdaptFixedSizeToAllocatedResult<std::wstring,256>((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v71);
      if ( v18 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x250,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
          (const char *)(unsigned int)v18,
          v47);
      std::wstring::operator=(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v14,
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v71);
      v19 = v17 & 0xFFFFFFFE;
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v71);
      v20 = v14[2];
      if ( v20 == 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1D1,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
          (const char *)0x80070057LL,
          v47);
      v21 = v14;
      if ( v14[3] > 7u )
        v21 = (_QWORD *)*v14;
      if ( *((_WORD *)v21 + v20 - 1) == 58 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1D2,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
          (const char *)0x80070057LL,
          v47);
      v22 = (const wchar_t *)v14;
      if ( v14[3] > 7u )
        v22 = (const wchar_t *)*v14;
      *(_OWORD *)v68 = 0;
      v69 = 0;
      v70 = 0;
      std::wstring::_Construct<1,wchar_t const *>(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v68,
        v22,
        v20);
      v2 = v19 | 6;
      v23 = v68;
      if ( v70 > 7 )
        v23 = (std::filesystem **)v68[0];
      v24 = (const wchar_t *)v23 + v69;
      v25 = (2 * v69) >> 1;
      if ( v25 < 2 || (*(_DWORD *)v23 & 0xFFFFFFDF) - 3801153 >= 0x1A )
      {
        root_name_end = std::filesystem::_Find_root_name_end(
                          (std::filesystem *)v23,
                          (const wchar_t *const)v23 + v69,
                          v24);
        if ( v27 != root_name_end )
          goto LABEL_60;
      }
      else if ( v25 >= 3 && (*((_WORD *)v23 + 2) == 92 || *((_WORD *)v23 + 2) == 47) )
      {
        goto LABEL_60;
      }
      v65 = 0;
      v66 = 0;
      v67 = 7;
      LOWORD(v65) = 0;
      v28 = v2 | 0x10;
      v48 = v28;
      std::wstring::resize(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v65,
        0x104u,
        (wchar_t)v24);
      do
      {
        v29 = v66;
        v30 = (WCHAR *)&v65;
        if ( v67 > 7 )
          v30 = (WCHAR *)v65;
        current_path = _std_fs_get_current_path(v66, v30);
        v32 = current_path;
        *(_QWORD *)v54 = current_path;
        std::wstring::resize(
          (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v65,
          (unsigned int)current_path,
          v33);
      }
      while ( v32 >= v29 );
      v35 = *(_DWORD *)&v54[4];
      LODWORD(v56) = *(_DWORD *)&v54[4];
      *((_QWORD *)&v56 + 1) = &`std::_Immortalize_memcpy_image<std::_System_error_category>'::`2'::_Static;
      *(__int128 *)v54 = v56;
      v36 = v28 & 0xFFFFFFE7 | 8;
      v48 = v36;
      if ( v35 != 0 )
        std::filesystem::_Throw_fs_error(
          (std::filesystem *)&`std::_Immortalize_memcpy_image<std::_System_error_category>'::`2'::_Static,
          v54,
          v34);
      std::wstring::wstring(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v74,
        (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v65);
      v37 = v36 | 0x20;
      v48 = v37;
      std::filesystem::path::operator/=((std::filesystem::path *)v74, (const std::filesystem::path *)v68);
      v38 = (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)std::filesystem::path::lexically_normal(v74, v76);
      std::wstring::wstring(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v75,
        v38);
      std::wstring::operator=(
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v14,
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v75);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v75);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v76);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v74);
      v2 = v37 & 0xFFFFFF97 | 0x40;
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v65);
LABEL_60:
      if ( std::wstring::find_first_of(
             (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v14 + 4),
             L"\"|<>",
             (unsigned __int64)v24) != -1 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1DD,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
          (const char *)0x80070057LL,
          v47);
      v39 = (const WCHAR *)v14;
      if ( v14[3] > 7u )
        v39 = (const WCHAR *)*v14;
      if ( RtlDoesFileExists_U(v39) == 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1E2,
          (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
          (const char *)0x80070003LL,
          v47);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v68);
      v14 += 9;
      v15 = *(_QWORD **)v55;
    }
    if ( *((_DWORD *)this + 132) == 2 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1EB,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
        (const char *)0x80070032LL,
        v47);
    v40 = *((_DWORD *)this + 131);
    if ( v40 != 2 || (v41 = 1, *((_QWORD *)this + 48) != 0) )
      v41 = 0;
    if ( v41 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1F1,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
        (const char *)0x80070057LL,
        v47);
    if ( v40 != 2 || *((_DWORD *)this + 119) != 2 )
      v5 = 0;
    if ( v5 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1F6,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
        (const char *)0x80070057LL,
        v47);
    wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (Sandbox::Server::Config::Recipe *)((char *)this + 8),
      0);
    if ( v61 != 0 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v59);
    if ( LOBYTE(lpMem[1]) != 0 )
    {
      v43 = lpMem[0];
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v43);
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1FC,
                           (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
                           v42);
  }
  return result;
}

// ==================== 0x140034270: Sandbox::Server::Config::Recipe::ValidateDeveloperFunctionalityIsDisabled(void) ====================
__int64 __fastcall Sandbox::Server::Config::Recipe::ValidateDeveloperFunctionalityIsDisabled(
        Sandbox::Server::Config::Recipe *this)
{
  const char *v2; // r9
  int *v3; // rdx
  int v4[10]; // [rsp+0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v6; // [rsp+30h] [rbp+8h]

  if ( *((_DWORD *)this + 121) == 2 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x155,
        (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
        (const char *)0x80070032LL,
        v4[8]);
    }
    catch ( ... )
    {
      v3 = v4;
      v3[12] = wil::details::in1diag3::Return_CaughtException(
                 *((wil::details::in1diag3 **)v3 + 5),
                 (void *)0x176,
                 (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
                 v2);
      return v6;
    }
  }
  if ( *((_DWORD *)this + 118) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x158,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
      (const char *)0x80070032LL,
      v4[8]);
  if ( *((_DWORD *)this + 119) != 1 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x15B,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
      (const char *)0x80070032LL,
      v4[8]);
  if ( *((_DWORD *)this + 120) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x15D,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
      (const char *)0x80070032LL,
      v4[8]);
  if ( *((_DWORD *)this + 131) != 1 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x160,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
      (const char *)0x80070032LL,
      v4[8]);
  if ( *((_DWORD *)this + 130) != 1 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x163,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
      (const char *)0x80070032LL,
      v4[8]);
  if ( *((_QWORD *)this + 63) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x166,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
      (const char *)0x80070032LL,
      v4[8]);
  if ( *((_QWORD *)this + 77) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x169,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
      (const char *)0x80070032LL,
      v4[8]);
  if ( *((_DWORD *)this + 158) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x16C,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
      (const char *)0x80070032LL,
      v4[8]);
  if ( *((_DWORD *)this + 159) != 1 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x16F,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
      (const char *)0x80070032LL,
      v4[8]);
  if ( *((_DWORD *)this + 132) == 2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x172,
      (unsigned int)"windows\\containers\\disposablevm\\core\\lib\\recipe.cpp",
      (const char *)0x80070032LL,
      v4[8]);
  return 0;
}


// Binary: gpupvdev.dll
// Group:  GpupVdevLm.c
// Functions: 25

// ==================== 0x180030b44: GpupVdevLm::~GpupVdevLm(void) ====================
void __fastcall GpupVdevLm::~GpupVdevLm(GpupVdevLm *this, __int64 a2, __int64 a3, const char *a4)
{
  GpupVdevLm::MigrationSessionInfo *v5; // rcx
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &GpupVdevLm::`vftable'{for `IVirtualDeviceMigration'};
  *((_QWORD *)this + 1) = &GpupVdevLm::`vftable'{for `IMigrationTransferFactory'};
  if ( *((_BYTE *)this + 152) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x38,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
      a4);
  v5 = (GpupVdevLm *)((char *)this + 64);
  if ( *((_BYTE *)v5 + 88) != 0 )
    GpupVdevLm::MigrationSessionInfo::~MigrationSessionInfo(v5);
  v6 = *((_QWORD *)this + 7);
  if ( v6 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
}

// ==================== 0x180030db0: GpupVdevLm::CleanupMigrationAtSource(long) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall GpupVdevLm::CleanupMigrationAtSource(GpupVdevLm *this, int a2)
{
  RTL_SRWLOCK *v4; // rsi
  const char *v5; // r9
  bool v7; // r8
  const char *v8; // r9
  GpupVdevLmTransferCompletionTracker *v9; // rbx
  const char *v10; // r9
  unsigned int v11; // eax
  int v13; // [rsp+20h] [rbp-188h]
  _QWORD v14[42]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v4 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  if ( *((_BYTE *)this + 152) == 0 || *((_DWORD *)this + 16) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x317,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
      v5);
  memset_0(v14, 0, sizeof(v14));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
    "GpupMigrationCleanup",
    v7);
  v14[0] = &GpupTraceProvider::GpupMigrationCleanup::`vftable';
  GpupTraceProvider::GpupMigrationCleanup::StartActivity(
    (GpupTraceProvider::GpupMigrationCleanup *)v14,
    (const _GUID *)((char *)this + 68),
    L"Source",
    a2);
  v9 = *((GpupVdevLmTransferCompletionTracker **)this + 12);
  if ( a2 < 0 )
  {
    if ( v9 != nullptr )
    {
      v11 = wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0xFD,
              (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLm.h",
              (const char *)0x80004005LL,
              v13);
      GpupVdevLmTransferCompletionTracker::FailTransfer(v9, (char *)v11, (enum FailTransferFlags)6);
    }
  }
  else
  {
    if ( v9 == nullptr )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x31F,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        v8);
    if ( !GpupVdevLmTransferCompletionTracker::AreTransfersFinalized(*((GpupVdevLmTransferCompletionTracker **)this + 12)) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x321,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        v10);
  }
  if ( *((_BYTE *)this + 152) != 0 )
  {
    GpupVdevLm::MigrationSessionInfo::~MigrationSessionInfo((GpupVdevLm *)((char *)this + 64));
    *((_BYTE *)this + 152) = 0;
  }
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
    0);
  v14[0] = &GpupTraceProvider::GpupMigrationCleanup::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  return 0;
}

// ==================== 0x180030f90: GpupVdevLm::CleanupMigrationAtTarget(long) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall GpupVdevLm::CleanupMigrationAtTarget(GpupVdevLm *this, int a2)
{
  RTL_SRWLOCK *v4; // rsi
  const char *v5; // r9
  bool v6; // al
  bool v7; // r8
  const char *v8; // r9
  GpupVdevLmTransferCompletionTracker *v9; // rbx
  const char *v10; // r9
  unsigned int v11; // eax
  int v13; // [rsp+20h] [rbp-188h]
  _QWORD v14[42]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v4 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  v6 = true;
  if ( *((_BYTE *)this + 152) != 0 )
    v6 = *((_DWORD *)this + 16) != 1;
  if ( v6 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x387,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
      v5);
  memset_0(v14, 0, sizeof(v14));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
    "GpupMigrationCleanup",
    v7);
  v14[0] = &GpupTraceProvider::GpupMigrationCleanup::`vftable';
  GpupTraceProvider::GpupMigrationCleanup::StartActivity(
    (GpupTraceProvider::GpupMigrationCleanup *)v14,
    (const _GUID *)((char *)this + 68),
    L"Target",
    a2);
  v9 = *((GpupVdevLmTransferCompletionTracker **)this + 12);
  if ( a2 < 0 )
  {
    if ( v9 != nullptr )
    {
      v11 = wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0xFD,
              (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLm.h",
              (const char *)0x80004005LL,
              v13);
      GpupVdevLmTransferCompletionTracker::FailTransfer(v9, (char *)v11, (enum FailTransferFlags)6);
    }
  }
  else
  {
    if ( v9 == nullptr )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x38F,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        v8);
    if ( !GpupVdevLmTransferCompletionTracker::AreTransfersFinalized(*((GpupVdevLmTransferCompletionTracker **)this + 12)) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x391,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        v10);
  }
  if ( *((_BYTE *)this + 152) != 0 )
  {
    GpupVdevLm::MigrationSessionInfo::~MigrationSessionInfo((GpupVdevLm *)((char *)this + 64));
    *((_BYTE *)this + 152) = 0;
  }
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
    0);
  v14[0] = &GpupTraceProvider::GpupMigrationCleanup::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  return 0;
}

// ==================== 0x180031170: GpupVdevLm::CreateSourceTransferObjects(tagSAFEARRAY * *,tagSAFEARRAY * *) ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall GpupVdevLm::CreateSourceTransferObjects(GpupVdevLm *this, tagSAFEARRAY **a2, tagSAFEARRAY **a3)
{
  const char *v6; // r9
  UINT Dim; // edi
  bool v9; // r8
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  void (__fastcall ***v21)(_QWORD, __int64); // rcx
  const char *v22; // r9
  __int64 result; // rax
  int v24; // [rsp+20h] [rbp-238h]
  __m128i v25; // [rsp+48h] [rbp-210h] BYREF
  __m128i v26; // [rsp+58h] [rbp-200h] BYREF
  __int64 v27; // [rsp+68h] [rbp-1F0h] BYREF
  char v28; // [rsp+70h] [rbp-1E8h]
  _BYTE v29[8]; // [rsp+78h] [rbp-1E0h] BYREF
  volatile signed __int32 *v30; // [rsp+80h] [rbp-1D8h]
  __m128i v31; // [rsp+90h] [rbp-1C8h] BYREF
  tagSAFEARRAY *v32; // [rsp+A0h] [rbp-1B8h] BYREF
  __int128 v33; // [rsp+A8h] [rbp-1B0h]
  _QWORD v35[42]; // [rsp+C0h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  try
  {
    if ( a2 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3D6,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x80004003LL,
        v24);
    if ( a3 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3D7,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x80004003LL,
        v24);
    AcquireSRWLockExclusive((PSRWLOCK)this + 1);
    if ( *((_BYTE *)this + 144) == 0 || *((_DWORD *)this + 14) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x3DB,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        v6);
    if ( *((_QWORD *)this + 6) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3DD,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x80070032LL,
        v24);
    memset_0(v35, 0, sizeof(v35));
    Dim = SafeArrayGetDim(*a2);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35,
      "GpupCreateSourceTransferObjects",
      v9);
    v35[0] = &GpupTraceProvider::GpupCreateSourceTransferObjects::`vftable';
    GpupTraceProvider::GpupCreateSourceTransferObjects::StartActivity(
      (GpupTraceProvider::GpupCreateSourceTransferObjects *)v35,
      (const _GUID *)((char *)this + 60),
      Dim);
    if ( *((_QWORD *)this + 10) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E1,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x8007054FLL,
        v24);
    if ( *((_QWORD *)this + 11) != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x8007054FLL,
        v24);
    v10 = (__int64 *)std::make_shared<GpupVdevLmTransferCompletionTracker,>(v29);
    v11 = *v10;
    v12 = v10[1];
    *v10 = 0;
    v10[1] = 0;
    *((_QWORD *)this + 11) = v11;
    v13 = *((volatile signed __int32 **)this + 12);
    *((_QWORD *)this + 12) = v12;
    if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
    v14 = v30;
    if ( v30 != nullptr && _InterlockedExchangeAdd(v30 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    }
    v33 = 0;
    v15 = *((_QWORD *)this + 13);
    if ( v15 == 0 || *((_BYTE *)this + 112) != 0 && *(_BYTE *)(v15 + 136) != 0 )
      std::_Throw_future_error2((std::future_errc)4);
    if ( *((_BYTE *)this + 120) != 0 )
      std::_Throw_future_error2((std::future_errc)2);
    *((_BYTE *)this + 120) = 1;
    v16 = v15;
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
    *(_QWORD *)&v33 = v15;
    BYTE8(v33) = 0;
    v32 = nullptr;
    v17 = *(_QWORD *)(*((_QWORD *)this + 10) + 16LL);
    v18 = *((_QWORD *)this + 2);
    v25 = 0;
    v19 = *((_QWORD *)this + 17);
    if ( v19 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
    v25 = *((__m128i *)this + 8);
    v27 = v16;
    v28 = 0;
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
    v26 = 0;
    v20 = *((_QWORD *)this + 12);
    if ( v20 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
    v26 = *(__m128i *)((char *)this + 88);
    v31 = *(__m128i *)((char *)this + 60);
    CreateGpupDirtyDataTransferObjectsSource(&v32, &v31, &v26, &v27, &v25, v18, v17);
    *a2 = v32;
    *a3 = nullptr;
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35,
      0);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 8), 0xFFFFFFFF) == 1 )
    {
      v21 = *(void (__fastcall ****)(_QWORD, __int64))(v16 + 152);
      if ( v21 != nullptr )
        (**v21)(v21, v16);
      else
        (**(void (__fastcall ***)(__int64, __int64))v16)(v16, 1);
    }
    v35[0] = &GpupTraceProvider::GpupCreateSourceTransferObjects::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v35);
    if ( this != (GpupVdevLm *)-8LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x400,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
                           v22);
  }
  return result;
}

// ==================== 0x1800315d0: GpupVdevLm::CreateTargetTransferObjects(uint,tagSAFEARRAY * *,tagSAFEARRAY *) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall GpupVdevLm::CreateTargetTransferObjects(
        GpupVdevLm *this,
        int a2,
        tagSAFEARRAY **a3,
        tagSAFEARRAY *a4)
{
  const char *v8; // r9
  bool v10; // r8
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  volatile signed __int32 *v14; // rsi
  volatile signed __int32 *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // rax
  const char *v19; // r9
  __int64 result; // rax
  int v21; // [rsp+20h] [rbp-1D8h]
  __m128i v22; // [rsp+30h] [rbp-1C8h] BYREF
  _BYTE v23[8]; // [rsp+40h] [rbp-1B8h] BYREF
  volatile signed __int32 *v24; // [rsp+48h] [rbp-1B0h]
  __m128i v25; // [rsp+50h] [rbp-1A8h] BYREF
  _QWORD v26[2]; // [rsp+60h] [rbp-198h] BYREF
  _QWORD v27[42]; // [rsp+70h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  try
  {
    if ( a3 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x40E,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x80004003LL,
        v21);
    AcquireSRWLockExclusive((PSRWLOCK)this + 1);
    v26[1] = (char *)this + 8;
    if ( *((_BYTE *)this + 144) == 0 || *((_DWORD *)this + 14) != 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x412,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        v8);
    if ( *((_QWORD *)this + 6) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x414,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x80070032LL,
        v21);
    if ( a2 != 1 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x416,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x80070032LL,
        v21);
    if ( a4 != nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x417,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x80070032LL,
        v21);
    memset_0(v27, 0, sizeof(v27));
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v27,
      "GpupCreateTargetTransferObjects",
      v10);
    v27[0] = &GpupTraceProvider::GpupCreateTargetTransferObjects::`vftable';
    GpupTraceProvider::GpupCreateTargetTransferObjects::StartActivity(
      (GpupTraceProvider::GpupCreateTargetTransferObjects *)v27,
      (const _GUID *)((char *)this + 60));
    if ( *((_QWORD *)this + 10) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x41B,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x8007054FLL,
        v21);
    if ( *((_QWORD *)this + 11) != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x41D,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x8007054FLL,
        v21);
    v11 = (__int64 *)std::make_shared<GpupVdevLmTransferCompletionTracker,>(v23);
    v12 = *v11;
    v13 = v11[1];
    *v11 = 0;
    v11[1] = 0;
    *((_QWORD *)this + 11) = v12;
    v14 = *((volatile signed __int32 **)this + 12);
    *((_QWORD *)this + 12) = v13;
    if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    }
    v15 = v24;
    if ( v24 != nullptr && _InterlockedExchangeAdd(v24 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
      if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
    }
    v26[0] = 0;
    v16 = *(_QWORD *)(*((_QWORD *)this + 10) + 16LL);
    v17 = *((_QWORD *)this + 2);
    v22 = 0;
    v18 = *((_QWORD *)this + 12);
    if ( v18 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
    v22 = *(__m128i *)((char *)this + 88);
    v25 = *(__m128i *)((char *)this + 60);
    CreateGpupDirtyDataTransferObjectsTarget(v26, &v25, &v22, v17, v16);
    *a3 = (tagSAFEARRAY *)v26[0];
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v27,
      0);
    v27[0] = &GpupTraceProvider::GpupCreateTargetTransferObjects::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v27);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v27);
    if ( this != (GpupVdevLm *)-8LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x435,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
                           v19);
  }
  return result;
}

// ==================== 0x180031930: GpupVdevLm::FinishPreparingForMigrationBlackoutAtSource(void) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall GpupVdevLm::FinishPreparingForMigrationBlackoutAtSource(GpupVdevLm *this)
{
  RTL_SRWLOCK *v2; // rsi
  const char *v3; // r9
  char v5; // r14
  bool v6; // r8
  const char *v7; // r9
  const char *v8; // r9
  __int64 result; // rax
  _QWORD v10[42]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  if ( *((_BYTE *)this + 152) == 0 || *((_DWORD *)this + 16) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2E5,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
      v3);
  v5 = *((_BYTE *)this + 84);
  memset_0(v10, 0, sizeof(v10));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "GpupFinishPreparingForMigrationBlackoutAtSource",
    v6);
  try
  {
    v10[0] = &GpupTraceProvider::GpupFinishPreparingForMigrationBlackoutAtSource::`vftable';
    GpupTraceProvider::GpupFinishPreparingForMigrationBlackoutAtSource::StartActivity(
      (GpupTraceProvider::GpupFinishPreparingForMigrationBlackoutAtSource *)v10,
      (const _GUID *)((char *)this + 68),
      v5);
    if ( *((_BYTE *)this + 152) == 0 )
      std::_Throw_bad_optional_access();
    if ( *((_QWORD *)this + 12) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2EB,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        v7);
    if ( v5 != 0
      && (unsigned __int8)?is_signaled_?$event_t_V?$shared_storage_V?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__Uerr_exception_policy_3__wil__QEBA_NXZ((char *)this + 136) == 0 )
    {
      if ( *((_BYTE *)this + 152) == 0 )
        std::_Throw_bad_optional_access();
      GpupVdevLmTransferCompletionTracker::WaitForFinalBrownoutTransferCompletionAtSource(*((GpupVdevLmTransferCompletionTracker **)this
                                                                                          + 12));
    }
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
      0);
    v10[0] = &GpupTraceProvider::GpupFinishPreparingForMigrationBlackoutAtSource::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2FB,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
                           v8);
  }
  return result;
}

// ==================== 0x180031ad0: GpupVdevLm::FreeReservedResources(void) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall GpupVdevLm::FreeReservedResources(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  const char *v3; // r9
  GpupVdevLmTransferCompletionTracker *v4; // rsi
  unsigned int v5; // eax
  MigrationTransferContext *v6; // rsi
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  if ( *((_BYTE *)this + 152) != 0 )
  {
    if ( *((_DWORD *)this + 16) > 1u )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF8,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        v3);
    v4 = *((GpupVdevLmTransferCompletionTracker **)this + 12);
    if ( v4 != nullptr )
    {
      v5 = wil::details::in1diag3::Log_Hr(
             retaddr,
             (void *)0xFD,
             (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLm.h",
             (const char *)0x80004005LL,
             (int)v2);
      GpupVdevLmTransferCompletionTracker::FailTransfer(v4, (char *)v5, (enum FailTransferFlags)6);
    }
    v6 = *((MigrationTransferContext **)this + 11);
    *((_QWORD *)this + 11) = 0;
    if ( v6 != nullptr )
    {
      MigrationTransferContext::~MigrationTransferContext(v6);
      operator delete(v6, 0x18u);
    }
  }
  v7 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0;
  if ( v7 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 0;
}

// ==================== 0x180031cc4: GpupVdevLm::Initialize(_GUID const &) ====================
__int64 __fastcall GpupVdevLm::Initialize(GpupVdevLm *this, __m128i *a2)
{
  RTL_SRWLOCK *v4; // rbx

  v4 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  *(__m128i *)((char *)this + 40) = *a2;
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  return 0;
}

// ==================== 0x180031d30: GpupVdevLm::InitializeMigrationAtSource(__MIDL___MIDL_itf_pluginvdev_0000_0017_0001,__MIDL___MIDL_itf_pluginvdev_0000_0017_0002,_GUID const &,__MIDL___MIDL_itf_pluginvdev_0000_0017_0002 *,ushort const *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall GpupVdevLm::InitializeMigrationAtSource(
        RTL_SRWLOCK *this,
        enum __MIDL___MIDL_itf_pluginvdev_0000_0017_0001 a2,
        enum __MIDL___MIDL_itf_pluginvdev_0000_0017_0002 a3,
        const _GUID *a4,
        enum __MIDL___MIDL_itf_pluginvdev_0000_0017_0002 *a5)
{
  bool v8; // r8
  const char *v9; // r9
  __int64 v10; // rdi
  void **v11; // rax
  void *v12; // rcx
  unsigned int v13; // r8d
  const char *v14; // r9
  const char *v15; // r9
  __int64 result; // rax
  int v17; // [rsp+20h] [rbp-198h]
  _GPUP_MIGRATION_TYPE v18; // [rsp+30h] [rbp-188h] BYREF
  _BYTE v19[4]; // [rsp+34h] [rbp-184h] BYREF
  _QWORD v21[42]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  memset_0(v21, 0, sizeof(v21));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v21,
    "GpupMigrationInitialize",
    v8);
  v21[0] = &GpupTraceProvider::GpupMigrationInitialize::`vftable';
  try
  {
    GpupTraceProvider::GpupMigrationInitialize::StartActivity(
      (GpupTraceProvider::GpupMigrationInitialize *)v21,
      a4,
      L"Source");
    if ( a5 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x229,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x80004003LL,
        v17);
    AcquireSRWLockExclusive(this + 2);
    if ( *((_QWORD *)this + 7) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x22F,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x80070032LL,
        v17);
    if ( *((_BYTE *)this + 152) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x230,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        v9);
    *a5 = 1;
    Gpup::LmConfig::MigrationSettings::MigrationSettings((Gpup::LmConfig::MigrationSettings *)v19);
    if ( v19[1] != 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0u) != 0 )
        VmlDebugTrace(
          0xC0u,
          L"GpupVdevLm::InitializeMigrationAtSource - Skipping live migration IOMMU memory change tracking requirement. Th"
           "is could lead to inconsistencies in the target VM memory after successful live migration.");
      *a5 &= ~1u;
    }
    if ( (a3 & *a5) != *a5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x248,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x80070032LL,
        v17);
    v10 = _RTDynamicCast_0(this, 0, &GpupVdevLm `RTTI Type Descriptor', &VirtualDeviceBaseLegacy `RTTI Type Descriptor');
    if ( v10 == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x24B,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x8007054FLL,
        0);
    v18 = 0;
    std::optional<GpupVdevLm::MigrationSessionInfo>::emplace<enum _GPUP_MIGRATION_TYPE,_GUID const &,Gpup::LmConfig::MigrationSettings &>(
      (std::optional<struct GpupVdevLm::MigrationSessionInfo> *)(this + 8),
      &v18,
      a4,
      (Gpup::LmConfig::MigrationSettings *)v19);
    if ( *(_DWORD *)(v10 + 176) == 5 )
    {
      if ( *((_BYTE *)this + 152) == 0 )
        std::_Throw_bad_optional_access();
      v11 = *((void ***)this + 17);
      if ( v11 != nullptr )
        v12 = *v11;
      else
        v12 = nullptr;
      if ( !SetEvent(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v13, v14);
    }
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v21,
      0);
    if ( this != (RTL_SRWLOCK *)-16LL )
      ReleaseSRWLockExclusive(this + 2);
    v21[0] = &GpupTraceProvider::GpupMigrationInitialize::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v21);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v21);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x25F,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
                           v15);
  }
  return result;
}

// ==================== 0x180031ff0: GpupVdevLm::InitializeMigrationAtTarget(__MIDL___MIDL_itf_pluginvdev_0000_0017_0001,__MIDL___MIDL_itf_pluginvdev_0000_0017_0002,_GUID const &,__MIDL___MIDL_itf_pluginvdev_0000_0017_0002 *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall GpupVdevLm::InitializeMigrationAtTarget(
        RTL_SRWLOCK *this,
        __MIDL___MIDL_itf_pluginvdev_0000_0017_0001 a2,
        __MIDL___MIDL_itf_pluginvdev_0000_0017_0002 a3,
        const _GUID *a4,
        __MIDL___MIDL_itf_pluginvdev_0000_0017_0002 *a5)
{
  bool v7; // r8
  const char *v8; // r9
  const char *v9; // r9
  __int64 result; // rax
  _GPUP_MIGRATION_TYPE v11; // [rsp+20h] [rbp-188h] BYREF
  _BYTE v12[4]; // [rsp+24h] [rbp-184h] BYREF
  _QWORD v14[42]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  memset_0(v14, 0, sizeof(v14));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
    "GpupMigrationInitialize",
    v7);
  v14[0] = &GpupTraceProvider::GpupMigrationInitialize::`vftable';
  try
  {
    GpupTraceProvider::GpupMigrationInitialize::StartActivity(
      (GpupTraceProvider::GpupMigrationInitialize *)v14,
      a4,
      L"Target");
    if ( a5 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33E,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x80004003LL,
        v11);
    AcquireSRWLockExclusive(this + 2);
    if ( *((_BYTE *)this + 152) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x348,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        v8);
    Gpup::LmConfig::MigrationSettings::MigrationSettings((Gpup::LmConfig::MigrationSettings *)v12);
    *a5 = 0;
    v11 = 1;
    std::optional<GpupVdevLm::MigrationSessionInfo>::emplace<enum _GPUP_MIGRATION_TYPE,_GUID const &,Gpup::LmConfig::MigrationSettings &>(
      (std::optional<struct GpupVdevLm::MigrationSessionInfo> *)(this + 8),
      &v11,
      a4,
      (Gpup::LmConfig::MigrationSettings *)v12);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
      0);
    if ( this != (RTL_SRWLOCK *)-16LL )
      ReleaseSRWLockExclusive(this + 2);
    v14[0] = &GpupTraceProvider::GpupMigrationInitialize::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x357,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
                           v9);
  }
  return result;
}

// ==================== 0x180032180: GpupVdevLm::NotifyMigrationBrownoutTransferProgressAtSource(uchar) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall GpupVdevLm::NotifyMigrationBrownoutTransferProgressAtSource(GpupVdevLm *this)
{
  RTL_SRWLOCK *v2; // rdi
  const char *v3; // r9
  bool v5; // r8
  _QWORD v7[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  if ( *((_BYTE *)this + 152) == 0 || *((_DWORD *)this + 16) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x29A,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
      v3);
  memset_0(v7, 0, sizeof(v7));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7,
    "GpupNotifyMigrationBrownoutTransferProgressAtSource",
    v5);
  v7[0] = &GpupTraceProvider::GpupNotifyMigrationBrownoutTransferProgressAtSource::`vftable';
  GpupTraceProvider::GpupNotifyMigrationBrownoutTransferProgressAtSource::StartActivity(
    (GpupTraceProvider::GpupNotifyMigrationBrownoutTransferProgressAtSource *)v7,
    (const _GUID *)((char *)this + 68));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7,
    0);
  v7[0] = &GpupTraceProvider::GpupNotifyMigrationBrownoutTransferProgressAtSource::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 0;
}

// ==================== 0x1800322a0: GpupVdevLm::OnMigrationRecoveryCompletionAtSource(void) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall GpupVdevLm::OnMigrationRecoveryCompletionAtSource(GpupVdevLm *this)
{
  RTL_SRWLOCK *v2; // rsi
  const char *v3; // r9
  bool v5; // r8
  GpupVdevLmTransferCompletionTracker *v6; // rbx
  unsigned int v7; // eax
  int v9; // [rsp+20h] [rbp-178h]
  _QWORD v10[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  if ( *((_BYTE *)this + 152) == 0 || *((_DWORD *)this + 16) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x303,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
      v3);
  memset_0(v10, 0, sizeof(v10));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "GpupMigrationRecoveryCompletionAtSource",
    v5);
  v10[0] = &GpupTraceProvider::GpupMigrationRecoveryCompletionAtSource::`vftable';
  GpupTraceProvider::GpupMigrationRecoveryCompletionAtSource::StartActivity(
    (GpupTraceProvider::GpupMigrationRecoveryCompletionAtSource *)v10,
    (const _GUID *)((char *)this + 68));
  v6 = *((GpupVdevLmTransferCompletionTracker **)this + 12);
  if ( v6 != nullptr )
  {
    v7 = wil::details::in1diag3::Log_Hr(
           retaddr,
           (void *)0xFD,
           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLm.h",
           (const char *)0x80004005LL,
           v9);
    GpupVdevLmTransferCompletionTracker::FailTransfer(v6, (char *)v7, (enum FailTransferFlags)6);
  }
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    0);
  v10[0] = &GpupTraceProvider::GpupMigrationRecoveryCompletionAtSource::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 0;
}

// ==================== 0x180032400: GpupVdevLm::OnMigrationResumeCompletionAtTarget(void) ====================
__int64 __fastcall GpupVdevLm::OnMigrationResumeCompletionAtTarget(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  const char *v3; // r9
  bool v4; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v4 = true;
  if ( *((_BYTE *)this + 152) != 0 )
    v4 = *((_DWORD *)this + 16) != 1;
  if ( v4 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x379,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
      v3);
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 0;
}

// ==================== 0x180032480: GpupVdevLm::OnVdevPausedAtMigrationSource(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall GpupVdevLm::OnVdevPausedAtMigrationSource(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  char v3; // cl
  void **v5; // rax
  void *v6; // rcx
  unsigned int v7; // r8d
  const char *v8; // r9
  const char *v9; // r9
  _QWORD *v10; // rdx
  _QWORD v11[5]; // [rsp+0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v11[4] = v2;
  v3 = *((_BYTE *)this + 152);
  if ( v3 == 0 || *((_DWORD *)this + 16) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x16C,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
      (const char *)retaddr);
  if ( v3 == 0 )
  {
    try
    {
      std::_Throw_bad_optional_access();
    }
    catch ( ... )
    {
      v10 = v11;
      wil::details::in1diag3::FailFast_CaughtException(
        (wil::details::in1diag3 *)v10[7],
        (void *)0x170,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        v9);
    }
  }
  v5 = *((void ***)this + 17);
  if ( v5 != nullptr )
    v6 = *v5;
  else
    v6 = nullptr;
  if ( !SetEvent(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v7, v8);
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
}

// ==================== 0x180032558: GpupVdevLm::PowerOff(VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall GpupVdevLm::PowerOff(RTL_SRWLOCK *this, VDEVStateFlags a2)
{
  RTL_SRWLOCK *v2; // rbx
  char v3; // si
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *v5; // r15
  int Ptr; // r14d
  GpupVdevLmTransferCompletionTracker *v7; // rcx
  const char *v8; // r9
  GpupVdevLmTransferCompletionTracker *v9; // rbx
  unsigned int v10; // eax
  int v11; // [rsp+20h] [rbp-48h]
  RTL_SRWLOCK *v13; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = this;
  v3 = a2 & 1;
  BYTE1(v11) = a2 & 1;
  v4 = this + 2;
  v13 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v5 = v2 + 19;
  if ( LOBYTE(v2[19].Ptr) != 0 )
  {
    Ptr = (int)v2[8].Ptr;
    LOBYTE(v11) = 0;
    if ( Ptr == 0 )
    {
      if ( v3 == 0 )
        goto LABEL_8;
      v7 = (GpupVdevLmTransferCompletionTracker *)v2[12].Ptr;
      if ( v7 == nullptr )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x6B,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)retaddr);
      try
      {
        GpupVdevLmTransferCompletionTracker::WaitForCompletionAndFinalizeTransfersAtSource(v7);
        LOBYTE(v11) = 1;
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x70,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          v8);
        v4 = v13;
        v5 = v2 + 19;
        v2 = this;
        v3 = BYTE1(v11);
      }
      if ( v3 == 0 )
        goto LABEL_8;
    }
    if ( Ptr == 1 )
    {
LABEL_8:
      if ( LOBYTE(v5->Ptr) == 0 )
        std::_Throw_bad_optional_access();
      v9 = (GpupVdevLmTransferCompletionTracker *)v2[12].Ptr;
      if ( v9 != nullptr )
      {
        v10 = wil::details::in1diag3::Log_Hr(
                retaddr,
                (void *)0xFD,
                (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLm.h",
                (const char *)0x80004005LL,
                v11);
        GpupVdevLmTransferCompletionTracker::FailTransfer(v9, (char *)v10, (enum FailTransferFlags)6);
      }
    }
  }
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
}

// ==================== 0x1800326d0: GpupVdevLm::PrepareForMigrationBrownoutTransferAtSource(void) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall GpupVdevLm::PrepareForMigrationBrownoutTransferAtSource(GpupVdevLm *this)
{
  RTL_SRWLOCK *v2; // rdi
  const char *v3; // r9
  bool v5; // r8
  _QWORD v7[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  if ( *((_BYTE *)this + 152) == 0 || *((_DWORD *)this + 16) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x28A,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
      v3);
  memset_0(v7, 0, sizeof(v7));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7,
    "GpupPrepareForMigrationBrownoutTransferAtSource",
    v5);
  v7[0] = &GpupTraceProvider::GpupPrepareForMigrationBrownoutTransferAtSource::`vftable';
  GpupTraceProvider::GpupPrepareForMigrationBrownoutTransferAtSource::StartActivity(
    (GpupTraceProvider::GpupPrepareForMigrationBrownoutTransferAtSource *)v7,
    (const _GUID *)((char *)this + 68));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7,
    0);
  v7[0] = &GpupTraceProvider::GpupPrepareForMigrationBrownoutTransferAtSource::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 0;
}

// ==================== 0x1800327f0: GpupVdevLm::QueryMigrationStatusAtSource(int *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall GpupVdevLm::QueryMigrationStatusAtSource(GpupVdevLm *this, int *a2)
{
  char v4; // cl
  int v5; // r15d
  char v7; // si
  bool v8; // r8
  const char *v9; // r9
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-198h]
  _QWORD v12[42]; // [rsp+30h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  try
  {
    if ( a2 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2C2,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x80004003LL,
        v11);
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v4 = *((_BYTE *)this + 152);
    v5 = 1;
    if ( v4 == 0 || *((_DWORD *)this + 16) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2C6,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)retaddr);
    if ( v4 == 0 )
      std::_Throw_bad_optional_access();
    if ( *((_QWORD *)this + 12) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2C7,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)retaddr);
    v7 = *((_BYTE *)this + 84);
    memset_0(v12, 0, sizeof(v12));
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12,
      "GpupQueryMigrationStatusAtSource",
      v8);
    v12[0] = &GpupTraceProvider::GpupQueryMigrationStatusAtSource::`vftable';
    GpupTraceProvider::GpupQueryMigrationStatusAtSource::StartActivity(
      (GpupTraceProvider::GpupQueryMigrationStatusAtSource *)v12,
      (const _GUID *)((char *)this + 68),
      v7);
    if ( v7 != 0 )
    {
      if ( *((_BYTE *)this + 152) == 0 )
        std::_Throw_bad_optional_access();
      if ( (unsigned __int8)?is_signaled_?$event_t_V?$shared_storage_V?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__Uerr_exception_policy_3__wil__QEBA_NXZ((char *)this + 136) == 0 )
      {
        if ( *((_BYTE *)this + 152) == 0 )
          std::_Throw_bad_optional_access();
        v5 = (unsigned __int8)?is_signaled_?$event_t_V?$shared_storage_V?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__Uerr_exception_policy_3__wil__QEBA_NXZ(*((_QWORD *)this + 12) + 32LL);
      }
    }
    *a2 = v5;
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12,
      v5);
    v12[0] = &GpupTraceProvider::GpupQueryMigrationStatusAtSource::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v12);
    if ( this != (GpupVdevLm *)-16LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2DD,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
                           v9);
  }
  return result;
}

// ==================== 0x1800329e8: GpupVdevLm::ReserveResources(VDEVStateFlags const &,IGPUPMigration *,IVirtualDeviceRepository *) ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall GpupVdevLm::ReserveResources(
        GpupVdevLm *this,
        const VDEVStateFlags *a2,
        struct IGPUPMigration *a3,
        struct IVirtualDeviceRepository *a4)
{
  struct IGPUPMigration *v5; // rsi
  __int32 v7; // edi
  RTL_SRWLOCK *v8; // r12
  const char *v9; // r9
  struct IGPUPMigration **v10; // r15
  int v11; // ecx
  char v12; // al
  __int64 v14; // rsi
  struct IVirtualDeviceRepository *v15; // rdi
  MigrationTransferContext *v16; // rsi
  int v17; // eax
  struct IVirtualDeviceRepository *v18; // rdi
  int v19; // eax
  int v20; // eax
  int v21; // eax
  _BYTE *v22; // r12
  _BYTE *v23; // r15
  int v24; // eax
  bool v25; // r8
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  __int64 *v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  _BYTE *v35; // rax
  struct IGPUPMigration *v36; // rcx
  int v38; // [rsp+20h] [rbp-2A8h]
  int v39; // [rsp+20h] [rbp-2A8h]
  __int128 v40; // [rsp+40h] [rbp-288h] BYREF
  _QWORD v41[2]; // [rsp+50h] [rbp-278h] BYREF
  struct IGPUPMigration **v42; // [rsp+60h] [rbp-268h]
  RTL_SRWLOCK *v43; // [rsp+68h] [rbp-260h]
  __int128 pExceptionObject; // [rsp+70h] [rbp-258h] BYREF
  __int64 v45; // [rsp+80h] [rbp-248h]
  __int128 v46; // [rsp+88h] [rbp-240h] BYREF
  __int64 v47; // [rsp+98h] [rbp-230h]
  __int128 v48; // [rsp+A0h] [rbp-228h] BYREF
  __int64 v49; // [rsp+B0h] [rbp-218h]
  __int128 v50; // [rsp+B8h] [rbp-210h] BYREF
  __int64 v51; // [rsp+C8h] [rbp-200h]
  _QWORD v52[3]; // [rsp+D0h] [rbp-1F8h] BYREF
  int v53; // [rsp+E8h] [rbp-1E0h] BYREF
  char *v54; // [rsp+F0h] [rbp-1D8h] BYREF
  void *v55[2]; // [rsp+F8h] [rbp-1D0h] BYREF
  __int64 v56; // [rsp+108h] [rbp-1C0h]
  struct IVirtualDeviceRepository *v57; // [rsp+110h] [rbp-1B8h]
  char v58[8]; // [rsp+118h] [rbp-1B0h] BYREF
  RTL_SRWLOCK *v59; // [rsp+120h] [rbp-1A8h]
  _QWORD v60[42]; // [rsp+130h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v5 = a3;
  *(_QWORD *)&v40 = a3;
  v7 = *a2 & 1;
  v8 = (RTL_SRWLOCK *)((char *)this + 16);
  v43 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  try
  {
    v59 = v8;
    v10 = (struct IGPUPMigration **)((char *)this + 56);
    v42 = (struct IGPUPMigration **)((char *)this + 56);
    if ( *((_QWORD *)this + 7) != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x8C,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x8007054FLL,
        v38);
    if ( (_BYTE)v7 != 0 )
    {
      if ( *((_BYTE *)this + 152) != 0 )
      {
        v11 = *((_DWORD *)this + 16);
        v12 = 1;
      }
      else
      {
        v12 = 0;
        v11 = (int)v59;
      }
      if ( v12 == 0 || v11 != 1 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x91,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          v9);
      if ( v5 == nullptr )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x93,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)0x80070032LL,
          v38);
      if ( a4 == nullptr )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x94,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)0x80004003LL,
          v38);
      if ( *((_QWORD *)this + 11) != 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x96,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)0x8007054FLL,
          v38);
      v14 = *((_QWORD *)this + 3);
      v15 = (struct IVirtualDeviceRepository *)operator new(0x18u);
      v57 = v15;
      *(_QWORD *)v15 = v14;
      *((_DWORD *)v15 + 2) = 1;
      Details::PrepareKernelMigration((char *)v15 + 16, v14, 1);
      v16 = *((MigrationTransferContext **)this + 11);
      *((_QWORD *)this + 11) = v15;
      if ( v16 != nullptr )
      {
        MigrationTransferContext::~MigrationTransferContext(v16);
        operator delete(v16, 0x18u);
      }
      v57 = nullptr;
      v17 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD))(*(_QWORD *)a4 + 136LL))(
              a4,
              0,
              0);
      v18 = nullptr;
      if ( v17 >= 0 )
        v18 = a4;
      v57 = v18;
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xA1,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)(unsigned int)v17,
          v38);
      v19 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a4 + 48LL))(
              a4,
              **((unsigned int **)this + 4));
      if ( v19 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xA2,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)(unsigned int)v19,
          v38);
      v54 = nullptr;
      *(__m128i *)v55 = 0;
      v56 = 0;
      v20 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char **))(*(_QWORD *)a4 + 200LL))(
              a4,
              L"GPUP/Migration/EmulatorImmutableStateSize",
              &v54);
      if ( v20 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xA9,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)(unsigned int)v20,
          v38);
      if ( v54 != nullptr )
      {
        v53 = 0;
        v21 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, int *))(*(_QWORD *)a4 + 288LL))(
                a4,
                L"GPUP/Migration/EmulatorImmutableState",
                &v53);
        if ( v21 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xAE,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
            (const char *)(unsigned int)v21,
            v38);
        if ( (char *)(unsigned int)v54 != v54 )
        {
          v46 = 0;
          v47 = 0;
          gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&v46);
          throw (gsl::narrowing_error *)&v46;
        }
        LOBYTE(v38) = (_DWORD)v54 != v53;
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0xB2,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)0x8007000DLL,
          v38,
          (bool)"Inconsistent emulator immutable state size, key %llu != array %lu",
          v54);
        std::vector<enum gsl::byte>::resize(
          (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v55,
          (unsigned __int64)v54);
        v22 = v55[1];
        v23 = v55[0];
        if ( (void *)(LODWORD(v55[1]) - LODWORD(v55[0])) != (void *)((char *)v55[1] - (char *)v55[0]) )
        {
          pExceptionObject = 0;
          v45 = 0;
          gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&pExceptionObject);
          throw (gsl::narrowing_error *)&pExceptionObject;
        }
        v24 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, void *))(*(_QWORD *)a4 + 168LL))(
                a4,
                L"GPUP/Migration/EmulatorImmutableState",
                v55[0]);
        if ( v24 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xB7,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
            (const char *)(unsigned int)v24,
            v38);
      }
      else
      {
        v22 = v55[1];
        v23 = v55[0];
      }
      memset_0(v60, 0, sizeof(v60));
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v60,
        "GpupUMEDCall",
        v25);
      v60[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
      GpupTraceProvider::GpupUMEDCall::StartActivity(
        (GpupTraceProvider::GpupUMEDCall *)v60,
        (const _GUID *)((char *)this + 40),
        L"RestoreImmutableGpup");
      (***((void (__fastcall ****)(_QWORD, char *))this + 3))(*((_QWORD *)this + 3), v58);
      v5 = (struct IGPUPMigration *)v40;
      v26 = (*(__int64 (__fastcall **)(_QWORD, char *, signed __int64, _BYTE *))(*(_QWORD *)v40 + 32LL))(
              v40,
              v58,
              v22 - v23,
              v23);
      if ( v26 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBE,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)(unsigned int)v26,
          v38);
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v60,
        0);
      v54 = nullptr;
      if ( v23 != v22 )
        v22 = v23;
      v55[1] = v22;
      v27 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char **))(*(_QWORD *)a4 + 200LL))(
              a4,
              L"GPUP/Migration/KernelImmutableStateSize",
              &v54);
      if ( v27 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC7,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)(unsigned int)v27,
          v38);
      if ( v54 != nullptr )
      {
        v53 = 0;
        v28 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, int *))(*(_QWORD *)a4 + 288LL))(
                a4,
                L"GPUP/Migration/KernelImmutableState",
                &v53);
        if ( v28 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xCC,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
            (const char *)(unsigned int)v28,
            v38);
        if ( (char *)(unsigned int)v54 != v54 )
        {
          v50 = 0;
          v51 = 0;
          gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&v50);
          throw (gsl::narrowing_error *)&v50;
        }
        LOBYTE(v38) = (_DWORD)v54 != v53;
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0xD0,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)0x8007000DLL,
          v38,
          (bool)"Inconsistent kernel immutable state size, key %llu != array %lu",
          v54);
        std::vector<enum gsl::byte>::resize(
          (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v55,
          (unsigned __int64)v54);
        v22 = v55[1];
        v23 = v55[0];
        if ( (void *)(LODWORD(v55[1]) - LODWORD(v55[0])) != (void *)((char *)v55[1] - (char *)v55[0]) )
        {
          v48 = 0;
          v49 = 0;
          gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&v48);
          throw (gsl::narrowing_error *)&v48;
        }
        v29 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, void *))(*(_QWORD *)a4 + 168LL))(
                a4,
                L"GPUP/Migration/KernelImmutableState",
                v55[0]);
        if ( v29 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xD5,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
            (const char *)(unsigned int)v29,
            v39);
      }
      v52[0] = *(_QWORD *)(***((__int64 (__fastcall ****)(_QWORD, __int128 *))this + 3))(*((_QWORD *)this + 3), &v40);
      v52[1] = v23;
      v52[2] = v22 - v23;
      v30 = *((__int64 **)this + 3);
      v31 = *v30;
      v40 = 0u;
      v41[0] = 24;
      v41[1] = v52;
      v32 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD *, __int128 *))(v31 + 8))(v30, 2253932, v41, &v40);
      if ( v32 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xE0,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)(unsigned int)v32,
          0);
      v60[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v60);
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v60);
      if ( v23 != nullptr )
      {
        v34 = v56 - (_QWORD)v23;
        v35 = v23;
        if ( (unsigned __int64)(v56 - (_QWORD)v23) >= 0x1000 )
        {
          v34 += 39LL;
          v23 = *((_BYTE **)v23 - 1);
          if ( (unsigned __int64)(v35 - v23 - 8) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v33, v34);
            __debugbreak();
          }
        }
        operator delete(v23, v34);
      }
      if ( v18 != nullptr )
        (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v18 + 144LL))(v18);
      v10 = v42;
      v8 = v43;
    }
    else if ( v5 == nullptr )
    {
LABEL_48:
      v36 = *v10;
      *v10 = v5;
      if ( v36 != nullptr )
        (*(void (__fastcall **)(struct IGPUPMigration *))(*(_QWORD *)v36 + 16LL))(v36);
      if ( v8 != nullptr )
        ReleaseSRWLockExclusive(v8);
      return 0;
    }
    (*(void (__fastcall **)(struct IGPUPMigration *))(*(_QWORD *)v5 + 8LL))(v5);
    goto LABEL_48;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE9,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
                           v9);
  }
}

// ==================== 0x1800332a0: GpupVdevLm::RestoreState(VDEVStateFlags const &,IVirtualDeviceRepository &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall GpupVdevLm::RestoreState(
        RTL_SRWLOCK *this,
        const VDEVStateFlags *a2,
        struct IVirtualDeviceRepository *a3)
{
  bool v4; // si
  int v6; // eax
  _BYTE *v7; // r12
  __int64 v8; // rbx
  __int64 v9; // r8
  int v10; // eax
  char v11; // cl
  char v12; // dl
  wil::details::in1diag3 *v13; // r9
  GpupVdevLmTransferCompletionTracker *v14; // rsi
  unsigned int v15; // eax
  GpupVdevLmTransferCompletionTracker *v16; // rcx
  __int64 *v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  const char *v21; // r9
  wil::details::in1diag3 *v22; // rcx
  unsigned __int64 v23; // rdi
  __int64 v24; // rax
  int v25; // [rsp+20h] [rbp-E8h]
  __int128 v26; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v27[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v28[3]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v29; // [rsp+A8h] [rbp-60h]
  char *v30; // [rsp+B0h] [rbp-58h]
  void *v31[2]; // [rsp+B8h] [rbp-50h]
  __int64 v32; // [rsp+C8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v4 = true;
  if ( (*(_BYTE *)a2 & 1) == 0 )
    return 0;
  v30 = nullptr;
  *(__m128i *)v31 = 0;
  v32 = 0;
  try
  {
    v6 = (*(__int64 (**)(void))(*(_QWORD *)a3 + 200LL))();
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1B7,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)(unsigned int)v6,
        v25);
    v7 = v31[1];
    v8 = (__int64)v31[0];
    AcquireSRWLockExclusive(this + 2);
    v29 = (unsigned __int64)(this + 2);
    if ( *((_BYTE *)this + 152) != 0 )
    {
      v10 = *((_DWORD *)this + 16);
      v11 = 1;
      v12 = 0;
    }
    else
    {
      v11 = 0;
      v12 = 1;
      v10 = v29;
    }
    v13 = retaddr;
    if ( v12 != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1CC,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)retaddr);
    if ( v11 != 0 )
    {
      if ( v10 == 0 )
      {
        v14 = *((GpupVdevLmTransferCompletionTracker **)this + 12);
        if ( v14 != nullptr )
        {
          v15 = wil::details::in1diag3::Log_Hr(
                  retaddr,
                  (void *)0xFD,
                  (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLm.h",
                  (const char *)0x80004005LL,
                  v25);
          GpupVdevLmTransferCompletionTracker::FailTransfer(v14, (char *)v15, (enum FailTransferFlags)6);
        }
LABEL_17:
        v28[0] = *(_QWORD *)(***((__int64 (__fastcall ****)(_QWORD, __int128 *, __int64, wil::details::in1diag3 *))this
                               + 3))(
                              *((_QWORD *)this + 3),
                              &v26,
                              v9,
                              v13);
        v28[1] = v8;
        v28[2] = &v7[-v8];
        v17 = *((__int64 **)this + 3);
        v18 = *v17;
        v26 = 0u;
        v27[0] = 24;
        v27[1] = v28;
        v19 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD *, __int128 *))(v18 + 8))(v17, 2253960, v27, &v26);
        v22 = retaddr;
        if ( v19 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1EA,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
            (const char *)(unsigned int)v19,
            0);
        if ( this != (RTL_SRWLOCK *)-16LL )
          ReleaseSRWLockExclusive(this + 2);
        if ( v8 != 0 )
        {
          v23 = -v8;
          v24 = v8;
          if ( (unsigned __int64)-v8 >= 0x1000 )
          {
            v23 = 39 - v8;
            v8 = *(_QWORD *)(v8 - 8);
            if ( (unsigned __int64)(v24 - v8 - 8) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v22, v20);
              __debugbreak();
            }
          }
          operator delete((void *)v8, v23);
        }
        return 0;
      }
      v4 = v10 != 1;
    }
    if ( v4 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1D6,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)retaddr);
    v16 = *((GpupVdevLmTransferCompletionTracker **)this + 12);
    if ( v16 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1D8,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x8007139FLL,
        v25);
    GpupVdevLmTransferCompletionTracker::FinalizeTransfersAtTarget(v16);
    goto LABEL_17;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1EE,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
                           v21);
  }
}

// ==================== 0x180033728: GpupVdevLm::ResumeOnMigrationFailureAtSource(void) ====================
void __fastcall GpupVdevLm::ResumeOnMigrationFailureAtSource(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  const char *v3; // r9
  GpupVdevLmTransferCompletionTracker *v5; // rbx
  unsigned int v6; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  if ( *((_BYTE *)this + 152) == 0 || *((_DWORD *)this + 16) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1F8,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
      v3);
  v5 = *((GpupVdevLmTransferCompletionTracker **)this + 12);
  if ( v5 != nullptr )
  {
    v6 = wil::details::in1diag3::Log_Hr(
           retaddr,
           (void *)0xFD,
           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLm.h",
           (const char *)0x80004005LL,
           v7);
    GpupVdevLmTransferCompletionTracker::FailTransfer(v5, (char *)v6, (enum FailTransferFlags)6);
  }
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
}

// ==================== 0x1800337d4: GpupVdevLm::SaveReservedResources(IVirtualDeviceRepository &) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall GpupVdevLm::SaveReservedResources(GpupVdevLm *this, struct IVirtualDeviceRepository *a2)
{
  RTL_SRWLOCK *v4; // r15
  bool v5; // r8
  int v6; // eax
  int v7; // eax
  void *v8; // rax
  void *v9; // rcx
  bool v10; // r8
  _QWORD *v11; // rbx
  int v12; // eax
  void *v13; // rsi
  int v14; // eax
  __int64 *v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  int v18; // eax
  const char *v19; // r9
  wil::details::in1diag3 *v20; // rcx
  __int64 *v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  int v24; // eax
  unsigned __int64 v25; // rdx
  char *v26; // rax
  __int64 result; // rax
  int v28; // [rsp+20h] [rbp-238h]
  __int128 v29; // [rsp+30h] [rbp-228h] BYREF
  __int128 pExceptionObject; // [rsp+40h] [rbp-218h] BYREF
  __int64 v31; // [rsp+50h] [rbp-208h]
  __int128 v32; // [rsp+58h] [rbp-200h] BYREF
  __int64 v33; // [rsp+68h] [rbp-1F0h]
  __int64 v34; // [rsp+70h] [rbp-1E8h] BYREF
  void *v35; // [rsp+78h] [rbp-1E0h]
  unsigned __int64 *v36; // [rsp+80h] [rbp-1D8h]
  unsigned __int64 v37; // [rsp+88h] [rbp-1D0h] BYREF
  __int128 v38; // [rsp+90h] [rbp-1C8h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-1B8h] BYREF
  void *v40[2]; // [rsp+A8h] [rbp-1B0h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-1A0h]
  RTL_SRWLOCK *v42; // [rsp+C0h] [rbp-198h]
  _QWORD v43[42]; // [rsp+D0h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v4 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  try
  {
    v42 = v4;
    if ( *((_QWORD *)this + 7) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x116,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x8007054FLL,
        v28);
    v37 = 0;
    v41 = 0;
    *(__m128i *)v40 = 0;
    (***((void (__fastcall ****)(_QWORD, __int64 *))this + 3))(*((_QWORD *)this + 3), &v39);
    memset_0(v43, 0, sizeof(v43));
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v43,
      "GpupUMEDCall",
      v5);
    v43[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
    GpupTraceProvider::GpupUMEDCall::StartActivity(
      (GpupTraceProvider::GpupUMEDCall *)v43,
      (const _GUID *)((char *)this + 40),
      L"SaveImmutableGpup");
    *(_QWORD *)&v38 = v39;
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, unsigned __int64 *, _QWORD))(**((_QWORD **)this + 7) + 24LL))(
           *((_QWORD *)this + 7),
           &v38,
           &v37,
           0);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x122,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)(unsigned int)v6,
        v28);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v43,
      0);
    v43[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
    v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, unsigned __int64))(*(_QWORD *)a2 + 264LL))(
           a2,
           L"GPUP/Migration/EmulatorImmutableStateSize",
           v37);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x127,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)(unsigned int)v7,
        v28);
    v8 = nullptr;
    v9 = nullptr;
    if ( v37 != 0 )
    {
      std::vector<enum gsl::byte>::resize((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v40, v37);
      memset_0(v43, 0, sizeof(v43));
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v43,
        "GpupUMEDCall",
        v10);
      v43[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
      GpupTraceProvider::GpupUMEDCall::StartActivity(
        (GpupTraceProvider::GpupUMEDCall *)v43,
        (const _GUID *)((char *)this + 40),
        L"SaveImmutableGpup");
      *(_QWORD *)&v38 = v39;
      v11 = v40[0];
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, unsigned __int64 *, void *))(**((_QWORD **)this + 7) + 24LL))(
              *((_QWORD *)this + 7),
              &v38,
              &v37,
              v40[0]);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x130,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)(unsigned int)v12,
          v28);
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v43,
        0);
      v13 = v40[1];
      if ( (void *)(LODWORD(v40[1]) - (int)v11) != (void *)((char *)v40[1] - (char *)v11) )
      {
        pExceptionObject = 0;
        v31 = 0;
        gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&pExceptionObject);
        throw (gsl::narrowing_error *)&pExceptionObject;
      }
      v14 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, _QWORD *))(*(_QWORD *)a2 + 232LL))(
              a2,
              L"GPUP/Migration/EmulatorImmutableState",
              v11);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x135,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)(unsigned int)v14,
          v28);
      v43[0] = &GpupTraceProvider::GpupUMEDCall::`vftable';
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
      v8 = v11;
      v9 = v13;
    }
    else
    {
      v13 = v40[1];
      v11 = v40[0];
    }
    v37 = 0;
    if ( v8 != v9 )
      v13 = v8;
    v40[1] = v13;
    v34 = v39;
    v36 = &v37;
    v35 = nullptr;
    v15 = *((__int64 **)this + 3);
    v16 = *v15;
    v38 = 0u;
    *(_QWORD *)&v29 = 24;
    *((_QWORD *)&v29 + 1) = &v34;
    v17 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, __int128 *))(v16 + 8))(v15, 2253928, &v29, &v38);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x147,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)(unsigned int)v17,
        0);
    v18 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, unsigned __int64))(*(_QWORD *)a2 + 264LL))(
            a2,
            L"GPUP/Migration/KernelImmutableStateSize",
            v37);
    v20 = retaddr;
    if ( v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x14A,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)(unsigned int)v18,
        0);
    if ( v37 != 0 )
    {
      std::vector<enum gsl::byte>::resize((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v40, v37);
      v34 = v39;
      v36 = &v37;
      v11 = v40[0];
      v35 = v40[0];
      v21 = *((__int64 **)this + 3);
      v22 = *v21;
      v29 = 0u;
      *(_QWORD *)&v38 = 24;
      *((_QWORD *)&v38 + 1) = &v34;
      v23 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, __int128 *))(v22 + 8))(v21, 2253928, &v38, &v29);
      if ( v23 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x158,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)(unsigned int)v23,
          0);
      if ( (void *)(LODWORD(v40[1]) - (int)v11) != (void *)((char *)v40[1] - (char *)v11) )
      {
        v32 = 0;
        v33 = 0;
        gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&v32);
        throw (gsl::narrowing_error *)&v32;
      }
      v24 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, _QWORD *))(*(_QWORD *)a2 + 232LL))(
              a2,
              L"GPUP/Migration/KernelImmutableState",
              v11);
      v20 = retaddr;
      if ( v24 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x15C,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)(unsigned int)v24,
          0);
    }
    if ( v11 != nullptr )
    {
      v25 = v41 - (_QWORD)v11;
      v26 = (char *)v11;
      if ( (unsigned __int64)(v41 - (_QWORD)v11) >= 0x1000 )
      {
        v25 += 39LL;
        v11 = (_QWORD *)*(v11 - 1);
        if ( (unsigned __int64)(v26 - (char *)v11 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v20, v25);
          __debugbreak();
        }
      }
      operator delete(v11, v25);
    }
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x162,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
                           v19);
  }
  return result;
}

// ==================== 0x180033e3c: GpupVdevLm::SaveState(VDEVStateFlags const &,IVirtualDeviceRepository &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall GpupVdevLm::SaveState(
        RTL_SRWLOCK *this,
        const VDEVStateFlags *a2,
        struct IVirtualDeviceRepository *a3)
{
  __int64 result; // rax
  RTL_SRWLOCK *v6; // r14
  __int64 v7; // rdi
  __int64 *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  int v11; // eax
  const char *v12; // r9
  wil::details::in1diag3 *v13; // rcx
  unsigned __int64 v14; // rdx
  _QWORD *v15; // rbx
  __int64 *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  int v19; // eax
  unsigned __int64 v20; // rdi
  char *v21; // rax
  __int128 v22; // [rsp+30h] [rbp-98h] BYREF
  __int128 v23; // [rsp+40h] [rbp-88h] BYREF
  __int128 pExceptionObject; // [rsp+50h] [rbp-78h] BYREF
  __int64 v25; // [rsp+60h] [rbp-68h]
  __int64 v26; // [rsp+68h] [rbp-60h] BYREF
  void *v27; // [rsp+70h] [rbp-58h]
  unsigned __int64 *v28; // [rsp+78h] [rbp-50h]
  unsigned __int64 v29; // [rsp+80h] [rbp-48h] BYREF
  void *v30[2]; // [rsp+88h] [rbp-40h] BYREF
  __int64 v31; // [rsp+98h] [rbp-30h]
  RTL_SRWLOCK *v32; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  if ( (*(_BYTE *)a2 & 1) == 0 )
    return 0;
  v6 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v32 = v6;
  v29 = 0;
  *(__m128i *)v30 = 0;
  v7 = 0;
  v31 = 0;
  v26 = *(_QWORD *)(***((__int64 (__fastcall ****)(_QWORD, __int128 *))this + 3))(*((_QWORD *)this + 3), &v22);
  v27 = nullptr;
  v28 = &v29;
  v8 = *((__int64 **)this + 3);
  v9 = *v8;
  v22 = 0u;
  *(_QWORD *)&v23 = 24;
  *((_QWORD *)&v23 + 1) = &v26;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, __int128 *))(v9 + 8))(v8, 2253956, &v23, &v22);
  try
  {
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x18E,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)(unsigned int)v10,
        0);
    v11 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, unsigned __int64))(*(_QWORD *)a3 + 264LL))(
            a3,
            L"GPUP/Migration/KernelMutableStateSize",
            v29);
    v13 = retaddr;
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x191,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)(unsigned int)v11,
        0);
    v14 = v29;
    if ( v29 != 0 )
    {
      std::vector<enum gsl::byte>::resize((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v30, v29);
      v26 = *(_QWORD *)(***((__int64 (__fastcall ****)(_QWORD, __int128 *))this + 3))(*((_QWORD *)this + 3), &v22);
      v15 = v30[0];
      v27 = v30[0];
      v28 = &v29;
      v16 = *((__int64 **)this + 3);
      v17 = *v16;
      v23 = 0u;
      *(_QWORD *)&v22 = 24;
      *((_QWORD *)&v22 + 1) = &v26;
      v18 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, __int128 *))(v17 + 8))(v16, 2253956, &v22, &v23);
      if ( v18 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x19E,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)(unsigned int)v18,
          0);
      if ( (void *)(LODWORD(v30[1]) - (int)v15) != (void *)((char *)v30[1] - (char *)v15) )
      {
        pExceptionObject = 0;
        v25 = 0;
        gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&pExceptionObject);
        throw (gsl::narrowing_error *)&pExceptionObject;
      }
      v19 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, _QWORD *))(*(_QWORD *)a3 + 232LL))(
              a3,
              L"GPUP/Migration/KernelMutableState",
              v15);
      v13 = retaddr;
      if ( v19 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1A2,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
          (const char *)(unsigned int)v19,
          0);
      v7 = v31;
    }
    else
    {
      v15 = v30[0];
    }
    if ( v15 != nullptr )
    {
      v20 = v7 - (_QWORD)v15;
      v21 = (char *)v15;
      if ( v20 >= 0x1000 )
      {
        v20 += 39LL;
        v15 = (_QWORD *)*(v15 - 1);
        if ( (unsigned __int64)(v21 - (char *)v15 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v13, v14);
          __debugbreak();
        }
      }
      operator delete(v15, v20);
    }
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A7,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
                           v12);
  }
  return result;
}

// ==================== 0x1800341a0: GpupVdevLm::SetupMigrationAtSource(__MIDL___MIDL_itf_pluginvdev_0000_0017_0003,__MIDL___MIDL_itf_pluginvdev_0000_0017_0004,__MIDL___MIDL_itf_pluginvdev_0000_0017_0004 *) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall GpupVdevLm::SetupMigrationAtSource(
        GpupVdevLm *this,
        __MIDL___MIDL_itf_pluginvdev_0000_0017_0003 a2,
        __MIDL___MIDL_itf_pluginvdev_0000_0017_0004 a3,
        __MIDL___MIDL_itf_pluginvdev_0000_0017_0004 *a4)
{
  char v5; // r15
  const char *v7; // r9
  int v8; // ecx
  char v9; // al
  bool v11; // r8
  __int64 v12; // r14
  MigrationTransferContext *v13; // r14
  const char *v14; // r9
  __int64 result; // rax
  int v16; // [rsp+20h] [rbp-198h]
  _DWORD *v17; // [rsp+20h] [rbp-198h]
  _QWORD v18[42]; // [rsp+30h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  try
  {
    v5 = a3;
    if ( a4 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x269,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x80004003LL,
        v16);
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    if ( *((_QWORD *)this + 7) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x26C,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x8007054FLL,
        v16);
    if ( *((_BYTE *)this + 152) != 0 )
    {
      v8 = *((_DWORD *)this + 16);
      v9 = 1;
    }
    else
    {
      v9 = 0;
      v8 = (_DWORD)this + 16;
    }
    if ( v9 == 0 || v8 != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x26E,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        v7);
    memset_0(v18, 0, sizeof(v18));
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v18,
      "GpupMigrationSetup",
      v11);
    v18[0] = &GpupTraceProvider::GpupMigrationSetup::`vftable';
    GpupTraceProvider::GpupMigrationSetup::StartActivity(
      (GpupTraceProvider::GpupMigrationSetup *)v18,
      (const _GUID *)((char *)this + 68),
      L"Source");
    *a4 = 1;
    if ( (v5 & 1) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x275,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x80070032LL,
        v16);
    if ( *((_QWORD *)this + 11) != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x277,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x8007054FLL,
        v16);
    v12 = *((_QWORD *)this + 3);
    v17 = operator new(0x18u);
    *(_QWORD *)v17 = v12;
    v17[2] = 0;
    Details::PrepareKernelMigration(v17 + 4, v12, 0);
    v13 = *((MigrationTransferContext **)this + 11);
    *((_QWORD *)this + 11) = v17;
    if ( v13 != nullptr )
    {
      MigrationTransferContext::~MigrationTransferContext(v13);
      operator delete(v13, 0x18u);
    }
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v18,
      0);
    v18[0] = &GpupTraceProvider::GpupMigrationSetup::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v18);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v18);
    if ( this != (GpupVdevLm *)-16LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x282,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
                           v14);
  }
  return result;
}

// ==================== 0x1800343f0: GpupVdevLm::SetupMigrationAtTarget(__MIDL___MIDL_itf_pluginvdev_0000_0017_0003,__MIDL___MIDL_itf_pluginvdev_0000_0017_0004,__MIDL___MIDL_itf_pluginvdev_0000_0017_0004 *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall GpupVdevLm::SetupMigrationAtTarget(
        GpupVdevLm *this,
        enum __MIDL___MIDL_itf_pluginvdev_0000_0017_0003 a2,
        enum __MIDL___MIDL_itf_pluginvdev_0000_0017_0004 a3,
        enum __MIDL___MIDL_itf_pluginvdev_0000_0017_0004 *a4)
{
  char v5; // r14
  const char *v7; // r9
  bool v9; // r8
  const char *v10; // r9
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-188h]
  _QWORD v13[42]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  try
  {
    v5 = a3;
    if ( a4 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x361,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x80004003LL,
        v12);
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    if ( *((_BYTE *)this + 152) == 0 || *((_DWORD *)this + 16) != 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x365,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        v7);
    memset_0(v13, 0, sizeof(v13));
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v13,
      "GpupMigrationSetup",
      v9);
    v13[0] = &GpupTraceProvider::GpupMigrationSetup::`vftable';
    GpupTraceProvider::GpupMigrationSetup::StartActivity(
      (GpupTraceProvider::GpupMigrationSetup *)v13,
      (const _GUID *)((char *)this + 68),
      L"Target");
    *a4 = 1;
    if ( (v5 & 1) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x36C,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        (const char *)0x80070032LL,
        (_DWORD)this + 16);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v13,
      0);
    v13[0] = &GpupTraceProvider::GpupMigrationSetup::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
    if ( this != (GpupVdevLm *)-16LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x371,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
                           v10);
  }
  return result;
}

// ==================== 0x180035260: GpupVdevLm::StartPreparingForMigrationBlackoutAtSource(void) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall GpupVdevLm::StartPreparingForMigrationBlackoutAtSource(GpupVdevLm *this)
{
  RTL_SRWLOCK *v2; // r14
  const char *v3; // r9
  bool v4; // al
  char v5; // di
  bool v6; // r8
  bool v7; // r8
  std::_Associated_state<int> *v8; // rcx
  char v9; // dl
  _BYTE *v10; // rax
  const char *v11; // r9
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-188h] BYREF
  RTL_SRWLOCK *v14; // [rsp+28h] [rbp-180h]
  _QWORD v15[42]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  v14 = v2;
  v4 = *((_BYTE *)this + 152) == 0 || *((_DWORD *)this + 16) != 0;
  try
  {
    if ( v4 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2A8,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
        v3);
    v5 = *((_BYTE *)this + 84);
    memset_0(v15, 0, sizeof(v15));
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
      "GpupStartPreparingForMigrationBlackoutAtSource",
      v6);
    v15[0] = &GpupTraceProvider::GpupStartPreparingForMigrationBlackoutAtSource::`vftable';
    GpupTraceProvider::GpupStartPreparingForMigrationBlackoutAtSource::StartActivity(
      (GpupTraceProvider::GpupStartPreparingForMigrationBlackoutAtSource *)v15,
      (const _GUID *)((char *)this + 68),
      v5);
    if ( v5 != 0 )
    {
      if ( *((_BYTE *)this + 152) == 0 )
        std::_Throw_bad_optional_access();
      if ( (unsigned __int8)?is_signaled_?$event_t_V?$shared_storage_V?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__Uerr_exception_policy_3__wil__QEBA_NXZ((char *)this + 136) == 0 )
      {
        if ( *((_BYTE *)this + 152) == 0 )
          std::_Throw_bad_optional_access();
        v8 = *((std::_Associated_state<int> **)this + 14);
        if ( v8 == nullptr || (v9 = *((_BYTE *)this + 120), v10 = (char *)v8 + 136, v9 != 0) && *v10 != 0 )
          std::_Throw_future_error2((std::future_errc)4);
        v13 = 1;
        if ( v9 != 0 && *v10 != 0 )
          std::_Throw_future_error2((std::future_errc)4);
        std::_Associated_state<int>::_Set_value(v8, &v13, v7);
      }
    }
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
      0);
    v15[0] = &GpupTraceProvider::GpupStartPreparingForMigrationBlackoutAtSource::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15);
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2BA,
                           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlm.cpp",
                           v11);
  }
  return result;
}


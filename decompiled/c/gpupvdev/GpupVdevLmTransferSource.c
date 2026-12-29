// Binary: gpupvdev.dll
// Group:  GpupVdevLmTransferSource.c
// Functions: 10

// ==================== 0x1800397f4: GpupVdevLmTransferSource::~GpupVdevLmTransferSource(void) ====================
void __fastcall GpupVdevLmTransferSource::~GpupVdevLmTransferSource(GpupVdevLmTransferSource *this)
{
  void *v2; // rcx
  unsigned int v3; // r8d
  const char *v4; // r9
  void *v5; // rcx
  unsigned int v6; // r8d
  const char *v7; // r9
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rcx
  void (__fastcall ***v11)(_QWORD, __int64); // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((void **)this + 20);
  if ( v2 != nullptr && !CloseHandle(v2) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v3, v4);
  v5 = *((void **)this + 19);
  if ( v5 != nullptr && !CloseHandle(v5) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v6, v7);
  v8 = *((volatile signed __int32 **)this + 16);
  if ( v8 != nullptr && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v9 = *((volatile signed __int32 **)this + 14);
  if ( v9 != nullptr && _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  v10 = *((_QWORD *)this + 11);
  if ( v10 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 8), 0xFFFFFFFF) == 1 )
  {
    v11 = *(void (__fastcall ****)(_QWORD, __int64))(v10 + 152);
    if ( v11 != nullptr )
      (**v11)(*(_QWORD *)(v10 + 152), v10);
    else
      (**(void (__fastcall ***)(__int64, __int64))v10)(v10, 1);
  }
  GpupVdevLmTransferBase<GpupVdevLmTransferSource>::~GpupVdevLmTransferBase<GpupVdevLmTransferSource>(this);
}

// ==================== 0x180039a50: GpupVdevLmTransferSource::BeginTransferPassAtSource(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GpupVdevLmTransferSource::BeginTransferPassAtSource(GpupVdevLmTransferSource *this)
{
  void *v2; // rbx
  DWORD v3; // eax
  const char *v4; // r9
  char v5; // al
  bool v6; // r8
  unsigned int v7; // r8d
  const char *v8; // r9
  const char *v9; // r9
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-178h]
  unsigned int v12; // [rsp+20h] [rbp-178h]
  _QWORD v14[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v2 = *((void **)this + 17);
  v3 = WaitForSingleObjectEx(v2, 0, false);
  try
  {
    if ( v3 == 258 )
    {
      v5 = 0;
    }
    else
    {
      if ( v3 != 0 || WaitForSingleObjectEx(v2, 0, false) != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xADC,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v4);
      v5 = 1;
    }
    if ( v5 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF1,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
        (const char *)0x8007054FLL,
        v11);
    memset_0(v14, 0, sizeof(v14));
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
      "GpupBeginTransferPassAtSource",
      v6);
    v14[0] = &GpupTraceProvider::GpupBeginTransferPassAtSource::`vftable';
    GpupTraceProvider::GpupBeginTransferPassAtSource::StartActivity(
      (GpupTraceProvider::GpupBeginTransferPassAtSource *)v14,
      (const _GUID *)((char *)this + 40));
    if ( !SetEvent(*((HANDLE *)this + 17)) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v7, v8);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
      0);
    v14[0] = &GpupTraceProvider::GpupBeginTransferPassAtSource::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
    result = 0;
  }
  catch ( ... )
  {
    v12 = wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0xF8,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
            v9);
    GpupVdevLmTransferCompletionTracker::FailTransfer(
      *((GpupVdevLmTransferCompletionTracker **)this + 12),
      (char *)v12,
      (enum FailTransferFlags)0);
    return v12;
  }
  return result;
}

// ==================== 0x180039c00: GpupVdevLmTransferSource::CompleteSourceInitialization(IMigrationTransferService *,tagSAFEARRAY *,uint,uint,__MIDL___MIDL_itf_pluginvdev_0000_0019_0001,unsigned __int64 *) ====================
// Hidden C++ exception states: #wind=12
__int64 __fastcall GpupVdevLmTransferSource::CompleteSourceInitialization(
        GpupVdevLmTransferSource *this,
        struct IMigrationTransferService *a2,
        tagSAFEARRAY *a3,
        unsigned int a4,
        unsigned int a5,
        __MIDL___MIDL_itf_pluginvdev_0000_0019_0001 a6,
        unsigned __int64 *a7)
{
  bool v11; // r8
  HRESULT v12; // eax
  UINT Elemsize; // ebx
  unsigned int v14; // eax
  gsl::details *v15; // rcx
  unsigned __int64 v16; // r15
  _WORD *v17; // rbx
  unsigned __int16 *v18; // r14
  char v19; // al
  bool v20; // al
  __int64 *MigrationTransferSize; // rax
  unsigned __int64 v22; // r14
  __int64 v23; // rbx
  GpupVdevLmTransferSource *v24; // r15
  volatile signed __int32 *v25; // rdi
  void *v26; // rax
  enum GPUP_MIGRATION_STRUCTURE_TYPE v27; // edx
  enum GPUP_TRANSFER_PROTOCOL_VERSION v28; // r8d
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  const char *v33; // r9
  int v35; // [rsp+20h] [rbp-278h]
  int v36; // [rsp+20h] [rbp-278h]
  int v37; // [rsp+20h] [rbp-278h]
  int v38; // [rsp+20h] [rbp-278h]
  int v39; // [rsp+20h] [rbp-278h]
  int v40; // [rsp+20h] [rbp-278h]
  char *v41; // [rsp+30h] [rbp-268h]
  char *v42; // [rsp+30h] [rbp-268h]
  char *v43; // [rsp+30h] [rbp-268h]
  char *v44; // [rsp+30h] [rbp-268h]
  char *v45; // [rsp+30h] [rbp-268h]
  char *v46; // [rsp+30h] [rbp-268h]
  unsigned int v47; // [rsp+40h] [rbp-258h]
  _BYTE v49[16]; // [rsp+90h] [rbp-208h] BYREF
  void *ppvData[2]; // [rsp+A0h] [rbp-1F8h] BYREF
  __int128 v51; // [rsp+B0h] [rbp-1E8h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-1D8h]
  __int128 v53; // [rsp+C8h] [rbp-1D0h]
  __m128i v54; // [rsp+E0h] [rbp-1B8h] BYREF
  _QWORD v55[42]; // [rsp+100h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  memset_0(v55, 0, sizeof(v55));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v55,
    "GpupCompleteSourceInitialization",
    v11);
  v55[0] = &GpupTraceProvider::GpupCompleteSourceInitialization::`vftable';
  try
  {
    GpupTraceProvider::GpupCompleteSourceInitialization::StartActivity(
      (GpupTraceProvider::GpupCompleteSourceInitialization *)v55,
      (const _GUID *)((char *)this + 40),
      a5,
      a4);
    if ( a2 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x93,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
        (const char *)0x80004003LL,
        v35);
    if ( a3 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x94,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
        (const char *)0x80004003LL,
        v35);
    if ( a7 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x95,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
        (const char *)0x80004003LL,
        v35);
    LODWORD(v41) = a5;
    LOBYTE(v35) = a5 == 0;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x9B,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
      (const char *)0x8007007ALL,
      v35,
      (bool)"The target has not allocated sufficient receive buffers to migrate the device: BufferCount = %u",
      v41);
    LODWORD(v42) = *(_DWORD *)(*((_QWORD *)this + 4) + 12LL);
    LOBYTE(v36) = a4 < (unsigned int)v42;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0xA1,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
      (const char *)0x8007007ALL,
      v36,
      (bool)"Buffers allocated on the target are not large enough to accommodate source messages: Source = %u, Target = %u",
      v42);
    ppvData[0] = a3;
    ppvData[1] = nullptr;
    v12 = SafeArrayAccessData(a3, &ppvData[1]);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7B2,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)v12,
        v37);
    Elemsize = SafeArrayGetElemsize((SAFEARRAY *)ppvData[0]);
    v14 = Elemsize * Vml::VmSafeArrayAccessor::GetElementCount((SAFEARRAY **)ppvData);
    v16 = v14;
    v17 = ppvData[1];
    if ( ppvData[1] != nullptr )
    {
      if ( v14 >= 8 )
      {
        v18 = (unsigned __int16 *)ppvData[1];
        v19 = 0;
LABEL_12:
        if ( v19 != 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xAA,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
            (const char *)0x8007000DLL,
            v37);
        LODWORD(v43) = *v18;
        LOBYTE(v37) = *v18 != 2;
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0xAD,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
          (const char *)0x80070032LL,
          v37,
          (bool)"Unrecognized negotiate blob type: %hu",
          v43);
        LODWORD(v44) = *((_DWORD *)v18 + 1);
        LOBYTE(v38) = (_DWORD)v44 != 16;
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0xB0,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
          (const char *)0x8007000DLL,
          v38,
          (bool)"Unrecognized negotiate blob size: %u",
          v44);
        if ( v16 < 0x10 )
        {
          v17 = nullptr;
          v20 = true;
        }
        else
        {
          v20 = v17 == nullptr;
        }
        if ( v20 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xB3,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
            (const char *)0x8007000DLL,
            v39);
        LODWORD(v45) = (unsigned __int16)v17[4];
        LOBYTE(v39) = v17[4] != 1;
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0xB7,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
          (const char *)0x83760005LL,
          v39,
          (bool)"Unrecognized protocol version: %hu",
          v45);
        LOBYTE(v40) = (a6 & 1) == 0;
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0xBB,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
          (const char *)0x80070032LL,
          v40,
          (bool)"Ordered messaging is required for this version of the transfer protocol",
          v46);
        if ( ppvData[0] != nullptr )
          SafeArrayUnaccessData((SAFEARRAY *)ppvData[0]);
        MigrationTransferSize = (__int64 *)GpupVdevLmTransferSource::GetMigrationTransferSize((char *)this - 24, v49);
        v22 = MigrationTransferSize[1];
        v23 = *MigrationTransferSize;
        v51 = 0;
        v52 = 0;
        if ( this == (GpupVdevLmTransferSource *)24 )
        {
          v24 = nullptr;
        }
        else
        {
          v24 = this;
          if ( this != nullptr )
            (*(void (__fastcall **)(GpupVdevLmTransferSource *))(*(_QWORD *)this + 8LL))(this);
        }
        (*(void (__fastcall **)(struct IMigrationTransferService *))(*(_QWORD *)a2 + 8LL))(a2);
        v25 = (volatile signed __int32 *)operator new(0xE0u);
        memset_0((void *)v25, 0, 0xE0u);
        *((_DWORD *)v25 + 2) = 1;
        *((_QWORD *)v25 + 3) = 0;
        *((_QWORD *)v25 + 4) = 2;
        *((_QWORD *)v25 + 5) = 0;
        *((_QWORD *)v25 + 6) = 0;
        *((_DWORD *)v25 + 14) = -1;
        *((_DWORD *)v25 + 15) = 0;
        *((_QWORD *)v25 + 8) = 0;
        *((_QWORD *)v25 + 9) = 0;
        *((_BYTE *)v25 + 136) = 0;
        *((_DWORD *)v25 + 35) = 0;
        *((_WORD *)v25 + 72) = 0;
        *((_BYTE *)v25 + 146) = 0;
        *((_QWORD *)v25 + 19) = 0;
        *(_QWORD *)v25 = &std::_Packaged_state<long (void)>::`vftable';
        *((_QWORD *)v25 + 20) = &std::_Func_impl_no_alloc<<lambda_a8b659a3edaf845e59fd978cbe1dca26>,long,>::`vftable';
        *((_QWORD *)v25 + 21) = v24;
        *((_QWORD *)v25 + 22) = a2;
        *((_QWORD *)v25 + 23) = v22;
        *((_QWORD *)v25 + 24) = v23;
        *((_QWORD *)v25 + 27) = v25 + 40;
        *(_QWORD *)&v51 = v25;
        BYTE8(v51) = 0;
        LOBYTE(v52) = 0;
        v53 = 0;
        if ( v25 == nullptr )
          std::_Throw_future_error2((std::future_errc)4);
        LOBYTE(v52) = 1;
        *(_QWORD *)&v53 = v25;
        BYTE8(v53) = 1;
        _InterlockedAdd(v25 + 2, 1u);
        std::thread::thread((std::thread *)&v54, (struct std::packaged_task<long (void)> *)&v51);
        v26 = (void *)v53;
        *(_QWORD *)&v53 = 0;
        ppvData[0] = v26;
        LOBYTE(ppvData[1]) = 1;
        v54 = 0;
        GpupVdevLmTransferCompletionTracker::Initialize(*((GpupVdevLmTransferCompletionTracker **)this + 12));
        *a7 = v22;
        GpupTraceProvider::GpupCompleteSourceInitialization::Stop(
          (GpupTraceProvider::GpupCompleteSourceInitialization *)v55,
          v27,
          v28,
          v22);
        if ( v54.m128i_i32[2] != 0 )
          _o_terminate(v30, v29, v31, v32);
        std::packaged_task<long (void)>::~packaged_task<long (void)>((std::packaged_task<long (void)> *)&v51);
        v55[0] = &GpupTraceProvider::GpupCompleteSourceInitialization::`vftable';
        wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v55);
        wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v55);
        return 0;
      }
    }
    else if ( v14 != 0 )
    {
      gsl::details::terminate(v15);
      __debugbreak();
    }
    v18 = nullptr;
    v19 = 1;
    goto LABEL_12;
  }
  catch ( ... )
  {
    v47 = wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0xE7,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
            v33);
    GpupVdevLmTransferCompletionTracker::FailTransfer(
      *((GpupVdevLmTransferCompletionTracker **)this + 12),
      (char *)v47,
      (enum FailTransferFlags)0);
    return v47;
  }
}

// ==================== 0x18003a570: GpupVdevLmTransferSource::DecrementBusyBuffersAtTransport(void) ====================
void __fastcall GpupVdevLmTransferSource::DecrementBusyBuffersAtTransport(
        GpupVdevLmTransferSource *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  signed __int64 v4; // rax
  unsigned int v5; // r8d
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)this + 17, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v4 == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x179,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
      a4);
  if ( v4 == 1 && *((_BYTE *)this + 144) != 0 && !SetEvent(*((HANDLE *)this + 19)) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v5, v6);
}

// ==================== 0x18003a5e4: GpupVdevLmTransferSource::FillAndSendDirtyDataMessages(IMigrationTransferService *) ====================
// Hidden C++ exception states: #wind=1
char __fastcall GpupVdevLmTransferSource::FillAndSendDirtyDataMessages(
        PSRWLOCK *this,
        struct IMigrationTransferService *a2)
{
  struct _GPUP_MIGRATION_BUFFER *FreeBuffer; // rcx
  __m128i v5; // xmm6
  __int64 *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  bool v12; // dl
  int v14; // [rsp+28h] [rbp-89h]
  char *v15; // [rsp+30h] [rbp-81h]
  char *v16; // [rsp+38h] [rbp-79h]
  unsigned __int128 v17; // [rsp+48h] [rbp-69h] BYREF
  _QWORD v18[2]; // [rsp+58h] [rbp-59h] BYREF
  __int128 v19; // [rsp+68h] [rbp-49h]
  __m128i v20; // [rsp+78h] [rbp-39h]
  __m128i v21; // [rsp+88h] [rbp-29h] BYREF
  struct _GPUP_MIGRATION_BUFFER *v22; // [rsp+98h] [rbp-19h] BYREF
  char *v23; // [rsp+A0h] [rbp-11h] BYREF
  char *v24[2]; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+7h] BYREF
  int v26; // [rsp+C0h] [rbp+Fh]
  PSRWLOCK *v27; // [rsp+C8h] [rbp+17h]
  struct _GPUP_MIGRATION_BUFFER **v28; // [rsp+D0h] [rbp+1Fh]
  __int64 v29; // [rsp+D8h] [rbp+27h]
  _QWORD v30[2]; // [rsp+E0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  FreeBuffer = MigrationBufferManager::TryAcquireNextFreeBuffer(*(this + 7));
  v22 = FreeBuffer;
  if ( FreeBuffer == nullptr )
    return 0;
  v24[0] = (char *)12;
  v24[1] = (char *)&v25;
  v5 = *(__m128i *)v24;
  while ( 1 )
  {
    v29 = 1;
    v27 = this;
    v28 = &v22;
    v26 = 0;
    v25 = (__int64)*(this + 10);
    v26 = *(_DWORD *)FreeBuffer;
    *(_OWORD *)v24 = 0;
    LODWORD(v23) = 0;
    v6 = (__int64 *)*(this + 6);
    v7 = *v6;
    v18[0] = 16;
    v18[1] = v24;
    v17 = (unsigned __int128)v5;
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, unsigned __int128 *, _QWORD *))(v7 + 8))(v6, 2253940, &v17, v18);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x24D,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
        (const char *)(unsigned int)v8,
        (int)&v23);
    LODWORD(v15) = (_DWORD)v23;
    wil::details::in1diag3::FailFast_IfMsg(
      retaddr,
      (void *)0x251,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
      (const char *)((_DWORD)v23 != 16),
      (void *)"bytesReturned: %lu.",
      v15);
    v30[0] = *(this + 10);
    v30[1] = v24[0];
    v9 = (__int64 *)*(this + 6);
    v10 = *v9;
    v19 = 0u;
    v20.m128i_i64[0] = 16;
    v20.m128i_i64[1] = (__int64)v30;
    v17 = 0;
    v21 = v20;
    v14 = 0;
    v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, __m128i *, unsigned __int128 *))(v10 + 8))(
            v9,
            2253944,
            &v21,
            &v17);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x25B,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
        (const char *)(unsigned int)v11,
        0);
    v12 = LODWORD(v24[1]) != 0 && LODWORD(v24[1]) != 261;
    LODWORD(v16) = v24[1];
    LOBYTE(v14) = v12;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x25F,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
      (const char *)0x8007054FLL,
      v14,
      (bool)"fillDirtyOutput.Status: 0x%08X.",
      v16);
    GpupVdevLmTransferSource::SendBufferToTargetOrdered((GpupVdevLmTransferSource *)this, a2, &v22);
    if ( LODWORD(v24[1]) == 0 )
      break;
    if ( v22 != nullptr )
      MigrationBufferManager::ReleaseBufferByCpuAddress(*(this + 7), *((void **)v22 + 1));
    FreeBuffer = MigrationBufferManager::TryAcquireNextFreeBuffer(*(this + 7));
    v22 = FreeBuffer;
    if ( FreeBuffer == nullptr )
      return 0;
  }
  if ( v22 != nullptr )
    MigrationBufferManager::ReleaseBufferByCpuAddress(*(this + 7), *((void **)v22 + 1));
  return 1;
}

// ==================== 0x18003a84c: GpupVdevLmTransferSource::GetMigrationTransferSize(void) ====================
_QWORD *__fastcall GpupVdevLmTransferSource::GetMigrationTransferSize(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 *v5; // rcx
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64 *, __int64, _QWORD *, _QWORD *); // rax
  int v8; // eax
  char **v10; // [rsp+20h] [rbp-19h]
  char *v11; // [rsp+30h] [rbp-9h]
  _QWORD v12[2]; // [rsp+40h] [rbp+7h] BYREF
  __int64 v13; // [rsp+50h] [rbp+17h] BYREF
  _QWORD v14[2]; // [rsp+60h] [rbp+27h] BYREF
  char *v15; // [rsp+70h] [rbp+37h] BYREF
  __int64 v16; // [rsp+78h] [rbp+3Fh] BYREF
  __int64 v17; // [rsp+80h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  std::chrono::steady_clock::now(&v13);
  v4 = *(_QWORD *)(a1 + 80);
  v5 = *(__int64 **)(a1 + 48);
  v12[1] = &v17;
  v17 = v4;
  v14[1] = &v16;
  LODWORD(v15) = 0;
  v16 = 0;
  v6 = *v5;
  v12[0] = 8;
  v10 = &v15;
  v7 = *(__int64 (__fastcall **)(__int64 *, __int64, _QWORD *, _QWORD *))(v6 + 8);
  v14[0] = 8;
  v8 = v7(v5, 2253972, v12, v14);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1AD,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
      (const char *)(unsigned int)v8,
      (int)&v15);
  LODWORD(v11) = (_DWORD)v15;
  LOBYTE(v10) = (_DWORD)v15 != 8;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x1B1,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
    (const char *)0x8007054FLL,
    (int)v10,
    (bool)"bytesReturned: %lu.",
    v11);
  std::chrono::steady_clock::now(v12);
  *a2 = v12[0] - v13;
  a2[1] = v16;
  return a2;
}

// ==================== 0x18003ad00: GpupVdevLmTransferSource::OnMessageSendCompletionAtSource(uchar *,uint,__MIDL___MIDL_itf_pluginvdev_0000_0018_0004,long,void *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall GpupVdevLmTransferSource::OnMessageSendCompletionAtSource(
        GpupVdevLmTransferSource *this,
        unsigned __int8 *a2,
        int a3,
        const char *a4,
        int a5,
        char *a6)
{
  enum __MIDL___MIDL_itf_pluginvdev_0000_0018_0004 v6; // r15d
  unsigned __int64 v10; // rdi
  bool v11; // r8
  const char *v12; // r9
  GpupVdevLmTransferCompletionTracker *v14; // rbx
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-1D8h]
  int v17; // [rsp+20h] [rbp-1D8h]
  char *v18; // [rsp+28h] [rbp-1D0h]
  char *v19; // [rsp+30h] [rbp-1C8h]
  char *v20; // [rsp+30h] [rbp-1C8h]
  __int64 v21; // [rsp+38h] [rbp-1C0h]
  _QWORD v23[3]; // [rsp+48h] [rbp-1B0h] BYREF
  _QWORD v24[42]; // [rsp+60h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v6 = (int)a4;
  if ( a6 == nullptr )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x105,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
      a4);
  wil::details::in1diag3::FailFast_IfMsg(
    retaddr,
    (void *)0x10B,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
    (const char *)(*((_QWORD *)a6 + 1) != (_QWORD)a2),
    "migrationBuffer: 0x%p, migrationBuffer->pBufferAddress: 0x%p, Buffer: 0x%p.",
    a6,
    *((_QWORD *)a6 + 1),
    a2);
  LODWORD(v21) = a3;
  LODWORD(v19) = *((_DWORD *)a6 + 4);
  wil::details::in1diag3::FailFast_IfMsg(
    retaddr,
    (void *)0x110,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
    (const char *)((_DWORD)v19 != a3),
    (void *)"migrationBuffer: 0x%p, migrationBuffer->BufferSize: %u, Length: %I32u.",
    a6,
    v19,
    v21);
  v23[2] = 1;
  v23[0] = (char *)this - 24;
  v23[1] = a2;
  memset_0(v24, 0, sizeof(v24));
  v10 = *((_QWORD *)a6 + 1);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v24,
    "GpupOnMessageSendCompletionAtSource",
    v11);
  v24[0] = &GpupTraceProvider::GpupOnMessageSendCompletionAtSource::`vftable';
  GpupTraceProvider::GpupOnMessageSendCompletionAtSource::StartActivity(
    (GpupTraceProvider::GpupOnMessageSendCompletionAtSource *)v24,
    (const _GUID *)((char *)this + 40),
    v10,
    *((_DWORD *)a6 + 4),
    v6,
    a5);
  try
  {
    if ( a5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x11B,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
        (const char *)(unsigned int)a5,
        v16);
    LODWORD(v18) = a5;
    wil::details::in1diag3::FailFast_IfMsg(
      retaddr,
      (void *)0x11C,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
      (const char *)(a5 != 0),
      "SendResult: 0x%08X.",
      v18);
    LODWORD(v20) = v6;
    LOBYTE(v17) = v6 != 1;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x11E,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
      (const char *)0x8007054FLL,
      v17,
      (bool)"Flags: %d.",
      v20);
  }
  catch ( ... )
  {
    v14 = *((GpupVdevLmTransferCompletionTracker **)this + 12);
    v15 = wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x120,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
            v12);
    GpupVdevLmTransferCompletionTracker::FailTransfer(v14, (char *)v15, (enum FailTransferFlags)0);
  }
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v24,
    0);
  v24[0] = &GpupTraceProvider::GpupOnMessageSendCompletionAtSource::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v24);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v24);
  wil::details::lambda_call<<lambda_7fa4354845fc99c382162b94f71ebc39>>::~lambda_call<<lambda_7fa4354845fc99c382162b94f71ebc39>>((wil::details::lambda_call<class <lambda_7fa4354845fc99c382162b94f71ebc39>> *)v23);
  return 0;
}

// ==================== 0x18003b928: GpupVdevLmTransferSource::SendBufferToTargetOrdered(IMigrationTransferService *,_GPUP_MIGRATION_BUFFER * *) ====================
void __fastcall GpupVdevLmTransferSource::SendBufferToTargetOrdered(
        GpupVdevLmTransferSource *this,
        struct IMigrationTransferService *a2,
        struct _GPUP_MIGRATION_BUFFER **a3,
        const char *a4)
{
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  unsigned int v10; // edi
  int v11; // edx
  unsigned int v12; // eax
  _QWORD *v13; // [rsp+20h] [rbp-18h]
  char *v14; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)this + 144) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x16C,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
      a4);
  _InterlockedIncrement64((volatile signed __int64 *)this + 17);
  v13 = *a3;
  v6 = (*(__int64 (__fastcall **)(struct IMigrationTransferService *, _QWORD, _QWORD, __int64))(*(_QWORD *)a2 + 56LL))(
         a2,
         *((_QWORD *)*a3 + 1),
         *((unsigned int *)*a3 + 4),
         1);
  v10 = v6;
  if ( v6 < 0 )
  {
    GpupVdevLmTransferSource::DecrementBusyBuffersAtTransport(this, v7, v8, v9);
    v12 = wil::verify_hresult<long>((wil *)v10, v11);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1CF,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
      (const char *)v12,
      (int)v13);
  }
  LODWORD(v14) = v6;
  wil::details::in1diag3::FailFast_IfMsg(
    retaddr,
    (void *)0x1D2,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
    (const char *)(v6 != 0),
    "SendMessageResult: 0x%08X.",
    v14);
  *a3 = nullptr;
}

// ==================== 0x18003c0d0: GpupVdevLmTransferSource::StartSourceInitialization(tagSAFEARRAY * *,uint *,uint *,__MIDL___MIDL_itf_pluginvdev_0000_0019_0001 *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall GpupVdevLmTransferSource::StartSourceInitialization(
        GpupVdevLmTransferSource *this,
        tagSAFEARRAY **a2,
        unsigned int *a3,
        unsigned int *a4,
        __MIDL___MIDL_itf_pluginvdev_0000_0019_0001 *a5)
{
  bool v9; // r8
  __int64 v10; // rax
  unsigned int v11; // r13d
  unsigned int v12; // esi
  SAFEARRAY *Vector; // rax
  int v14; // edx
  tagSAFEARRAY *v15; // rbx
  HRESULT v16; // eax
  UINT Elemsize; // edi
  unsigned int v18; // eax
  GPUP_MIGRATION_STRUCTURE_TYPE v19; // r9d
  const char *v20; // r9
  __int64 result; // rax
  unsigned int v22; // eax
  int v23; // [rsp+20h] [rbp-1F8h]
  int v24; // [rsp+20h] [rbp-1F8h]
  char *v25; // [rsp+30h] [rbp-1E8h]
  unsigned int v27; // [rsp+40h] [rbp-1D8h]
  SAFEARRAY *psa; // [rsp+50h] [rbp-1C8h] BYREF
  void *ppvData; // [rsp+58h] [rbp-1C0h] BYREF
  __int128 Src; // [rsp+60h] [rbp-1B8h] BYREF
  SAFEARRAY *v32; // [rsp+70h] [rbp-1A8h]
  _QWORD v33[42]; // [rsp+80h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  memset_0(v33, 0, sizeof(v33));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v33,
    "GpupStartSourceInitialization",
    v9);
  v33[0] = &GpupTraceProvider::GpupStartSourceInitialization::`vftable';
  try
  {
    GpupTraceProvider::GpupStartSourceInitialization::StartActivity(
      (GpupTraceProvider::GpupStartSourceInitialization *)v33,
      (const _GUID *)((char *)this + 40));
    if ( a2 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5C,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
        (const char *)0x80004003LL,
        v23);
    if ( a3 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5D,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
        (const char *)0x80004003LL,
        v23);
    if ( a4 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5E,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
        (const char *)0x80004003LL,
        v23);
    if ( a5 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5F,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
        (const char *)0x80004003LL,
        v23);
    v10 = *((_QWORD *)this + 4);
    v11 = *(_DWORD *)(v10 + 12);
    v12 = *(_DWORD *)(v10 + 8);
    LODWORD(v25) = v12;
    LOBYTE(v23) = v12 == 0;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x67,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
      (const char *)0x8007007ALL,
      v23,
      (bool)"The kernel has not allocated sufficient receive buffers to migrate the device: BufferCount = %u",
      v25);
    Src = 0;
    LOWORD(Src) = 1;
    *(_QWORD *)((char *)&Src + 4) = 0x1000100000010LL;
    Vector = SafeArrayCreateVectorEx(0x11u, 0, 0x10u, nullptr);
    v15 = Vector;
    v32 = Vector;
    if ( Vector == nullptr )
    {
      v22 = wil::verify_hresult<long>((wil *)0x8007000ELL, v14);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1D9,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)v22,
        v24);
    }
    psa = Vector;
    ppvData = nullptr;
    v16 = SafeArrayAccessData(Vector, &ppvData);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7B2,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)v16,
        v24);
    Elemsize = SafeArrayGetElemsize(psa);
    v18 = Elemsize * Vml::VmSafeArrayAccessor::GetElementCount(&psa);
    if ( ppvData == nullptr || v18 < 0x10 )
    {
      gsl::details::terminate((gsl::details *)ppvData);
      JUMPOUT(0x18003C3B4LL);
    }
    memmove_0(ppvData, &Src, 0x10u);
    if ( psa != nullptr )
      SafeArrayUnaccessData(psa);
    *a2 = v15;
    *a3 = v11;
    *a4 = v12;
    *a5 = 1;
    GpupTraceProvider::GpupStartSourceInitialization::Stop(
      (GpupTraceProvider::GpupStartSourceInitialization *)v33,
      v12,
      v11,
      v19);
    v33[0] = &GpupTraceProvider::GpupStartSourceInitialization::`vftable';
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
    wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
    result = 0;
  }
  catch ( ... )
  {
    v27 = wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x80,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
            v20);
    GpupVdevLmTransferCompletionTracker::FailTransfer(
      *((GpupVdevLmTransferCompletionTracker **)this + 12),
      (char *)v27,
      (enum FailTransferFlags)0);
    return v27;
  }
  return result;
}

// ==================== 0x18003dbf0: GpupVdevLmTransferSource::ThrottleMigrationTransferAtSource(uchar) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall GpupVdevLmTransferSource::ThrottleMigrationTransferAtSource(GpupVdevLmTransferSource *this, char a2)
{
  bool v4; // r8
  int v6[84]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  memset_0(v6, 0, sizeof(v6));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    "GpupOnMessageThrottleMigrationTransferAtSource",
    v4);
  *(_QWORD *)v6 = &GpupTraceProvider::GpupOnMessageThrottleMigrationTransferAtSource::`vftable';
  GpupTraceProvider::GpupOnMessageThrottleMigrationTransferAtSource::StartActivity(
    (GpupTraceProvider::GpupOnMessageThrottleMigrationTransferAtSource *)v6,
    (const _GUID *)((char *)this + 40),
    a2);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    -2147024846);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x135,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfersource.cpp",
    (const char *)0x80070032LL,
    v6[0]);
  *(_QWORD *)v6 = &GpupTraceProvider::GpupOnMessageThrottleMigrationTransferAtSource::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  return 2147942450LL;
}


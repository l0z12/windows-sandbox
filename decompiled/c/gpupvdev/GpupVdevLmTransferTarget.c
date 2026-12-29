// Binary: gpupvdev.dll
// Group:  GpupVdevLmTransferTarget.c
// Functions: 6

// ==================== 0x18003e55c: GpupVdevLmTransferTarget::~GpupVdevLmTransferTarget(void) ====================
void __fastcall GpupVdevLmTransferTarget::~GpupVdevLmTransferTarget(GpupVdevLmTransferTarget *this)
{
  void *v2; // rcx
  unsigned int v3; // r8d
  const char *v4; // r9
  volatile signed __int32 *v5; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  std::deque<_GPUP_MIGRATION_BUFFER *>::~deque<_GPUP_MIGRATION_BUFFER *>((GpupVdevLmTransferTarget *)((char *)this + 128));
  v2 = *((void **)this + 14);
  if ( v2 != nullptr && !CloseHandle(v2) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v3, v4);
  v5 = *((volatile signed __int32 **)this + 12);
  if ( v5 != nullptr && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  GpupVdevLmTransferBase<GpupVdevLmTransferSource>::~GpupVdevLmTransferBase<GpupVdevLmTransferSource>(this);
}

// ==================== 0x18003e8e0: GpupVdevLmTransferTarget::InitializeTarget(IMigrationTransferService *,tagSAFEARRAY *,uint,uint,__MIDL___MIDL_itf_pluginvdev_0000_0019_0001,tagSAFEARRAY * *,uint *,uint *,__MIDL___MIDL_itf_pluginvdev_0000_0019_0001 *) ====================
// Hidden C++ exception states: #wind=13
__int64 __fastcall GpupVdevLmTransferTarget::InitializeTarget(
        GpupVdevLmTransferTarget *this,
        struct IMigrationTransferService *a2,
        tagSAFEARRAY *a3,
        unsigned int a4,
        unsigned int a5,
        __MIDL___MIDL_itf_pluginvdev_0000_0019_0001 a6,
        tagSAFEARRAY **a7,
        unsigned int *a8,
        unsigned int *a9,
        __MIDL___MIDL_itf_pluginvdev_0000_0019_0001 *a10)
{
  bool v14; // r8
  __int64 v15; // rax
  HRESULT v16; // eax
  UINT Elemsize; // ebx
  unsigned int v18; // eax
  gsl::details *v19; // rcx
  unsigned __int64 v20; // r15
  _WORD *v21; // rbx
  unsigned __int16 *v22; // r14
  char v23; // al
  bool v24; // al
  int v25; // r14d
  SAFEARRAY *Vector; // rax
  int v27; // edx
  HRESULT v28; // eax
  UINT v29; // ebx
  unsigned int v30; // eax
  GpupVdevLmTransferTarget *v31; // rdi
  volatile signed __int32 *v32; // rbx
  SAFEARRAY *v33; // rax
  __m128i v34; // xmm1
  GPUP_MIGRATION_STRUCTURE_TYPE v35; // edx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  const char *v40; // r9
  unsigned int v42; // eax
  GPUP_TRANSFER_PROTOCOL_VERSION v43; // [rsp+20h] [rbp-288h]
  GPUP_TRANSFER_PROTOCOL_VERSION v44; // [rsp+20h] [rbp-288h]
  GPUP_TRANSFER_PROTOCOL_VERSION v45; // [rsp+20h] [rbp-288h]
  GPUP_TRANSFER_PROTOCOL_VERSION v46; // [rsp+20h] [rbp-288h]
  GPUP_TRANSFER_PROTOCOL_VERSION v47; // [rsp+20h] [rbp-288h]
  GPUP_TRANSFER_PROTOCOL_VERSION v48; // [rsp+20h] [rbp-288h]
  GPUP_TRANSFER_PROTOCOL_VERSION v49; // [rsp+20h] [rbp-288h]
  GPUP_TRANSFER_PROTOCOL_VERSION v50; // [rsp+20h] [rbp-288h]
  GPUP_TRANSFER_PROTOCOL_VERSION v51; // [rsp+20h] [rbp-288h]
  char *v52; // [rsp+30h] [rbp-278h]
  char *v53; // [rsp+30h] [rbp-278h]
  char *v54; // [rsp+30h] [rbp-278h]
  char *v55; // [rsp+30h] [rbp-278h]
  char *v56; // [rsp+30h] [rbp-278h]
  char *v57; // [rsp+30h] [rbp-278h]
  char *v58; // [rsp+30h] [rbp-278h]
  char *v59; // [rsp+30h] [rbp-278h]
  unsigned int v60; // [rsp+40h] [rbp-268h]
  unsigned int v61; // [rsp+40h] [rbp-268h]
  unsigned int v62; // [rsp+44h] [rbp-264h]
  void *ppvData[2]; // [rsp+A0h] [rbp-208h] BYREF
  SAFEARRAY *psa; // [rsp+B0h] [rbp-1F8h] BYREF
  gsl::details *v66; // [rsp+B8h] [rbp-1F0h] BYREF
  __int128 v67; // [rsp+C0h] [rbp-1E8h] BYREF
  __int64 v68; // [rsp+D0h] [rbp-1D8h]
  __int128 Src; // [rsp+D8h] [rbp-1D0h] BYREF
  __int128 v70; // [rsp+E8h] [rbp-1C0h]
  tagSAFEARRAY *v71; // [rsp+F8h] [rbp-1B0h]
  __m128i v72; // [rsp+100h] [rbp-1A8h] BYREF
  _QWORD v73[42]; // [rsp+110h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  memset_0(v73, 0, sizeof(v73));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v73,
    "GpupInitializeTarget",
    v14);
  v73[0] = &GpupTraceProvider::GpupInitializeTarget::`vftable';
  try
  {
    GpupTraceProvider::GpupInitializeTarget::StartActivity(
      (GpupTraceProvider::GpupInitializeTarget *)v73,
      (const _GUID *)((char *)this + 40),
      a5,
      a4);
    if ( a2 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4B,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
        (const char *)0x80004003LL,
        v43);
    if ( a3 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4C,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
        (const char *)0x80004003LL,
        v43);
    if ( a7 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4D,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
        (const char *)0x80004003LL,
        v43);
    if ( a8 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4E,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
        (const char *)0x80004003LL,
        v43);
    if ( a9 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4F,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
        (const char *)0x80004003LL,
        v43);
    if ( a10 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x50,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
        (const char *)0x80004003LL,
        v43);
    v15 = *((_QWORD *)this + 4);
    v62 = *(_DWORD *)(v15 + 12);
    v60 = *(_DWORD *)(v15 + 8);
    LODWORD(v52) = v60;
    LOBYTE(v43) = v60 == 0;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x58,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
      (const char *)0x8007007ALL,
      v43,
      (bool)"The kernel has not allocated sufficient receive buffers to migrate the device: BufferCount = %u",
      v52);
    LODWORD(v53) = a5;
    LOBYTE(v44) = a5 == 0;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x5E,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
      (const char *)0x8007007ALL,
      v44,
      (bool)"The source has not allocated sufficient send buffers to migrate the device: BufferCount = %u",
      v53);
    LODWORD(v54) = a4;
    LOBYTE(v45) = a4 > v62;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x64,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
      (const char *)0x8007007ALL,
      v45,
      (bool)"Buffers allocated on the target are not large enough to accommodate source messages: Source = %u, Target = %u",
      v54);
    ppvData[0] = a3;
    ppvData[1] = nullptr;
    v16 = SafeArrayAccessData(a3, &ppvData[1]);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7B2,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)v16,
        v46);
    Elemsize = SafeArrayGetElemsize((SAFEARRAY *)ppvData[0]);
    v18 = Elemsize * Vml::VmSafeArrayAccessor::GetElementCount((SAFEARRAY **)ppvData);
    v20 = v18;
    v21 = ppvData[1];
    if ( ppvData[1] != nullptr )
    {
      if ( v18 >= 8 )
      {
        v22 = (unsigned __int16 *)ppvData[1];
        v23 = 0;
LABEL_15:
        if ( v23 != 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x6E,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
            (const char *)0x8007000DLL,
            v46);
        LODWORD(v55) = *v22;
        LOBYTE(v46) = *v22 != 1;
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0x72,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
          (const char *)0x80070032LL,
          v46,
          (bool)"Unrecognized negotiate blob type: %hu",
          v55);
        LODWORD(v56) = *((_DWORD *)v22 + 1);
        LOBYTE(v47) = (_DWORD)v56 != 16;
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0x77,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
          (const char *)0x8007000DLL,
          v47,
          (bool)"Unrecognized negotiate blob size: %u",
          v56);
        if ( v20 < 0x10 )
        {
          v21 = nullptr;
          v24 = true;
        }
        else
        {
          v24 = v21 == nullptr;
        }
        if ( v24 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x7A,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
            (const char *)0x8007000DLL,
            v48);
        v25 = (unsigned __int16)v21[5];
        LODWORD(v57) = (unsigned __int16)v21[4];
        LOBYTE(v48) = v21[4] > 1u;
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0x80,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
          (const char *)0x83760005LL,
          v48,
          (bool)"Source minimum protocol version is too high: %hu",
          v57);
        LODWORD(v58) = v25;
        LOBYTE(v49) = (_WORD)v25 == 0;
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0x83,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
          (const char *)0x83760005LL,
          v49,
          (bool)"Source maximum protocol version is too low: %hu",
          v58);
        LOBYTE(v50) = (a6 & 1) == 0;
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0x87,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
          (const char *)0x80070032LL,
          v50,
          (bool)"Ordered messaging is required for this version of the transfer protocol",
          v59);
        if ( ppvData[0] != nullptr )
          SafeArrayUnaccessData((SAFEARRAY *)ppvData[0]);
        Src = 0;
        LOWORD(Src) = 2;
        DWORD1(Src) = 16;
        WORD4(Src) = 1;
        Vector = SafeArrayCreateVectorEx(0x11u, 0, 0x10u, nullptr);
        v71 = Vector;
        if ( Vector == nullptr )
        {
          v42 = wil::verify_hresult<long>((wil *)0x8007000ELL, v27);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1D9,
            (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
            (const char *)v42,
            v51);
        }
        psa = Vector;
        v66 = nullptr;
        v28 = SafeArrayAccessData(Vector, (void **)&v66);
        if ( v28 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x7B2,
            (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
            (const char *)(unsigned int)v28,
            v51);
        v29 = SafeArrayGetElemsize(psa);
        v30 = v29 * Vml::VmSafeArrayAccessor::GetElementCount(&psa);
        if ( v66 == nullptr || v30 < 0x10 )
        {
          gsl::details::terminate(v66);
          JUMPOUT(0x18003F16ELL);
        }
        memmove_0(v66, &Src, 0x10u);
        if ( psa != nullptr )
          SafeArrayUnaccessData(psa);
        *((_QWORD *)this + 10) = a2;
        v67 = 0;
        v68 = 0;
        if ( this == (GpupVdevLmTransferTarget *)24 )
        {
          v31 = nullptr;
        }
        else
        {
          v31 = this;
          if ( this != nullptr )
            (*(void (__fastcall **)(GpupVdevLmTransferTarget *))(*(_QWORD *)this + 8LL))(this);
        }
        (*(void (__fastcall **)(struct IMigrationTransferService *))(*(_QWORD *)a2 + 8LL))(a2);
        v32 = (volatile signed __int32 *)operator new(0xE0u);
        memset_0((void *)v32, 0, 0xE0u);
        *((_DWORD *)v32 + 2) = 1;
        *((_QWORD *)v32 + 3) = 0;
        *((_QWORD *)v32 + 4) = 2;
        *((_QWORD *)v32 + 5) = 0;
        *((_QWORD *)v32 + 6) = 0;
        *((_DWORD *)v32 + 14) = -1;
        *((_DWORD *)v32 + 15) = 0;
        *((_QWORD *)v32 + 8) = 0;
        *((_QWORD *)v32 + 9) = 0;
        *((_BYTE *)v32 + 136) = 0;
        *((_DWORD *)v32 + 35) = 0;
        *((_WORD *)v32 + 72) = 0;
        *((_BYTE *)v32 + 146) = 0;
        *((_QWORD *)v32 + 19) = 0;
        *(_QWORD *)v32 = &std::_Packaged_state<long (void)>::`vftable';
        *((_QWORD *)v32 + 20) = &std::_Func_impl_no_alloc<<lambda_4c6e08299cccef2524cdc39a7b459700>,long,>::`vftable';
        *((_QWORD *)v32 + 21) = v31;
        *((_QWORD *)v32 + 22) = a2;
        *((_QWORD *)v32 + 27) = v32 + 40;
        *(_QWORD *)&v67 = v32;
        BYTE8(v67) = 0;
        LOBYTE(v68) = 0;
        v70 = 0;
        if ( v32 == nullptr )
          std::_Throw_future_error2((std::future_errc)4);
        LOBYTE(v68) = 1;
        *(_QWORD *)&v70 = v32;
        BYTE8(v70) = 1;
        _InterlockedAdd(v32 + 2, 1u);
        std::thread::thread((std::thread *)&v72, (struct std::packaged_task<long (void)> *)&v67);
        v33 = (SAFEARRAY *)v70;
        *(_QWORD *)&v70 = 0;
        psa = v33;
        LOBYTE(v66) = 1;
        v34 = v72;
        v72 = 0;
        *(__m128i *)ppvData = v34;
        GpupVdevLmTransferCompletionTracker::Initialize(*((GpupVdevLmTransferCompletionTracker **)this + 8));
        *a7 = v71;
        *a8 = v62;
        *a9 = v60;
        *a10 = 1;
        GpupTraceProvider::GpupInitializeTarget::Stop(
          (GpupTraceProvider::GpupInitializeTarget *)v73,
          v35,
          v60,
          v62,
          v51);
        if ( v72.m128i_i32[2] != 0 )
          _o_terminate(v37, v36, v38, v39);
        std::packaged_task<long (void)>::~packaged_task<long (void)>((std::packaged_task<long (void)> *)&v67);
        v73[0] = &GpupTraceProvider::GpupInitializeTarget::`vftable';
        wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v73);
        wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v73);
        return 0;
      }
    }
    else if ( v18 != 0 )
    {
      gsl::details::terminate(v19);
      __debugbreak();
    }
    v22 = nullptr;
    v23 = 1;
    goto LABEL_15;
  }
  catch ( ... )
  {
    v61 = wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0xC2,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
            v40);
    GpupVdevLmTransferCompletionTracker::FailTransfer(
      *((GpupVdevLmTransferCompletionTracker **)this + 8),
      (char *)v61,
      (enum FailTransferFlags)0);
    return v61;
  }
}

// ==================== 0x18003f178: GpupVdevLmTransferTarget::OfferBufferToTransport(IMigrationTransferService *,_GPUP_MIGRATION_BUFFER * *) ====================
// Hidden C++ exception states: #wind=1
char __fastcall GpupVdevLmTransferTarget::OfferBufferToTransport(
        RTL_SRWLOCK *this,
        struct IMigrationTransferService *a2,
        struct _GPUP_MIGRATION_BUFFER **a3)
{
  RTL_SRWLOCK *v6; // rdi
  int v7; // eax
  char *v9; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = this + 15;
  AcquireSRWLockExclusive(this + 15);
  if ( *((_BYTE *)this + 168) == 0 )
  {
    v9 = (char *)*a3;
    v7 = (*(__int64 (__fastcall **)(struct IMigrationTransferService *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 72LL))(
           a2,
           *((_QWORD *)*a3 + 1),
           *((unsigned int *)*a3 + 4),
           0);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x17D,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
        (const char *)(unsigned int)v7,
        (int)v9);
    if ( v7 == 0 )
    {
      *a3 = nullptr;
      if ( v6 != nullptr )
        ReleaseSRWLockExclusive(v6);
      return 1;
    }
    if ( v7 != 294983 )
    {
      LODWORD(v9) = v7;
      wil::details::in1diag3::FailFast_UnexpectedMsg(
        retaddr,
        (void *)0x18D,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
        "depositResult: 0x%08X.",
        v9);
    }
  }
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
  return 0;
}

// ==================== 0x18003f280: GpupVdevLmTransferTarget::OnMessageReceivedAtTarget(uchar *,uint,__MIDL___MIDL_itf_pluginvdev_0000_0018_0004,long,void *) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall GpupVdevLmTransferTarget::OnMessageReceivedAtTarget(
        GpupVdevLmTransferTarget *this,
        unsigned __int8 *a2,
        unsigned int a3,
        const char *a4,
        char *a5,
        char *a6)
{
  char v9; // si
  unsigned __int64 v10; // rdi
  bool v11; // r8
  const char *v12; // r9
  unsigned __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r12
  __int64 v17; // r14
  unsigned int v18; // r8d
  unsigned __int8 *v19; // rbx
  GpupVdevLmTransferCompletionTracker *v21; // rbx
  unsigned int v22; // eax
  int v23; // [rsp+20h] [rbp-208h]
  int v24; // [rsp+20h] [rbp-208h]
  int v25; // [rsp+20h] [rbp-208h]
  int v26; // [rsp+20h] [rbp-208h]
  char *v27; // [rsp+28h] [rbp-200h]
  char *v28; // [rsp+30h] [rbp-1F8h]
  char *v29; // [rsp+30h] [rbp-1F8h]
  __int64 v30; // [rsp+38h] [rbp-1F0h]
  __MIDL___MIDL_itf_pluginvdev_0000_0018_0004 v31; // [rsp+50h] [rbp-1D8h]
  unsigned __int8 *v35; // [rsp+78h] [rbp-1B0h]
  char v36; // [rsp+80h] [rbp-1A8h]
  _QWORD v37[42]; // [rsp+90h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v31 = (int)a4;
  if ( a6 == nullptr )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xCF,
      (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
      a4);
  wil::details::in1diag3::FailFast_IfMsg(
    retaddr,
    (void *)0xD5,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
    (const char *)(*((_QWORD *)a6 + 1) != (_QWORD)a2),
    "migrationBuffer: 0x%p, migrationBuffer->pBufferAddress: 0x%p, Buffer: 0x%p.",
    a6,
    *((_QWORD *)a6 + 1),
    a2);
  LODWORD(v30) = a3;
  LODWORD(v28) = *((_DWORD *)a6 + 4);
  wil::details::in1diag3::FailFast_IfMsg(
    retaddr,
    (void *)0xDA,
    (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
    (const char *)(a3 > (unsigned int)v28),
    (void *)"migrationBuffer: 0x%p, migrationBuffer->BufferSize: %u, Length: %I32u.",
    a6,
    v28,
    v30);
  v36 = 1;
  v35 = a2;
  v9 = 1;
  memset_0(v37, 0, sizeof(v37));
  v10 = *((_QWORD *)a6 + 1);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37,
    "GpupOnMessageReceivedAtTarget",
    v11);
  v37[0] = &GpupTraceProvider::GpupOnMessageReceivedAtTarget::`vftable';
  GpupTraceProvider::GpupOnMessageReceivedAtTarget::StartActivity(
    (GpupTraceProvider::GpupOnMessageReceivedAtTarget *)v37,
    (const _GUID *)((char *)this + 40),
    v10,
    *((_DWORD *)a6 + 4),
    v31,
    (int)a5);
  try
  {
    if ( (int)a5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE5,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
        (const char *)(unsigned int)a5,
        v23);
    if ( (_DWORD)a5 != 294983 )
    {
      LODWORD(v27) = (_DWORD)a5;
      wil::details::in1diag3::FailFast_IfMsg(
        retaddr,
        (void *)0xEA,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
        (const char *)((_DWORD)a5 != 0),
        "ReceiveResult: 0x%08X.",
        v27);
      LODWORD(v29) = v31;
      LOBYTE(v24) = v31 != 1;
      wil::details::in1diag3::Throw_HrIfMsg(
        retaddr,
        (void *)0xEC,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
        (const char *)0x8007000DLL,
        v24,
        (bool)"Flags: %d.",
        v29);
      LOBYTE(v25) = a3 != *((_DWORD *)a6 + 4);
      wil::details::in1diag3::Throw_HrIfMsg(
        retaddr,
        (void *)0xF2,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
        (const char *)0x8007000DLL,
        v25,
        (bool)"migrationBuffer: 0x%p, migrationBuffer->BufferSize: %u, Length: %I32u.",
        a6);
      AcquireSRWLockExclusive((PSRWLOCK)this + 12);
      if ( *((_BYTE *)this + 144) != 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xFA,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
          (const char *)0x8007054FLL,
          v26);
      if ( ((*((_BYTE *)this + 128) + (unsigned __int8)*((_QWORD *)this + 17)) & 1) == 0
        && *((_QWORD *)this + 15) <= (unsigned __int64)(*((_QWORD *)this + 17) + 2LL) >> 1 )
      {
        std::deque<_GPUP_MIGRATION_BUFFER *>::_Growmap((GpupVdevLmTransferTarget *)((char *)this + 104), v13);
      }
      v14 = *((_QWORD *)this + 15);
      v15 = *((_QWORD *)this + 16) & (2 * v14 - 1);
      *((_QWORD *)this + 16) = v15;
      v16 = v15 + *((_QWORD *)this + 17);
      v17 = (v16 >> 1) & (v14 - 1);
      if ( *(_QWORD *)(*((_QWORD *)this + 14) + 8 * v17) == 0 )
        *(_QWORD *)(*((_QWORD *)this + 14) + 8 * v17) = operator new(0x10u);
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 14) + 8 * v17) + 8 * (v16 & 1)) = a6;
      ++*((_QWORD *)this + 17);
      v9 = 0;
      v36 = 0;
      if ( this != (GpupVdevLmTransferTarget *)-96LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 12);
      if ( !SetEvent(*((HANDLE *)this + 11)) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v18, v12);
    }
    v19 = a2;
  }
  catch ( ... )
  {
    v21 = *((GpupVdevLmTransferCompletionTracker **)this + 8);
    v22 = wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x107,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
            v12);
    GpupVdevLmTransferCompletionTracker::FailTransfer(v21, (char *)v22, (enum FailTransferFlags)0);
    v9 = v36;
    v19 = v35;
  }
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37,
    0);
  v37[0] = &GpupTraceProvider::GpupOnMessageReceivedAtTarget::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37);
  if ( v9 != 0 )
    MigrationBufferManager::ReleaseBufferByCpuAddress(*((PSRWLOCK *)this + 4), v19);
  return 0;
}

// ==================== 0x18003f6a0: GpupVdevLmTransferTarget::OnMigrationTransferCompletedAtTarget(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall GpupVdevLmTransferTarget::OnMigrationTransferCompletedAtTarget(GpupVdevLmTransferTarget *this)
{
  bool v2; // r8
  const char *v3; // r9
  unsigned int v4; // r8d
  const char *v5; // r9
  GpupVdevLmTransferCompletionTracker *v7; // rbx
  unsigned int v8; // eax
  _QWORD v10[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  memset_0(v10, 0, sizeof(v10));
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "GpupOnMigrationTransferCompletedAtTarget",
    v2);
  v10[0] = &GpupTraceProvider::GpupOnMigrationTransferCompletedAtTarget::`vftable';
  GpupTraceProvider::GpupOnMigrationTransferCompletedAtTarget::StartActivity(
    (GpupTraceProvider::GpupOnMigrationTransferCompletedAtTarget *)v10,
    (const _GUID *)((char *)this + 40));
  try
  {
    GpupVdevLmTransferCompletionTracker::OnTransferCompletedAtTarget(
      *((RTL_SRWLOCK **)this + 8),
      *((const struct IMigrationTransferService **)this + 10));
    AcquireSRWLockExclusive((PSRWLOCK)this + 12);
    if ( *((_BYTE *)this + 144) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x11F,
        (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
        v3);
    *((_BYTE *)this + 144) = 1;
    if ( this != (GpupVdevLmTransferTarget *)-96LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 12);
    if ( !SetEvent(*((HANDLE *)this + 11)) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v4, v5);
  }
  catch ( ... )
  {
    v7 = *((GpupVdevLmTransferCompletionTracker **)this + 8);
    v8 = wil::details::in1diag3::Log_CaughtException(
           retaddr,
           (void *)0x127,
           (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
           v5);
    GpupVdevLmTransferCompletionTracker::FailTransfer(v7, (char *)v8, (enum FailTransferFlags)0);
  }
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    0);
  v10[0] = &GpupTraceProvider::GpupOnMigrationTransferCompletedAtTarget::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class GpupTraceProvider, 0, 0, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  return 0;
}

// ==================== 0x18003f7f4: GpupVdevLmTransferTarget::RunTransferWorker(Vml::VmComPtr<IMigrationTransferService>) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall GpupVdevLmTransferTarget::RunTransferWorker(
        GpupVdevLmTransferTarget *this,
        struct IMigrationTransferService **a2)
{
  char v4; // r15
  const char *v5; // r9
  __int64 v6; // r8
  struct _GPUP_MIGRATION_BUFFER *v8; // r9
  __int64 *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  __int64 *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  int v15; // [rsp+20h] [rbp-118h]
  char *v16; // [rsp+28h] [rbp-110h]
  unsigned __int128 v19; // [rsp+50h] [rbp-E8h] BYREF
  __m128i v20; // [rsp+60h] [rbp-D8h]
  _QWORD v21[2]; // [rsp+70h] [rbp-C8h] BYREF
  __int128 v22; // [rsp+80h] [rbp-B8h]
  __m128i v23; // [rsp+90h] [rbp-A8h]
  struct _GPUP_MIGRATION_BUFFER *FreeBuffer; // [rsp+A0h] [rbp-98h] BYREF
  char *v25; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-88h] BYREF
  __m128i v27; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-68h]
  __int64 v29; // [rsp+E0h] [rbp-58h] BYREF
  int v30; // [rsp+E8h] [rbp-50h]
  GpupVdevLmTransferTarget *v31; // [rsp+F0h] [rbp-48h]
  struct _GPUP_MIGRATION_BUFFER **p_FreeBuffer; // [rsp+F8h] [rbp-40h]
  __int64 v33; // [rsp+100h] [rbp-38h]
  _QWORD v34[2]; // [rsp+108h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  try
  {
    while ( 1 )
    {
      FreeBuffer = MigrationBufferManager::TryAcquireNextFreeBuffer(*((PSRWLOCK *)this + 7));
      if ( FreeBuffer == nullptr )
        break;
      v28 = 1;
      v27.m128i_i64[0] = (__int64)this;
      v27.m128i_i64[1] = (__int64)&FreeBuffer;
      if ( GpupVdevLmTransferTarget::OfferBufferToTransport((RTL_SRWLOCK *)this, *a2, &FreeBuffer) == 0 )
      {
        if ( FreeBuffer != nullptr )
          MigrationBufferManager::ReleaseBufferByCpuAddress(*((PSRWLOCK *)this + 7), *((void **)FreeBuffer + 1));
        break;
      }
      if ( FreeBuffer != nullptr )
        MigrationBufferManager::ReleaseBufferByCpuAddress(*((PSRWLOCK *)this + 7), *((void **)FreeBuffer + 1));
    }
    v4 = 0;
    while ( 1 )
    {
      if ( v4 == 0
        && (unsigned __int8)GpupVdevLmTransferCompletionTracker::WaitForObjectOrFailure(
                              *((_QWORD *)this + 11),
                              *((_QWORD *)this + 14)) == 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x44,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\GpupVdevLmTransferCompletionTracker.h",
          (const char *)0x8007054FLL,
          v15);
      }
      FreeBuffer = nullptr;
      v33 = 1;
      v31 = this;
      p_FreeBuffer = &FreeBuffer;
      AcquireSRWLockExclusive((PSRWLOCK)this + 15);
      v6 = *((_QWORD *)this + 20);
      if ( v6 != 0 )
      {
        v8 = *(struct _GPUP_MIGRATION_BUFFER **)(*(_QWORD *)(*((_QWORD *)this + 17)
                                                           + 8
                                                           * ((*((_QWORD *)this + 19) >> 1)
                                                            & (*((_QWORD *)this + 18) - 1LL)))
                                               + 8 * (*((_QWORD *)this + 19) & 1LL));
        FreeBuffer = v8;
        *((_QWORD *)this + 20) = v6 - 1;
        if ( v6 == 1 )
        {
          *((_QWORD *)this + 19) = 0;
          v4 = 0;
        }
        else
        {
          ++*((_QWORD *)this + 19);
          v4 = 1;
        }
        if ( this != (GpupVdevLmTransferTarget *)-120LL )
        {
          ReleaseSRWLockExclusive((PSRWLOCK)this + 15);
          v8 = FreeBuffer;
        }
        v29 = *((_QWORD *)this + 10);
        v30 = *(_DWORD *)v8;
        v26 = 0;
        LODWORD(v25) = 0;
        v9 = *((__int64 **)this + 6);
        v10 = *v9;
        v20.m128i_i64[0] = 12;
        v20.m128i_i64[1] = (__int64)&v29;
        v21[0] = 8;
        v21[1] = &v26;
        v19 = (unsigned __int128)v20;
        v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, unsigned __int128 *, _QWORD *))(v10 + 8))(
                v9,
                2253948,
                &v19,
                v21);
        if ( v11 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1A8,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
            (const char *)(unsigned int)v11,
            (int)&v25);
        LODWORD(v16) = (_DWORD)v25;
        wil::details::in1diag3::FailFast_IfMsg(
          retaddr,
          (void *)0x1AC,
          (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
          (const char *)((_DWORD)v25 != 8),
          (void *)"bytesReturned: %lu.",
          v16);
        v34[0] = *((_QWORD *)this + 10);
        v34[1] = v26;
        v12 = *((__int64 **)this + 6);
        v13 = *v12;
        v22 = 0u;
        v23.m128i_i64[0] = 16;
        v23.m128i_i64[1] = (__int64)v34;
        v19 = 0;
        v27 = v23;
        v15 = 0;
        v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, __m128i *, unsigned __int128 *))(v13 + 8))(
                v12,
                2253952,
                &v27,
                &v19);
        if ( v14 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1B8,
            (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
            (const char *)(unsigned int)v14,
            0);
        GpupVdevLmTransferTarget::OfferBufferToTransport((RTL_SRWLOCK *)this, *a2, &FreeBuffer);
      }
      else
      {
        if ( *((_BYTE *)this + 168) != 0 )
        {
          if ( this != (GpupVdevLmTransferTarget *)-120LL )
            ReleaseSRWLockExclusive((PSRWLOCK)this + 15);
          if ( FreeBuffer != nullptr )
            MigrationBufferManager::ReleaseBufferByCpuAddress(*((PSRWLOCK *)this + 7), *((void **)FreeBuffer + 1));
          goto LABEL_40;
        }
        v4 = 0;
        if ( this != (GpupVdevLmTransferTarget *)-120LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 15);
      }
      if ( FreeBuffer != nullptr )
        MigrationBufferManager::ReleaseBufferByCpuAddress(*((PSRWLOCK *)this + 7), *((void **)FreeBuffer + 1));
    }
  }
  catch ( ... )
  {
    LODWORD(v25) = wil::details::in1diag3::Log_CaughtException(
                     retaddr,
                     (void *)0x212,
                     (unsigned int)"onecore\\vm\\dv\\gpup\\dll\\gpupvdevlmtransfertarget.cpp",
                     v5);
    GpupVdevLmTransferCompletionTracker::FailTransfer(
      *((GpupVdevLmTransferCompletionTracker **)this + 11),
      (char *)(unsigned int)v25,
      (enum FailTransferFlags)0);
    if ( *a2 != nullptr )
      (*(void (__fastcall **)(struct IMigrationTransferService *))(*(_QWORD *)*a2 + 16LL))(*a2);
    return (unsigned int)v25;
  }
LABEL_40:
  if ( *a2 != nullptr )
    (*(void (__fastcall **)(struct IMigrationTransferService *))(*(_QWORD *)*a2 + 16LL))(*a2);
  return 0;
}


// Binary: vmicrdv.dll
// Group:  ICVdevDeviceBase.c
// Functions: 14

// ==================== 0x180018534: ICVdevDeviceBase::~ICVdevDeviceBase(void) ====================
void __fastcall ICVdevDeviceBase::~ICVdevDeviceBase(ICVdevDeviceBase *this)
{
  __int64 v2; // rcx
  OLECHAR *v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &ICVdevDeviceBase::`vftable'{for `IVirtualDevice'};
  *((_QWORD *)this + 1) = &ICVdevDeviceBase::`vftable'{for `IIcDevice'};
  *((_QWORD *)this + 2) = &ICVdevDeviceBase::`vftable'{for `ICEventLogger'};
  if ( *((_BYTE *)this + 89) != 0 )
    ICVdevDeviceBase::Finalize(this);
  v2 = *((_QWORD *)this + 15);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((OLECHAR **)this + 12);
  if ( v3 != nullptr )
    SysFreeString(v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v4 = *((_QWORD *)this + 3);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}

// ==================== 0x180018890: ICVdevDeviceBase::ChangeState(int) ====================
__int64 __fastcall ICVdevDeviceBase::ChangeState(ICVdevDeviceBase *this, unsigned int a2)
{
  IC *v4; // rcx
  char *v5; // rcx
  DWORD v6; // eax
  const char *v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC100u) != 0 )
    VmlDebugTrace(0xC100u, L"[ICVdevDeviceBase::ChangeState] Requested enabled state: %d\n", a2);
  *((_BYTE *)this + 80) = a2 != 0;
  if ( *((_BYTE *)this + 81) != 0 )
  {
    v4 = *((IC **)this + 3);
    if ( v4 != nullptr )
    {
      if ( a2 != 0 )
      {
        if ( *((_BYTE *)this + 84) != 0 && *((_QWORD *)this + 4) == 0 )
        {
          ICLaunch(v4, (void **)this + 4);
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 32LL))(*((_QWORD *)this + 3));
        }
        return 0;
      }
      if ( *((_QWORD *)this + 4) == 0 )
        return 0;
      (*(void (__fastcall **)(IC *))(*(_QWORD *)v4 + 40LL))(v4);
      v5 = *((char **)this + 4);
      if ( (unsigned __int64)(v5 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        return 0;
      while ( 1 )
      {
        v6 = WaitForSingleObject(v5, 0x7D0u);
        if ( v6 == 0 )
          goto LABEL_14;
        if ( v6 != 258 )
          break;
LABEL_15:
        v5 = *((char **)this + 4);
        if ( v5 == nullptr )
          return 0;
      }
      wil::details::in1diag3::Log_GetLastErrorMsg(
        retaddr,
        (void *)0x8C,
        (unsigned int)"onecore\\vm\\ic\\framework\\ICUtilMisc.h",
        "Wait failed",
        v8);
LABEL_14:
      CloseHandle(*((HANDLE *)this + 4));
      *((_QWORD *)this + 4) = 0;
      goto LABEL_15;
    }
  }
  return 0;
}

// ==================== 0x1800189a0: ICVdevDeviceBase::Finalize(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ICVdevDeviceBase::Finalize(ICVdevDeviceBase *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 v3; // rcx
  void (__fastcall ***v4)(_QWORD, __int64); // rcx

  *((_BYTE *)this + 89) = 0;
  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = *((_QWORD *)this + 4);
  if ( v3 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    v4 = *((void (__fastcall ****)(_QWORD, __int64))this + 4);
    if ( v4 != nullptr )
      (**v4)(v4, 1);
    *((_QWORD *)this + 4) = 0;
  }
  LeaveCriticalSection(v2);
}

// ==================== 0x180018a40: ICVdevDeviceBase::GetStatusInformation(int *,int *,ulong *,ulong *) ====================
__int64 __fastcall ICVdevDeviceBase::GetStatusInformation(
        ICVdevDeviceBase *this,
        int *a2,
        int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  _QWORD *v5; // rbx
  BOOL v6; // eax

  if ( a2 == nullptr || a3 == nullptr || a4 == nullptr || a5 == nullptr )
    return 2147500035LL;
  v5 = (_QWORD *)((char *)this + 24);
  v6 = *((_BYTE *)this + 80) != 0 && *v5 != 0;
  *a2 = v6;
  *a3 = *((unsigned __int8 *)this + 83);
  if ( *v5 != 0 )
  {
    *a4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 64LL))(*v5);
    *a5 = *(_DWORD *)(*v5 + 92LL);
  }
  return 0;
}

// ==================== 0x180019090: ICVdevDeviceBase::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ICVdevDeviceBase::Initialize(
        ICVdevDeviceBase *this,
        struct IVirtualDeviceRepository *a2,
        __int64 a3,
        IUnknown *a4)
{
  int IsDebugTraceEnabled; // eax
  __int64 v7; // rcx
  __int64 v8; // rsi
  int v9; // eax
  int v10; // eax
  const char *v11; // r9
  _VML_ETW_TRACE *v12; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IsDebugTraceEnabled = VmlIsDebugTraceEnabled(0xC100u);
  if ( IsDebugTraceEnabled != 0 )
    VmlDebugTrace(0xC100u, L"[ICVdevDeviceBase::Initialize] Vdev Initialize (Plugin)\n");
  try
  {
    if ( a2 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 8LL))(a2);
    v7 = *((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = a2;
    if ( v7 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    v8 = *((_QWORD *)this + 15);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 136LL))(v8, 0, 0);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE8,
        (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
        (const char *)(unsigned int)v9,
        0);
    v10 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 15) + 88LL))(
            *((_QWORD *)this + 15),
            (char *)this + 96,
            (char *)this + 104);
    v12 = retaddr;
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE9,
        (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
        (const char *)(unsigned int)v10,
        v8);
    if ( v8 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 144LL))(v8);
    if ( g_VmlEtwTrace != nullptr )
      _VML_ETW_TRACE::SetVirtualMachineId(v12, (const _GUID *)((char *)this + 104));
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF0,
                           (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
                           v11);
  }
  return result;
}

// ==================== 0x180019290: ICVdevDeviceBase::LogEvent(_EVENT_DESCRIPTOR const &,bool,ushort const *,ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=3
void __fastcall ICVdevDeviceBase::LogEvent(
        ICVdevDeviceBase *this,
        const _EVENT_DESCRIPTOR *a2,
        unsigned __int16 a3,
        const unsigned __int16 *a4)
{
  const _GUID *v4; // rbx
  unsigned __int16 *v5; // rdx
  unsigned __int16 *v6[2]; // [rsp+20h] [rbp-50h] BYREF
  __m128i v7; // [rsp+30h] [rbp-40h]
  __int64 v8; // [rsp+40h] [rbp-30h]
  _OWORD v9[2]; // [rsp+48h] [rbp-28h] BYREF

  v4 = (const _GUID *)((char *)this + 88);
  *(_OWORD *)v6 = 0;
  v7 = (__m128i)_xmm;
  LOWORD(v6[0]) = 0;
  LODWORD(v8) = 1;
  std::wstring::resize(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6,
    0x24u,
    a3);
  v5 = (unsigned __int16 *)v6;
  if ( v7.m128i_i64[1] > 7uLL )
    v5 = v6[0];
  Vml::VmGuid::ToStringInternal(v4, v5);
  v8 = 0;
  v9[0] = 0;
  v9[1] = _xmm;
  LOWORD(v9[0]) = 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
}

// ==================== 0x180019600: ICVdevDeviceBase::Pause(VDEVStateFlags) ====================
__int64 __fastcall ICVdevDeviceBase::Pause(ICVdevDeviceBase *this, enum VDEVStateFlags a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC100u) != 0 )
    VmlDebugTrace(0xC100u, L"[ICVdevDeviceBase::Pause] Enter\n");
  v3 = *((_QWORD *)this + 4);
  *((_WORD *)this + 45) = 256;
  if ( v3 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
    v4 = *(_QWORD *)(*((_QWORD *)this + 4) + 16LL);
    if ( (*(_BYTE *)(v4 + 56) & 4) != 0 )
      ICTransport::Cancel((HANDLE *)v4);
  }
  return 0;
}

// ==================== 0x180019670: ICVdevDeviceBase::PowerOff(VDEVStateFlags) ====================
__int64 __fastcall ICVdevDeviceBase::PowerOff(ICVdevDeviceBase *this, VDEVStateFlags a2)
{
  _GUID *v2; // rdi
  __int64 v3; // rax
  int v5; // edx
  int v6; // edx
  char *v7; // rcx
  DWORD v8; // eax
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // edx
  char *v13[2]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v14[336]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v15[336]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F0h] [rbp+1E8h]

  LODWORD(v13[0]) = -1;
  v2 = (_GUID *)((char *)this + 104);
  v3 = *((_QWORD *)this + 4);
  *((_BYTE *)this + 92) = 0;
  if ( v3 != 0 )
  {
    LODWORD(v13[0]) = *(_DWORD *)(v3 + 8);
    memset_0(v14, 0, sizeof(v14));
    IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::Start<Vml::VmGuid &,unsigned int &,unsigned short const (&)[5]>(
      (IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff *)v14,
      v2,
      (unsigned int *)v13,
      L"stop");
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 40LL))(*((_QWORD *)this + 4));
    wil::ActivityBase<IcCore::Diagnostics::VmIcCoreTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<IcCore::Diagnostics::VmIcCoreTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
      v5);
    IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::~PowerOff((IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff *)v14);
  }
  memset_0(v15, 0, sizeof(v15));
  IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::Start<Vml::VmGuid &,unsigned int &,unsigned short const (&)[5]>(
    (IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff *)v15,
    v2,
    (unsigned int *)v13,
    L"wait");
  v7 = *((char **)this + 5);
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    while ( 1 )
    {
      v8 = WaitForSingleObject(v7, 0x7D0u);
      if ( v8 == 0 )
        goto LABEL_7;
      if ( v8 != 258 )
        break;
LABEL_8:
      v7 = *((char **)this + 5);
      if ( v7 == nullptr )
        goto LABEL_9;
    }
    wil::details::in1diag3::Log_GetLastErrorMsg(
      retaddr,
      (void *)0x8C,
      (unsigned int)"onecore\\vm\\ic\\framework\\ICUtilMisc.h",
      "Wait failed",
      v13[0]);
LABEL_7:
    CloseHandle(*((HANDLE *)this + 5));
    *((_QWORD *)this + 5) = 0;
    goto LABEL_8;
  }
LABEL_9:
  wil::ActivityBase<IcCore::Diagnostics::VmIcCoreTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<IcCore::Diagnostics::VmIcCoreTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v15,
    v6);
  v9 = *((_QWORD *)this + 4);
  if ( v9 != 0 )
  {
    v10 = *(_QWORD *)(v9 + 16);
    if ( v10 != 0 )
    {
      memset_0(v14, 0, sizeof(v14));
      IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::Start<Vml::VmGuid &,unsigned int &,unsigned short const (&)[6]>(
        (IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff *)v14,
        v2,
        (unsigned int *)v13);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 8LL))(v10, 0);
      wil::ActivityBase<IcCore::Diagnostics::VmIcCoreTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<IcCore::Diagnostics::VmIcCoreTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
        v11);
      IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::~PowerOff((IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff *)v14);
    }
  }
  IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::~PowerOff((IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff *)v15);
  return 0;
}

// ==================== 0x180019850: ICVdevDeviceBase::PowerOnCold(VDEVStateFlags) ====================
__int64 __fastcall ICVdevDeviceBase::PowerOnCold(ICVdevDeviceBase *this, VDEVStateFlags a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  const char *v5; // r9
  int v7; // edx
  unsigned int v8; // eax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC100u) != 0 )
    VmlDebugTrace(0xC100u, L"[ICVdevDeviceBase::PowerOnCold] Enter\n");
  if ( *((_BYTE *)this + 88) != 0 )
  {
    v3 = *((_QWORD *)this + 4);
    if ( v3 != 0 )
    {
      v4 = *(_QWORD *)(v3 + 16);
      if ( v4 != 0 )
      {
        try
        {
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4) == 0 )
          {
            if ( (unsigned int)VmlIsDebugTraceEnabled(0x4100u) != 0 )
              VmlDebugTrace(0x4100u, L"[ICVdevDeviceBase::PowerOnCold] Failed to offer VMBus channel.\n");
            v8 = wil::verify_hresult<long>((wil *)0x80004005LL, v7);
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1A4,
              (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
              (const char *)v8,
              v9);
          }
          ICLaunch(*((IC **)this + 4), (void **)this + 5);
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x1AF,
                                 (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
                                 v5);
        }
      }
    }
  }
  *((_BYTE *)this + 92) = 1;
  return 0;
}

// ==================== 0x180019910: ICVdevDeviceBase::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall ICVdevDeviceBase::PowerOnRestore(
        ICVdevDeviceBase *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  int v5; // eax
  struct IVirtualDeviceRepository *v6; // rdi
  int v7; // eax
  int v8; // edx
  const char *v9; // r9
  int v10; // esi
  int v11; // edx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  _BYTE *v15; // r12
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  int v20; // edx
  unsigned int v21; // eax
  int v22; // [rsp+20h] [rbp-68h]
  __int64 v23; // [rsp+40h] [rbp-48h]
  __int64 v24; // [rsp+48h] [rbp-40h] BYREF
  int v25; // [rsp+50h] [rbp-38h] BYREF
  __int64 v26; // [rsp+58h] [rbp-30h] BYREF
  struct IVirtualDeviceRepository *v27; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC100u) != 0 )
    VmlDebugTrace(0xC100u, L"[ICVdevDeviceBase::PowerOnRestore] Enter\n");
  v27 = nullptr;
  try
  {
    v5 = (*(__int64 (**)(void))(*(_QWORD *)a2 + 136LL))();
    v6 = nullptr;
    if ( v5 >= 0 )
      v6 = a2;
    v27 = v6;
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1D3,
        (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
        (const char *)(unsigned int)v5,
        v22);
    v25 = 0;
    v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD, int *))(*(_QWORD *)a2 + 56LL))(
           a2,
           *((unsigned int *)this + 32),
           *((unsigned int *)this + 33),
           &v25);
    v10 = v7;
    if ( v7 == -2147024894 )
    {
      LODWORD(v26) = 0;
      if ( (*(int (__fastcall **)(struct IVirtualDeviceRepository *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v26) >= 0 )
      {
        if ( (unsigned int)v26 >= 0x500 )
        {
          v17 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, v11);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1F0,
            (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
            (const char *)v17,
            v22);
        }
        if ( (unsigned int)VmlIsDebugTraceEnabled(0xC100u) != 0 )
          VmlDebugTrace(
            0xC100u,
            L"[ICVdevDeviceBase::PowerOnRestore] Saved state information not found in an older saved state.\n");
        v10 = 0;
      }
    }
    else
    {
      if ( v7 < 0 )
      {
        v18 = wil::verify_hresult<long>((wil *)(unsigned int)v7, v8);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1F6,
          (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
          (const char *)v18,
          v22);
      }
      if ( v25 != *((_DWORD *)this + 34) )
      {
        v19 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, v8);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1FB,
          (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
          (const char *)v19,
          v22);
      }
    }
    if ( *((_QWORD *)this + 4) != 0 )
    {
      v26 = 0;
      v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int64 *))(*(_QWORD *)a2 + 288LL))(
              a2,
              L"VMBusStateInfo",
              &v26);
      if ( v10 >= 0 && v26 != 0 )
      {
        v24 = 0;
        v23 = *(_QWORD *)(*((_QWORD *)this + 4) + 16LL);
        v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 80LL))(v23);
        if ( v12 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x228,
            (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
            (const char *)(unsigned int)v12,
            v22);
        v13 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v23 + 96LL))(v23, &v24, &v26);
        if ( v13 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x22F,
            (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
            (const char *)(unsigned int)v13,
            v22);
        if ( (unsigned int)VmlIsDebugTraceEnabled(0xC100u) != 0 )
          VmlDebugTrace(
            0xC100u,
            L"[ICVdevDeviceBase::PowerOnRestore] Reading state info from repository, bytes=%Iu\n",
            v26);
        v14 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int64, _QWORD))(*(_QWORD *)a2 + 168LL))(
                a2,
                L"VMBusStateInfo",
                v24,
                (unsigned int)v26);
        if ( v14 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x23E,
            (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
            (const char *)(unsigned int)v14,
            v22);
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 56LL))(v23) == 0
          || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 48LL))(v23) == 0 )
        {
          if ( (unsigned int)VmlIsDebugTraceEnabled(0x4100u) != 0 )
            VmlDebugTrace(
              0x4100u,
              L"[ICVdevDeviceBase::PowerOnRestore] Unable to offer VMBus channel and restore VMBus state.\n");
          v21 = wil::verify_hresult<long>((wil *)0x80004005LL, v20);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x245,
            (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
            (const char *)v21,
            v22);
        }
        v15 = (char *)this + 88;
      }
      else
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0xC100u) != 0 )
          VmlDebugTrace(0xC100u, L"[ICVdevDeviceBase::PowerOnRestore] Transport state info not found\n");
        v10 = 0;
        v15 = (char *)this + 88;
        if ( *((_BYTE *)this + 88) != 0
          && (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 4) + 16LL) + 56LL))(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL)) == 0 )
        {
          v10 = -2147467259;
          if ( (unsigned int)VmlIsDebugTraceEnabled(0x4100u) != 0 )
            VmlDebugTrace(0x4100u, L"[ICVdevDeviceBase::PowerOnRestore] Failed to offer VMBus channel.\n");
        }
      }
      if ( *v15 != 0 )
        ICLaunch(*((IC **)this + 4), (void **)this + 5);
    }
    *((_BYTE *)this + 92) = 1;
    if ( v6 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v6 + 144LL))(v6);
  }
  catch ( ... )
  {
    v25 = wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x251,
            (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
            v9);
    v10 = v25;
  }
  if ( v10 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x4100u) != 0 )
    VmlDebugTrace(
      0x4100u,
      L"[ICVdevDeviceBase::PowerOnRestore] Failed to restore state information: 0x%X\n",
      (unsigned int)v10);
  return (unsigned int)v10;
}

// ==================== 0x18001a140: ICVdevDeviceBase::Resume(VDEVStateFlags) ====================
__int64 __fastcall ICVdevDeviceBase::Resume(ICVdevDeviceBase *this, VDEVStateFlags a2)
{
  __int64 v3; // rcx

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC100u) != 0 )
    VmlDebugTrace(0xC100u, L"[ICVdevDeviceBase::Resume] Enter\n");
  v3 = *((_QWORD *)this + 4);
  *((_WORD *)this + 45) = 1;
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
  return 0;
}

// ==================== 0x18001a1a0: ICVdevDeviceBase::Save(IVirtualDeviceRepository *,VDEVStateFlags) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall ICVdevDeviceBase::Save(
        ICVdevDeviceBase *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  unsigned int v5; // esi
  int v6; // eax
  struct IVirtualDeviceRepository *v7; // rbx
  int v8; // eax
  __int64 v9; // rcx
  _BYTE *v10; // rcx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  const char *v15; // r9
  int v17; // [rsp+20h] [rbp-68h]
  _BYTE *v18; // [rsp+40h] [rbp-48h]
  __int64 v19; // [rsp+48h] [rbp-40h] BYREF
  __int64 v20; // [rsp+50h] [rbp-38h] BYREF
  struct IVirtualDeviceRepository *v21; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v5 = 0;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC100u) != 0 )
    VmlDebugTrace(0xC100u, L"[ICVdevDeviceBase::Save] Enter\n");
  v21 = nullptr;
  try
  {
    v6 = (*(__int64 (**)(void))(*(_QWORD *)a2 + 136LL))();
    v7 = nullptr;
    if ( v6 >= 0 )
      v7 = a2;
    v21 = v7;
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x353,
        (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
        (const char *)(unsigned int)v6,
        v17);
    v8 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a2 + 40LL))(
           a2,
           *((unsigned int *)this + 34));
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x354,
        (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
        (const char *)(unsigned int)v8,
        v17);
    v9 = *((_QWORD *)this + 4);
    if ( v9 != 0 )
    {
      v10 = *(_BYTE **)(v9 + 16);
      v18 = v10;
      if ( (v10[56] & 4) != 0 )
      {
        v11 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v10 + 104LL))(v10);
        if ( v11 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x367,
            (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
            (const char *)(unsigned int)v11,
            v17);
        v19 = 0;
        v20 = 0;
        v12 = (*(__int64 (__fastcall **)(_BYTE *, __int64 *, __int64 *))(*(_QWORD *)v18 + 96LL))(v18, &v19, &v20);
        if ( v12 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x373,
            (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
            (const char *)(unsigned int)v12,
            v17);
        if ( v20 != 0 )
        {
          if ( (unsigned int)VmlIsDebugTraceEnabled(0xC100u) != 0 )
            VmlDebugTrace(0xC100u, L"[ICVdevDeviceBase::Save] Writing state info to repository, bytes=%Iu\n", v20);
          v13 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int64, _QWORD))(*(_QWORD *)a2 + 232LL))(
                  a2,
                  L"VMBusStateInfo",
                  v19,
                  (unsigned int)v20);
          if ( v13 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x381,
              (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
              (const char *)(unsigned int)v13,
              v17);
        }
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v18 + 88LL))(v18);
      }
    }
    v14 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x387,
        (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
        (const char *)(unsigned int)v14,
        v17);
    if ( v7 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v7 + 144LL))(v7);
  }
  catch ( ... )
  {
    LODWORD(v20) = wil::details::in1diag3::Log_CaughtException(
                     retaddr,
                     (void *)0x389,
                     (unsigned int)"onecore\\vm\\ic\\vdev\\common\\icvdevdevice.cpp",
                     v15);
    v5 = v20;
    if ( (int)v20 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x4100u) != 0 )
      VmlDebugTrace(0x4100u, L"[ICVdevDeviceBase::Save] Failed to save state information: 0x%X\n", v5);
  }
  return v5;
}

// ==================== 0x18001a440: ICVdevDeviceBase::SaveReservedResources(IVirtualDeviceRepository *) ====================
__int64 __fastcall ICVdevDeviceBase::SaveReservedResources(ICVdevDeviceBase *this, struct IVirtualDeviceRepository *a2)
{
  return 2147500033LL;
}

// ==================== 0x18001ac90: ICVdevDeviceBase::Teardown(void) ====================
__int64 __fastcall ICVdevDeviceBase::Teardown(ICVdevDeviceBase *this)
{
  ICVdevDeviceBase::Finalize(this);
  return 0;
}


// Binary: vmuidevices.dll
// Group:  RdpEncoder.c
// Functions: 73

// ==================== 0x1800073b4: RdpEncoder::HandleMouseInput(_MOUSE_INPUT_DATA *,uint) ====================
void __fastcall RdpEncoder::HandleMouseInput(RdpEncoder *this, _MOUSE_INPUT_DATA *a2, unsigned int a3)
{
  __int64 v4; // rbx
  LONG *p_LastX; // rdi
  bool v7; // zf
  __int16 v8; // ax
  __int16 v9; // dx
  __int16 v10; // ax
  int v11; // ecx
  __int128 v12; // [rsp+20h] [rbp-30h] BYREF
  __int128 v13; // [rsp+30h] [rbp-20h]

  v4 = a3;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(49370, L"Received %d mouse input packets.\n", (unsigned int)v4);
  if ( *((_QWORD *)this + 43) != 0 && (_DWORD)v4 != 0 )
  {
    p_LastX = &a2->LastX;
    do
    {
      v7 = (*((_BYTE *)p_LastX - 10) & 1) == 0;
      v8 = *(_WORD *)p_LastX;
      v9 = *((_WORD *)p_LastX - 4);
      v12 = 0;
      WORD2(v12) = v8;
      v10 = *((_WORD *)p_LastX + 2);
      v11 = _mm_cvtsi128_si32((__m128i)0LL);
      v13 = 0;
      WORD3(v12) = v10;
      if ( !v7 )
        v11 = 1;
      LODWORD(v12) = v11;
      if ( (v9 & 0x400) != 0 )
        WORD4(v12) = *((_WORD *)p_LastX - 3);
      if ( (v9 & 3) == 0 )
      {
        v11 |= 2u;
        LODWORD(v12) = v11;
      }
      if ( (v9 & 0xC) == 0 )
      {
        v11 |= 4u;
        LODWORD(v12) = v11;
      }
      if ( (v9 & 0x30) == 0 )
      {
        v11 |= 8u;
        LODWORD(v12) = v11;
      }
      if ( (v9 & 0xC0) == 0 )
      {
        v11 |= 0x10u;
        LODWORD(v12) = v11;
      }
      if ( (v9 & 0x300) == 0 )
        LODWORD(v12) = v11 | 0x20;
      if ( (v9 & 1) != 0 )
        HIDWORD(v12) = 1;
      if ( (v9 & 4) != 0 )
        LODWORD(v13) = 1;
      if ( (v9 & 0x10) != 0 )
        DWORD1(v13) = 1;
      if ( (v9 & 0x40) != 0 )
        DWORD2(v13) = 1;
      if ( (v9 & 0x100) != 0 )
        HIDWORD(v13) = 1;
      (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 43) + 80LL))(*((_QWORD *)this + 43), &v12);
      p_LastX += 6;
      --v4;
    }
    while ( v4 != 0 );
  }
}

// ==================== 0x18000a7b0: RdpEncoder::OnInvalidRegionsAdded(uint,tagRECT *,int *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall RdpEncoder::OnInvalidRegionsAdded(RdpEncoder *this, unsigned int a2, tagRECT *a3, int *a4)
{
  __int64 result; // rax
  __int64 v9; // rbx
  int v10; // eax
  const char *v11; // r9
  int v12; // [rsp+20h] [rbp-78h]
  int v13; // [rsp+30h] [rbp-68h] BYREF
  __int64 v14; // [rsp+38h] [rbp-60h]
  _BYTE v15[16]; // [rsp+40h] [rbp-58h] BYREF
  std::_Ref_count_base *v16[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v17; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( a2 == 0 || *((_QWORD *)this + 153) == 0 )
    return 0;
  try
  {
    *(_OWORD *)v16 = 0;
    v17 = 0;
    Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
      (Vml::VmComPtr<struct IRDP4VS> *)&v13,
      (RdpEncoder *)((char *)this + 1224));
    std::shared_ptr<RemoteConnection>::shared_ptr<RemoteConnection>(
      (std::shared_ptr<class RemoteConnection> *)v15,
      (RdpEncoder *)((char *)this + 1240));
    Rdp4VsPtr::Rdp4VsPtr(v16, v15);
    v9 = v17;
    v14 = v17;
    if ( v17 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
    v10 = (*(__int64 (__fastcall **)(__int64, tagRECT *, int *, _QWORD))(*(_QWORD *)v9 + 80LL))(v9, a3, a4, a2);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x801,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v10,
        v12);
    if ( v9 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v17);
    if ( v16[1] != nullptr )
      std::_Ref_count_base::_Decref(v16[1]);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x805,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
                           v11);
  }
  return result;
}

// ==================== 0x18000b1b0: RdpEncoder::OnBitmapRefresh(ulong,ulong,ulong,ulong,uchar *,ulong *) ====================
void __fastcall RdpEncoder::OnBitmapRefresh(
        RdpEncoder *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int8 *a6,
        unsigned int *a7)
{
  unsigned int v8; // ecx
  unsigned int v11; // r14d
  unsigned int v13; // ebp
  __int64 v14; // rbx
  int (__fastcall *v15)(__int64, __m128i *, __int64, __int64, unsigned __int8 *, unsigned int, _DWORD); // rax
  __int64 v16; // r8
  PPERF_COUNTERSET_INSTANCE *v17; // rdx
  unsigned int v18; // edi
  signed int v19; // eax
  __m128i v20; // [rsp+40h] [rbp-88h]
  __m128i v21; // [rsp+60h] [rbp-68h] BYREF

  v8 = *((_DWORD *)this + 317);
  v20.m128i_i64[0] = __PAIR64__(a3, a2);
  v11 = *a7;
  *a7 = 0;
  v20.m128i_i64[1] = __PAIR64__(a5, a4);
  v13 = (v8 >> 3) * (a5 - a3) * (a4 - a2);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(49370, L"Encoder is requesting a bitmap for T:%d, B:%d, L:%d, R:%d.\n", a3, a5, a2, a4);
  v21.m128i_i64[1] = (__int64)this + 1168;
  v21.m128i_i64[0] = (__int64)&Vml::VmAutoLock::`vftable';
  if ( this != (RdpEncoder *)-1168LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1168));
  v14 = *((_QWORD *)this + 162);
  if ( v14 == 0 )
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v21);
    return;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 8LL))(*((_QWORD *)this + 162));
  if ( this != (RdpEncoder *)-1168LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 1168));
  if ( v13 > v11 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x80DAu) != 0 )
      VmlDebugTrace(32986, L"Encoder passed buffer of insufficient size to OnBitmapRefresh.\n");
    goto LABEL_24;
  }
  v15 = *(int (__fastcall **)(__int64, __m128i *, __int64, __int64, unsigned __int8 *, unsigned int, _DWORD))(*(_QWORD *)v14 + 32LL);
  v16 = *((unsigned int *)this + 317);
  v21 = v20;
  if ( v15(v14, &v21, v16, 1, a6, v11, 0) < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x80DAu) != 0 )
      VmlDebugTrace(32986, L"Failed to request a bitmap.\n");
    goto LABEL_24;
  }
  v17 = *((PPERF_COUNTERSET_INSTANCE **)this + 222);
  if ( v17 == nullptr )
  {
    LOWORD(v18) = 87;
LABEL_20:
    v18 = (unsigned __int16)v18 | 0x80070000;
LABEL_21:
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(16602, L"Failed to increment perf counter: 0x%x.\n", v18);
    goto LABEL_24;
  }
  v19 = PerfIncrementULongCounterValue(RemotePerfProvider, *v17, *(_DWORD *)(*((_QWORD *)this + 223) + 32LL), v13 >> 1);
  v18 = v19;
  if ( v19 != 0 )
  {
    if ( v19 <= 0 )
      goto LABEL_21;
    goto LABEL_20;
  }
  *a7 = v13;
LABEL_24:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
}

// ==================== 0x18000c580: RdpEncoder::OnInputAvailable(int,uchar *,ulong,ulong) ====================
void __fastcall RdpEncoder::OnInputAvailable(RdpEncoder *this, int a2, _MOUSE_INPUT_DATA *a3, unsigned int a4)
{
  struct _RTL_CRITICAL_SECTION *v4; // rbx
  unsigned __int64 v5; // rbp
  __int64 v9; // rcx
  RdpEncoder *v10; // rcx
  int v11; // [rsp+20h] [rbp-38h] BYREF

  v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 1168);
  v5 = a4;
  v11 = 3;
  if ( this != (RdpEncoder *)-1168LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1168));
  v9 = *((_QWORD *)this + 162);
  if ( v9 != 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 128LL))(v9, &v11);
    if ( v4 != nullptr )
      LeaveCriticalSection(v4);
    if ( v11 != 3 )
    {
      v10 = (RdpEncoder *)((char *)this - 368);
      if ( a2 != 0 )
        RdpEncoder::HandleMouseInput(v10, a3, v5 / 0x18);
      else
        RdpEncoder::HandleKeyboardInput(v10, (_KEYBOARD_INPUT_DATA *)a3, v5 / 0xC);
    }
  }
  else if ( v4 != nullptr )
  {
    LeaveCriticalSection(v4);
  }
}

// ==================== 0x18000cf30: RdpEncoder::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall RdpEncoder::InnerQueryInterface(RdpEncoder *this, const _GUID *a2, void **a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  v4 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)&a2->Data1 - 0x4D878A8A0693ED7DLL;
    if ( a2->Data1 == 0x693ED7Du && a2->Data2 == 0x8A8Au && a2->Data3 == 0x4D87u )
      v5 = *(_QWORD *)a2->Data4 + 0x63C23947FCEE975CLL;
    if ( v5 != 0 )
    {
      v7 = *(_QWORD *)&a2->Data1 - 0x468D8AD01F490E46LL;
      if ( a2->Data1 == 0x1F490E46u && a2->Data2 == 0x8AD0u && a2->Data3 == 0x468Du )
        v7 = *(_QWORD *)a2->Data4 + 0x376301A86245A67DLL;
      if ( v7 != 0 )
      {
        v8 = *(_QWORD *)&a2->Data1 - 0x4C7EBB67FE96DE2ELL;
        if ( a2->Data1 == 0xFE96DE2E && a2->Data2 == 0xBB67u && a2->Data3 == 0x4C7Eu )
          v8 = *(_QWORD *)a2->Data4 + 0x540362F91C0CA07CLL;
        if ( v8 != 0 )
        {
          v9 = *(_QWORD *)&a2->Data1 - 0x42D40001BDC0CFD7LL;
          if ( a2->Data1 == 0xBDC0CFD7 && a2->Data2 == 1u && a2->Data3 == 0x42D4u )
            v9 = *(_QWORD *)a2->Data4 - 0x371E922AF5DD92A4LL;
          if ( v9 != 0 )
          {
            *a3 = nullptr;
            return 2147500034LL;
          }
          v6 = (unsigned __int64)this + 368;
        }
        else
        {
          v6 = (unsigned __int64)this + 360;
        }
      }
      else
      {
        v6 = (unsigned __int64)this + 352;
      }
    }
    else
    {
      v6 = (unsigned __int64)this + 24;
    }
    this = (RdpEncoder *)(v6 & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this == nullptr )
    return 2147500034LL;
  (*(void (__fastcall **)(RdpEncoder *))(*(_QWORD *)this + 8LL))(this);
  return 0;
}

// ==================== 0x18000d1c0: RdpEncoder::OnInvalidRect(ulong,ulong,ulong,ulong) ====================
void __fastcall RdpEncoder::OnInvalidRect(RdpEncoder *this)
{
  ;
}

// ==================== 0x18000ddc0: RdpEncoder::AddRef(void) ====================
unsigned int __fastcall RdpEncoder::AddRef(RdpEncoder *this)
{
  __int64 v1; // rdx
  SynthRdpDevice *v2; // rcx

  v1 = *((_QWORD *)this - 1);
  v2 = (RdpEncoder *)((char *)this - 24);
  if ( v1 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  else
    return SynthRdpDevice::InnerAddRef(v2);
}

// ==================== 0x180010d80: RdpEncoder::PostReset(VDEVStateFlags) ====================
__int64 __fastcall RdpEncoder::PostReset(RdpEncoder *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  VirtualDeviceBaseLegacy::PowerOnRestore(this, a2, a3);
  return 0;
}

// ==================== 0x180011518: RdpEncoder::HandleKeyboardInput(_KEYBOARD_INPUT_DATA *,uint) ====================
void __fastcall RdpEncoder::HandleKeyboardInput(RdpEncoder *this, _KEYBOARD_INPUT_DATA *a2, unsigned int a3)
{
  __int64 v4; // rbx
  _KEYBOARD_INPUT_DATA *v6; // rdx

  v4 = a3;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(0xC0DAu, L"Received %d keyboard input packets.\n", (unsigned int)v4);
  if ( (_DWORD)v4 != 0 )
  {
    do
    {
      v6 = a2++;
      if ( LOBYTE(v6->MakeCode) != 0xFF )
      {
        if ( *((_BYTE *)this + 40178) != 0 )
          RdpEncoder::HandleAltGrKeyboardPacket(this, v6);
        else
          RdpEncoder::SendKeystroke(this, v6);
      }
      --v4;
    }
    while ( v4 != 0 );
  }
}

// ==================== 0x180011910: RdpEncoder::OnKeyboardLedStateChanged(void) ====================
__int64 __fastcall RdpEncoder::OnKeyboardLedStateChanged(RdpEncoder *this)
{
  Vml::VmAsyncEvent<>::Fire((RdpEncoder *)((char *)this + 792));
  return 0;
}

// ==================== 0x180022870: RdpEncoder::Reset(VDEVStateFlags) ====================
__int64 __fastcall RdpEncoder::Reset(RdpEncoder *this, VDEVStateFlags a2)
{
  VirtualDeviceBaseLegacy::Reset(this, a2);
  return 0;
}

// ==================== 0x18002d960: [thunk]:RdpEncoder::AddRef`adjustor{344}' (void) ====================
unsigned int __fastcall RdpEncoder::AddRef(__int64 a1)
{
  return RdpEncoder::AddRef((RdpEncoder *)(a1 - 344));
}

// ==================== 0x180030210: [thunk]:RdpEncoder::Release`adjustor{344}' (void) ====================
unsigned int __fastcall RdpEncoder::Release(__int64 a1)
{
  return SynthRdpDataChannel::TimerHandler::Release((SynthRdpDataChannel::TimerHandler *)(a1 - 344));
}

// ==================== 0x1800330d0: RdpEncoder::RdpEncoder(void) ====================
// Hidden C++ exception states: #wind=19
RdpEncoder *__fastcall RdpEncoder::RdpEncoder(RdpEncoder *this)
{
  __int64 v2; // rdx
  const unsigned __int16 *v3; // r8
  __int64 v4; // rdx
  const unsigned __int16 *v5; // r8
  __int64 v6; // rdx
  const unsigned __int16 *v7; // r8
  __int64 v8; // rdx
  const unsigned __int16 *v9; // r8
  __int64 v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r8
  RdpEncoder *v14; // r15

  *((_QWORD *)this + 1) = &RdpEncoder::`vbtable';
  Vml::VmSharableObject::VmSharableObject((RdpEncoder *)((char *)this + 40184));
  *((_QWORD *)this + 2) = 0;
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((RdpEncoder *)((char *)this + 24));
  VirtualDeviceBaseLegacy::VirtualDeviceBaseLegacy((RdpEncoder *)((char *)this + 24), L"Microsoft Rdp Encoder");
  *((_QWORD *)this + 31) = 0;
  std::wstring::wstring((RdpEncoder *)((char *)this + 256));
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)this + 38) = 0;
  `eh vector constructor iterator'(
    (char *)this + 312,
    8u,
    5u,
    (void (*)(void *))wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&void CloseThreadpoolWork(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&void CloseThreadpoolWork(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>,
    (void (*)(void *))Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>);
  *(_QWORD *)this = &RdpEncoder::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &RdpEncoder::`vftable'{for `VirtualDevice<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>,ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>>'};
  *((_QWORD *)this + 44) = &RdpEncoder::`vftable'{for `IRdpEncoder'};
  *((_QWORD *)this + 45) = &RdpEncoder::`vftable'{for `IVmTimerHandler'};
  *((_QWORD *)this + 46) = &RdpEncoder::`vftable'{for `IRDP4VSEvents'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &RdpEncoder::`vftable'{for `Vml::VmSharableObject'};
  Vml::VmMethodDelegate<RdpEncoder,void,>::VmMethodDelegate<RdpEncoder,void,>((RdpEncoder *)((char *)this + 376));
  Vml::VmMethodDelegate<RdpEncoder,void,>::VmMethodDelegate<RdpEncoder,void,>((RdpEncoder *)((char *)this + 504));
  Vml::VmMethodDelegate<RdpEncoder,void,>::VmMethodDelegate<RdpEncoder,void,>((RdpEncoder *)((char *)this + 632));
  Vml::VmMethodDelegate<RdpEncoder,void,>::VmMethodDelegate<RdpEncoder,void,>((RdpEncoder *)((char *)this + 760));
  Vml::VmMethodDelegate<RdpEncoder,void,>::VmMethodDelegate<RdpEncoder,void,>((RdpEncoder *)((char *)this + 888));
  Vml::VmAsyncEvent<>::VmAsyncEvent<>((RdpEncoder *)((char *)this + 1016), v2, v3);
  Vml::VmAsyncEvent<>::VmAsyncEvent<>((RdpEncoder *)((char *)this + 1144), v4, v5);
  Vml::VmAsyncEvent<>::VmAsyncEvent<>((RdpEncoder *)((char *)this + 1272), v6, v7);
  Vml::VmAsyncEvent<>::VmAsyncEvent<>((RdpEncoder *)((char *)this + 1400), v8, v9);
  *((_QWORD *)this + 191) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 1536));
  *((_QWORD *)this + 197) = 0;
  *((_QWORD *)this + 198) = 0;
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>>>((char *)this + 1592);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>>>((char *)this + 1608);
  *((_DWORD *)this + 406) = 640;
  *((_DWORD *)this + 407) = 400;
  *((_DWORD *)this + 408) = v10 + 16;
  *((_DWORD *)this + 409) = v10 + 16;
  *((_QWORD *)this + 205) = v10;
  *((_QWORD *)this + 206) = v10;
  v11 = operator new((unsigned int)(v10 + 56));
  *v11 = v11;
  v11[1] = v11;
  v11[2] = v11;
  *((_WORD *)v11 + 12) = 257;
  *((_QWORD *)this + 205) = v11;
  *((_DWORD *)this + 414) = 0;
  *((_QWORD *)this + 208) = 0;
  *((_QWORD *)this + 209) = 0;
  *((_QWORD *)this + 210) = 0;
  Vml::VmOrderedThreadpoolDispatcher::VmOrderedThreadpoolDispatcher((RdpEncoder *)((char *)this + 1696));
  ??0?$unique_any_t_V?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil___wil__QEAA_XZ((RdpEncoder *)((char *)this + 2128));
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, int (*)(unsigned __int64), &int closesocket(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, -1, unsigned __int64>>> *)(v12 + 2136));
  *(_DWORD *)(v13 + 40176) = 256;
  *(_WORD *)(v13 + 40180) = 0;
  qword_18008B0C0 = v13;
  *(_OWORD *)(v13 + 2016) = 0;
  *(_OWORD *)(v13 + 2032) = 0;
  *(_OWORD *)(v13 + 2048) = 0;
  *(_QWORD *)(v13 + 2064) = 0;
  *(_OWORD *)(v13 + 2072) = 0;
  *(_OWORD *)(v13 + 2088) = 0;
  *(_OWORD *)(v13 + 2104) = 0;
  *(_QWORD *)(v13 + 2120) = 0;
  Vml::VmSharableObject::ComposeWith<RdpEncoder>(
    (Vml::VmSharableObject *)(*(int *)(*(_QWORD *)(v13 + 1704) + 4LL) + v13 + 1704),
    (RdpEncoder *)v13);
  Vml::VmSharableObject::ComposeWith<RdpEncoder>((RdpEncoder *)((char *)this + 1016), this);
  Vml::VmSharableObject::ComposeWith<RdpEncoder>((RdpEncoder *)((char *)this + 376), this);
  *((_QWORD *)this + 60) = this;
  *((_QWORD *)this + 61) = RdpEncoder::OnMouseInputTypeChangedEvent;
  *((_DWORD *)this + 124) = 0;
  *((_DWORD *)this + 125) = 0;
  v14 = this;
  Vml::VmSharableObject::ComposeWith<RdpEncoder>((RdpEncoder *)((char *)this + 1144), this);
  Vml::VmSharableObject::ComposeWith<RdpEncoder>((RdpEncoder *)((char *)this + 504), this);
  *((_QWORD *)this + 76) = this;
  *((_QWORD *)this + 77) = RdpEncoder::OnKeyboardLedStateChangedEvent;
  *((_QWORD *)this + 78) = 0;
  Vml::VmSharableObject::ComposeWith<RdpEncoder>((RdpEncoder *)((char *)this + 1272), this);
  Vml::VmSharableObject::ComposeWith<RdpEncoder>((RdpEncoder *)((char *)this + 632), this);
  *((_QWORD *)this + 92) = this;
  *((_QWORD *)this + 93) = RdpEncoder::OnPointerShapeChangedEvent;
  *((_QWORD *)this + 94) = 0;
  Vml::VmSharableObject::ComposeWith<RdpEncoder>((RdpEncoder *)((char *)this + 1400), this);
  Vml::VmSharableObject::ComposeWith<RdpEncoder>((RdpEncoder *)((char *)v14 + 760), v14);
  *((_QWORD *)this + 108) = this;
  *((_QWORD *)this + 109) = RdpEncoder::OnPointerPositionChangedEvent;
  *((_QWORD *)this + 110) = 0;
  Vml::VmSharableObject::ComposeWith<RdpEncoder>((RdpEncoder *)((char *)v14 + 888), v14);
  *((_QWORD *)this + 124) = this;
  *((_QWORD *)this + 125) = RdpEncoder::OnInvalidRect;
  *((_QWORD *)this + 126) = 0;
  *((_QWORD *)this + 58) = (char *)this + 1696;
  *((_QWORD *)this + 74) = (char *)this + 1696;
  *((_QWORD *)this + 90) = (char *)this + 1696;
  *((_QWORD *)this + 106) = (char *)this + 1696;
  *((_QWORD *)this + 122) = (char *)this + 1696;
  *((_DWORD *)this + 114) = 1;
  *((_DWORD *)this + 146) = 1;
  *((_DWORD *)this + 178) = 1;
  *((_DWORD *)this + 210) = 1;
  return this;
}

// ==================== 0x1800338a0: RdpEncoder::~RdpEncoder(void) ====================
void __fastcall RdpEncoder::~RdpEncoder(RdpEncoder *this)
{
  ServiceDependencies<struct ISecurityManager, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource, struct OptionalService<struct IVmInputController>>::Mixin<class ConfigurationSchema<Config::Devices::Video::RdpEncoder, 256, 256, 4294967295>::Mixin<VirtualDeviceBaseLegacy>> *v1; // rdi
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  qword_18008B0C0 = 0;
  v1 = (RdpEncoder *)((char *)this + 24);
  *(_QWORD *)this = &RdpEncoder::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &RdpEncoder::`vftable'{for `VirtualDevice<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>,ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>>'};
  *((_QWORD *)this + 44) = &RdpEncoder::`vftable'{for `IRdpEncoder'};
  *((_QWORD *)this + 45) = &RdpEncoder::`vftable'{for `IVmTimerHandler'};
  *((_QWORD *)this + 46) = &RdpEncoder::`vftable'{for `IRDP4VSEvents'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &RdpEncoder::`vftable'{for `Vml::VmSharableObject'};
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((RdpEncoder *)((char *)this + 2136));
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((RdpEncoder *)((char *)this + 2128));
  Vml::VmOrderedThreadpoolDispatcher::`vbase destructor'((Vml::VmSharableObject **)this + 212);
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((RdpEncoder *)((char *)this + 1680));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((RdpEncoder *)((char *)this + 1672));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((RdpEncoder *)((char *)this + 1664));
  std::map<unsigned long,std::shared_ptr<RemoteConnection>>::~map<unsigned long,std::shared_ptr<RemoteConnection>>((RdpEncoder *)((char *)this + 1640));
  v3 = *((std::_Ref_count_base **)this + 202);
  if ( v3 != nullptr )
    std::_Ref_count_base::_Decref(v3);
  v4 = *((std::_Ref_count_base **)this + 200);
  if ( v4 != nullptr )
    std::_Ref_count_base::_Decref(v4);
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((RdpEncoder *)((char *)this + 1584));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((RdpEncoder *)((char *)this + 1576));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 1536));
  std::unique_ptr<NamedPipeListenerBinding>::~unique_ptr<NamedPipeListenerBinding>((RdpEncoder *)((char *)this + 1528));
  Vml::VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::~VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>((Vml::VmSharableObject **)this + 175);
  Vml::VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::~VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>((Vml::VmSharableObject **)this + 159);
  Vml::VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::~VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>((Vml::VmSharableObject **)this + 143);
  Vml::VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::~VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>((Vml::VmSharableObject **)this + 127);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 111);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 95);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 79);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 63);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 47);
  ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::Mixin<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::~Mixin<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>(v1);
  Vml::VmComLockServerImp<0>::~VmComLockServerImp<0>(v1);
}

// ==================== 0x180033c48: RdpEncoder::AddPerfCounters(void) ====================
__int64 __fastcall RdpEncoder::AddPerfCounters(RdpEncoder *this)
{
  unsigned int v2; // ebx
  signed int started; // edi
  PPERF_COUNTERSET_INSTANCE **v4; // r14
  ULONG v5; // edx
  ULONG i; // esi
  ULONG Id; // [rsp+20h] [rbp-18h]
  ULONG Ida; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  started = PerfStartProvider(&RemotePerfProviderGuid, nullptr, &RemotePerfProvider);
  if ( started != 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x2A4,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
      (const char *)0x8000FFFFLL,
      Id);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
      VmlDebugTraceEx(0, (__int64)&off_18005C2D8);
LABEL_18:
    if ( started > 0 )
      v2 = (unsigned __int16)started | 0x80070000;
    else
      v2 = started;
    if ( RemotePerfProvider != nullptr )
    {
      PerfStopProvider(RemotePerfProvider);
      RemotePerfProvider = nullptr;
    }
    return v2;
  }
  started = PerfSetCounterSetInfo(RemotePerfProvider, &HvVmRemotingCounterSetInfo, 0x68u);
  if ( started != 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x2AF,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
      (const char *)0x8000FFFFLL,
      Id);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
      VmlDebugTraceEx(0, (__int64)&off_18005C2F0);
    goto LABEL_18;
  }
  std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((RdpEncoder *)((char *)this + 64));
  v4 = (PPERF_COUNTERSET_INSTANCE **)((char *)this + 2144);
  started = VmPerfCreateInstance2(
              RemotePerfProvider,
              &HvVmRemotingCounterSetGuid,
              (wchar_t *)L"Remoting",
              v5,
              (__int64)this + 2144);
  if ( started != 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x2BD,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
      (const char *)0x8000FFFFLL,
      Ida);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
      VmlDebugTraceEx(0, (__int64)&off_18005C2C0);
    goto LABEL_18;
  }
  *((_QWORD *)this + 269) = &unk_18008A1C8;
  for ( i = 1; i <= HvVmRemotingCounterSetInfo.NumCounters; ++i )
  {
    if ( *v4 == nullptr )
    {
      started = 87;
LABEL_16:
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x2D0,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)0x8000FFFFLL,
        Ida);
      if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
        VmlDebugTraceEx(0, (__int64)&off_18005C2A8);
      goto LABEL_18;
    }
    started = PerfSetULongCounterValue(RemotePerfProvider, **v4, i, 0);
    if ( started != 0 )
      goto LABEL_16;
  }
  return v2;
}

// ==================== 0x180033e70: [thunk]:RdpEncoder::AddRef`adjustor{328}' (void) ====================
unsigned int __fastcall RdpEncoder::AddRef(__int64 a1)
{
  return RdpEncoder::AddRef((RdpEncoder *)(a1 - 328));
}

// ==================== 0x180033e90: [thunk]:RdpEncoder::AddRef`adjustor{336}' (void) ====================
unsigned int __fastcall RdpEncoder::AddRef(__int64 a1)
{
  return RdpEncoder::AddRef((RdpEncoder *)(a1 - 336));
}

// ==================== 0x180033ea4: RdpEncoder::AltGrKeyboardHandlingIsWanted(void) ====================
// Hidden C++ exception states: #wind=1
bool __fastcall RdpEncoder::AltGrKeyboardHandlingIsWanted(RdpEncoder *this)
{
  bool v1; // bl
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  HKEY phkResult; // [rsp+28h] [rbp-20h] BYREF

  phkResult = nullptr;
  v3 = 0;
  try
  {
    if ( (unsigned int)Vml::VmRegistryKey::Open(
                         &phkResult,
                         HKEY_LOCAL_MACHINE,
                         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization\\Worker",
                         0x20019u) != 0 )
      Vml::VmRegistryKey::QueryValue((Vml::VmRegistryKey *)&phkResult, L"KeyboardWorkaroundEnabled", &v3);
  }
  catch ( ... )
  {
  }
  v1 = v3 != 0;
  Vml::VmRegistryKey::Close(&phkResult);
  return v1;
}

// ==================== 0x180033f40: RdpEncoder::ClearPendingCtrlTimer(void) ====================
void __fastcall RdpEncoder::ClearPendingCtrlTimer(RdpEncoder *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 210) + 88LL))(*((_QWORD *)this + 210), 0);
}

// ==================== 0x180033f60: RdpEncoder::Connect(void *) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall RdpEncoder::Connect(RdpEncoder *this, SOCKET a2)
{
  DWORD CurrentProcessId; // eax
  const char *v6; // r9
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-2D8h] BYREF
  _BYTE v9[24]; // [rsp+28h] [rbp-2D0h] BYREF
  __int128 v10; // [rsp+40h] [rbp-2B8h] BYREF
  __int64 v11; // [rsp+50h] [rbp-2A8h] BYREF
  struct _WSAPROTOCOL_INFOW ProtocolInfo; // [rsp+60h] [rbp-298h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(0xC0DAu, L"Incoming connection.\n");
  if ( *((_BYTE *)this + 39828) != 0 )
    return 0;
  RdpEncoder::InitializeRdp4Vs((RdpEncoder *)((char *)this - 352), false);
  v10 = 0;
  v11 = 0;
  Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>((Vml::VmComPtr<struct IRDP4VS> *)&v8, (RdpEncoder *)((char *)this + 1224));
  std::shared_ptr<RemoteConnection>::shared_ptr<RemoteConnection>(
    (std::shared_ptr<class RemoteConnection> *)v9,
    (RdpEncoder *)((char *)this + 1240));
  Rdp4VsPtr::Rdp4VsPtr(&v10, v9);
  memset_0(&ProtocolInfo, 0, sizeof(ProtocolInfo));
  CurrentProcessId = GetCurrentProcessId();
  if ( WSADuplicateSocketW(a2, CurrentProcessId, &ProtocolInfo) != 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x687,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
      v6);
  Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
    (Vml::VmComPtr<struct IRDP4VS> *)&v8,
    (const struct Vml::VmComPtr<struct IRDP4VS> *)&v11);
  v7 = (*(__int64 (__fastcall **)(__int64, struct _WSAPROTOCOL_INFOW *, __int64))(*(_QWORD *)v8 + 40LL))(
         v8,
         &ProtocolInfo,
         628);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x689,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
      (const char *)(unsigned int)v7,
      v8);
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v8);
  Rdp4VsPtr::~Rdp4VsPtr((Rdp4VsPtr *)&v10);
  return 0;
}

// ==================== 0x1800340f0: RdpEncoder::CreateRDPStream(void *,void *,int,IUnknown * *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall RdpEncoder::CreateRDPStream(RdpEncoder *this, SOCKET a2, void *a3, int a4, IUnknown **a5)
{
  int IsDebugTraceEnabled; // eax
  RdpEncoder *v10; // rcx
  DWORD CurrentProcessId; // eax
  const char *v12; // r9
  int v13; // eax
  const char *v14; // r9
  int v15; // eax
  int v16; // eax
  __int64 result; // rax
  int v18; // [rsp+20h] [rbp-308h]
  _BYTE v19[24]; // [rsp+30h] [rbp-2F8h] BYREF
  IUnknown *v20; // [rsp+48h] [rbp-2E0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-2D8h] BYREF
  __int128 v22; // [rsp+58h] [rbp-2D0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-2C0h] BYREF
  struct _WSAPROTOCOL_INFOW ProtocolInfo; // [rsp+70h] [rbp-2B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  *a5 = nullptr;
  IsDebugTraceEnabled = VmlIsDebugTraceEnabled(0xC0DAu);
  if ( IsDebugTraceEnabled != 0 )
    VmlDebugTrace(0xC0DAu, L"CreateRDPStream.\n");
  try
  {
    v20 = nullptr;
    v10 = (RdpEncoder *)((char *)this - 352);
    if ( a4 != 0 )
    {
      RdpEncoder::InitializeRdp4Vs(v10, true);
      v22 = 0;
      v23 = 0;
      Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
        (Vml::VmComPtr<struct IRDP4VS> *)&v21,
        (RdpEncoder *)((char *)this + 1224));
      std::shared_ptr<RemoteConnection>::shared_ptr<RemoteConnection>(
        (std::shared_ptr<class RemoteConnection> *)v19,
        (RdpEncoder *)((char *)this + 1240));
      Rdp4VsPtr::Rdp4VsPtr(&v22, v19);
      memset_0(&ProtocolInfo, 0, sizeof(ProtocolInfo));
      CurrentProcessId = GetCurrentProcessId();
      if ( WSADuplicateSocketW(a2, CurrentProcessId, &ProtocolInfo) != 0 )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x61E,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
          v12);
      Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
        (Vml::VmComPtr<struct IRDP4VS> *)&v21,
        (const struct Vml::VmComPtr<struct IRDP4VS> *)&v23);
      v13 = (*(__int64 (__fastcall **)(__int64, struct _WSAPROTOCOL_INFOW *, __int64, IUnknown **))(*(_QWORD *)v21
                                                                                                  + 144LL))(
              v21,
              &ProtocolInfo,
              628,
              &v20);
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x620,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
          (const char *)(unsigned int)v13,
          v18);
      Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v21);
      Rdp4VsPtr::~Rdp4VsPtr((Rdp4VsPtr *)&v22);
    }
    else
    {
      RdpEncoder::InitializeRdp4VsNamedPipe(v10);
      v21 = 0;
      v15 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 154))(
              *((_QWORD *)this + 154),
              &IID_IRDP4VSNamedPipe,
              &v21);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x62C,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
          (const char *)(unsigned int)v15,
          v18);
      v16 = (*(__int64 (__fastcall **)(__int64, void *, IUnknown **))(*(_QWORD *)v21 + 32LL))(v21, a3, &v20);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x62E,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
          (const char *)(unsigned int)v16,
          v18);
      Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v21);
    }
    *a5 = v20;
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x637,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
                           v14);
  }
  return result;
}

// ==================== 0x180034330: RdpEncoder::CtrlAfterAll(_KEYBOARD_INPUT_DATA *) ====================
void __fastcall RdpEncoder::CtrlAfterAll(RdpEncoder *this, _KEYBOARD_INPUT_DATA *a2)
{
  RdpEncoder::SendLeftCtrl(this);
  RdpEncoder::ClearPendingCtrlTimer(this);
  *((_BYTE *)this + 40181) = 0;
  RdpEncoder::SendKeystroke(this, a2);
}

// ==================== 0x180034370: RdpEncoder::EatCtrl(_KEYBOARD_INPUT_DATA *) ====================
void __fastcall RdpEncoder::EatCtrl(RdpEncoder *this, _KEYBOARD_INPUT_DATA *a2)
{
  RdpEncoder::ClearPendingCtrlTimer(this);
  *((_BYTE *)this + 40181) = 0;
  RdpEncoder::SendKeystroke(this, a2);
}

// ==================== 0x1800343b0: RdpEncoder::EnumerateConnections(ulong *,_REMOTE_CONNECTION_PROPERTIES * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdpEncoder::EnumerateConnections(
        RdpEncoder *this,
        unsigned int *a2,
        struct _REMOTE_CONNECTION_PROPERTIES **a3)
{
  unsigned __int64 v6; // rcx
  struct _REMOTE_CONNECTION_PROPERTIES *v7; // rax
  struct _REMOTE_CONNECTION_PROPERTIES *v8; // rdi
  __int64 v9; // rdx
  struct _REMOTE_CONNECTION_PROPERTIES *v10; // r15
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  RemoteConnection *v14[2]; // [rsp+28h] [rbp-50h] BYREF
  __int128 v15; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    if ( a2 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6D3,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)0x80004003LL,
        v13);
    if ( a3 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6D4,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)0x80004003LL,
        v13);
    v15 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v15, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1184));
    v6 = *((_QWORD *)this + 162);
    if ( v6 != 0 )
    {
      if ( v6 > 0xFFFFFFFFFFFFFFFLL )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x5F8,
          (unsigned int)"onecore\\vm\\common\\vml\\VmMemory.h",
          (const char *)0x8007000ELL,
          v13);
      v7 = (struct _REMOTE_CONNECTION_PROPERTIES *)CoTaskMemAlloc(16 * v6);
      v8 = v7;
      if ( v7 == nullptr )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x5FF,
          (unsigned int)"onecore\\vm\\common\\vml\\VmMemory.h",
          (const char *)0x8007000ELL,
          v13);
      v9 = **((_QWORD **)this + 161);
      v13 = v9;
      v10 = v7;
      while ( *(_BYTE *)(v9 + 25) == 0 )
      {
        *(_OWORD *)v14 = 0;
        std::shared_ptr<RemoteConnection>::shared_ptr<RemoteConnection>(
          (std::shared_ptr<class RemoteConnection> *)v14,
          (const struct std::shared_ptr<class RemoteConnection> *)(v9 + 40));
        RemoteConnection::GetRemoteConnectionProperties(v14[0], v10);
        v10 = (struct _REMOTE_CONNECTION_PROPERTIES *)((char *)v10 + 16);
        if ( v14[1] != nullptr )
          std::_Ref_count_base::_Decref(v14[1]);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::shared_ptr<RemoteConnection>>>>,std::_Iterator_base0>::operator++((std::_Tree_unchecked_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned long const, class std::shared_ptr<RemoteConnection>>>>, struct std::_Iterator_base0> *)&v13);
        v9 = v13;
      }
      *a3 = v8;
      CoTaskMemFree(nullptr);
    }
    *a2 = *((_DWORD *)this + 324);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v15);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6EC,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
                           v11);
  }
  return result;
}

// ==================== 0x180034550: RdpEncoder::GetClientCount(uint *) ====================
__int64 __fastcall RdpEncoder::GetClientCount(RdpEncoder *this, unsigned int *a2)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 == nullptr )
    return 2147500035LL;
  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1184));
  *a2 = *((_DWORD *)this + 324);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  return 0;
}

// ==================== 0x1800345d0: RdpEncoder::GetConnectionProperties(ulong,_REMOTE_CONNECTION_PROPERTIES *) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall RdpEncoder::GetConnectionProperties(
        RdpEncoder *this,
        unsigned int a2,
        struct _REMOTE_CONNECTION_PROPERTIES *a3)
{
  unsigned int v7; // [rsp+20h] [rbp-38h]
  RemoteConnection *v8[2]; // [rsp+28h] [rbp-30h] BYREF
  __int128 v9; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1184));
  *(_OWORD *)v8 = 0;
  RdpEncoder::GetRemoteConnection((char *)this - 352, v8, a2);
  if ( v8[0] == nullptr )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x6B0,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
      (const char *)0x490,
      v7);
  RemoteConnection::GetRemoteConnectionProperties(v8[0], a3);
  if ( v8[1] != nullptr )
    std::_Ref_count_base::_Decref(v8[1]);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  return 0;
}

// ==================== 0x1800347a4: RdpEncoder::GetRemoteConnection(ulong) ====================
_QWORD *__fastcall RdpEncoder::GetRemoteConnection(__int64 a1, _QWORD *a2, int a3)
{
  _QWORD *v3; // rbx
  struct std::shared_ptr<class RemoteConnection> *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  *a2 = 0;
  v3 = (_QWORD *)(a1 + 1640);
  a2[1] = 0;
  v9 = 0;
  std::map<unsigned long,std::shared_ptr<RemoteConnection>>::find(a1 + 1640, &v9, &v11);
  if ( v9 == *v3 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"Unable to find a matching connection in the connection map.\n");
  }
  else
  {
    v5 = std::shared_ptr<RemoteConnection>::shared_ptr<RemoteConnection>(
           (std::shared_ptr<class RemoteConnection> *)&v9,
           (const struct std::shared_ptr<class RemoteConnection> *)(v9 + 40));
    v6 = *(_QWORD *)v5;
    *(_QWORD *)v5 = *a2;
    *a2 = v6;
    v7 = *((_QWORD *)v5 + 1);
    *((_QWORD *)v5 + 1) = a2[1];
    a2[1] = v7;
    if ( v10 != nullptr )
      std::_Ref_count_base::_Decref(v10);
  }
  return a2;
}

// ==================== 0x180034874: RdpEncoder::HandleAltGrKeyboardPacket(_KEYBOARD_INPUT_DATA *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall RdpEncoder::HandleAltGrKeyboardPacket(RdpEncoder *this, _KEYBOARD_INPUT_DATA *a2)
{
  USHORT Flags; // dx
  __int64 v5; // rbx
  __int16 MakeCode; // ax
  char v7; // cl
  __int16 v8; // dx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  Flags = a2->Flags;
  v5 = 2;
  if ( (Flags & 0x20) == 0 )
  {
    MakeCode = (unsigned __int8)a2->MakeCode;
    v7 = Flags & 1;
    v8 = Flags & 2;
    if ( MakeCode == 29 )
    {
      if ( v8 == 0 && v7 == 0 )
        v5 = 0;
    }
    else if ( MakeCode == 56 && v8 != 0 && v7 == 0 )
    {
      v5 = 1;
    }
  }
  v9 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1536));
  (*(&RdpEncoder::m_StateRoutine
   + 4 * *((unsigned __int8 *)this + 40181)
   + 2 * v5
   + 2 * *((unsigned __int8 *)this + 40181)))(
    (RdpEncoder *)((char *)this
                 + *(int *)(*((int *)&RdpEncoder::m_StateRoutine
                            + 8 * *((unsigned __int8 *)this + 40181)
                            + 4 * v5
                            + 4 * *((unsigned __int8 *)this + 40181)
                            + 3)
                          + *((_QWORD *)this + 1))
                 + *((int *)&RdpEncoder::m_StateRoutine
                   + 8 * *((unsigned __int8 *)this + 40181)
                   + 4 * v5
                   + 4 * *((unsigned __int8 *)this + 40181)
                   + 2)
                 + 8),
    a2);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
}

// ==================== 0x180034cb0: RdpEncoder::Initialize(IVirtualDeviceRepository *,unsigned __int64,IUnknown *) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall RdpEncoder::Initialize(
        RdpEncoder *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  HANDLE EventW; // rax
  const char *v10; // r9
  int v11; // eax
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *Handle; // rax
  int v13; // eax
  int v15; // [rsp+20h] [rbp-98h]
  _BYTE v16[8]; // [rsp+40h] [rbp-78h] BYREF
  RdpEncoder *v17; // [rsp+48h] [rbp-70h]
  int v18; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v19[64]; // [rsp+58h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v17 = this;
  v5 = ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::Mixin<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(
         this,
         a2,
         a3,
         a4);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x117,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
      (const char *)(unsigned int)v5,
      v15);
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 39) + 40LL))(
         *((_QWORD *)this + 39),
         ((unsigned __int64)this + 336) & -(__int64)(this != (RdpEncoder *)24),
         (char *)this + 1656);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x119,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
      (const char *)(unsigned int)v6,
      v15);
  v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 39) + 40LL))(
         *((_QWORD *)this + 39),
         ((unsigned __int64)this + 336) & -(__int64)(this != (RdpEncoder *)24),
         (char *)this + 1648);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11A,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
      (const char *)(unsigned int)v7,
      v15);
  v18 = 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 36) + 96LL))(*((_QWORD *)this + 36), &v18);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11D,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
      (const char *)(unsigned int)v8,
      v15);
  *((_BYTE *)this + 40156) = v18 != 0;
  EventW = CreateEventW(nullptr, true, true, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (RdpEncoder *)((char *)this + 2104),
    EventW);
  if ( ((*((_QWORD *)this + 263) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x121,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
      v10);
  v11 = RdpEncoder::PreloadResources((RdpEncoder *)((char *)this - 24));
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x123,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
      (const char *)(unsigned int)v11,
      v15);
  if ( *((_QWORD *)this + 31) != 0 )
  {
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19,
      &word_18005E908);
    Handle = (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)VmHandleBrokerUtils::GetHandle(v16, *((_QWORD *)this + 38), v19);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
      (RdpEncoder *)((char *)this + 2112),
      Handle);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)v16);
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
  }
  v13 = RdpEncoder::AddPerfCounters((RdpEncoder *)((char *)this - 24));
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x12D,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
      (const char *)(unsigned int)v13,
      v15);
  return 0;
}

// ==================== 0x180034efc: RdpEncoder::InitializeRdp4Vs(bool) ====================
// Hidden C++ exception states: #wind=10
void __fastcall RdpEncoder::InitializeRdp4Vs(RdpEncoder *this, char a2)
{
  _QWORD *v4; // r12
  struct std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_CERT_CONTEXT const *, int (*)(_CERT_CONTEXT const *), &int CertFreeCertificateContext(_CERT_CONTEXT const *), struct wistd::integral_constant<unsigned __int64, 0>, _CERT_CONTEXT const *, _CERT_CONTEXT const *, 0, std::nullptr_t>>>> *v5; // r8
  HMODULE LibraryW; // rax
  HMODULE v7; // rcx
  FARPROC ProcAddress; // rax
  const char *v9; // r9
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  const unsigned __int16 *v16; // rax
  const unsigned __int16 *v17; // rax
  int v18; // eax
  std::_String_val<struct std::_Simple_types<unsigned short>> *v19; // r14
  std::_String_val<struct std::_Simple_types<unsigned short>> *i; // rbx
  __int64 v21; // rsi
  struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_CERT_CONTEXT const *, int (*)(_CERT_CONTEXT const *), &int CertFreeCertificateContext(_CERT_CONTEXT const *), struct wistd::integral_constant<unsigned __int64, 0>, _CERT_CONTEXT const *, _CERT_CONTEXT const *, 0, std::nullptr_t>>> *v22; // r13
  const unsigned __int16 **v23; // rdi
  __int64 v24; // rcx
  __int64 (__fastcall *v25)(__int64, char *, char *, _CERT_CONTEXT *); // rdi
  void *v26; // r12
  int v27; // eax
  struct std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_CERT_CONTEXT const *, int (*)(_CERT_CONTEXT const *), &int CertFreeCertificateContext(_CERT_CONTEXT const *), struct wistd::integral_constant<unsigned __int64, 0>, _CERT_CONTEXT const *, _CERT_CONTEXT const *, 0, std::nullptr_t>>>> *v28; // r8
  const char *v29; // r9
  int v30; // [rsp+28h] [rbp-E0h]
  int v31; // [rsp+28h] [rbp-E0h]
  int v32; // [rsp+28h] [rbp-E0h]
  unsigned __int64 v33; // [rsp+28h] [rbp-E0h]
  const unsigned __int16 *v35[2]; // [rsp+70h] [rbp-98h] BYREF
  char v36; // [rsp+80h] [rbp-88h]
  _BYTE v37[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v38[32]; // [rsp+A8h] [rbp-60h] BYREF
  struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_CERT_CONTEXT const *, int (*)(_CERT_CONTEXT const *), &int CertFreeCertificateContext(_CERT_CONTEXT const *), struct wistd::integral_constant<unsigned __int64, 0>, _CERT_CONTEXT const *, _CERT_CONTEXT const *, 0, std::nullptr_t>>> *v39[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-30h]
  _CERT_CONTEXT *v41; // [rsp+E0h] [rbp-28h] BYREF
  void *v42[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v43; // [rsp+F8h] [rbp-10h]
  std::_String_val<struct std::_Simple_types<unsigned short>> *v44[2]; // [rsp+100h] [rbp-8h] BYREF
  __int64 v45; // [rsp+110h] [rbp+8h]
  void *v46[2]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v47; // [rsp+128h] [rbp+20h]
  __int128 v48; // [rsp+130h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v41 = nullptr;
  ??0?$unique_any_t_V?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil___wil__QEAA_XZ((wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &void CloseThreadpoolWork(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>> *)&v41);
  *(__m128i *)v39 = 0;
  v40 = 0;
  *(__m128i *)v44 = 0;
  v45 = 0;
  *(__m128i *)v42 = 0;
  v43 = 0;
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 209) + 88LL))(*((_QWORD *)this + 209), 0);
  v48 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v48, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1536));
  v4 = (_QWORD *)((char *)this + 1576);
  if ( *((_QWORD *)this + 197) != 0 )
  {
    if ( a2 != 0 )
      ++*((_DWORD *)this + 414);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v48);
    if ( v42[0] != nullptr )
    {
      std::_Deallocate<16,0>(v42[0], (v43 - (unsigned __int64)v42[0]) & 0xFFFFFFFFFFFFFFF8uLL);
      *(__m128i *)v42 = 0;
      v43 = 0;
    }
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v44);
    if ( v39[0] != nullptr )
    {
      std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>>>>(
        v39[0],
        v39[1],
        v5);
      std::_Deallocate<16,0>(v39[0], (v40 - (unsigned __int64)v39[0]) & 0xFFFFFFFFFFFFFFF8uLL);
      v40 = 0;
LABEL_43:
      *(__m128i *)v39 = 0;
    }
  }
  else
  {
    v35[1] = (const unsigned __int16 *)this;
    v36 = 1;
    LibraryW = LoadLibraryW(L"rdp4vs.dll");
    wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>>::reset(
      (RdpEncoder *)((char *)this + 1592),
      LibraryW);
    if ( *((_QWORD *)this + 199) == 0 || (v7 = **((HMODULE **)this + 199)) == nullptr )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
        VmlDebugTrace(0x40DAu, L"Unable to find rdp4vs.dll.\n");
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x194,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        v29);
    }
    ProcAddress = GetProcAddress(v7, "RDP4VS_CreateInstance");
    if ( ProcAddress == nullptr )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
        VmlDebugTrace(0x40DAu, L"Unable to find required function in rdp4vs.dll.\n");
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1A1,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        v9);
    }
    v10 = ((__int64 (__fastcall *)(GUID *, GUID *, char *))ProcAddress)(
            &CLSID_RDP4VS,
            &IID_IRDP4VS,
            (char *)this + 1576);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1A9,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v10,
        v30);
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v4 + 56LL))(
            *v4,
            *((unsigned int *)this + 406),
            *((unsigned int *)this + 407),
            *((unsigned int *)this + 408));
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1AE,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v11,
        v30);
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v4 + 72LL))(*v4, 0);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1B3,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v12,
        v30);
    v31 = *((_DWORD *)this + 522);
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v4 + 88LL))(
            *v4,
            *((unsigned int *)this + 518),
            *((unsigned int *)this + 519),
            *((unsigned int *)this + 521));
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1B8,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v13,
        v31);
    v32 = *((_DWORD *)this + 508);
    v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v4 + 96LL))(
            *v4,
            *((unsigned int *)this + 504),
            *((unsigned int *)this + 505),
            *((unsigned int *)this + 507));
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1BD,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v14,
        v32);
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v4 + 64LL))(*v4, 0);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C2,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v15,
        v32);
    wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<struct wil::details::resource_policy<_CERT_CONTEXT const *, int (*)(_CERT_CONTEXT const *), &int CertFreeCertificateContext(_CERT_CONTEXT const *), struct wistd::integral_constant<unsigned __int64, 0>, _CERT_CONTEXT const *, _CERT_CONTEXT const *, 0, std::nullptr_t>> *)&v41,
      nullptr);
    v16 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((RdpEncoder *)((char *)this + 64));
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38,
      v16);
    v17 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((RdpEncoder *)((char *)this + 32));
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37,
      v17);
    v18 = CertHelper::ChooseCertificate(
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38,
            (const _CERT_CONTEXT **)&v41);
    if ( v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C7,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v18,
        v32);
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38);
    CertHelper::GetTrustedIssuerCertificates((std::vector<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_CERT_CONTEXT const *, int (*)(_CERT_CONTEXT const *), &int CertFreeCertificateContext(_CERT_CONTEXT const *), struct wistd::integral_constant<unsigned __int64, 0>, _CERT_CONTEXT const *, _CERT_CONTEXT const *, 0, std::nullptr_t>>>, class std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_CERT_CONTEXT const *, int (*)(_CERT_CONTEXT const *), &int CertFreeCertificateContext(_CERT_CONTEXT const *), struct wistd::integral_constant<unsigned __int64, 0>, _CERT_CONTEXT const *, _CERT_CONTEXT const *, 0, std::nullptr_t>>>>> *)v39);
    CertHelper::GetAllowedHashAlgorithms((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v44);
    v19 = v44[1];
    for ( i = v44[0]; i != v19; i = (std::_String_val<struct std::_Simple_types<unsigned short>> *)((char *)i + 32) )
    {
      v35[0] = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(i);
      std::vector<unsigned short const *>::_Emplace_one_at_back<unsigned short const *>(
        (std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)v42,
        v35);
    }
    *(__m128i *)v46 = 0;
    v21 = 0;
    v47 = 0;
    v22 = v39[1];
    v23 = (const unsigned __int16 **)v39[0];
    if ( v39[0] != v39[1] )
    {
      do
      {
        v35[0] = *v23;
        std::vector<unsigned short const *>::_Emplace_one_at_back<unsigned short const *>(
          (std::vector<unsigned short const *, class std::allocator<unsigned short const *>> *)v46,
          v35);
        ++v23;
      }
      while ( v23 != (const unsigned __int16 **)v22 );
      v21 = v47;
    }
    v24 = *v4;
    v25 = *(__int64 (__fastcall **)(__int64, char *, char *, _CERT_CONTEXT *))(*(_QWORD *)*v4 + 24LL);
    v26 = v46[0];
    v33 = (unsigned __int64)v46[0] & -(__int64)(((char *)v46[1] - (char *)v46[0]) >> 3 != 0);
    v27 = v25(v24, (char *)this + 96, (char *)this + 368, v41);
    if ( v27 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1EC,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v27,
        v33);
    if ( a2 != 0 )
      ++*((_DWORD *)this + 414);
    if ( v26 != nullptr )
      std::_Deallocate<16,0>(v26, 8 * ((v21 - (__int64)v26) >> 3));
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v48);
    RdpEncoder::InvalidateScreen(this);
    Vml::VmAsyncEvent<>::Fire((RdpEncoder *)((char *)this + 1016));
    Vml::VmAsyncEvent<>::Fire((RdpEncoder *)((char *)this + 1144));
    Vml::VmAsyncEvent<>::Fire((RdpEncoder *)((char *)this + 1272));
    Vml::VmAsyncEvent<>::Fire((RdpEncoder *)((char *)this + 1400));
    if ( v42[0] != nullptr )
    {
      std::_Deallocate<16,0>(v42[0], (v43 - (unsigned __int64)v42[0]) & 0xFFFFFFFFFFFFFFF8uLL);
      *(__m128i *)v42 = 0;
      v43 = 0;
    }
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v44);
    if ( v39[0] != nullptr )
    {
      std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>>>>(
        v39[0],
        v39[1],
        v28);
      std::_Deallocate<16,0>(v39[0], (v40 - (unsigned __int64)v39[0]) & 0xFFFFFFFFFFFFFFF8uLL);
      v40 = 0;
      goto LABEL_43;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_CERT_CONTEXT const *, int (*)(_CERT_CONTEXT const *), &int CertFreeCertificateContext(_CERT_CONTEXT const *), struct wistd::integral_constant<unsigned __int64, 0>, _CERT_CONTEXT const *, _CERT_CONTEXT const *, 0, std::nullptr_t>> *)&v41);
}

// ==================== 0x180035558: RdpEncoder::InitializeRdp4VsNamedPipe(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall RdpEncoder::InitializeRdp4VsNamedPipe(RdpEncoder *this)
{
  _QWORD *v2; // r15
  HMODULE LibraryW; // rax
  HMODULE v4; // rcx
  FARPROC ProcAddress; // rax
  const char *v6; // r9
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  const char *v14; // r9
  int v15; // [rsp+20h] [rbp-88h]
  int v16; // [rsp+20h] [rbp-88h]
  int v17; // [rsp+20h] [rbp-88h]
  __int128 v18; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v18 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v18, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1536));
  v2 = (_QWORD *)((char *)this + 1584);
  if ( *((_QWORD *)this + 198) != 0 )
  {
    ++*((_DWORD *)this + 414);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v18);
  }
  else
  {
    LibraryW = LoadLibraryW(L"rdp4vs.dll");
    wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>>::reset(
      (RdpEncoder *)((char *)this + 1608),
      LibraryW);
    if ( *((_QWORD *)this + 201) == 0 || (v4 = **((HMODULE **)this + 201)) == nullptr )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
        VmlDebugTrace(0x40DAu, L"Unable to find rdp4vs.dll.\n");
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x23F,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        v14);
    }
    ProcAddress = GetProcAddress(v4, "RDP4VS_CreateInstance");
    if ( ProcAddress == nullptr )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
        VmlDebugTrace(0x40DAu, L"Unable to find required function in rdp4vs.dll.\n");
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x24C,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        v6);
    }
    v7 = ((__int64 (__fastcall *)(GUID *, GUID *, char *))ProcAddress)(&CLSID_RDP4VS, &IID_IRDP4VS, (char *)this + 1584);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x254,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v7,
        v15);
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v2 + 56LL))(
           *v2,
           *((unsigned int *)this + 406),
           *((unsigned int *)this + 407),
           *((unsigned int *)this + 408));
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x259,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v8,
        v15);
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 72LL))(*v2, 0);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x25E,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v9,
        v15);
    v16 = *((_DWORD *)this + 522);
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v2 + 88LL))(
            *v2,
            *((unsigned int *)this + 518),
            *((unsigned int *)this + 519),
            *((unsigned int *)this + 521));
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x263,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v10,
        v16);
    v17 = *((_DWORD *)this + 508);
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v2 + 96LL))(
            *v2,
            *((unsigned int *)this + 504),
            *((unsigned int *)this + 505),
            *((unsigned int *)this + 507));
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x268,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v11,
        v17);
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 64LL))(*v2, 0);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x26D,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v12,
        v17);
    v13 = (*(__int64 (__fastcall **)(_QWORD, char *, char *, _QWORD))(*(_QWORD *)*v2 + 24LL))(
            *v2,
            (char *)this + 96,
            (char *)this + 368,
            0);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x279,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v13,
        0);
    ++*((_DWORD *)this + 414);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v18);
    RdpEncoder::InvalidateScreen(this);
    Vml::VmAsyncEvent<>::Fire((RdpEncoder *)((char *)this + 1016));
    Vml::VmAsyncEvent<>::Fire((RdpEncoder *)((char *)this + 1144));
    Vml::VmAsyncEvent<>::Fire((RdpEncoder *)((char *)this + 1272));
    Vml::VmAsyncEvent<>::Fire((RdpEncoder *)((char *)this + 1400));
  }
}

// ==================== 0x180035958: RdpEncoder::InvalidateScreen(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall RdpEncoder::InvalidateScreen(RdpEncoder *this)
{
  __int64 v2; // rcx
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v3, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1536));
  v2 = *((_QWORD *)this + 208);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 176LL))(v2);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v3);
}

// ==================== 0x1800359d0: RdpEncoder::OnTrustedIssuerCertificatesChanged(ulong,uchar *) ====================
__int64 __fastcall RdpEncoder::OnTrustedIssuerCertificatesChanged(RdpEncoder *this, __int64 a2, unsigned __int8 *a3)
{
  RdpEncoder::TearDownRdp4Vs((RdpEncoder *)((char *)this - 352), true);
  return 0;
}

// ==================== 0x1800359f0: RdpEncoder::OnClientConnected(_RDP4VS_CONNECTION_INFO *,int *) ====================
void __fastcall RdpEncoder::OnClientConnected(RdpEncoder *this, struct _RDP4VS_CONNECTION_INFO *a2, int *a3)
{
  struct _RTL_CRITICAL_SECTION *v3; // r12
  const struct wil::DiagnosticsInfo *v6; // rdx
  struct wil::details::IFunctor *v7; // r9
  int v8; // esi
  int v9; // esi
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // esi
  struct _RTL_CRITICAL_SECTION *v14; // r14
  char v15; // r15
  int v16; // esi
  __int64 v17; // rdx
  __int128 v18; // xmm0
  std::_Ref_count_base *v19; // rbx
  int v20; // edx
  int v21; // r8d
  unsigned int v22; // edx
  int v23; // esi
  int v24; // r8d
  int v25; // esi
  const struct wil::DiagnosticsInfo *v26; // rdx
  struct wil::details::IFunctor *v27; // r9
  RdpEncoder *v28; // rcx
  int v29; // esi
  _QWORD *v30; // r8
  bool IsWanted; // al
  __int64 v32; // rcx
  std::_Ref_count_base **v33; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v34[3]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v35[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v36; // [rsp+68h] [rbp-98h]
  _QWORD v37[3]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v38; // [rsp+88h] [rbp-78h]
  __m128i v39; // [rsp+90h] [rbp-70h]
  struct _RDP4VS_CONNECTION_INFO *v40; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-58h] BYREF
  std::_Ref_count_base *v42[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v43; // [rsp+C0h] [rbp-40h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+C8h] [rbp-38h] BYREF
  std::_Ref_count_base *v45[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v46[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v47; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v48[2]; // [rsp+108h] [rbp+8h] BYREF
  _UNKNOWN *retaddr; // [rsp+158h] [rbp+58h]

  v3 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 1168);
  v40 = a2;
  v41 = 0;
  *a3 = 0;
  *(__m128i *)v45 = 0;
  *(_OWORD *)lpCriticalSection = 0;
  Vml::VmAutoLock::VmAutoLock(
    (Vml::VmAutoLock *)lpCriticalSection,
    (struct _RTL_CRITICAL_SECTION *)((char *)this + 1168));
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(0xC0DAu, L"Client is attempting to connect.\n");
  v33 = v45;
  v35[0] = retaddr;
  v35[1] = "onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp";
  v36 = 2948;
  v46[0] = &wil::details::functor_wrapper_void<<lambda_c95c3c24afdf7e321555e9cce1917ba9>>::`vftable';
  v46[1] = &v33;
  v35[2] = 0;
  v8 = wil::details::ResultFromException((wil::details *)v35, v6, (wil::SupportedExceptions)v46, v7);
  if ( v8 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this - 6) + 48LL))(*((_QWORD *)this - 6), &v41);
    if ( v9 >= 0 )
    {
      v10 = *((_QWORD *)v40 + 332);
      if ( *((_QWORD *)this + 145) != 0 && v10 == -1 )
        v10 = 0;
      v11 = *(_DWORD *)v40;
      v39 = *((__m128i *)this - 17);
      v12 = RemoteConnection::Initialize(v45[0], v11, v10);
      v13 = v12;
      if ( v12 >= 0 )
      {
        v14 = lpCriticalSection[1];
        v15 = 1;
        v16 = 0;
LABEL_20:
        while ( v15 != 0 && *((_QWORD *)this + 160) != 0 )
        {
          v15 = 0;
          v17 = **((_QWORD **)this + 159);
          v43 = v17;
          while ( *(_BYTE *)(v17 + 25) == 0 )
          {
            *(_OWORD *)v42 = 0;
            std::shared_ptr<RemoteConnection>::shared_ptr<RemoteConnection>(
              (std::shared_ptr<class RemoteConnection> *)v42,
              (const struct std::shared_ptr<class RemoteConnection> *)(v17 + 40));
            v19 = v42[0];
            if ( *((_DWORD *)v42[0] + 28) == 0 )
            {
              v15 = 1;
              v47 = v18;
              Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v47, (struct _RTL_CRITICAL_SECTION *)((char *)v42[0] + 8));
              if ( *((_DWORD *)v19 + 28) != 0 )
              {
                v16 = -2147467259;
              }
              else
              {
                *(_QWORD *)((char *)v19 + 100) = 0;
                *((_DWORD *)v19 + 28) = 1;
              }
              Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v47);
              if ( v16 < 0 )
              {
                if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
                  VmlDebugTrace(0x40DAu, L"Unable to mark connection for termination (0x%x).\n", (unsigned int)v16);
              }
              else
              {
                LeaveCriticalSection(v14);
                lpCriticalSection[1] = nullptr;
                v23 = RemoteConnection::ChangeMode(v19, v20, v21);
                if ( v23 < 0 )
                {
                  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
                    VmlDebugTrace(0x40DAu, L"Unable to set connection control state (0x%x).\n", (unsigned int)v23);
                }
                else
                {
                  v25 = RemoteConnection::Terminate(v19, v22, v24);
                  if ( v25 >= 0 )
                  {
                    lpCriticalSection[1] = v3;
                    v14 = v3;
                    EnterCriticalSection(v3);
                    v16 = 0;
                    if ( v42[1] != nullptr )
                      std::_Ref_count_base::_Decref(v42[1]);
                    goto LABEL_20;
                  }
                  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
                    VmlDebugTrace(0x40DAu, L"Unable to terminate client connection (0x%x).\n", (unsigned int)v25);
                }
              }
              if ( v42[1] != nullptr )
                std::_Ref_count_base::_Decref(v42[1]);
              goto LABEL_50;
            }
            if ( v42[1] != nullptr )
              std::_Ref_count_base::_Decref(v42[1]);
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::shared_ptr<RemoteConnection>>>>,std::_Iterator_base0>::operator++((std::_Tree_unchecked_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned long const, class std::shared_ptr<RemoteConnection>>>>, struct std::_Iterator_base0> *)&v43);
            v17 = v43;
          }
        }
        ResetEvent(*((HANDLE *)this + 220));
        v34[1] = &v40;
        v34[0] = (char *)this - 368;
        v34[2] = v45;
        v37[0] = retaddr;
        v37[1] = "onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp";
        v38 = 3070;
        v48[0] = &wil::details::functor_wrapper_void<<lambda_fc45ed353f01ef99f861d4c22c6caee2>>::`vftable';
        v48[1] = v34;
        v37[2] = 0;
        v29 = wil::details::ResultFromException((wil::details *)v37, v26, (wil::SupportedExceptions)v48, v27);
        if ( v29 >= 0 )
        {
          v30 = *((_QWORD **)this + 222);
          if ( v30 != nullptr )
            _InterlockedIncrement((volatile signed __int32 *)(*v30 + *(unsigned int *)(*((_QWORD *)this + 223) + 28LL)));
          IsWanted = RdpEncoder::AltGrKeyboardHandlingIsWanted(v28);
          RdpEncoder::ResetAltGrStateMachine((RdpEncoder *)((char *)this - 368), IsWanted);
          *a3 = 1;
        }
        else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
        {
          VmlDebugTrace(
            0x40DAu,
            L"Failed to insert connection entry into the connections map (0x%0x).\n",
            (unsigned int)v29);
        }
      }
      else if ( v12 == -2147024891 )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
          VmlDebugTrace(0xC0DAu, L"User is not authorized to view this VM.\n");
      }
      else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      {
        VmlDebugTrace(0x40DAu, L"Unable to initialize a new encoder connection (0x%x).\n", v13);
      }
    }
    else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
    {
      VmlDebugTrace(0x40DAu, L"Unable to create policy engine for authorization (0x%x).\n", (unsigned int)v9);
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
  {
    VmlDebugTrace(0x40DAu, L"Unable to allocate space for a new encoder connection (0x%x).\n", (unsigned int)v8);
  }
LABEL_50:
  v32 = *((_QWORD *)this + 162);
  if ( v32 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 160LL))(v32);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)lpCriticalSection);
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v41);
  if ( v45[1] != nullptr )
    std::_Ref_count_base::_Decref(v45[1]);
}

// ==================== 0x180035e70: RdpEncoder::OnClientDisconnected(ulong,long) ====================
void __fastcall RdpEncoder::OnClientDisconnected(RdpEncoder *this, int a2, int a3)
{
  struct std::_Tree_node<struct std::pair<unsigned long const, class std::shared_ptr<RemoteConnection>>, void *> *v5; // rax
  struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned long const, class std::shared_ptr<RemoteConnection>>, void *>> *v6; // rcx
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+28h] [rbp-30h] BYREF
  int v11; // [rsp+68h] [rbp+10h] BYREF

  v11 = a2;
  v10 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v10, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1168));
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(0xC0DAu, L"Client is disconnecting.\n");
  v9 = 0;
  std::map<unsigned long,std::shared_ptr<RemoteConnection>>::find((char *)this + 1272, &v9, &v11);
  if ( v9 == *((_QWORD *)this + 159) )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"Unable to find a connection in the connection map.\n");
  }
  else
  {
    v5 = (struct std::_Tree_node<struct std::pair<unsigned long const, class std::shared_ptr<RemoteConnection>>, void *> *)std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::shared_ptr<RemoteConnection>>>>::_Extract((RdpEncoder *)((char *)this + 1272));
    std::_Tree_node<std::pair<unsigned long const,std::shared_ptr<RemoteConnection>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<unsigned long const,std::shared_ptr<RemoteConnection>>,void *>>>(
      v6,
      v5);
    v7 = *((_QWORD **)this + 222);
    if ( v7 != nullptr )
      _InterlockedDecrement((volatile signed __int32 *)(*v7 + *(unsigned int *)(*((_QWORD *)this + 223) + 28LL)));
  }
  if ( *((_QWORD *)this + 160) == 0 )
    SetEvent(*((HANDLE *)this + 220));
  if ( a3 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
    VmlDebugTrace(0x40DAu, L"Client disconnected due to error (0x%x).\n", (unsigned int)a3);
  RdpEncoder::ResetAltGrStateMachine((RdpEncoder *)((char *)this - 368), false);
  v8 = *((_QWORD *)this + 162);
  if ( v8 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 160LL))(v8);
  RdpEncoder::SetCloseTimer((RdpEncoder *)((char *)this - 368));
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v10);
}

// ==================== 0x180035fe0: RdpEncoder::OnClientReady(ulong) ====================
// Hidden C++ exception states: #wind=2
void __fastcall RdpEncoder::OnClientReady(RdpEncoder *this, int a2)
{
  int v4; // edi
  const char *v5; // r9
  int v6; // [rsp+20h] [rbp-48h]
  int v7; // [rsp+20h] [rbp-48h]
  int v8; // [rsp+30h] [rbp-38h]
  std::_Ref_count_base *v9[2]; // [rsp+38h] [rbp-30h] BYREF
  __int128 v10; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v10, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1168));
  *(_OWORD *)v9 = 0;
  RdpEncoder::GetRemoteConnection((__int64)this - 368, v9, a2);
  try
  {
    if ( v9[0] == nullptr )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0xC99,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)0x8000FFFFLL,
        v6);
      if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
        VmlDebugTraceEx(0, (__int64)&off_18005C290);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC9A,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)0x80004005LL,
        v7);
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)v9[0] + 7) + 136LL))(
           *((_QWORD *)v9[0] + 7),
           *((unsigned int *)v9[0] + 24),
           *((unsigned int *)v9[0] + 25),
           *((unsigned int *)v9[0] + 26));
    if ( v4 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"Failure calling ChangeConnectionControlState (0x%x).\n", (unsigned int)v4);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xCA1,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v4,
        v6);
    if ( v9[1] != nullptr )
      std::_Ref_count_base::_Decref(v9[1]);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v10);
  }
  catch ( ... )
  {
    v8 = wil::details::in1diag3::Log_CaughtException(
           retaddr,
           (void *)0xCA3,
           (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
           v5);
    if ( v8 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"Failure calling OnReady for new connection (0x%x).\n", (unsigned int)v8);
  }
}

// ==================== 0x1800361d0: RdpEncoder::OnDisplaySettingsChanged(void) ====================
// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall RdpEncoder::OnDisplaySettingsChanged(RdpEncoder *this)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v8; // [rsp+20h] [rbp-78h]
  _BYTE v9[16]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v10; // [rsp+40h] [rbp-58h] BYREF
  int v11; // [rsp+48h] [rbp-50h] BYREF
  unsigned int v12; // [rsp+50h] [rbp-48h] BYREF
  __int128 v13; // [rsp+58h] [rbp-40h] BYREF
  __int128 v14; // [rsp+68h] [rbp-30h] BYREF
  __int64 v15; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v13 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v13, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1184));
  v2 = *((_QWORD *)this + 164);
  if ( v2 != 0 )
  {
    LODWORD(v10) = 0;
    v12 = 0;
    v11 = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64 *, int *))(*(_QWORD *)v2 + 104LL))(
           v2,
           &v12,
           &v10,
           &v11);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x789,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v3,
        v8);
    if ( v12 == 0 )
      v12 = 640;
    if ( (_DWORD)v10 == 0 )
      LODWORD(v10) = 400;
    if ( (unsigned int)v11 < 0x10 )
      v11 = 16;
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    {
      v8 = v11;
      VmlDebugTrace(0xC0DAu, L"Changing display settings to W:%d, H:%d, D:%d.\n", v12, (unsigned int)v10);
    }
    *((_DWORD *)this + 318) = v12;
    *((_DWORD *)this + 319) = v10;
    v4 = v11;
    *((_DWORD *)this + 320) = v11;
    *((_DWORD *)this + 321) = v4;
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v13);
  if ( *((_QWORD *)this + 153) != 0 )
  {
    v14 = 0;
    v15 = 0;
    Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
      (Vml::VmComPtr<struct IRDP4VS> *)&v10,
      (RdpEncoder *)((char *)this + 1224));
    std::shared_ptr<RemoteConnection>::shared_ptr<RemoteConnection>(
      (std::shared_ptr<class RemoteConnection> *)v9,
      (RdpEncoder *)((char *)this + 1240));
    Rdp4VsPtr::Rdp4VsPtr(&v14, v9);
    Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
      (Vml::VmComPtr<struct IRDP4VS> *)&v10,
      (const struct Vml::VmComPtr<struct IRDP4VS> *)&v15);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 56LL))(
           v10,
           *((unsigned int *)this + 318),
           *((unsigned int *)this + 319),
           *((unsigned int *)this + 320));
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7B4,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v5,
        v8);
    Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v10);
    *(_QWORD *)&v13 = 0;
    *((_QWORD *)&v13 + 1) = *((_QWORD *)this + 159);
    v11 = 0;
    Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
      (Vml::VmComPtr<struct IRDP4VS> *)&v10,
      (const struct Vml::VmComPtr<struct IRDP4VS> *)&v15);
    v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, int *, __int64))(*(_QWORD *)v10 + 80LL))(v10, &v13, &v11, 1);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7BD,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v6,
        v8);
    Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v10);
    Rdp4VsPtr::~Rdp4VsPtr((Rdp4VsPtr *)&v14);
  }
  return 0;
}

// ==================== 0x180036450: RdpEncoder::OnError(long) ====================
void __fastcall RdpEncoder::OnError(RdpEncoder *this, unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  const _EVENT_DESCRIPTOR *v6; // rcx
  const _GUID *v7; // r8
  unsigned __int16 *v8; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int16 *v9; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int16 v10[16]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int16 v11[16]; // [rsp+70h] [rbp-38h] BYREF

  v4 = a2 & 0xEFFFFFFF;
  _snwprintf_s<16>(v11, 0x10u, L"%%%%%u", a2 & 0xEFFFFFFF);
  _snwprintf_s<16>(v10, 0x10u, L"0x%08X", v4);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
    VmlDebugTrace(0x40DAu, L"Encoder encountered an error (0x%x).\n", a2);
  v8 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((RdpEncoder *)((char *)this - 336));
  v9 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((RdpEncoder *)((char *)this - 304));
  VmEventWrite<unsigned short const *,unsigned short const *,unsigned short (&)[16],unsigned short (&)[16]>(
    v6,
    v5,
    v7,
    (const unsigned __int16 **)&v9,
    (const unsigned __int16 **)&v8,
    (unsigned __int16 (*)[16])v11,
    (unsigned __int16 (*)[16])v10);
}

// ==================== 0x180036550: RdpEncoder::OnKeyboardLedStateChangedEvent(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall RdpEncoder::OnKeyboardLedStateChangedEvent(RdpEncoder *this)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  __int64 v5; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int8 v8; // [rsp+40h] [rbp-48h]
  __int128 v9; // [rsp+48h] [rbp-40h] BYREF
  __int128 v10; // [rsp+58h] [rbp-30h] BYREF
  __int64 v11; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v9 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1536));
  *((_DWORD *)this + 147) = 0;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  v2 = *((_QWORD *)this + 43);
  if ( v2 != 0 )
  {
    v8 = 0;
    try
    {
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 72LL))(v2);
      if ( v3 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x8AD,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
          (const char *)(unsigned int)v3,
          v5);
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
        VmlDebugTrace(0xC0DAu, L"Changing keyboard LED state to %d.\n", v8);
      if ( *((_QWORD *)this + 197) != 0 )
      {
        v10 = 0;
        v11 = 0;
        Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
          (Vml::VmComPtr<struct IRDP4VS> *)v6,
          (RdpEncoder *)((char *)this + 1576));
        std::shared_ptr<RemoteConnection>::shared_ptr<RemoteConnection>(
          (std::shared_ptr<class RemoteConnection> *)v7,
          (RdpEncoder *)((char *)this + 1592));
        Rdp4VsPtr::Rdp4VsPtr(&v10, v7);
        Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
          (Vml::VmComPtr<struct IRDP4VS> *)&v5,
          (const struct Vml::VmComPtr<struct IRDP4VS> *)&v11);
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 64LL))(v5, v8);
        if ( v4 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x8BE,
            (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
            (const char *)(unsigned int)v4,
            v5);
        Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v5);
        Rdp4VsPtr::~Rdp4VsPtr((Rdp4VsPtr *)&v10);
      }
    }
    catch ( ... )
    {
    }
  }
}

// ==================== 0x1800366d0: RdpEncoder::OnMouseInputTypeChanged(void) ====================
__int64 __fastcall RdpEncoder::OnMouseInputTypeChanged(RdpEncoder *this)
{
  Vml::VmAsyncEvent<>::Fire((RdpEncoder *)((char *)this + 664));
  return 0;
}

// ==================== 0x1800366f0: RdpEncoder::OnMouseInputTypeChangedEvent(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall RdpEncoder::OnMouseInputTypeChangedEvent(RdpEncoder *this)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v5[8]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v6[16]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v7; // [rsp+40h] [rbp-48h]
  int v8; // [rsp+44h] [rbp-44h]
  __int128 v9; // [rsp+48h] [rbp-40h] BYREF
  __int128 v10; // [rsp+58h] [rbp-30h] BYREF
  __int64 v11; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v7 = 1;
  v8 = 1;
  v9 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1536));
  *((_DWORD *)this + 115) = 0;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  v2 = *((_QWORD *)this + 43);
  if ( v2 != 0 )
  {
    try
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 88LL))(v2);
      if ( v7 != 0 )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
          VmlDebugTrace(0xC0DAu, L"Changing mouse input mode to relative.\n");
      }
      else if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
      {
        VmlDebugTrace(0xC0DAu, L"Changing mouse input mode to absolute.\n");
      }
      Vml::VmAsyncEvent<>::Fire((RdpEncoder *)((char *)this + 1272));
      if ( *((_QWORD *)this + 197) != 0 )
      {
        v10 = 0;
        v11 = 0;
        Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
          (Vml::VmComPtr<struct IRDP4VS> *)v5,
          (RdpEncoder *)((char *)this + 1576));
        std::shared_ptr<RemoteConnection>::shared_ptr<RemoteConnection>(
          (std::shared_ptr<class RemoteConnection> *)v6,
          (RdpEncoder *)((char *)this + 1592));
        Rdp4VsPtr::Rdp4VsPtr(&v10, v6);
        Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
          (Vml::VmComPtr<struct IRDP4VS> *)&v4,
          (const struct Vml::VmComPtr<struct IRDP4VS> *)&v11);
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 72LL))(v4, v7);
        if ( v3 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x862,
            (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
            (const char *)(unsigned int)v3,
            v4);
        Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v4);
        Rdp4VsPtr::~Rdp4VsPtr((Rdp4VsPtr *)&v10);
      }
    }
    catch ( ... )
    {
    }
  }
}

// ==================== 0x180036878: RdpEncoder::OnNamedPipeConnectionEstablished(void *) ====================
// Hidden C++ exception states: #wind=2
void __fastcall RdpEncoder::OnNamedPipeConnectionEstablished(RdpEncoder *this, void *a2)
{
  void *v4; // rdx
  int v5; // eax
  int v6; // eax
  const char *v7; // r9
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, int (*)(unsigned __int64), &int closesocket(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, -1, unsigned __int64>>> *)&v8);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v8,
    v4);
  try
  {
    RdpEncoder::InitializeRdp4Vs(this, 0);
    v9 = 0;
    v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 197))(
           *((_QWORD *)this + 197),
           &IID_IRDP4VSNamedPipe,
           &v9);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1069,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v5,
        v8);
    v6 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v9 + 24LL))(v9, a2);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x106B,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
        (const char *)(unsigned int)v6,
        v8);
    v8 = -1;
    Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v9);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1073,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
      v7);
  }
}

// ==================== 0x180036970: RdpEncoder::OnPointerPositionChanged(void) ====================
__int64 __fastcall RdpEncoder::OnPointerPositionChanged(RdpEncoder *this)
{
  Vml::VmAsyncEvent<>::Fire((RdpEncoder *)((char *)this + 1048));
  return 0;
}

// ==================== 0x180036990: RdpEncoder::OnPointerPositionChangedEvent(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall RdpEncoder::OnPointerPositionChangedEvent(RdpEncoder *this)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v5[8]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v6[16]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v7; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+44h] [rbp-44h] BYREF
  int v9; // [rsp+48h] [rbp-40h] BYREF
  __int128 v10; // [rsp+50h] [rbp-38h] BYREF
  __int128 v11; // [rsp+60h] [rbp-28h] BYREF
  __int64 v12; // [rsp+70h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v7 = 0;
  v8 = 0;
  v9 = 3;
  v10 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v10, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1536));
  *((_DWORD *)this + 211) = 0;
  v2 = *((_QWORD *)this + 208);
  if ( v2 != 0
    && *((_BYTE *)this + 40177) != 0
    && (*(unsigned int (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v2 + 112LL))(v2, &v7, &v8) == 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
      VmlDebugTrace(0xC0DAu, L"Changing mouse position to %d, %d.\n", v7, v8);
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 208) + 128LL))(*((_QWORD *)this + 208), &v9);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v10);
    if ( (unsigned int)(v9 - 1) <= 1 && *((_BYTE *)this + 40176) == 0 )
      Vml::VmAsyncEvent<>::Fire((RdpEncoder *)((char *)this + 1272));
    if ( *((_QWORD *)this + 197) != 0 )
    {
      v11 = 0;
      v12 = 0;
      Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
        (Vml::VmComPtr<struct IRDP4VS> *)v5,
        (RdpEncoder *)((char *)this + 1576));
      std::shared_ptr<RemoteConnection>::shared_ptr<RemoteConnection>(
        (std::shared_ptr<class RemoteConnection> *)v6,
        (RdpEncoder *)((char *)this + 1592));
      try
      {
        Rdp4VsPtr::Rdp4VsPtr(&v11, v6);
        Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
          (Vml::VmComPtr<struct IRDP4VS> *)&v4,
          (const struct Vml::VmComPtr<struct IRDP4VS> *)&v12);
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 104LL))(v4, v7, v8);
        if ( v3 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xA45,
            (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
            (const char *)(unsigned int)v3,
            v4);
        Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v4);
        if ( *((_BYTE *)this + 40179) == 0 && v7 != 0xFFFF && v8 != 0xFFFF )
          *((_BYTE *)this + 40179) = 1;
        Rdp4VsPtr::~Rdp4VsPtr((Rdp4VsPtr *)&v11);
      }
      catch ( ... )
      {
      }
    }
  }
  else
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v10);
  }
}

// ==================== 0x180036b90: RdpEncoder::OnPointerShapeChanged(void) ====================
__int64 __fastcall RdpEncoder::OnPointerShapeChanged(RdpEncoder *this)
{
  Vml::VmAsyncEvent<>::Fire((RdpEncoder *)((char *)this + 920));
  return 0;
}

// ==================== 0x180036bb0: RdpEncoder::OnPointerShapeChangedEvent(void) ====================
// Hidden C++ exception states: #wind=6 #try_helpers=1
void __fastcall RdpEncoder::OnPointerShapeChangedEvent(RdpEncoder *this)
{
  __int64 v2; // rcx
  int v3; // edi
  int v4; // ebx
  char v5; // al
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  Vml::VmComPtr<struct IVmInputController> *v14; // rcx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rbx
  int v19; // edi
  __int64 v20; // r11
  int v21; // ebx
  int v22; // eax
  int v23; // eax
  int v24; // [rsp+20h] [rbp-108h]
  int v25; // [rsp+20h] [rbp-108h]
  int v26; // [rsp+20h] [rbp-108h]
  int v27; // [rsp+20h] [rbp-108h]
  int v28; // [rsp+20h] [rbp-108h]
  int v29; // [rsp+20h] [rbp-108h]
  int v30; // [rsp+20h] [rbp-108h]
  int v31; // [rsp+20h] [rbp-108h]
  int v32; // [rsp+20h] [rbp-108h]
  int v33; // [rsp+20h] [rbp-108h]
  int v34; // [rsp+20h] [rbp-108h]
  int v35; // [rsp+20h] [rbp-108h]
  int v36; // [rsp+20h] [rbp-108h]
  __int64 v37; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+78h] [rbp-B0h] BYREF
  _BYTE v41[8]; // [rsp+80h] [rbp-A8h] BYREF
  _BYTE v42[16]; // [rsp+88h] [rbp-A0h] BYREF
  __int128 v43; // [rsp+98h] [rbp-90h] BYREF
  __int128 v44; // [rsp+A8h] [rbp-80h]
  __int128 v45; // [rsp+B8h] [rbp-70h]
  int v46; // [rsp+C8h] [rbp-60h] BYREF
  __int128 v47; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v48; // [rsp+E0h] [rbp-48h] BYREF
  int v49; // [rsp+E8h] [rbp-40h] BYREF
  int v50; // [rsp+ECh] [rbp-3Ch] BYREF
  __int128 v51; // [rsp+F0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v46 = 0;
  v49 = 0;
  v50 = 3;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v51 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v51, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1536));
  *((_DWORD *)this + 179) = 0;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(0xC0DAu, L"Changing pointer shape.\n");
  if ( *((_QWORD *)this + 43) == 0 || (v2 = *((_QWORD *)this + 208)) == 0 )
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v51);
    return;
  }
  LODWORD(v43) = 38016;
  *((_QWORD *)&v43 + 1) = (char *)this + 2160;
  if ( (*(unsigned int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v2 + 120LL))(v2, &v43) != 0
    && (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
  {
    VmlDebugTrace(0xC0DAu, L"Unable to retrieve pointer shape due to non-existant primary.\n");
  }
  v3 = DWORD1(v45);
  if ( HIDWORD(v44) == 0 || (v4 = 0, DWORD2(v44) == 0) )
    v4 = 1;
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 208) + 128LL))(*((_QWORD *)this + 208), &v50);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v51);
  (*(void (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)this + 43) + 88LL))(*((_QWORD *)this + 43), &v46, &v49);
  if ( v46 != 0 || v4 != 0 || (v5 = 0, v3 == 0) )
    v5 = 1;
  *((_BYTE *)this + 40177) = v5;
  if ( *((_QWORD *)this + 197) != 0 )
  {
    v47 = 0;
    v48 = 0;
    Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>((Vml::VmComPtr<struct IRDP4VS> *)v41, (RdpEncoder *)((char *)this + 1576));
    std::shared_ptr<RemoteConnection>::shared_ptr<RemoteConnection>(
      (std::shared_ptr<class RemoteConnection> *)v42,
      (RdpEncoder *)((char *)this + 1592));
    Rdp4VsPtr::Rdp4VsPtr(&v47, v42);
    if ( v49 == 0 )
    {
      Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
        (Vml::VmComPtr<struct IRDP4VS> *)&v37,
        (const struct Vml::VmComPtr<struct IRDP4VS> *)&v48);
      v24 = *((_DWORD *)this + 508);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v37 + 96LL))(
             v37,
             *((unsigned int *)this + 504),
             *((unsigned int *)this + 505),
             *((unsigned int *)this + 507));
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x946,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
          (const char *)(unsigned int)v6,
          v24);
      Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v37);
      Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
        (Vml::VmComPtr<struct IRDP4VS> *)&v38,
        (const struct Vml::VmComPtr<struct IRDP4VS> *)&v48);
      v25 = *((_DWORD *)this + 522);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v38 + 88LL))(
             v38,
             *((unsigned int *)this + 518),
             *((unsigned int *)this + 519),
             *((unsigned int *)this + 521));
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x947,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
          (const char *)(unsigned int)v7,
          v25);
      Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v38);
      Rdp4VsPtr::~Rdp4VsPtr((Rdp4VsPtr *)&v47);
      return;
    }
    if ( v4 != 0 )
    {
      if ( (unsigned int)(v50 - 1) <= 1 )
      {
        if ( *((_BYTE *)this + 40176) != 0 )
        {
          Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
            (Vml::VmComPtr<struct IRDP4VS> *)&v38,
            (const struct Vml::VmComPtr<struct IRDP4VS> *)&v48);
          v26 = *((_DWORD *)this + 508);
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v38 + 96LL))(
                 v38,
                 *((unsigned int *)this + 504),
                 *((unsigned int *)this + 505),
                 *((unsigned int *)this + 507));
          if ( v8 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x957,
              (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
              (const char *)(unsigned int)v8,
              v26);
          Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v38);
          Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
            (Vml::VmComPtr<struct IRDP4VS> *)&v37,
            (const struct Vml::VmComPtr<struct IRDP4VS> *)&v48);
          v27 = *((_DWORD *)this + 508);
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v37 + 88LL))(
                 v37,
                 *((unsigned int *)this + 504),
                 *((unsigned int *)this + 505),
                 *((unsigned int *)this + 507));
          if ( v9 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x958,
              (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
              (const char *)(unsigned int)v9,
              v27);
          Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v37);
          *((_BYTE *)this + 40176) = 0;
        }
        else if ( *((_BYTE *)this + 40179) == 0 )
        {
          Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
            (Vml::VmComPtr<struct IRDP4VS> *)&v38,
            (const struct Vml::VmComPtr<struct IRDP4VS> *)&v48);
          v28 = *((_DWORD *)this + 508);
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v38 + 96LL))(
                  v38,
                  *((unsigned int *)this + 504),
                  *((unsigned int *)this + 505),
                  *((unsigned int *)this + 507));
          if ( v10 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x966,
              (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
              (const char *)(unsigned int)v10,
              v28);
          Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v38);
          Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
            (Vml::VmComPtr<struct IRDP4VS> *)&v37,
            (const struct Vml::VmComPtr<struct IRDP4VS> *)&v48);
          v29 = *((_DWORD *)this + 522);
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v37 + 88LL))(
                  v37,
                  *((unsigned int *)this + 518),
                  *((unsigned int *)this + 519),
                  *((unsigned int *)this + 521));
          if ( v11 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x967,
              (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
              (const char *)(unsigned int)v11,
              v29);
          Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v37);
        }
        Rdp4VsPtr::~Rdp4VsPtr((Rdp4VsPtr *)&v47);
        return;
      }
      Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
        (Vml::VmComPtr<struct IRDP4VS> *)&v38,
        (const struct Vml::VmComPtr<struct IRDP4VS> *)&v48);
      v30 = *((_DWORD *)this + 508);
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v38 + 96LL))(
              v38,
              *((unsigned int *)this + 504),
              *((unsigned int *)this + 505),
              *((unsigned int *)this + 507));
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x990,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
          (const char *)(unsigned int)v12,
          v30);
      Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v38);
      Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
        (Vml::VmComPtr<struct IRDP4VS> *)&v37,
        (const struct Vml::VmComPtr<struct IRDP4VS> *)&v48);
      v31 = *((_DWORD *)this + 522);
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v37 + 88LL))(
              v37,
              *((unsigned int *)this + 518),
              *((unsigned int *)this + 519),
              *((unsigned int *)this + 521));
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x991,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
          (const char *)(unsigned int)v13,
          v31);
    }
    else
    {
      if ( v46 == 0 )
      {
        if ( v3 != 0 )
        {
          Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
            (Vml::VmComPtr<struct IRDP4VS> *)&v38,
            (const struct Vml::VmComPtr<struct IRDP4VS> *)&v48);
          v34 = *((_DWORD *)this + 508);
          v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v38 + 96LL))(
                  v38,
                  *((unsigned int *)this + 504),
                  *((unsigned int *)this + 505),
                  *((unsigned int *)this + 507));
          if ( v17 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x9AD,
              (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
              (const char *)(unsigned int)v17,
              v34);
          Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v38);
          Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
            (Vml::VmComPtr<struct IRDP4VS> *)&v37,
            (const struct Vml::VmComPtr<struct IRDP4VS> *)&v48);
          if ( DWORD1(v44) != 0 )
          {
            v18 = *((_QWORD *)&v43 + 1);
            v19 = v45;
          }
          else
          {
            v19 = v45;
            v18 = *((_QWORD *)&v43 + 1) + (unsigned int)v45;
          }
          if ( (BYTE4(v44) & 1) != 0 )
          {
            v20 = 0;
          }
          else if ( DWORD1(v44) != 0 )
          {
            v20 = *((_QWORD *)&v43 + 1) + (unsigned int)v44;
          }
          else
          {
            v20 = *((_QWORD *)&v43 + 1);
          }
          v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, int, __int64, int, __int64, _DWORD))(*(_QWORD *)v37 + 88LL))(
                  v37,
                  DWORD2(v45) & (unsigned int)-(DWORD1(v45) != 0),
                  HIDWORD(v45) & (unsigned int)-(DWORD1(v45) != 0),
                  DWORD2(v44),
                  HIDWORD(v44),
                  DWORD1(v44) != 0 ? 32 : 1,
                  v20,
                  v19,
                  v18,
                  v44);
          Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v37);
          if ( v21 >= 0 )
            goto LABEL_68;
          if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
            VmlDebugTrace(0x40DAu, L"Unable to set remote cursor to blit (0x%x).\n", (unsigned int)v21);
          *((_BYTE *)this + 40177) = 1;
        }
        Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
          (Vml::VmComPtr<struct IRDP4VS> *)&v39,
          (const struct Vml::VmComPtr<struct IRDP4VS> *)&v48);
        v35 = HIDWORD(v44);
        v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v39 + 96LL))(
                v39,
                DWORD2(v45) & (unsigned int)-(DWORD1(v45) != 0),
                HIDWORD(v45) & (unsigned int)-(DWORD1(v45) != 0),
                DWORD2(v44));
        if ( v22 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x9C4,
            (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
            (const char *)(unsigned int)v22,
            v35);
        Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v39);
        Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
          (Vml::VmComPtr<struct IRDP4VS> *)&v40,
          (const struct Vml::VmComPtr<struct IRDP4VS> *)&v48);
        v36 = *((_DWORD *)this + 522);
        v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v40 + 88LL))(
                v40,
                *((unsigned int *)this + 518),
                *((unsigned int *)this + 519),
                *((unsigned int *)this + 521));
        if ( v23 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x9C5,
            (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
            (const char *)(unsigned int)v23,
            v36);
        v14 = (Vml::VmComPtr<struct IVmInputController> *)&v40;
LABEL_67:
        Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>(v14);
LABEL_68:
        *((_BYTE *)this + 40176) = 1;
        Rdp4VsPtr::~Rdp4VsPtr((Rdp4VsPtr *)&v47);
        return;
      }
      Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
        (Vml::VmComPtr<struct IRDP4VS> *)&v38,
        (const struct Vml::VmComPtr<struct IRDP4VS> *)&v48);
      v32 = HIDWORD(v44);
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v38 + 96LL))(
              v38,
              DWORD2(v45) & (unsigned int)-(DWORD1(v45) != 0),
              HIDWORD(v45) & (unsigned int)-(DWORD1(v45) != 0),
              DWORD2(v44));
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x998,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
          (const char *)(unsigned int)v15,
          v32);
      Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v38);
      Vml::VmComPtr<IRDP4VS>::VmComPtr<IRDP4VS>(
        (Vml::VmComPtr<struct IRDP4VS> *)&v37,
        (const struct Vml::VmComPtr<struct IRDP4VS> *)&v48);
      v33 = *((_DWORD *)this + 522);
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v37 + 88LL))(
              v37,
              *((unsigned int *)this + 518),
              *((unsigned int *)this + 519),
              *((unsigned int *)this + 521));
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x99A,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
          (const char *)(unsigned int)v16,
          v33);
    }
    v14 = (Vml::VmComPtr<struct IVmInputController> *)&v37;
    goto LABEL_67;
  }
}

// ==================== 0x1800378e0: RdpEncoder::OnTimerExpired(IVmTimer *) ====================
__int64 __fastcall RdpEncoder::OnTimerExpired(RdpEncoder *this, struct IVmTimer *a2)
{
  RdpEncoder *v2; // rbx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 == *((struct IVmTimer **)this + 165) )
  {
    v2 = (RdpEncoder *)((char *)this - 360);
    v4 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v4, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1176));
    if ( *((_BYTE *)v2 + 40181) == 1 )
    {
      RdpEncoder::SendLeftCtrl(v2);
      *((_BYTE *)v2 + 40181) = 0;
    }
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v4);
  }
  else if ( a2 == *((struct IVmTimer **)this + 164) )
  {
    RdpEncoder::TearDownRdp4Vs((RdpEncoder *)((char *)this - 360), false);
  }
  return 0;
}

// ==================== 0x180037980: RdpEncoder::Pause(VDEVStateFlags) ====================
__int64 __fastcall RdpEncoder::Pause(RdpEncoder *this, VDEVStateFlags a2)
{
  char v2; // bl

  v2 = a2;
  VirtualDeviceBaseLegacy::Pause(this, a2);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 206) + 88LL))(*((_QWORD *)this + 206), 1);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 207) + 88LL))(*((_QWORD *)this + 207), 1);
  if ( (v2 & 4) == 0 )
    RdpEncoder::InvalidateScreen((RdpEncoder *)((char *)this - 24));
  return 0;
}

// ==================== 0x1800379f0: RdpEncoder::PendCtrl(_KEYBOARD_INPUT_DATA *) ====================
void __fastcall RdpEncoder::PendCtrl(RdpEncoder *this, _KEYBOARD_INPUT_DATA *a2)
{
  RdpEncoder::SetPendingCtrlTimer(this);
  *((_BYTE *)this + 40181) = 1;
}

// ==================== 0x180037a20: RdpEncoder::PowerOff(VDEVStateFlags) ====================
__int64 __fastcall RdpEncoder::PowerOff(RTL_SRWLOCK *this, VDEVStateFlags a2)
{
  __int64 v3; // rcx
  std::_State_manager<int> *v4; // rax
  __int64 v5; // rdx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  VirtualDeviceBaseLegacy::PowerOff((VirtualDeviceBaseLegacy *)this, a2);
  v3 = *((_QWORD *)this + 40);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, 0);
  Vml::VmAsyncEventBase::RemoveDelegate(this + 134, (Vml::VmDelegate *)(this + 44));
  Vml::VmAsyncEventBase::RemoveDelegate(this + 150, (Vml::VmDelegate *)(this + 60));
  Vml::VmAsyncEventBase::RemoveDelegate(this + 166, (Vml::VmDelegate *)(this + 76));
  Vml::VmAsyncEventBase::RemoveDelegate(this + 182, (Vml::VmDelegate *)(this + 92));
  v4 = Vml::VmDelegateInterface<void,>::DispatchEx<>((struct Vml::VmDelegate *)(this + 108), (std::future<void> *)v7);
  std::_State_manager<int>::wait(v4);
  std::_State_manager<int>::~_State_manager<int>((std::_State_manager<int> *)v7);
  RdpEncoder::TearDownRdp4Vs((RdpEncoder *)(this - 3), true);
  RdpEncoder::TearDownRdp4VsNamedPipe((RdpEncoder *)(this - 3));
  v5 = *((_QWORD *)this + 188);
  *((_QWORD *)this + 188) = 0;
  if ( v5 != 0 )
    std::default_delete<NamedPipeListenerBinding>::operator()();
  return 0;
}

// ==================== 0x180037afc: RdpEncoder::PowerOn(void) ====================
// Hidden C++ exception states: #wind=4
void __fastcall RdpEncoder::PowerOn(RdpEncoder *this)
{
  __int64 v2; // rcx
  char *v3; // rdx
  RdpEncoder *v4; // rsi
  _QWORD v5[2]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v6[24]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v7[32]; // [rsp+48h] [rbp-38h] BYREF
  RdpEncoder *v8; // [rsp+68h] [rbp-18h] BYREF
  NamedPipeListenerEventsProxy<RdpEncoder> *v9; // [rsp+70h] [rbp-10h] BYREF

  LODWORD(v5[0]) = 0;
  Vml::VmAsyncEvent<>::AddDelegate((RdpEncoder *)((char *)this + 1016), (RdpEncoder *)((char *)this + 376));
  Vml::VmAsyncEvent<>::AddDelegate((RdpEncoder *)((char *)this + 1144), (RdpEncoder *)((char *)this + 504));
  Vml::VmAsyncEvent<>::AddDelegate((RdpEncoder *)((char *)this + 1272), (RdpEncoder *)((char *)this + 632));
  Vml::VmAsyncEvent<>::AddDelegate((RdpEncoder *)((char *)this + 1400), (RdpEncoder *)((char *)this + 760));
  v2 = *((_QWORD *)this + 43);
  if ( v2 != 0 )
  {
    v3 = (char *)this + 352;
    if ( this == nullptr )
      v3 = nullptr;
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 40LL))(v2, v3);
  }
  if ( *((_QWORD *)this + 34) != 0 )
  {
    v8 = this;
    v9 = nullptr;
    v9 = Vml::VmComMultiInstanceObject<NamedPipeListenerEventsProxy<RdpEncoder>>::CreateInstance<RdpEncoder * &>(&v8);
    v4 = (RdpEncoder *)operator new(0x18u);
    v8 = v4;
    *(_OWORD *)v4 = 0;
    *((_QWORD *)v4 + 2) = 0;
    std::vector<std::wstring>::vector<std::wstring>(
      (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v6,
      (RdpEncoder *)((char *)this + 288));
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7,
      (RdpEncoder *)((char *)this + 256));
    v5[0] = NamedPipeListenerBinding::NamedPipeListenerBinding(v4);
    std::unique_ptr<NamedPipeListenerBinding>::operator=<std::default_delete<NamedPipeListenerBinding>,0>(
      (RdpEncoder *)((char *)this + 1528),
      (struct std::unique_ptr<NamedPipeListenerBinding, struct std::default_delete<NamedPipeListenerBinding>> *)v5);
    std::unique_ptr<NamedPipeListenerBinding>::~unique_ptr<NamedPipeListenerBinding>((std::unique_ptr<NamedPipeListenerBinding, struct std::default_delete<NamedPipeListenerBinding>> *)v5);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (RdpEncoder *)((char *)this + 2136),
      (void *)0xFFFFFFFFFFFFFFFFLL);
    Vml::VmComPtr<RdpSslNetStreamConnection>::~VmComPtr<RdpSslNetStreamConnection>((Vml::VmComPtr<RdpSslNetStreamConnection> *)&v9);
  }
}

// ==================== 0x180037ca0: RdpEncoder::PowerOnCold(VDEVStateFlags) ====================
__int64 __fastcall RdpEncoder::PowerOnCold(RdpEncoder *this, VDEVStateFlags a2)
{
  VirtualDeviceBaseLegacy::Pause(this, a2);
  RdpEncoder::PowerOn((RdpEncoder *)((char *)this - 24));
  return 0;
}

// ==================== 0x180037cd0: RdpEncoder::PowerOnRestore(IVirtualDeviceRepository *,VDEVStateFlags) ====================
__int64 __fastcall RdpEncoder::PowerOnRestore(RdpEncoder *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  VirtualDeviceBaseLegacy::PowerOnRestore(this, a2, a3);
  RdpEncoder::PowerOn((RdpEncoder *)((char *)this - 24));
  return 0;
}

// ==================== 0x180037cf8: RdpEncoder::PreloadResources(void) ====================
__int64 __fastcall RdpEncoder::PreloadResources(RdpEncoder *this)
{
  unsigned int v2; // edi
  void *v3; // rax
  void *v4; // rax
  const std::nothrow_t *v5; // rdx
  void *v6; // rcx
  void *v7; // rcx

  *((_DWORD *)this + 506) = 1;
  v2 = 0;
  *((_DWORD *)this + 504) = 0;
  *((_DWORD *)this + 505) = 0;
  *((_DWORD *)this + 507) = 32;
  *((_DWORD *)this + 508) = 32;
  *((_DWORD *)this + 512) = 128;
  *((_DWORD *)this + 516) = 128;
  v3 = operator new[](0x80u, (const std::nothrow_t *)&std::nothrow);
  *((_QWORD *)this + 255) = v3;
  if ( v3 != nullptr
    && (memset_0(v3, 255, *((int *)this + 512)),
        v4 = operator new[](*((int *)this + 516), (const std::nothrow_t *)&std::nothrow),
        *((_QWORD *)this + 257) = v4,
        v4 != nullptr) )
  {
    memset_0(v4, 0, *((int *)this + 516));
    *(_OWORD *)((char *)this + 2072) = RdpEncoder::gm_DotCursor;
    *(_OWORD *)((char *)this + 2088) = unk_18005C348;
    *(_OWORD *)((char *)this + 2104) = unk_18005C358;
    *((_QWORD *)this + 265) = 128;
  }
  else
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"Unable to allocate space for blank cursor.\n");
    v6 = *((void **)this + 255);
    v2 = 0x8007000E;
    if ( v6 != nullptr )
      operator delete(v6, v5);
    v7 = *((void **)this + 257);
    if ( v7 != nullptr )
      operator delete(v7, v5);
    *((_OWORD *)this + 126) = 0;
    *((_OWORD *)this + 127) = 0;
    *((_OWORD *)this + 128) = 0;
    *((_QWORD *)this + 258) = 0;
    *(_OWORD *)((char *)this + 2072) = 0;
    *(_OWORD *)((char *)this + 2088) = 0;
    *(_OWORD *)((char *)this + 2104) = 0;
    *((_QWORD *)this + 265) = 0;
  }
  return v2;
}

// ==================== 0x180037e70: RdpEncoder::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall RdpEncoder::QueryInterface(RdpEncoder *this, const _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  RdpEncoder *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (RdpEncoder *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return RdpEncoder::InnerQueryInterface(v4, a2, a3);
}

// ==================== 0x180037ea0: [thunk]:RdpEncoder::QueryInterface`adjustor{328}' (_GUID const &,void * *) ====================
__int64 __fastcall RdpEncoder::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return RdpEncoder::QueryInterface((RdpEncoder *)(a1 - 328), a2, a3);
}

// ==================== 0x180037ec0: [thunk]:RdpEncoder::QueryInterface`adjustor{336}' (_GUID const &,void * *) ====================
__int64 __fastcall RdpEncoder::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return RdpEncoder::QueryInterface((RdpEncoder *)(a1 - 336), a2, a3);
}

// ==================== 0x180037ee0: [thunk]:RdpEncoder::QueryInterface`adjustor{344}' (_GUID const &,void * *) ====================
__int64 __fastcall RdpEncoder::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return RdpEncoder::QueryInterface((RdpEncoder *)(a1 - 344), a2, a3);
}

// ==================== 0x180037f00: RdpEncoder::RegisterMonitorDevice(IMonitorDevice *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdpEncoder::RegisterMonitorDevice(RdpEncoder *this, struct IMonitorDevice *a2)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1184));
  Vml::VmComPtr<IVideoVdev>::Reset((RdpEncoder *)((char *)this + 1312), a2);
  if ( a2 != nullptr )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 164) + 176LL))(*((_QWORD *)this + 164));
  }
  else
  {
    *((_BYTE *)this + 39827) = 0;
    *((_BYTE *)this + 39824) = 0;
    RdpEncoder::SetCloseTimer((RdpEncoder *)((char *)this - 352));
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  return 0;
}

// ==================== 0x180037fc0: [thunk]:RdpEncoder::Release`adjustor{328}' (void) ====================
unsigned int __fastcall RdpEncoder::Release(__int64 a1)
{
  return SynthRdpDataChannel::TimerHandler::Release((SynthRdpDataChannel::TimerHandler *)(a1 - 328));
}

// ==================== 0x180037fe0: [thunk]:RdpEncoder::Release`adjustor{336}' (void) ====================
unsigned int __fastcall RdpEncoder::Release(__int64 a1)
{
  return SynthRdpDataChannel::TimerHandler::Release((SynthRdpDataChannel::TimerHandler *)(a1 - 336));
}

// ==================== 0x180038000: RdpEncoder::ReleaseRDPStream(IUnknown *) ====================
__int64 __fastcall RdpEncoder::ReleaseRDPStream(RdpEncoder *this, IUnknown *a2)
{
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1184));
  --*((_DWORD *)this + 326);
  RdpEncoder::SetCloseTimer((RdpEncoder *)((char *)this - 352));
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  ((void (__fastcall *)(IUnknown *))a2->lpVtbl->Release)(a2);
  return 0;
}

// ==================== 0x1800381b8: RdpEncoder::ResetAltGrStateMachine(bool) ====================
void __fastcall RdpEncoder::ResetAltGrStateMachine(RdpEncoder *this, char a2)
{
  if ( *((_BYTE *)this + 40178) != 0 && a2 == 0 && *((_BYTE *)this + 40181) == 1 )
  {
    RdpEncoder::SendLeftCtrl(this);
    RdpEncoder::ClearPendingCtrlTimer(this);
  }
  *((_BYTE *)this + 40178) = a2;
  *((_BYTE *)this + 40181) = 0;
}

// ==================== 0x180038240: RdpEncoder::Resume(VDEVStateFlags) ====================
__int64 __fastcall RdpEncoder::Resume(RdpEncoder *this, VDEVStateFlags a2)
{
  VirtualDeviceBaseLegacy::Resume(this, a2);
  RdpEncoder::InvalidateScreen((RdpEncoder *)((char *)this - 24));
  return 0;
}

// ==================== 0x180038330: RdpEncoder::SendExtraCtrl(_KEYBOARD_INPUT_DATA *) ====================
void __fastcall RdpEncoder::SendExtraCtrl(RdpEncoder *this, _KEYBOARD_INPUT_DATA *a2)
{
  RdpEncoder::SendLeftCtrl(this);
  RdpEncoder::SetPendingCtrlTimer(this);
}

// ==================== 0x180038360: RdpEncoder::SendKeystroke(_KEYBOARD_INPUT_DATA *) ====================
void __fastcall RdpEncoder::SendKeystroke(RdpEncoder *this, _KEYBOARD_INPUT_DATA *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 43);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64, _KEYBOARD_INPUT_DATA *))(*(_QWORD *)v2 + 64LL))(v2, a2);
}

// ==================== 0x180038388: RdpEncoder::SendLeftCtrl(void) ====================
void __fastcall RdpEncoder::SendLeftCtrl(RdpEncoder *this)
{
  _KEYBOARD_INPUT_DATA v1; // [rsp+20h] [rbp-28h] BYREF

  v1.UnitId = 0u;
  v1.MakeCode = 0x1Du;
  v1.Flags = 0u;
  v1.Reserved = 0u;
  v1.ExtraInformation = 0;
  RdpEncoder::SendKeystroke(this, &v1);
}

// ==================== 0x1800383d4: RdpEncoder::SetCloseTimer(void) ====================
void __fastcall RdpEncoder::SetCloseTimer(RdpEncoder *this)
{
  if ( (unsigned int)(*((_DWORD *)this + 50) - 6) <= 2 )
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, int))(**((_QWORD **)this + 209) + 64LL))(
      *((_QWORD *)this + 209),
      1,
      600000000,
      0,
      1);
}

// ==================== 0x180038418: RdpEncoder::SetPendingCtrlTimer(void) ====================
void __fastcall RdpEncoder::SetPendingCtrlTimer(RdpEncoder *this)
{
  (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, int))(**((_QWORD **)this + 210) + 64LL))(
    *((_QWORD *)this + 210),
    1,
    20000000,
    0,
    1);
}

// ==================== 0x180038450: RdpEncoder::TearDownRdp4Vs(bool) ====================
void __fastcall RdpEncoder::TearDownRdp4Vs(RdpEncoder *this, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // ebp
  int v7; // ebp
  __int64 v8; // rax
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF

  v4 = *((_QWORD *)this + 209);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 88LL))(v4, 0);
  if ( a2 == 0 )
  {
    v9 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1536));
    if ( *((_QWORD *)this + 206) != 0 || *((_DWORD *)this + 414) != 0 )
    {
      Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
      return;
    }
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  }
  v5 = *((_QWORD *)this + 197);
  if ( v5 != 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v5 + 48LL))(
           v5,
           0xFFFFFFFFLL,
           0,
           5000);
    if ( v6 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"Unable to gracefully terminate client connections (0x%x).\n", (unsigned int)v6);
    WaitForSingleObject(*((HANDLE *)this + 266), 0x1388u);
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 197) + 32LL))(*((_QWORD *)this + 197));
    if ( v7 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"Unable to cancel IO operations on the encoder (0x%x).\n", (unsigned int)v7);
    Vml::VmComPtr<IVideoVdev>::Reset((RdpEncoder *)((char *)this + 1576), nullptr);
  }
  if ( a2 != 0 )
  {
    v9 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this + 1536));
    while ( 1 )
    {
      v8 = *((_QWORD *)this + 205);
      if ( *(_QWORD *)v8 == v8 )
        break;
      RdpEncoder::OnClientDisconnected((RdpEncoder *)((char *)this + 368), *(_DWORD *)(*(_QWORD *)v8 + 32LL), 1);
    }
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  }
  wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>>::reset(
    (RdpEncoder *)((char *)this + 1592),
    nullptr);
}

// ==================== 0x180038614: RdpEncoder::TearDownRdp4VsNamedPipe(void) ====================
void __fastcall RdpEncoder::TearDownRdp4VsNamedPipe(RdpEncoder *this)
{
  Vml::VmComPtr<struct IVideoVdev> *v1; // rbx
  __int64 v3; // rcx
  int v4; // esi
  int v5; // esi

  v1 = (RdpEncoder *)((char *)this + 1584);
  v3 = *((_QWORD *)this + 198);
  if ( v3 != 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v3 + 48LL))(
           v3,
           0xFFFFFFFFLL,
           0,
           5000);
    if ( v4 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(
        0x40DAu,
        L"Unable to gracefully terminate client named pipe connections (0x%x).\n",
        (unsigned int)v4);
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 32LL))(*(_QWORD *)v1);
    if ( v5 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"Unable to cancel IO operations on the encoder (0x%x).\n", (unsigned int)v5);
    Vml::VmComPtr<IVideoVdev>::Reset(v1, nullptr);
  }
  wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>>::reset(
    (RdpEncoder *)((char *)this + 1608),
    nullptr);
}

// ==================== 0x180038740: RdpEncoder::Teardown(void) ====================
__int64 __fastcall RdpEncoder::Teardown(RdpEncoder *this)
{
  RdpEncoder *v2; // rdi
  RdpEncoder *v3; // rcx
  const std::nothrow_t *v4; // rdx
  void *v5; // rcx
  void *v6; // rcx
  HANDLE v7; // rcx
  struct IVmGpaRange *v8; // rdx
  struct IVmGpaRange *v9; // rdx
  __int64 result; // rax
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (RdpEncoder *)((char *)this - 24);
  v3 = (RdpEncoder *)((char *)this - 24);
  try
  {
    RdpEncoder::TearDownRdp4Vs(v3, 1);
    RdpEncoder::TearDownRdp4VsNamedPipe(v2);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (RdpEncoder *)((char *)this + 2104),
      nullptr);
    v5 = *((void **)this + 252);
    if ( v5 != nullptr )
    {
      operator delete(v5, v4);
      *((_QWORD *)this + 252) = 0;
    }
    v6 = *((void **)this + 254);
    if ( v6 != nullptr )
    {
      operator delete(v6, v4);
      *((_QWORD *)this + 254) = 0;
    }
    v7 = RemotePerfProvider;
    if ( RemotePerfProvider != nullptr )
    {
      if ( *((_QWORD *)this + 265) != 0 )
      {
        VmPerfDeleteInstance();
        *((_QWORD *)this + 265) = 0;
        v7 = RemotePerfProvider;
      }
      PerfStopProvider(v7);
      RemotePerfProvider = nullptr;
    }
    RdpEncoder::ResetAltGrStateMachine(v2, 0);
    Vml::VmComPtr<IVmGpaRange>::Reset((RdpEncoder *)((char *)this + 1656), v8);
    Vml::VmComPtr<IVmGpaRange>::Reset((RdpEncoder *)((char *)this + 1648), v9);
    result = ServiceDependencies<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::Mixin<ConfigurationSchema<Config::Devices::Video::RdpEncoder,256,256,4294967295>::Mixin<VirtualDeviceBaseLegacy>>::Teardown(this);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x387,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\rdpencoder.cpp",
                           v11);
  }
  return result;
}


// Binary: vmuidevices.dll
// Group:  HidDevice.c
// Functions: 19

// ==================== 0x1800025e0: HidDevice::SendNextMessage(void) ====================
void __fastcall HidDevice::SendNextMessage(HidDevice *this)
{
  int MessageInternal; // eax

  MessageInternal = HidDevice::SendNextMessageInternal(this);
  if ( MessageInternal < 0 )
    HidDevice::HidDeviceKill(this, MessageInternal);
}

// ==================== 0x180002610: HidDevice::SendNextMessageInternal(void) ====================
__int64 __fastcall HidDevice::SendNextMessageInternal(HidDevice *this)
{
  bool v2; // dl

  switch ( *((_DWORD *)this + 38) )
  {
    case 1:
      v2 = false;
      return HidDevice::SendVersionResponse(this, v2);
    case 2:
      v2 = true;
      return HidDevice::SendVersionResponse(this, v2);
    case 3:
      return HidDevice::SendDeviceInformation(this);
    case 6:
      return HidDevice::SendHidMessage(this);
    default:
      return 0;
  }
}

// ==================== 0x18000436c: HidDevice::ReportInputEvent(uchar *,uint) ====================
__int64 __fastcall HidDevice::ReportInputEvent(HidDevice *this, unsigned __int8 *a2)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rdx
  struct std::allocator<struct HidDevice::INPUT_QUEUE_ENTRY> *v6; // rcx
  __int32 v7; // eax
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbp
  int MessageInternal; // eax
  void *v13; // rax
  int v14; // [rsp+20h] [rbp-38h] BYREF
  __m128i v15; // [rsp+24h] [rbp-34h]

  v4 = 0;
  if ( (unsigned int)VmlIsDebugTraceEnabled(49371) != 0 )
    VmlDebugTrace(49371, L"Reporting input event.\n");
  if ( (unsigned int)(*((_DWORD *)this + 220) - 1) > 2 )
  {
    v4 = 1;
    if ( (unsigned int)VmlIsDebugTraceEnabled(49371) != 0 )
      VmlDebugTrace(49371, L"Device paused. Ignoring input event.\n");
  }
  else if ( *((_QWORD *)this + 18) >= 0x80u )
  {
    v4 = 1;
    if ( (unsigned int)VmlIsDebugTraceEnabled(49371) != 0 )
      VmlDebugTrace(49371, L"Input buffer full. Ignoring input event.\n");
  }
  else
  {
    v7 = *(_DWORD *)a2;
    v15 = 0;
    v15.m128i_i32[0] = v7;
    v15.m128i_i16[2] = *((_WORD *)a2 + 2);
    v15.m128i_i8[6] = a2[6];
    v8 = *((_QWORD *)this + 18) + 1LL;
    v14 = 7;
    if ( *((_QWORD *)this + 16) <= v8 )
      std::deque<HidDevice::INPUT_QUEUE_ENTRY>::_Growmap((HidDevice *)((char *)this + 112), v5);
    v9 = *((_QWORD *)this + 16) - 1LL;
    *((_QWORD *)this + 17) &= v9;
    v10 = v9 & (*((_QWORD *)this + 17) + *((_QWORD *)this + 18));
    if ( *(_QWORD *)(*((_QWORD *)this + 15) + 8 * v10) == 0 )
    {
      v13 = operator new(0x14u);
      v6 = *((struct std::allocator<struct HidDevice::INPUT_QUEUE_ENTRY> **)this + 15);
      *((_QWORD *)v6 + v10) = v13;
    }
    std::_Default_allocator_traits<std::allocator<HidDevice::INPUT_QUEUE_ENTRY>>::construct<HidDevice::INPUT_QUEUE_ENTRY,HidDevice::INPUT_QUEUE_ENTRY const &>(
      v6,
      *(struct HidDevice::INPUT_QUEUE_ENTRY *const *)(*((_QWORD *)this + 15) + 8 * v10),
      (const struct HidDevice::INPUT_QUEUE_ENTRY *)&v14);
    if ( ++*((_QWORD *)this + 18) == 1 && *((_DWORD *)this + 38) == 5 )
    {
      *((_DWORD *)this + 38) = 6;
      MessageInternal = HidDevice::SendNextMessageInternal(this);
      v4 = MessageInternal;
      if ( MessageInternal < 0 )
        HidDevice::HidDeviceKill(this, MessageInternal);
    }
  }
  return v4;
}

// ==================== 0x18000b650: HidDevice::OnMessageSent(uchar *,unsigned __int64) ====================
__int64 __fastcall HidDevice::OnMessageSent(HidDevice *this, unsigned __int8 *a2)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  unsigned int v6; // edi
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 164) = 0;
  v3 = *((_DWORD *)this + 38) - 1;
  if ( v3 == 0 )
  {
    *((_DWORD *)this + 38) = 0;
    return 0;
  }
  v4 = v3 - 1;
  if ( v4 == 0 )
  {
    *((_DWORD *)this + 38) = 3;
    return 0;
  }
  v5 = v4 - 1;
  if ( v5 == 0 )
  {
    *((_DWORD *)this + 38) = 4;
    return 0;
  }
  if ( v5 == 3 )
  {
    if ( (*((_QWORD *)this + 18))-- == 1 )
    {
      *((_QWORD *)this + 17) = 0;
      *((_DWORD *)this + 38) = 5;
    }
    else
    {
      ++*((_QWORD *)this + 17);
    }
    return 0;
  }
  v6 = 0x8000FFFF;
  wil::details::in1diag3::Log_Hr(
    retaddr,
    (void *)0x57E,
    (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\hiddevice.cpp",
    (const char *)0x8000FFFFLL,
    v9);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
    VmlDebugTraceEx(0, &off_18005C268);
  HidDevice::HidDeviceKill(this, -2147418113);
  return v6;
}

// ==================== 0x18000e50c: HidDevice::HidDevice(void) ====================
// Hidden C++ exception states: #wind=1
HidDevice *__fastcall HidDevice::HidDevice(HidDevice *this)
{
  bool v2; // si
  struct std::_Container_base12 *v3; // rbx
  struct std::_Container_proxy *v4; // rax
  struct std::_Container_base12 **v5; // rcx
  const type_info *v6; // r8
  Vml::VmSharableObject *v7; // rcx
  struct std::_Container_base12 *v9; // [rsp+40h] [rbp+18h] BYREF

  *(_QWORD *)this = &HidDevice::`vftable'{for `IVMBusPipeIOCallbacks'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &HidDevice::`vftable'{for `Vml::VmSharableObject'};
  *(GUID *)((char *)this + 24) = GUID_NULL;
  v2 = false;
  *((_QWORD *)this + 13) = 0;
  v3 = (HidDevice *)((char *)this + 112);
  v9 = (HidDevice *)((char *)this + 112);
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  v4 = (struct std::_Container_proxy *)operator new(0x10u);
  v9 = v3;
  std::_Construct_in_place<std::_Container_proxy,std::_Container_base12 *>(v4, &v9);
  *(_QWORD *)v3 = v5;
  *v5 = v3;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 40) = 0;
  *((_BYTE *)this + 164) = 0;
  VMBusPipeIO::VMBusPipeIO((char *)this + 168);
  *((_DWORD *)this + 39) = 0;
  v7 = (HidDevice *)((char *)this + 176);
  if ( this < (HidDevice *)((char *)this + 176) )
    v2 = v7 <= (HidDevice *)((char *)this + 992);
  Vml::VmSharableObject::ComposeWithInternal(
    v7,
    (HidDevice *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8),
    v6,
    v2);
  return this;
}

// ==================== 0x18001109c: HidDevice::SendVersionResponse(bool) ====================
__int64 __fastcall HidDevice::SendVersionResponse(HidDevice *this, char a2)
{
  int v2; // eax
  __int64 result; // rax
  _DWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  bool v6; // [rsp+2Ch] [rbp-Ch]

  v2 = *((_DWORD *)this + 39);
  v5[0] = 1;
  v6 = a2 != 0;
  v5[1] = 5;
  v5[2] = v2;
  result = VMBusPipeIO::PipeSendMessage((HidDevice *)((char *)this + 168), v5, 0xDu);
  if ( (int)result >= 0 )
    *((_BYTE *)this + 164) = 1;
  return result;
}

// ==================== 0x180011760: HidDevice::SendMessageW(void *,ulong) ====================
__int64 __fastcall HidDevice::SendMessageW(HidDevice *this, void *a2, unsigned int a3)
{
  __int64 result; // rax

  result = VMBusPipeIO::PipeSendMessage((HidDevice *)((char *)this + 168), a2, a3);
  if ( (int)result >= 0 )
    *((_BYTE *)this + 164) = 1;
  return result;
}

// ==================== 0x180029828: HidDevice::~HidDevice(void) ====================
void __fastcall HidDevice::~HidDevice(HidDevice *this)
{
  const std::nothrow_t *v2; // rdx
  void *v3; // rcx

  *((_QWORD *)this - 114) = &HidDevice::`vftable'{for `IVMBusPipeIOCallbacks'};
  v2 = (const std::nothrow_t *)*(int *)(*((_QWORD *)this - 113) + 4LL);
  *(_QWORD *)((char *)this + (_QWORD)v2 - 904) = &HidDevice::`vftable'{for `Vml::VmSharableObject'};
  v3 = *((void **)this - 101);
  if ( v3 != nullptr )
    operator delete(v3, v2);
  VMBusPipeIO::~VMBusPipeIO((HidDevice *)((char *)this - 744));
  std::deque<HidDevice::INPUT_QUEUE_ENTRY>::~deque<HidDevice::INPUT_QUEUE_ENTRY>((HidDevice *)((char *)this - 800));
}

// ==================== 0x1800298d4: HidDevice::EvtReceivedVersionRequest(SYNTHHID_MESSAGE *,unsigned __int64) ====================
__int64 __fastcall HidDevice::EvtReceivedVersionRequest(
        HidDevice *this,
        struct SYNTHHID_MESSAGE *a2,
        unsigned __int64 a3)
{
  int v5; // ebx
  int v6; // ebp

  if ( a3 >= 0xC )
  {
    v5 = 0;
    *((_DWORD *)this + 39) = *((_DWORD *)a2 + 2);
    v6 = 2;
    if ( (*(unsigned int (__fastcall **)(HidDevice *, __int64, _QWORD, _QWORD, _DWORD, _DWORD))(*(_QWORD *)this + 64LL))(
           this,
           2,
           0,
           *((unsigned __int16 *)this + 79),
           *((unsigned __int16 *)this + 78),
           0) != 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DBu) != 0 )
        VmlDebugTrace(0xC0DBu, L"Protocol approved.\n");
      v5 = 1;
    }
    else
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DBu) != 0 )
        VmlDebugTrace(0xC0DBu, L"Protocol rejected.\n");
      v6 = 1;
    }
    *((_DWORD *)this + 38) = v6;
    *((_DWORD *)this + 40) = v5;
    return HidDevice::SendNextMessageInternal(this);
  }
  else
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DBu) != 0 )
      VmlDebugTrace(0x40DBu, L"Received Protocol Request too small.\n");
    return 2147549183LL;
  }
}

// ==================== 0x180029a98: HidDevice::HidDeviceKill(long) ====================
void __fastcall HidDevice::HidDeviceKill(HidDevice *this)
{
  (*(void (__fastcall **)(HidDevice *))(*(_QWORD *)this + 40LL))(this);
  HidDevice::Terminate(this);
}

// ==================== 0x180029ac0: HidDevice::Initialize(ushort const *,_GUID const &,IVirtualDeviceRepository *,IVmbusServices *,_GUID const &,_GUID const &,Vml::VmCriticalSection *,_HID_DEVICE_ATTRIBUTES,_HID_DESCRIPTOR,uchar *) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall HidDevice::Initialize(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        struct IVirtualDeviceRepository *a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8,
        _OWORD *a9,
        __int64 a10)
{
  unsigned int v14; // ebx
  void *v15; // rax
  ISettingsStore *v16; // r8
  __int64 (__fastcall *v17)(__int64, __int64 *); // rbx
  int v18; // eax
  int v19; // eax
  int v21[4]; // [rsp+20h] [rbp-178h] BYREF
  __int64 v22; // [rsp+30h] [rbp-168h]
  __int64 v23; // [rsp+38h] [rbp-160h]
  __int64 v24; // [rsp+40h] [rbp-158h]
  __m128i v25; // [rsp+48h] [rbp-150h]
  __m128i v26; // [rsp+58h] [rbp-140h]
  _DWORD v27[7]; // [rsp+68h] [rbp-130h] BYREF
  __m128i v28; // [rsp+84h] [rbp-114h]
  __m128i v29; // [rsp+94h] [rbp-104h]
  int v30; // [rsp+A4h] [rbp-F4h]
  __int16 v31; // [rsp+A8h] [rbp-F0h]
  const wchar_t *v32; // [rsp+120h] [rbp-78h]
  __int64 v33; // [rsp+128h] [rbp-70h]
  int v34; // [rsp+130h] [rbp-68h]
  int v35; // [rsp+134h] [rbp-64h]
  int v36; // [rsp+138h] [rbp-60h]
  int v37; // [rsp+13Ch] [rbp-5Ch]
  __int64 v38; // [rsp+150h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DBu) != 0 )
    VmlDebugTrace(0xC0DBu, L"Initializing HID Device.\n");
  if ( *(_BYTE *)(a10 + 5) == 0 || *(_WORD *)(a10 + 7) > 0x100u )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAD,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\hiddevice.cpp",
      (const char *)0x80070057LL,
      v21[0]);
  *(__m128i *)(a1 + 24) = *a3;
  *(_QWORD *)(a1 + 16) = a8;
  *(IID *)(a1 + 40) = SYNTH_MOUSE_DEVICE_ID;
  *(_OWORD *)(a1 + 56) = *a9;
  *(_OWORD *)(a1 + 72) = a9[1];
  *(_QWORD *)(a1 + 88) = *(_QWORD *)a10;
  *(_BYTE *)(a1 + 96) = *(_BYTE *)(a10 + 8);
  *(_DWORD *)(a1 + 152) = 0;
  v14 = *(unsigned __int16 *)(a10 + 7);
  v15 = operator new[](*(unsigned __int16 *)(a10 + 7));
  *(_QWORD *)(a1 + 104) = v15;
  memcpy_0(v15, &REPORT_DESCRIPTOR, v14);
  memset_0(v21, 0, 0x130u);
  *(_QWORD *)v21 = a1;
  v23 = *(_QWORD *)(a1 + 16);
  v35 = 512;
  v36 = 512;
  v33 = 10000;
  v34 = 5000;
  v37 = 6;
  v24 = a2;
  v25 = *a3;
  v26 = (__m128i)SYNTH_MOUSE_DEVICE_ID;
  VMBusPipeIO::Configuration::ApplyHostResourceProtectionPolicy((VMBusPipeIO::Configuration *)v21, a4, v16);
  v38 = 0;
  v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a5 + 32LL);
  wil::com_ptr_t<IRDP4VPCNamedPipeListener,wil::err_exception_policy>::reset((wil::com_ptr_t<struct IRDP4VPCNamedPipeListener, struct wil::err_exception_policy> *)&v38);
  v18 = v17(a5, &v38);
  if ( v18 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD4,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\hiddevice.cpp",
      (const char *)(unsigned int)v18,
      v21[0]);
  v22 = v38;
  memset_0(v27, 0, 0xC0u);
  v27[0] = 1;
  v27[1] = 192;
  v27[6] = 0;
  v28 = (__m128i)HID_DEVICE_CLASS_ID;
  v29 = *(__m128i *)(a1 + 40);
  v30 = 0;
  v31 = 0;
  v32 = L"SyntheticMouse";
  v19 = VMBusPipeIO::Initialize((VMBusPipeIO *)(a1 + 168), (const VMBusPipeIO::Configuration *)v21);
  if ( v19 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDF,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\input\\hiddevice.cpp",
      (const char *)(unsigned int)v19,
      v21[0]);
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)&v38);
  return 0;
}

// ==================== 0x180029d80: HidDevice::OnClientConnected(void) ====================
void __fastcall HidDevice::OnClientConnected(HidDevice *this)
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DBu) != 0 )
    VmlDebugTrace(0xC0DBu, L"HID device VSC connected.\n");
  (*(void (__fastcall **)(HidDevice *))(*(_QWORD *)this + 48LL))(this);
}

// ==================== 0x180029dd0: HidDevice::OnClientDisconnected(void) ====================
void __fastcall HidDevice::OnClientDisconnected(HidDevice *this)
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DBu) != 0 )
    VmlDebugTrace(0xC0DBu, L"HID device VSC disconnected.\n");
  if ( *((_DWORD *)this + 40) == 0 && *((_DWORD *)this + 39) != 0 )
    (*(void (__fastcall **)(HidDevice *, __int64, _QWORD, _QWORD, _DWORD, int))(*(_QWORD *)this + 64LL))(
      this,
      2,
      0,
      *((unsigned __int16 *)this + 79),
      *((unsigned __int16 *)this + 78),
      1);
  (*(void (__fastcall **)(HidDevice *))(*(_QWORD *)this + 56LL))(this);
}

// ==================== 0x180029e60: HidDevice::OnMessageReceived(uchar *,unsigned __int64,uint *) ====================
__int64 __fastcall HidDevice::OnMessageReceived(
        HidDevice *this,
        struct SYNTHHID_MESSAGE *a2,
        unsigned __int64 a3,
        unsigned int *a4)
{
  int v7; // ebx
  int MessageInternal; // eax

  if ( *((_BYTE *)this + 164) == 0 )
  {
    if ( a3 < 8 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DBu) != 0 )
        VmlDebugTrace(0x40DBu, L"Received message too small!\n");
LABEL_6:
      v7 = -2147418113;
      goto LABEL_26;
    }
    if ( a3 != *((unsigned int *)a2 + 1) + 8LL )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DBu) != 0 )
        VmlDebugTrace(0x40DBu, L"Received message has inconsistent internal state!\n");
      goto LABEL_6;
    }
    if ( *(_DWORD *)a2 != 0 )
    {
      if ( *(_DWORD *)a2 != 3 )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DBu) != 0 )
          VmlDebugTrace(0x40DBu, L"Receiving Unknown request type.\n");
        goto LABEL_6;
      }
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DBu) != 0 )
        VmlDebugTrace(0xC0DBu, L"Receiving Initial Device Info Ack.\n");
      if ( *((_DWORD *)this + 38) != 4 )
      {
        v7 = -2147418113;
        goto LABEL_25;
      }
      if ( *((_QWORD *)this + 18) == 0 )
      {
        *((_DWORD *)this + 38) = 5;
        v7 = 0;
        goto LABEL_25;
      }
      *((_DWORD *)this + 38) = 6;
      MessageInternal = HidDevice::SendNextMessageInternal(this);
    }
    else
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DBu) != 0 )
        VmlDebugTrace(0xC0DBu, L"Receiving Protocol request.\n");
      MessageInternal = HidDevice::EvtReceivedVersionRequest(this, a2, a3);
    }
    v7 = MessageInternal;
LABEL_25:
    if ( v7 >= 0 )
      return (unsigned int)v7;
LABEL_26:
    HidDevice::HidDeviceKill(this);
    return (unsigned int)v7;
  }
  return 1;
}

// ==================== 0x180029fbc: HidDevice::RestoreState(IVirtualDeviceRepository *,ushort const *) ====================
// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall HidDevice::RestoreState(
        HidDevice *this,
        struct IVirtualDeviceRepository *a2,
        const unsigned __int16 *a3)
{
  struct IVirtualDeviceRepository *v3; // rsi
  HidDevice *v4; // rdi
  HidDevice *v5; // r14
  wil *v6; // rcx
  int v7; // ebx
  const unsigned __int16 *v8; // rax
  __int64 (__fastcall *v9)(struct IVirtualDeviceRepository *, const unsigned __int16 *, int *, __int64); // r10
  const unsigned __int16 *v10; // rax
  __int64 (__fastcall *v11)(struct IVirtualDeviceRepository *, const unsigned __int16 *, __int64 *, __int64); // r10
  unsigned int v12; // r15d
  int v13; // r14d
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v14; // rax
  const unsigned __int16 *v15; // rax
  __int64 (__fastcall *v16)(struct IVirtualDeviceRepository *, const unsigned __int16 *, __int128 *, __int64); // r10
  unsigned __int64 v17; // rdx
  __int64 v18; // r12
  __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r12
  void *v22; // rax
  int v24; // [rsp+40h] [rbp-108h]
  int v27; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-E0h] BYREF
  int v29; // [rsp+70h] [rbp-D8h]
  __int128 v30; // [rsp+78h] [rbp-D0h] BYREF
  int v31; // [rsp+88h] [rbp-C0h]
  _BYTE v32[32]; // [rsp+90h] [rbp-B8h] BYREF
  _BYTE v33[32]; // [rsp+B0h] [rbp-98h] BYREF
  _BYTE v34[32]; // [rsp+D0h] [rbp-78h] BYREF
  _BYTE v35[32]; // [rsp+F0h] [rbp-58h] BYREF

  v3 = a2;
  v4 = this;
  v5 = this;
  v28 = 0;
  v29 = 0;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DBu) != 0 )
    VmlDebugTrace(0xC0DBu, L"Restoring HID device state.\n");
  std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
  std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34);
  std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
  try
  {
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
      L"MouseDeviceSynth/",
      0x11u);
    std::wstring::append(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
      L"Hid/Version",
      0xBu);
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34,
      L"MouseDeviceSynth/",
      0x11u);
    std::wstring::append(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34,
      L"Hid/State",
      9u);
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33,
      L"MouseDeviceSynth/",
      0x11u);
    std::wstring::append(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33,
      L"Hid/Input%d",
      0xBu);
  }
  catch ( ... )
  {
    v24 = wil::ResultFromCaughtException(v6);
    v7 = v24;
    if ( v24 < 0 )
      goto LABEL_25;
    v3 = a2;
    v4 = this;
    v5 = this;
  }
  v27 = 0;
  v8 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v35);
  v7 = v9(v3, v8, &v27, 4);
  if ( v7 >= 0 )
  {
    if ( v27 == 131073 )
    {
      v10 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v34);
      v7 = v11(v3, v10, &v28, 12);
      if ( v7 >= 0 )
      {
        *((_QWORD *)v4 + 19) = v28;
        *((_DWORD *)v5 + 40) = (*(__int64 (__fastcall **)(HidDevice *, __int64, _QWORD, _QWORD, _DWORD, _DWORD))(*(_QWORD *)v4 + 64LL))(
                                 v4,
                                 2,
                                 0,
                                 *((unsigned __int16 *)v4 + 79),
                                 *((unsigned __int16 *)v4 + 78),
                                 0) != 0;
        v12 = 0;
        v13 = v29;
        while ( v13 != 0 )
        {
          v30 = 0;
          v31 = 0;
          std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
          v14 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v33);
          Vml::FormatString((Vml *)v32, v14, (const unsigned __int16 *)v12++);
          --v13;
          v15 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v32);
          v7 = v16(v3, v15, &v30, 20);
          if ( v7 < 0 )
          {
            std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
            goto LABEL_25;
          }
          if ( *((_QWORD *)v4 + 16) <= (unsigned __int64)(*((_QWORD *)v4 + 18) + 1LL) )
            std::deque<HidDevice::INPUT_QUEUE_ENTRY>::_Growmap((HidDevice *)((char *)v4 + 112), v17);
          v18 = *((_QWORD *)v4 + 16) - 1LL;
          v19 = *((_QWORD *)v4 + 17) & v18;
          *((_QWORD *)v4 + 17) = v19;
          v20 = *((_QWORD *)v4 + 18) + v19;
          v21 = v20 & v18;
          if ( *(_QWORD *)(*((_QWORD *)v4 + 15) + 8 * v21) == 0 )
          {
            v22 = operator new(0x14u);
            v20 = *((_QWORD *)v4 + 15);
            *(_QWORD *)(v20 + 8 * v21) = v22;
          }
          std::_Default_allocator_traits<std::allocator<HidDevice::INPUT_QUEUE_ENTRY>>::construct<HidDevice::INPUT_QUEUE_ENTRY,HidDevice::INPUT_QUEUE_ENTRY const &>(
            (struct std::allocator<struct HidDevice::INPUT_QUEUE_ENTRY> *)v20,
            *(struct HidDevice::INPUT_QUEUE_ENTRY *const *)(*((_QWORD *)v4 + 15) + 8 * v21),
            (const struct HidDevice::INPUT_QUEUE_ENTRY *)&v30);
          ++*((_QWORD *)v4 + 18);
          std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
        }
        v7 = 0;
      }
      else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DBu) != 0 )
      {
        VmlDebugTrace(0x40DBu, L"Failure to read runtime data.\n");
      }
    }
    else
    {
      v7 = -2147418113;
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DBu) != 0 )
  {
    VmlDebugTrace(0x40DBu, L"Failure to read runtime version.\n");
  }
LABEL_25:
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
  return (unsigned int)v7;
}

// ==================== 0x18002a3d0: HidDevice::SaveState(IVirtualDeviceRepository *,ushort const *) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall HidDevice::SaveState(
        HidDevice *this,
        struct IVirtualDeviceRepository *a2,
        const unsigned __int16 *a3)
{
  struct IVirtualDeviceRepository *v3; // rdi
  HidDevice *v4; // rsi
  HidDevice *v5; // r14
  int *v6; // r15
  wil *v7; // rcx
  int v8; // ebx
  const unsigned __int16 *v9; // rax
  __int64 (__fastcall *v10)(struct IVirtualDeviceRepository *, const unsigned __int16 *, int *, __int64); // r10
  const unsigned __int16 *v11; // rax
  __int64 (__fastcall *v12)(struct IVirtualDeviceRepository *, const unsigned __int16 *, _DWORD *, __int64); // r10
  unsigned int v13; // r13d
  int v14; // r12d
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v15; // rax
  __int128 *v16; // rax
  unsigned __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rbx
  void *v23; // rax
  const unsigned __int16 *v24; // rax
  __int64 (__fastcall *v25)(struct IVirtualDeviceRepository *, const unsigned __int16 *, __int128 *, __int64); // r10
  int v26; // eax
  wil *v27; // rcx
  int v29; // [rsp+30h] [rbp-118h]
  int v30; // [rsp+30h] [rbp-118h]
  unsigned int v31; // [rsp+34h] [rbp-114h]
  int v32; // [rsp+38h] [rbp-110h]
  int *v35; // [rsp+50h] [rbp-F8h]
  int v37; // [rsp+68h] [rbp-E0h] BYREF
  _DWORD v38[4]; // [rsp+70h] [rbp-D8h] BYREF
  __int128 v39; // [rsp+80h] [rbp-C8h] BYREF
  int v40; // [rsp+90h] [rbp-B8h]
  _BYTE v41[32]; // [rsp+98h] [rbp-B0h] BYREF
  _BYTE v42[32]; // [rsp+B8h] [rbp-90h] BYREF
  _BYTE v43[32]; // [rsp+D8h] [rbp-70h] BYREF
  _BYTE v44[32]; // [rsp+F8h] [rbp-50h] BYREF

  v3 = a2;
  v4 = this;
  v5 = this;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DBu) != 0 )
    VmlDebugTrace(0xC0DBu, L"Saving HID device state.\n");
  v38[0] = *((_DWORD *)v4 + 38);
  v38[1] = *((_DWORD *)v4 + 39);
  v6 = (int *)((char *)v4 + 144);
  v35 = (int *)((char *)v4 + 144);
  v38[2] = *((_DWORD *)v4 + 36);
  std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44);
  std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43);
  std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42);
  try
  {
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44,
      L"MouseDeviceSynth/",
      0x11u);
    std::wstring::append(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44,
      L"Hid/Version",
      0xBu);
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
      L"MouseDeviceSynth/",
      0x11u);
    std::wstring::append(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
      L"Hid/State",
      9u);
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42,
      L"MouseDeviceSynth/",
      0x11u);
    std::wstring::append(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42,
      L"Hid/Input%d",
      0xBu);
  }
  catch ( ... )
  {
    v29 = wil::ResultFromCaughtException(v7);
    v8 = v29;
    if ( v29 < 0 )
      goto LABEL_32;
    v4 = this;
    v3 = a2;
    v6 = v35;
    v5 = this;
  }
  v37 = 131073;
  v9 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v44);
  v8 = v10(v3, v9, &v37, 4);
  if ( v8 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DBu) != 0 )
      VmlDebugTrace(0x40DBu, L"Failure to write runtime version.\n");
    goto LABEL_32;
  }
  v11 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v43);
  v8 = v12(v3, v11, v38, 12);
  if ( v8 >= 0 )
  {
    v13 = 0;
    v14 = *v6;
    while ( 1 )
    {
      if ( v14 == 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v3 + 152LL))(v3);
        goto LABEL_32;
      }
      v39 = 0;
      v40 = 0;
      std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v41);
      try
      {
        v15 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v42);
        Vml::FormatString((Vml *)v41, v15, (const unsigned __int16 *)v13++);
        v31 = v13;
        v16 = *(__int128 **)(*((_QWORD *)v5 + 15) + 8 * (*((_QWORD *)v5 + 17) & (*((_QWORD *)v5 + 16) - 1LL)));
        v39 = *v16;
        v40 = *((_DWORD *)v16 + 4);
        v17 = *(_QWORD *)v6;
        v18 = *(_QWORD *)v6 - 1LL;
        *(_QWORD *)v6 = v18;
        if ( v18 != 0 )
          ++*((_QWORD *)this + 17);
        else
          *((_QWORD *)this + 17) = 0;
        if ( *((_QWORD *)v5 + 16) <= v17 )
          std::deque<HidDevice::INPUT_QUEUE_ENTRY>::_Growmap((HidDevice *)((char *)v4 + 112), v17);
        v19 = *((_QWORD *)v5 + 16) - 1LL;
        v20 = *((_QWORD *)v5 + 17) & v19;
        *((_QWORD *)v5 + 17) = v20;
        v21 = *((_QWORD *)v5 + 18) + v20;
        v22 = v21 & v19;
        if ( *(_QWORD *)(*((_QWORD *)v5 + 15) + 8 * v22) == 0 )
        {
          v23 = operator new(0x14u);
          v21 = *((_QWORD *)v5 + 15);
          *(_QWORD *)(v21 + 8 * v22) = v23;
        }
        std::_Default_allocator_traits<std::allocator<HidDevice::INPUT_QUEUE_ENTRY>>::construct<HidDevice::INPUT_QUEUE_ENTRY,HidDevice::INPUT_QUEUE_ENTRY const &>(
          (struct std::allocator<struct HidDevice::INPUT_QUEUE_ENTRY> *)v21,
          *(struct HidDevice::INPUT_QUEUE_ENTRY *const *)(*((_QWORD *)v5 + 15) + 8 * v22),
          (const struct HidDevice::INPUT_QUEUE_ENTRY *)&v39);
        ++*((_QWORD *)v5 + 18);
        v32 = --v14;
        v24 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v41);
        v26 = v25(v3, v24, &v39, 20);
      }
      catch ( ... )
      {
        v30 = wil::ResultFromCaughtException(v27);
        v8 = v30;
        if ( v30 < 0 )
          goto LABEL_28;
        v13 = v31;
        v14 = v32;
        v4 = this;
        v3 = a2;
        v6 = v35;
        v5 = this;
        goto LABEL_30;
      }
      v8 = v26;
      if ( v26 < 0 )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DBu) != 0 )
          VmlDebugTrace(0x40DBu, L"Failure to write numbered input key.\n");
LABEL_28:
        std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v41);
        goto LABEL_32;
      }
LABEL_30:
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v41);
    }
  }
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DBu) != 0 )
    VmlDebugTrace(0x40DBu, L"Failure to write runtime data.\n");
LABEL_32:
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44);
  return (unsigned int)v8;
}

// ==================== 0x18002a83c: HidDevice::SendDeviceInformation(void) ====================
__int64 __fastcall HidDevice::SendDeviceInformation(HidDevice *this)
{
  size_t v2; // r8
  __int128 v3; // xmm1
  const void *v4; // rdx
  __int64 v5; // xmm0_8
  int v7; // [rsp+20h] [rbp-218h] BYREF
  int v8; // [rsp+24h] [rbp-214h]
  __int128 v9; // [rsp+28h] [rbp-210h]
  __int128 v10; // [rsp+38h] [rbp-200h]
  __int64 v11; // [rsp+48h] [rbp-1F0h]
  char v12; // [rsp+50h] [rbp-1E8h]
  _BYTE v13[463]; // [rsp+51h] [rbp-1E7h] BYREF

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DBu) != 0 )
    VmlDebugTrace(0xC0DBu, L"Sending static device information.\n");
  v2 = *(unsigned __int16 *)((char *)this + 95);
  v3 = *(_OWORD *)((char *)this + 72);
  v4 = *((const void **)this + 13);
  v9 = *(_OWORD *)((char *)this + 56);
  v7 = 2;
  v5 = *((_QWORD *)this + 11);
  v8 = v2 + 41;
  v12 = *((_BYTE *)this + 96);
  v10 = v3;
  v11 = v5;
  memcpy_0(v13, v4, v2);
  return HidDevice::SendMessageW(this, &v7, v8 + 8);
}

// ==================== 0x18002a8f8: HidDevice::SendHidMessage(void) ====================
__int64 __fastcall HidDevice::SendHidMessage(HidDevice *this)
{
  unsigned int *v2; // rdx
  int v3; // edi
  unsigned int v4; // ebx
  size_t v5; // r8
  _DWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v8[24]; // [rsp+28h] [rbp-30h] BYREF

  v2 = *(unsigned int **)(*((_QWORD *)this + 15) + 8 * (*((_QWORD *)this + 17) & (*((_QWORD *)this + 16) - 1LL)));
  v3 = *v2;
  if ( *v2 <= 0x10 )
  {
    v5 = *v2;
    v7[0] = 4;
    v7[1] = v3;
    memcpy_0(v8, v2 + 1, v5);
    return (unsigned int)HidDevice::SendMessageW(this, v7, v3 + 8);
  }
  else
  {
    v4 = 0x80004005;
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DBu) != 0 )
      VmlDebugTrace(0x40DBu, L"Input report too large.\n");
  }
  return v4;
}

// ==================== 0x18002a9ac: HidDevice::Terminate(void) ====================
void __fastcall HidDevice::Terminate(HidDevice *this)
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DBu) != 0 )
    VmlDebugTrace(0xC0DBu, L"Terminating HID Device.\n");
  VMBusPipeIO::Terminate((HidDevice *)((char *)this + 168));
}


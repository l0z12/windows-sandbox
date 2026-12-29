// Binary: vmuidevices.dll
// Group:  VmInputDeviceEvents.c
// Functions: 13

// ==================== 0x180023df4: VmInputDeviceEvents<SynthMouseDevice>::VmInputDeviceEvents<SynthMouseDevice>(void) ====================
VmInputDeviceEvents<SynthMouseDevice> *__fastcall VmInputDeviceEvents<SynthMouseDevice>::VmInputDeviceEvents<SynthMouseDevice>(
        VmInputDeviceEvents<SynthMouseDevice> *this)
{
  __int64 v3; // [rsp+30h] [rbp-10h]

  *(_QWORD *)this = &VmInputDeviceEvents<SynthMouseDevice>::`vftable';
  Vml::VmSharableObject::VmSharableObject((VmInputDeviceEvents<SynthMouseDevice> *)((char *)this + 16));
  LODWORD(v3) = -1;
  *((_QWORD *)this + 2) = &Vml::VmMethodDelegate<SynthMouseDevice,void,>::`vftable';
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_OWORD *)this + 8) = 0u;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 18) = v3;
  Vml::VmSharableObject::VmSharableObject((VmInputDeviceEvents<SynthMouseDevice> *)((char *)this + 152));
  LODWORD(v3) = -1;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_QWORD *)this + 30) = 0;
  *(_OWORD *)((char *)this + 264) = 0u;
  *((_QWORD *)this + 19) = &Vml::VmMethodDelegate<SynthMouseDevice,void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>::`vftable';
  *((_QWORD *)this + 35) = v3;
  *((_QWORD *)this + 32) = 0;
  Vml::VmOrderedThreadpoolDispatcher::VmOrderedThreadpoolDispatcher((VmInputDeviceEvents<SynthMouseDevice> *)((char *)this + 288));
  return this;
}

// ==================== 0x18002439c: VmInputDeviceEvents<SynthMouseDevice>::~VmInputDeviceEvents<SynthMouseDevice>(void) ====================
void __fastcall VmInputDeviceEvents<SynthMouseDevice>::~VmInputDeviceEvents<SynthMouseDevice>(
        Vml::VmSharableObject **this)
{
  *this = (Vml::VmSharableObject *)&VmInputDeviceEvents<SynthMouseDevice>::`vftable';
  Vml::VmOrderedThreadpoolDispatcher::`vbase destructor'((Vml::VmOrderedThreadpoolDispatcher *)(this + 36));
  Vml::VmSharableObject::~VmSharableObject(this + 19);
  Vml::VmSharableObject::~VmSharableObject(this + 2);
}

// ==================== 0x180024680: [thunk]: VmInputDeviceEvents<SynthKeyboardDevice>::`vcall'{0,{flat}} ====================
__int64 __fastcall  VmInputDeviceEvents<SynthKeyboardDevice>::`vcall'{0,{flat}}(__int64 (__fastcall ***a1)(_QWORD))
{
  return (**a1)(a1);
}

// ==================== 0x1800254c4: VmInputDeviceEvents<SynthMouseDevice>::Initialize(SynthMouseDevice *) ====================
void __fastcall VmInputDeviceEvents<SynthMouseDevice>::Initialize(
        VmInputDeviceEvents<SynthMouseDevice> *this,
        SynthMouseDevice *a2)
{
  __int128 v4; // [rsp+20h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-10h]

  Vml::VmSharableObject::ComposeWith<SynthMouseDevice>(
    (VmInputDeviceEvents<SynthMouseDevice> *)((char *)this + 152),
    a2);
  LODWORD(v5) = 0;
  *(_QWORD *)&v4 =  VmInputDeviceEvents<SynthKeyboardDevice>::`vcall'{0,{flat}};
  *((_QWORD *)&v4 + 1) = 1216;
  *((_QWORD *)this + 32) = a2;
  *(_OWORD *)((char *)this + 264) = v4;
  *((_QWORD *)this + 35) = v5;
  Vml::VmSharableObject::ComposeWith<SynthMouseDevice>((VmInputDeviceEvents<SynthMouseDevice> *)((char *)this + 16), a2);
  LODWORD(v5) = 0;
  *(_QWORD *)&v4 = RdpEncoder::OnInvalidRect;
  *((_QWORD *)this + 15) = a2;
  *((_QWORD *)&v4 + 1) = 1216;
  *((_OWORD *)this + 8) = v4;
  *((_QWORD *)this + 18) = v5;
  Vml::VmSharableObject::ComposeWith<SynthMouseDevice>(
    (VmInputDeviceEvents<SynthMouseDevice> *)((char *)this + *(int *)(*((_QWORD *)this + 37) + 4LL) + 296),
    a2);
  *((_QWORD *)this + 30) = (char *)this + 288;
  *((_QWORD *)this + 13) = (char *)this + 288;
}

// ==================== 0x1800259f0: VmInputDeviceEvents<SynthKeyboardDevice>::OnInputDeviceEvent(VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64) ====================
void __fastcall VmInputDeviceEvents<SynthKeyboardDevice>::OnInputDeviceEvent(
        VmInputDeviceEvents<SynthKeyboardDevice> *this,
        __int64 a2,
        unsigned int a3)
{
  if ( (_DWORD)a2 != 0 )
  {
    if ( (_DWORD)a2 == 1 )
    {
      LOBYTE(a2) = a3;
      (*(void (__fastcall **)(VmInputDeviceEvents<SynthKeyboardDevice> *, __int64))(*(_QWORD *)this + 24LL))(this, a2);
    }
  }
  else
  {
    (*(void (__fastcall **)(VmInputDeviceEvents<SynthKeyboardDevice> *, _QWORD))(*(_QWORD *)this + 16LL))(this, a3);
  }
}

// ==================== 0x180026230: VmInputDeviceEvents<SynthMouseDevice>::RaiseDeviceStateChange(__MIDL___MIDL_itf_inputdeviceitf_0000_0004_0002) ====================
void __fastcall VmInputDeviceEvents<SynthMouseDevice>::RaiseDeviceStateChange(
        VmInputDeviceEvents<SynthMouseDevice> *this,
        __MIDL___MIDL_itf_inputdeviceitf_0000_0004_0002 a2)
{
  unsigned __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  enum VmInputDeviceEvents<SynthMouseDevice>::EventType v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v2 = a2;
  Vml::VmDelegateInterface<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>::Dispatch<enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>(
    (VmInputDeviceEvents<SynthMouseDevice> *)((char *)this + 152),
    &v3,
    &v2);
}

// ==================== 0x180026270: VmInputDeviceEvents<SynthMouseDevice>::RaiseLedStateChange(uchar) ====================
void __fastcall VmInputDeviceEvents<SynthMouseDevice>::RaiseLedStateChange(
        VmInputDeviceEvents<SynthMouseDevice> *this,
        unsigned __int8 a2)
{
  unsigned __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  enum VmInputDeviceEvents<SynthMouseDevice>::EventType v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  v3 = 1;
  Vml::VmDelegateInterface<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>::Dispatch<enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>(
    (VmInputDeviceEvents<SynthMouseDevice> *)((char *)this + 152),
    &v3,
    &v2);
}

// ==================== 0x180026570: VmInputDeviceEvents<SynthMouseDevice>::RundownDeviceEvents(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VmInputDeviceEvents<SynthMouseDevice>::RundownDeviceEvents(VmInputDeviceEvents<SynthMouseDevice> *this)
{
  std::_State_manager<int> *v1; // rax
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = Vml::VmDelegateInterface<void,>::DispatchEx<>(
         (VmInputDeviceEvents<SynthMouseDevice> *)((char *)this + 16),
         (std::future<void> *)v2);
  std::_State_manager<int>::wait(v1);
  std::_State_manager<int>::~_State_manager<int>((std::_State_manager<int> *)v2);
}

// ==================== 0x1800274e4: VmInputDeviceEvents<SynthKeyboardDevice>::VmInputDeviceEvents<SynthKeyboardDevice>(void) ====================
VmInputDeviceEvents<SynthKeyboardDevice> *__fastcall VmInputDeviceEvents<SynthKeyboardDevice>::VmInputDeviceEvents<SynthKeyboardDevice>(
        VmInputDeviceEvents<SynthKeyboardDevice> *this)
{
  __int64 v3; // [rsp+30h] [rbp-10h]

  *(_QWORD *)this = &VmInputDeviceEvents<SynthKeyboardDevice>::`vftable';
  Vml::VmSharableObject::VmSharableObject((VmInputDeviceEvents<SynthKeyboardDevice> *)((char *)this + 16));
  LODWORD(v3) = -1;
  *((_QWORD *)this + 2) = &Vml::VmMethodDelegate<SynthKeyboardDevice,void,>::`vftable';
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_OWORD *)this + 8) = 0u;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 18) = v3;
  Vml::VmSharableObject::VmSharableObject((VmInputDeviceEvents<SynthKeyboardDevice> *)((char *)this + 152));
  LODWORD(v3) = -1;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_QWORD *)this + 30) = 0;
  *(_OWORD *)((char *)this + 264) = 0u;
  *((_QWORD *)this + 19) = &Vml::VmMethodDelegate<SynthKeyboardDevice,void,enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::`vftable';
  *((_QWORD *)this + 35) = v3;
  *((_QWORD *)this + 32) = 0;
  Vml::VmOrderedThreadpoolDispatcher::VmOrderedThreadpoolDispatcher((VmInputDeviceEvents<SynthKeyboardDevice> *)((char *)this + 288));
  return this;
}

// ==================== 0x1800277dc: VmInputDeviceEvents<SynthKeyboardDevice>::~VmInputDeviceEvents<SynthKeyboardDevice>(void) ====================
void __fastcall VmInputDeviceEvents<SynthKeyboardDevice>::~VmInputDeviceEvents<SynthKeyboardDevice>(
        Vml::VmSharableObject **this)
{
  *this = (Vml::VmSharableObject *)&VmInputDeviceEvents<SynthKeyboardDevice>::`vftable';
  Vml::VmOrderedThreadpoolDispatcher::`vbase destructor'(this + 36);
  Vml::VmSharableObject::~VmSharableObject(this + 19);
  Vml::VmSharableObject::~VmSharableObject(this + 2);
}

// ==================== 0x180027fe4: VmInputDeviceEvents<SynthKeyboardDevice>::Initialize(SynthKeyboardDevice *) ====================
void __fastcall VmInputDeviceEvents<SynthKeyboardDevice>::Initialize(
        VmInputDeviceEvents<SynthKeyboardDevice> *this,
        SynthKeyboardDevice *a2)
{
  __int128 v4; // [rsp+20h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-10h]

  Vml::VmSharableObject::ComposeWith<SynthKeyboardDevice>(
    (VmInputDeviceEvents<SynthKeyboardDevice> *)((char *)this + 152),
    a2);
  LODWORD(v5) = 0;
  *(_QWORD *)&v4 =  VmInputDeviceEvents<SynthKeyboardDevice>::`vcall'{0,{flat}};
  *((_QWORD *)&v4 + 1) = 288;
  *((_QWORD *)this + 32) = a2;
  *(_OWORD *)((char *)this + 264) = v4;
  *((_QWORD *)this + 35) = v5;
  Vml::VmSharableObject::ComposeWith<SynthKeyboardDevice>(
    (VmInputDeviceEvents<SynthKeyboardDevice> *)((char *)this + 16),
    a2);
  LODWORD(v5) = 0;
  *(_QWORD *)&v4 = RdpEncoder::OnInvalidRect;
  *((_QWORD *)this + 15) = a2;
  *((_QWORD *)&v4 + 1) = 288;
  *((_OWORD *)this + 8) = v4;
  *((_QWORD *)this + 18) = v5;
  Vml::VmSharableObject::ComposeWith<SynthKeyboardDevice>(
    (VmInputDeviceEvents<SynthKeyboardDevice> *)((char *)this + *(int *)(*((_QWORD *)this + 37) + 4LL) + 296),
    a2);
  *((_QWORD *)this + 30) = (char *)this + 288;
  *((_QWORD *)this + 13) = (char *)this + 288;
}

// ==================== 0x180028bf0: VmInputDeviceEvents<SynthKeyboardDevice>::RaiseDeviceStateChange(__MIDL___MIDL_itf_inputdeviceitf_0000_0004_0002) ====================
void __fastcall VmInputDeviceEvents<SynthKeyboardDevice>::RaiseDeviceStateChange(
        VmInputDeviceEvents<SynthKeyboardDevice> *this,
        __MIDL___MIDL_itf_inputdeviceitf_0000_0004_0002 a2)
{
  unsigned __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  VmInputDeviceEvents<SynthKeyboardDevice>::EventType v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v2 = a2;
  Vml::VmDelegateInterface<void,enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::Dispatch<enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>(
    (VmInputDeviceEvents<SynthKeyboardDevice> *)((char *)this + 152),
    &v3,
    &v2);
}

// ==================== 0x180028c30: VmInputDeviceEvents<SynthKeyboardDevice>::RaiseLedStateChange(uchar) ====================
void __fastcall VmInputDeviceEvents<SynthKeyboardDevice>::RaiseLedStateChange(
        VmInputDeviceEvents<SynthKeyboardDevice> *this,
        unsigned __int8 a2)
{
  unsigned __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  VmInputDeviceEvents<SynthKeyboardDevice>::EventType v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  v3 = 1;
  Vml::VmDelegateInterface<void,enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::Dispatch<enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>(
    (VmInputDeviceEvents<SynthKeyboardDevice> *)((char *)this + 152),
    &v3,
    &v2);
}


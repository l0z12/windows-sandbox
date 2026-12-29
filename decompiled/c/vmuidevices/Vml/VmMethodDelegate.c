// Binary: vmuidevices.dll
// Group:  Vml/VmMethodDelegate.c
// Functions: 15

// ==================== 0x180002f70: Vml::VmMethodDelegate<Vml::VmOrderedThreadpoolDispatcher,void,>::Execute(Vml::VmDispatchContext *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmMethodDelegate<Vml::VmOrderedThreadpoolDispatcher,void,>::Execute(
        Vml::VmMethodDelegate<Vml::VmOrderedThreadpoolDispatcher, void, > *this,
        struct Vml::VmDispatchContext *a2)
{
  struct Vml::VmDispatchContext *v2; // rdi
  __int64 v4; // rbx

  v2 = a2;
  v4 = *((_QWORD *)this + 13);
  if ( a2 != nullptr )
    _castguard_slow_path_check_fastfail(*(_QWORD *)a2, 8);
  else
    v2 = nullptr;
  (*((void (__fastcall **)(__int64))this + 14))(v4
                                              + *(int *)((int)HIDWORD(*((_QWORD *)this + 15)) + *(_QWORD *)(v4 + 8)) + (int)*((_QWORD *)this + 15) + 8LL);
  if ( v2 != nullptr )
    std::promise<void>::set_value((struct Vml::VmDispatchContext *)((char *)v2 + 48));
  if ( v4 != 0 )
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(v4 + *(int *)(*(_QWORD *)(v4 + 8) + 4LL) + 8LL));
}

// ==================== 0x1800032e0: Vml::VmMethodDelegate<RdpEncoder,void,>::Execute(Vml::VmDispatchContext *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmMethodDelegate<RdpEncoder,void,>::Execute(
        Vml::VmMethodDelegate<RdpEncoder, void, > *this,
        struct Vml::VmDispatchContext *a2)
{
  struct Vml::VmDispatchContext *v2; // rdi
  __int64 v4; // rbx

  v2 = a2;
  v4 = *((_QWORD *)this + 13);
  if ( a2 != nullptr )
    _castguard_slow_path_check_fastfail(*(_QWORD *)a2, 8);
  else
    v2 = nullptr;
  (*((void (__fastcall **)(__int64))this + 14))(v4
                                              + *(int *)((int)HIDWORD(*((_QWORD *)this + 15)) + *(_QWORD *)(v4 + 8)) + (int)*((_QWORD *)this + 15) + 8LL);
  if ( v2 != nullptr )
    std::promise<void>::set_value((struct Vml::VmDispatchContext *)((char *)v2 + 48));
  if ( v4 != 0 )
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(v4 + *(int *)(*(_QWORD *)(v4 + 8) + 4LL) + 8LL));
}

// ==================== 0x1800045c0: Vml::VmMethodDelegate<VideoSynthDevice,void,>::Execute(Vml::VmDispatchContext *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmMethodDelegate<VideoSynthDevice,void,>::Execute(__m128i *this, Vml::VmDispatchContext *a2)
{
  Vml::VmDispatchContext *v2; // rdi
  __int64 v4; // rbx
  __m128i v5; // xmm1
  __m128i v6; // xmm0
  __int64 v7; // rcx
  __int64 v8; // [rsp+30h] [rbp-28h]

  v2 = a2;
  v4 = *((_QWORD *)this + 13);
  if ( a2 != nullptr )
    _castguard_slow_path_check_fastfail(*(_QWORD *)a2, 8);
  else
    v2 = nullptr;
  v5 = *(this + 7);
  v8 = *((_QWORD *)this + 16);
  v6 = _mm_srli_si128(v5, 8);
  if ( (_DWORD)v8 != 0 )
    v7 = *(int *)((int)v8 + *(_QWORD *)(v4 + 232)) + v4 + 232 + _mm_cvtsi128_si32(v6);
  else
    v7 = v4 + _mm_cvtsi128_si32(v6);
  ((void (__fastcall *)(__int64))v5.m128i_i64[0])(v7);
  if ( v2 != nullptr )
    std::promise<void>::set_value((Vml::VmDispatchContext *)((char *)v2 + 48));
  if ( v4 != 0 )
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(v4
                                                                      + *(int *)(*(_QWORD *)(v4 + 232) + 4LL)
                                                                      + 232LL));
}

// ==================== 0x180024e80: Vml::VmMethodDelegate<SynthMouseDevice,void,>::Execute(Vml::VmDispatchContext *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmMethodDelegate<SynthMouseDevice,void,>::Execute(__m128i *this, Vml::VmDispatchContext *a2)
{
  Vml::VmDispatchContext *v2; // rbx
  __int64 v4; // rsi
  __m128i v5; // xmm1
  __m128i v6; // xmm0
  __int64 v7; // rcx
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  v2 = a2;
  v4 = *((_QWORD *)this + 13);
  v9 = v4;
  if ( a2 != nullptr )
    _castguard_slow_path_check_fastfail(*(_QWORD *)a2, 8, 0);
  else
    v2 = nullptr;
  v5 = *(this + 7);
  v8 = *((_QWORD *)this + 16);
  v6 = _mm_srli_si128(v5, 8);
  if ( (_DWORD)v8 != 0 )
    v7 = *(int *)(*(_QWORD *)(v4 + 264) + (int)v8) + v4 + 264 + _mm_cvtsi128_si32(v6);
  else
    v7 = v4 + _mm_cvtsi128_si32(v6);
  ((void (__fastcall *)(__int64))v5.m128i_i64[0])(v7);
  if ( v2 != nullptr )
    std::promise<void>::set_value((Vml::VmDispatchContext *)((char *)v2 + 48));
  Vml::VmReferencePtr<SynthMouseDevice,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthMouseDevice,Vml::VmUserReferenceTraits>((Vml::VmReferencePtr<SynthMouseDevice, class Vml::VmUserReferenceTraits> *)&v9);
}

// ==================== 0x180024f60: Vml::VmMethodDelegate<SynthMouseDevice,void,VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>::Execute(Vml::VmDispatchContext *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmMethodDelegate<SynthMouseDevice,void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>::Execute(
        __m128i *this,
        Vml::VmDispatchContext *a2)
{
  Vml::VmDispatchContext *v2; // rbx
  __int64 v4; // rdi
  __m128i v5; // xmm1
  __m128i v6; // xmm0
  __int64 v7; // rcx
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  v2 = a2;
  v4 = *((_QWORD *)this + 13);
  v9 = v4;
  if ( a2 != nullptr )
    _castguard_slow_path_check_fastfail(*(_QWORD *)a2, 24, 0);
  else
    v2 = nullptr;
  v5 = *(this + 7);
  v8 = *((_QWORD *)this + 16);
  v6 = _mm_srli_si128(v5, 8);
  if ( (_DWORD)v8 != 0 )
    v7 = *(int *)(*(_QWORD *)(v4 + 264) + (int)v8) + v4 + 264 + _mm_cvtsi128_si32(v6);
  else
    v7 = v4 + _mm_cvtsi128_si32(v6);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))v5.m128i_i64[0])(v7, *((unsigned int *)v2 + 20), *((_QWORD *)v2 + 9));
  std::promise<void>::set_value((Vml::VmDispatchContext *)((char *)v2 + 48));
  Vml::VmReferencePtr<SynthMouseDevice,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthMouseDevice,Vml::VmUserReferenceTraits>((Vml::VmReferencePtr<SynthMouseDevice, class Vml::VmUserReferenceTraits> *)&v9);
}

// ==================== 0x180027a20: Vml::VmMethodDelegate<SynthKeyboardDevice,void,>::Execute(Vml::VmDispatchContext *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmMethodDelegate<SynthKeyboardDevice,void,>::Execute(__m128i *this, Vml::VmDispatchContext *a2)
{
  Vml::VmDispatchContext *v2; // rbx
  __int64 v4; // rsi
  __m128i v5; // xmm1
  __m128i v6; // xmm0
  __int64 v7; // rcx
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  v2 = a2;
  v4 = *((_QWORD *)this + 13);
  v9 = v4;
  if ( a2 != nullptr )
    _castguard_slow_path_check_fastfail(*(_QWORD *)a2, 8, 0);
  else
    v2 = nullptr;
  v5 = *(this + 7);
  v8 = *((_QWORD *)this + 16);
  v6 = _mm_srli_si128(v5, 8);
  if ( (_DWORD)v8 != 0 )
    v7 = *(int *)(*(_QWORD *)(v4 + 8) + (int)v8) + v4 + 8 + _mm_cvtsi128_si32(v6);
  else
    v7 = v4 + _mm_cvtsi128_si32(v6);
  ((void (__fastcall *)(__int64))v5.m128i_i64[0])(v7);
  if ( v2 != nullptr )
    std::promise<void>::set_value((Vml::VmDispatchContext *)((char *)v2 + 48));
  Vml::VmReferencePtr<RdpSslNetStreamConnection,Vml::VmUserReferenceTraits>::~VmReferencePtr<RdpSslNetStreamConnection,Vml::VmUserReferenceTraits>((Vml::VmReferencePtr<RdpSslNetStreamConnection, class Vml::VmUserReferenceTraits> *)&v9);
}

// ==================== 0x180027b00: Vml::VmMethodDelegate<SynthKeyboardDevice,void,VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::Execute(Vml::VmDispatchContext *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmMethodDelegate<SynthKeyboardDevice,void,enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::Execute(
        __m128i *this,
        Vml::VmDispatchContext *a2)
{
  Vml::VmDispatchContext *v2; // rbx
  __int64 v4; // rdi
  __m128i v5; // xmm1
  __m128i v6; // xmm0
  __int64 v7; // rcx
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  v2 = a2;
  v4 = *((_QWORD *)this + 13);
  v9 = v4;
  if ( a2 != nullptr )
    _castguard_slow_path_check_fastfail(*(_QWORD *)a2, 40, 0);
  else
    v2 = nullptr;
  v5 = *(this + 7);
  v8 = *((_QWORD *)this + 16);
  v6 = _mm_srli_si128(v5, 8);
  if ( (_DWORD)v8 != 0 )
    v7 = *(int *)(*(_QWORD *)(v4 + 8) + (int)v8) + v4 + 8 + _mm_cvtsi128_si32(v6);
  else
    v7 = v4 + _mm_cvtsi128_si32(v6);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))v5.m128i_i64[0])(v7, *((unsigned int *)v2 + 20), *((_QWORD *)v2 + 9));
  std::promise<void>::set_value((Vml::VmDispatchContext *)((char *)v2 + 48));
  Vml::VmReferencePtr<RdpSslNetStreamConnection,Vml::VmUserReferenceTraits>::~VmReferencePtr<RdpSslNetStreamConnection,Vml::VmUserReferenceTraits>((Vml::VmReferencePtr<RdpSslNetStreamConnection, class Vml::VmUserReferenceTraits> *)&v9);
}

// ==================== 0x180033034: Vml::VmMethodDelegate<RdpEncoder,void,>::VmMethodDelegate<RdpEncoder,void,>(void) ====================
struct Vml::VmMethodDelegate<RdpEncoder, void, > *__fastcall Vml::VmMethodDelegate<RdpEncoder,void,>::VmMethodDelegate<RdpEncoder,void,>(
        Vml::VmMethodDelegate<RdpEncoder, void, > *this)
{
  Vml::VmSharableObject::VmSharableObject(this);
  *((_DWORD *)this + 20) = 0;
  *(_QWORD *)this = &Vml::VmMethodDelegate<RdpEncoder,void,>::`vftable';
  *((_DWORD *)this + 21) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  return this;
}

// ==================== 0x180039260: Vml::VmMethodDelegate<VmbusPipeControlChannel,void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::Execute(Vml::VmDispatchContext *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmMethodDelegate<VmbusPipeControlChannel,void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::Execute(
        Vml::VmMethodDelegate<VmbusPipeControlChannel, void, class Vml::VmReferencePtr<Vml::VmSharableObject, class Vml::VmWeakReferenceTraits>> *this,
        Vml::VmDispatchContext *a2)
{
  Vml::VmDispatchContext *v2; // rbx
  Vml::VmSharableObject *v4; // rsi
  __int128 v5; // xmm1
  char *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  Vml::VmSharableObject *v9; // [rsp+28h] [rbp-20h] BYREF

  v2 = a2;
  v4 = *((Vml::VmSharableObject **)this + 13);
  v9 = v4;
  if ( a2 != nullptr )
    _castguard_slow_path_check_fastfail(*(_QWORD *)a2, 56, 0);
  else
    v2 = nullptr;
  v5 = *((_OWORD *)this + 7);
  v6 = (char *)v4 + *((int *)this + 30);
  v7 = *((_QWORD *)v2 + 9);
  *((_QWORD *)v2 + 9) = 0;
  v8 = v7;
  ((void (__fastcall *)(char *, __int64 *))v5)(v6, &v8);
  std::promise<void>::set_value((Vml::VmDispatchContext *)((char *)v2 + 48));
  Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>(&v9);
}

// ==================== 0x18003c2f0: Vml::VmMethodDelegate<SynthRdpServerConnection,void,>::Execute(Vml::VmDispatchContext *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmMethodDelegate<SynthRdpServerConnection,void,>::Execute(
        Vml::VmMethodDelegate<SynthRdpServerConnection, void, > *this,
        Vml::VmDispatchContext *a2)
{
  Vml::VmSharableObject *v4; // rbx
  Vml::VmSharableObject *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = nullptr;
  v4 = *((Vml::VmSharableObject **)this + 13);
  Vml::VmReferencePtr<SynthRdpServerConnection,Vml::VmUserReferenceTraits>::Reset(&v5, nullptr);
  v5 = v4;
  if ( a2 != nullptr )
    _castguard_slow_path_check_fastfail(*(_QWORD *)a2, 8, 0);
  (*((void (__fastcall **)(_QWORD))this + 14))(*((_QWORD *)this + 13));
  if ( a2 != nullptr )
    std::promise<void>::set_value((Vml::VmDispatchContext *)((char *)a2 + 48));
  Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>(&v5);
}

// ==================== 0x18003d710: Vml::VmMethodDelegate<SynthRdpDataChannel,void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::Execute(Vml::VmDispatchContext *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmMethodDelegate<SynthRdpDataChannel,void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::Execute(
        Vml::VmMethodDelegate<SynthRdpDataChannel, void, class Vml::VmReferencePtr<Vml::VmSharableObject, class Vml::VmWeakReferenceTraits>> *this,
        Vml::VmDispatchContext *a2)
{
  Vml::VmDispatchContext *v2; // rbx
  Vml::VmSharableObject *v3; // rdi
  void (__fastcall *v4)(Vml::VmSharableObject *, __int64 *); // rsi
  __int64 v5; // rdx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  Vml::VmSharableObject *v7; // [rsp+28h] [rbp-20h] BYREF

  v2 = a2;
  v3 = *((Vml::VmSharableObject **)this + 13);
  v7 = v3;
  v4 = *((void (__fastcall **)(Vml::VmSharableObject *, __int64 *))this + 14);
  if ( a2 != nullptr )
    _castguard_slow_path_check_fastfail(*(_QWORD *)a2, 56, 0);
  else
    v2 = nullptr;
  v5 = *((_QWORD *)v2 + 9);
  *((_QWORD *)v2 + 9) = 0;
  v6 = v5;
  v4(v3, &v6);
  std::promise<void>::set_value((Vml::VmDispatchContext *)((char *)v2 + 48));
  Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>(&v7);
}

// ==================== 0x18003e1e0: Vml::VmMethodDelegate<RdpSslNetStreamConnection,void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::Execute(Vml::VmDispatchContext *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmMethodDelegate<RdpSslNetStreamConnection,void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::Execute(
        Vml::VmMethodDelegate<RdpSslNetStreamConnection, void, class Vml::VmReferencePtr<Vml::VmSharableObject, class Vml::VmWeakReferenceTraits>> *this,
        Vml::VmDispatchContext *a2)
{
  Vml::VmDispatchContext *v2; // rbx
  __int64 v4; // rdi
  __int128 v5; // xmm1
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF

  v2 = a2;
  v4 = *((_QWORD *)this + 13);
  v9 = v4;
  if ( a2 != nullptr )
    _castguard_slow_path_check_fastfail(*(_QWORD *)a2, 56, 0);
  else
    v2 = nullptr;
  v5 = *((_OWORD *)this + 7);
  v6 = v4 + *(int *)((int)HIDWORD(*((_QWORD *)this + 15)) + *(_QWORD *)(v4 + 8)) + (int)*((_QWORD *)this + 15) + 8LL;
  v7 = *((_QWORD *)v2 + 9);
  *((_QWORD *)v2 + 9) = 0;
  v8 = v7;
  ((void (__fastcall *)(__int64, __int64 *))v5)(v6, &v8);
  std::promise<void>::set_value((Vml::VmDispatchContext *)((char *)v2 + 48));
  Vml::VmReferencePtr<RdpSslNetStreamConnection,Vml::VmUserReferenceTraits>::~VmReferencePtr<RdpSslNetStreamConnection,Vml::VmUserReferenceTraits>((Vml::VmReferencePtr<RdpSslNetStreamConnection, class Vml::VmUserReferenceTraits> *)&v9);
}

// ==================== 0x18003efdc: Vml::VmMethodDelegate<VideoSynthDevice,void,>::VmMethodDelegate<VideoSynthDevice,void,>(void) ====================
struct Vml::VmMethodDelegate<VideoSynthDevice, void, > *__fastcall Vml::VmMethodDelegate<VideoSynthDevice,void,>::VmMethodDelegate<VideoSynthDevice,void,>(
        Vml::VmMethodDelegate<VideoSynthDevice, void, > *this)
{
  __int64 v3; // [rsp+30h] [rbp-18h]

  Vml::VmSharableObject::VmSharableObject(this);
  LODWORD(v3) = -1;
  *((_DWORD *)this + 20) = 0;
  *(_QWORD *)this = &Vml::VmMethodDelegate<VideoSynthDevice,void,>::`vftable';
  *((_OWORD *)this + 7) = 0u;
  *((_DWORD *)this + 21) = 0;
  *((_QWORD *)this + 16) = v3;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 13) = 0;
  return this;
}

// ==================== 0x180044cc4: Vml::VmMethodDelegate<VideoMonitorDevice,void,>::VmMethodDelegate<VideoMonitorDevice,void,>(void) ====================
struct Vml::VmMethodDelegate<VideoMonitorDevice, void, > *__fastcall Vml::VmMethodDelegate<VideoMonitorDevice,void,>::VmMethodDelegate<VideoMonitorDevice,void,>(
        Vml::VmMethodDelegate<VideoMonitorDevice, void, > *this)
{
  Vml::VmSharableObject::VmSharableObject(this);
  *((_DWORD *)this + 20) = 0;
  *(_QWORD *)this = &Vml::VmMethodDelegate<VideoMonitorDevice,void,>::`vftable';
  *((_DWORD *)this + 21) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  return this;
}

// ==================== 0x180050aa0: Vml::VmMethodDelegate<VMBusPipeIO,void,>::Execute(Vml::VmDispatchContext *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmMethodDelegate<VMBusPipeIO,void,>::Execute(
        Vml::VmMethodDelegate<VMBusPipeIO, void, > *this,
        Vml::VmDispatchContext *a2)
{
  Vml::VmDispatchContext *v2; // rbx
  __int64 v4; // rsi
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2;
  v4 = *((_QWORD *)this + 13);
  v5 = v4;
  if ( a2 != nullptr )
    _castguard_slow_path_check_fastfail(*(_QWORD *)a2, 8, 0);
  else
    v2 = nullptr;
  (*((void (__fastcall **)(__int64))this + 14))(v4 + *((int *)this + 30));
  if ( v2 != nullptr )
    std::promise<void>::set_value((Vml::VmDispatchContext *)((char *)v2 + 48));
  Vml::VmReferencePtr<VMBusPipeIO,Vml::VmUserReferenceTraits>::~VmReferencePtr<VMBusPipeIO,Vml::VmUserReferenceTraits>((Vml::VmReferencePtr<VMBusPipeIO, class Vml::VmUserReferenceTraits> *)&v5);
}


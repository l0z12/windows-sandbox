// Binary: vmuidevices.dll
// Group:  Vml/VmDelegateInterface.c
// Functions: 7

// ==================== 0x18000722c: Vml::VmDelegateInterface<void,>::Dispatch(void) ====================
_BOOL8 __fastcall Vml::VmDelegateInterface<void,>::Dispatch(Vml::VmDelegateInterface<void, > *this)
{
  __int64 v1; // rdx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)this;
  v3 = 0;
  return (*(unsigned __int8 (__fastcall **)(Vml::VmDelegateInterface<void, > *, __int64 *))(v1 + 56))(this, &v3) != 0;
}

// ==================== 0x18000f2b8: Vml::VmDelegateInterface<void,VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::Dispatch<VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>(VmInputDeviceEvents<SynthKeyboardDevice>::EventType &&,unsigned __int64 &&) ====================
_BOOL8 __fastcall Vml::VmDelegateInterface<void,enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::Dispatch<enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>(
        Vml::VmDelegateInterface<void, enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType, unsigned __int64> *this,
        VmInputDeviceEvents<SynthKeyboardDevice>::EventType *a2,
        unsigned __int64 *a3)
{
  std::_State_manager<int> *v3; // rax
  BOOL v4; // ebx
  std::_Associated_state<int> *v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = (std::_State_manager<int> *)Vml::VmDelegateInterface<void,enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::DispatchEx<enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>(
                                     this,
                                     (std::future<void> *)&v6);
  v4 = std::_State_manager<int>::valid(v3);
  if ( v6 != nullptr )
    std::_Associated_state<int>::_Release(v6);
  return v4;
}

// ==================== 0x18000f2f8: Vml::VmDelegateInterface<void,VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::DispatchEx<VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>(VmInputDeviceEvents<SynthKeyboardDevice>::EventType &&,unsigned __int64 &&) ====================
// Hidden C++ exception states: #wind=4
std::future<void> *__fastcall Vml::VmDelegateInterface<void,enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::DispatchEx<enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>(
        struct Vml::VmDelegate *a1,
        std::future<void> *this,
        _DWORD *a3,
        _QWORD *a4)
{
  _QWORD *v8; // r14
  __int64 v9; // rax
  _QWORD *v11; // [rsp+28h] [rbp-28h] BYREF
  __int128 v12; // [rsp+30h] [rbp-20h] BYREF
  _QWORD *v13; // [rsp+40h] [rbp-10h]

  *(_QWORD *)&v12 = this;
  v8 = operator new(0x60u);
  v13 = v8;
  memset_0(v8, 0, 0x60u);
  Vml::VmDispatchContext::VmDispatchContext((Vml::VmDispatchContext *)v8, a1);
  *v8 = &Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::`vftable';
  std::promise<void>::promise<void>((std::promise<void> *)(v8 + 6));
  v8[9] = *a4;
  *((_DWORD *)v8 + 20) = *a3;
  v13 = v8;
  *(_OWORD *)this = 0;
  std::promise<void>::get_future(v8 + 6, this);
  v9 = *(_QWORD *)a1;
  v13 = nullptr;
  v11 = v8;
  if ( (*(unsigned __int8 (__fastcall **)(struct Vml::VmDelegate *, _QWORD **))(v9 + 56))(a1, &v11) == 0 )
  {
    v12 = 0;
    std::future<void>::operator=(this, (std::future<void> *)&v12);
    std::_State_manager<int>::~_State_manager<int>((std::_State_manager<int> *)&v12);
  }
  return this;
}

// ==================== 0x180023924: Vml::VmDelegateInterface<void,VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>::Dispatch<VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>(VmInputDeviceEvents<SynthMouseDevice>::EventType &&,unsigned __int64 &&) ====================
_BOOL8 __fastcall Vml::VmDelegateInterface<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>::Dispatch<enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>(
        Vml::VmDelegateInterface<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64> *this,
        enum VmInputDeviceEvents<SynthMouseDevice>::EventType *a2,
        unsigned __int64 *a3)
{
  std::_State_manager<int> *v3; // rax
  BOOL v4; // ebx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v3 = (std::_State_manager<int> *)Vml::VmDelegateInterface<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>::DispatchEx<enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>(
                                     this,
                                     (std::future<void> *)v6);
  v4 = std::_State_manager<int>::valid(v3);
  std::_State_manager<int>::~_State_manager<int>((std::_State_manager<int> *)v6);
  return v4;
}

// ==================== 0x180023960: Vml::VmDelegateInterface<void,>::DispatchEx<>(void) ====================
// Hidden C++ exception states: #wind=3
std::future<void> *__fastcall Vml::VmDelegateInterface<void,>::DispatchEx<>(
        struct Vml::VmDelegate *a1,
        std::future<void> *this)
{
  void *v4; // rbx
  struct Vml::VmDispatchContextWithParams<void, > *v5; // rbx
  __int64 v6; // rax
  struct Vml::VmDispatchContextWithParams<void, > *v8; // [rsp+28h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF
  struct Vml::VmDispatchContextWithParams<void, > *v10; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)&v9 = this;
  v4 = operator new(0x50u);
  memset_0(v4, 0, 0x50u);
  v5 = Vml::VmDispatchContextWithParams<void,>::VmDispatchContextWithParams<void,>(
         (Vml::VmDispatchContextWithParams<void, > *)v4,
         a1);
  v10 = v5;
  *(_OWORD *)this = 0;
  std::promise<void>::get_future((char *)v5 + 48, this);
  v6 = *(_QWORD *)a1;
  v10 = nullptr;
  v8 = v5;
  if ( (*(unsigned __int8 (__fastcall **)(struct Vml::VmDelegate *, struct Vml::VmDispatchContextWithParams<void, > **))(v6 + 56))(
         a1,
         &v8) == 0 )
  {
    v9 = 0;
    std::future<void>::operator=(this, (std::future<void> *)&v9);
    std::_State_manager<int>::~_State_manager<int>((std::_State_manager<int> *)&v9);
  }
  std::unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>::~unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>((std::unique_ptr<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>, struct std::default_delete<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>>> *)&v10);
  return this;
}

// ==================== 0x180023a48: Vml::VmDelegateInterface<void,VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>::DispatchEx<VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>(VmInputDeviceEvents<SynthMouseDevice>::EventType &&,unsigned __int64 &&) ====================
std::future<void> *__fastcall Vml::VmDelegateInterface<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>::DispatchEx<enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>(
        struct Vml::VmDelegate *a1,
        std::future<void> *this,
        _DWORD *a3,
        _QWORD *a4)
{
  _QWORD *v8; // r14
  __int64 v9; // rax
  _QWORD *v11; // [rsp+28h] [rbp-28h] BYREF
  __int128 v12; // [rsp+30h] [rbp-20h] BYREF
  _QWORD *v13; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)&v12 = this;
  v8 = operator new(0x60u);
  v13 = v8;
  memset_0(v8, 0, 0x60u);
  Vml::VmDispatchContext::VmDispatchContext((Vml::VmDispatchContext *)v8, a1);
  *v8 = &Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>::`vftable';
  std::promise<void>::promise<void>((std::promise<void> *)(v8 + 6));
  v8[9] = *a4;
  *((_DWORD *)v8 + 20) = *a3;
  v13 = v8;
  *(_OWORD *)this = 0;
  std::promise<void>::get_future(v8 + 6, this);
  v9 = *(_QWORD *)a1;
  v13 = nullptr;
  v11 = v8;
  if ( (*(unsigned __int8 (__fastcall **)(struct Vml::VmDelegate *, _QWORD **))(v9 + 56))(a1, &v11) == 0 )
  {
    v12 = 0;
    std::future<void>::operator=(this, (std::future<void> *)&v12);
    std::_State_manager<int>::~_State_manager<int>((std::_State_manager<int> *)&v12);
  }
  std::unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>::~unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>((std::unique_ptr<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>, struct std::default_delete<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>>> *)&v13);
  return this;
}

// ==================== 0x180038b4c: Vml::VmDelegateInterface<void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::DispatchEx<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits> const &>(Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits> const &) ====================
// Hidden C++ exception states: #wind=2
std::future<void> *__fastcall Vml::VmDelegateInterface<void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::DispatchEx<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits> const &>(
        _QWORD *a1,
        std::future<void> *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rax
  _QWORD *v7; // [rsp+20h] [rbp-30h] BYREF
  int v8; // [rsp+28h] [rbp-28h]
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF
  _QWORD *v10; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)&v9 = a2;
  v8 = 0;
  v10 = nullptr;
  v7 = a1;
  std::make_unique<Vml::VmDispatchContextWithParams<void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>,Vml::VmDelegateInterface<void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>> *,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits> const &,0>(
    &v10,
    &v7);
  *(_OWORD *)a2 = 0;
  v4 = v10;
  std::promise<void>::get_future(v10 + 6, a2);
  v8 = 1;
  v5 = *a1;
  v10 = nullptr;
  v7 = v4;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD **))(v5 + 56))(a1, &v7) == 0 )
  {
    v9 = 0;
    std::future<void>::operator=(a2, (std::future<void> *)&v9);
    std::_State_manager<int>::~_State_manager<int>((std::_State_manager<int> *)&v9);
  }
  std::unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>::~unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>((std::unique_ptr<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>, struct std::default_delete<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>>> *)&v10);
  return a2;
}


// Binary: vmuidevices.dll
// Group:  Vml/VmAsyncEvent.c
// Functions: 6

// ==================== 0x180008e30: Vml::VmAsyncEvent<>::Fire(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmAsyncEvent<>::Fire(Vml::VmAsyncEvent<> *this)
{
  __int64 *v1; // rdi
  __int64 *v2; // rbx
  struct Vml::VmDelegate *v3; // rdx
  Vml::VmDelegateInterface<void, > *v4; // rax
  const struct Vml::ExceptionTraceParameters *v5; // r8
  __int64 *v6; // [rsp+28h] [rbp-30h]
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  v7 = 0;
  v8 = 0;
  Vml::VmAsyncEventBase::ReadableDelegateList::ReadableDelegateList(
    (Vml::VmAsyncEventBase::ReadableDelegateList *)&v7,
    (PSRWLOCK)(((unsigned __int64)this + 80) & -(__int64)(this != nullptr)));
  v1 = *(__int64 **)v7;
  v2 = **(__int64 ***)v7;
  v6 = *(__int64 **)v7;
  while ( v2 != v1 )
  {
    if ( !std::_Atomic_storage<bool,1>::load((std::_Atomic_storage<bool, 1> *)(v2 + 3), (enum std::memory_order)5) )
    {
      v4 = Vml::polymorphic_downcast<Vml::VmDelegateInterface<void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>> *,Vml::VmDelegate>(
             (Vml *)v2[2],
             v3);
      try
      {
        Vml::VmDelegateInterface<void,>::Dispatch(v4);
      }
      catch ( ... )
      {
        Vml::GetHResultFromThrownExceptionAndTrace(
          (Vml *)0x8000,
          (unsigned __int16)&`Vml::VmAsyncEvent<>::Fire'::`11'::traceParameters,
          v5);
        v1 = v6;
      }
    }
    v2 = (__int64 *)*v2;
  }
  Vml::VmAsyncEventBase::ReadableDelegateList::~ReadableDelegateList((Vml::VmAsyncEventBase::ReadableDelegateList *)&v7);
}

// ==================== 0x18000fc84: Vml::VmAsyncEvent<>::AddDelegate(Vml::VmDelegateInterface<void,> *) ====================
void __fastcall Vml::VmAsyncEvent<>::AddDelegate(Vml::VmAsyncEvent<> *this, Vml::VmDelegateInterface<void, > *a2)
{
  struct Vml::VmDelegate *v2; // rdx
  RTL_SRWLOCK *v3; // rcx

  if ( !Vml::VmSharableObject::IsUnprepared(this) )
    Vml::VmAsyncEventBase::AddDelegate(v3 + 10, v2);
}

// ==================== 0x180032350: Vml::VmAsyncEvent<>::VmAsyncEvent<>(int,ushort const *) ====================
struct Vml::VmAsyncEvent<> *__fastcall Vml::VmAsyncEvent<>::VmAsyncEvent<>(
        Vml::VmAsyncEvent<> *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  Vml::VmAsyncEventBase::VmAsyncEventBase((Vml::VmAsyncEvent<> *)((char *)this + 80), 1, a3);
  Vml::VmSharableObject::VmSharableObject(this);
  *(_QWORD *)this = &Vml::VmAsyncEvent<>::`vftable';
  return this;
}

// ==================== 0x1800336fc: Vml::VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::~VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>(void) ====================
void __fastcall Vml::VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::~VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>(
        Vml::VmSharableObject **this)
{
  Vml::VmSharableObject::~VmSharableObject(this);
  Vml::VmAsyncEventBase::~VmAsyncEventBase((Vml::VmAsyncEventBase *)(this + 10));
}

// ==================== 0x180033f30: Vml::VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::Clear(void) ====================
void __fastcall Vml::VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::Clear(
        RTL_SRWLOCK *this)
{
  Vml::VmAsyncEventBase::Clear(this + 10);
}

// ==================== 0x180039310: Vml::VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::Fire(Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits> const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::Fire(
        Vml::VmAsyncEvent<class Vml::VmReferencePtr<Vml::VmSharableObject, class Vml::VmWeakReferenceTraits>> *this,
        const Vml::VmReferencePtr<Vml::VmSharableObject, class Vml::VmWeakReferenceTraits> *a2)
{
  __int64 *v2; // rdi
  __int64 *v3; // rbx
  struct Vml::VmDelegate *v4; // rdx
  struct Vml::VmDelegateInterface<void, class Vml::VmReferencePtr<Vml::VmSharableObject, class Vml::VmWeakReferenceTraits>> *v5; // rax
  const struct Vml::ExceptionTraceParameters *v6; // r8
  _BYTE v7[16]; // [rsp+28h] [rbp-50h] BYREF
  __int64 *v8; // [rsp+38h] [rbp-40h]
  __int64 *v9; // [rsp+40h] [rbp-38h]
  __int128 v10; // [rsp+48h] [rbp-30h] BYREF
  __int64 v11; // [rsp+58h] [rbp-20h]

  v10 = 0;
  v11 = 0;
  Vml::VmAsyncEventBase::ReadableDelegateList::ReadableDelegateList(
    (Vml::VmAsyncEventBase::ReadableDelegateList *)&v10,
    (PSRWLOCK)(((unsigned __int64)this + 80) & -(__int64)(this != nullptr)));
  v2 = *(__int64 **)v10;
  v3 = **(__int64 ***)v10;
  v9 = *(__int64 **)v10;
  while ( 1 )
  {
    v8 = v3;
    if ( v3 == v2 )
      break;
    if ( !std::_Atomic_storage<bool,1>::load((std::_Atomic_storage<bool, 1> *)(v3 + 3), (enum std::memory_order)5) )
    {
      v5 = Vml::polymorphic_downcast<Vml::VmDelegateInterface<void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>> *,Vml::VmDelegate>(
             (Vml *)v3[2],
             v4);
      try
      {
        Vml::VmDelegateInterface<void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::DispatchEx<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits> const &>(
          v5,
          (std::future<void> *)v7);
        std::_State_manager<int>::~_State_manager<int>((std::_State_manager<int> *)v7);
      }
      catch ( ... )
      {
        Vml::GetHResultFromThrownExceptionAndTrace(
          (Vml *)0x8000,
          (__int64 *)&`Vml::VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::Fire'::`11'::traceParameters,
          v6);
        v3 = v8;
        v2 = v9;
      }
    }
    v3 = (__int64 *)*v3;
  }
  Vml::VmAsyncEventBase::ReadableDelegateList::~ReadableDelegateList((Vml::VmAsyncEventBase::ReadableDelegateList *)&v10);
}


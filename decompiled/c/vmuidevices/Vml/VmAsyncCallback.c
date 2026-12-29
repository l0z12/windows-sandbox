// Binary: vmuidevices.dll
// Group:  Vml/VmAsyncCallback.c
// Functions: 3

// ==================== 0x1800070b8: Vml::VmAsyncCallback<>::Fire(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmAsyncCallback<>::Fire(Vml::VmAsyncCallback<> *this)
{
  struct Vml::VmDelegate *v1; // rdx
  Vml::VmDelegateInterface<void, > *v2; // rax
  Vml *v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = nullptr;
  Vml::VmAsyncCallbackBase::GetDelegate(this, &v3);
  if ( v3 != nullptr )
  {
    v2 = Vml::polymorphic_downcast<Vml::VmDelegateInterface<void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>> *,Vml::VmDelegate>(
           v3,
           v1);
    Vml::VmDelegateInterface<void,>::Dispatch(v2);
  }
  if ( v3 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v3);
}

// ==================== 0x180042958: Vml::VmAsyncCallback<>::SetDelegate(Vml::VmDelegateInterface<void,> *) ====================
void __fastcall Vml::VmAsyncCallback<>::SetDelegate(Vml::VmAsyncCallback<> *this, Vml::VmDelegateInterface<void, > *a2)
{
  Vml::VmSharableObject *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  if ( a2 != nullptr )
    Vml::VmSharableObject::IncrementUserCount(a2);
  Vml::VmAsyncCallbackBase::SetDelegate((__int64)this, &v3);
}

// ==================== 0x18004bd1c: Vml::VmAsyncCallback<>::~VmAsyncCallback<>(void) ====================
// attributes: thunk
void __fastcall Vml::VmAsyncCallback<>::~VmAsyncCallback<>(Vml::VmAsyncCallback<> *this)
{
  Vml::VmAsyncCallbackBase::~VmAsyncCallbackBase(this);
}


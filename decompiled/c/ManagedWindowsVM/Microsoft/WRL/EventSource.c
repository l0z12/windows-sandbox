// Binary: ManagedWindowsVM.exe
// Group:  Microsoft/WRL/EventSource.c
// Functions: 2

// ==================== 0x14000e160: Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(Windows::Foundation::IEventHandler<IInspectable *> *,void *,EventRegistrationToken *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
        RTL_SRWLOCK *this,
        IUnknown *a2,
        void *a3,
        EventRegistrationToken *a4)
{
  RTL_SRWLOCK *v8; // r14
  unsigned __int64 v9; // rdi
  Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IUnknown> *v10; // rbp
  _DWORD *v11; // rax
  _DWORD *v12; // rbx
  int v13; // edi
  signed __int32 v14; // eax
  _QWORD *Ptr; // rax
  void **v17; // rdi
  IUnknown **i; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IUnknown> *v19; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IUnknown> *v20; // rcx
  char v21; // [rsp+20h] [rbp-38h] BYREF

  a4->value = 0;
  v8 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  if ( this->Ptr != nullptr )
    v9 = ((__int64)(*((_QWORD *)this->Ptr + 3) - *((_QWORD *)this->Ptr + 2)) >> 3) + 1;
  else
    v9 = 1;
  v10 = nullptr;
  v11 = operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 == nullptr )
  {
    v13 = -2147024882;
LABEL_16:
    if ( v8 != nullptr )
      ReleaseSRWLockExclusive(v8);
    return (unsigned int)v13;
  }
  v11[3] = 1;
  *(_QWORD *)v11 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v12 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
  *((_QWORD *)v12 + 2) = 0;
  *((_QWORD *)v12 + 3) = 0;
  *((_QWORD *)v12 + 4) = 0;
  v13 = Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(
          (Microsoft::WRL::Details::EventTargetArray *)v12,
          v9);
  if ( v13 >= 0 )
  {
    do
      v14 = v12[3];
    while ( v14 != 0x7FFFFFFF && v14 != _InterlockedCompareExchange(v12 + 3, v14 + 1, v14) );
    v10 = (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IUnknown> *)v12;
    v13 = 0;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IUnknown> *)v12);
  if ( v13 < 0 )
  {
    if ( v10 != nullptr )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v10);
    goto LABEL_16;
  }
  Ptr = this->Ptr;
  if ( this->Ptr != nullptr )
  {
    v17 = (void **)Ptr[4];
    for ( i = (IUnknown **)Ptr[2]; i != (IUnknown **)Ptr[3]; ++i )
    {
      Microsoft::WRL::Details::EventTargetArray::AddTail(v10, *i, *v17++);
      Ptr = this->Ptr;
    }
  }
  a4->value = (__int64)a2;
  Microsoft::WRL::Details::EventTargetArray::AddTail(v10, a2, a3);
  AcquireSRWLockExclusive(this + 1);
  v19 = nullptr;
  if ( &v21 != (char *)this )
  {
    v19 = (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IUnknown> *)this->Ptr;
    this->Ptr = nullptr;
  }
  v20 = (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IUnknown> *)this->Ptr;
  this->Ptr = v10;
  if ( v20 != nullptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v20);
  if ( this != (RTL_SRWLOCK *)-8LL )
    ReleaseSRWLockExclusive(this + 1);
  if ( v8 != nullptr )
    ReleaseSRWLockExclusive(v8);
  if ( v19 != nullptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v19);
  return 0;
}

// ==================== 0x14001b684: Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(EventRegistrationToken) ====================
__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        RTL_SRWLOCK *this,
        EventRegistrationToken a2)
{
  RTL_SRWLOCK *v2; // rbp
  Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IUnknown> *Ptr; // rdi
  unsigned __int64 *v6; // r8
  RTL_SRWLOCK v7; // rax
  _QWORD *v8; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IUnknown> *v9; // rbx
  bool v10; // r12
  __int64 v11; // r13
  Microsoft::WRL::Details::EventTargetArray *v12; // r13
  int v13; // ebx
  IUnknown **v15; // r15
  void **v16; // rbp
  Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IUnknown> *v17; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IUnknown> *v18; // rax
  char v19; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::WRL::Details::EventTargetArray *v20; // [rsp+70h] [rbp+8h] BYREF
  Microsoft::WRL::Details::EventTargetArray *v21; // [rsp+80h] [rbp+18h] BYREF

  v2 = this + 2;
  Ptr = nullptr;
  AcquireSRWLockExclusive(this + 2);
  v7.Ptr = this->Ptr;
  if ( this->Ptr == nullptr )
  {
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
    return 0;
  }
  v8 = *((_QWORD **)v7.Ptr + 2);
  v9 = nullptr;
  v10 = false;
  v11 = *((_QWORD *)v7.Ptr + 3) - (_QWORD)v8;
  v20 = nullptr;
  v12 = (Microsoft::WRL::Details::EventTargetArray *)((v11 >> 3) - 1);
  v21 = v12;
  if ( v12 == nullptr )
  {
    v10 = *v8 == a2.value;
    goto LABEL_21;
  }
  v13 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64 &>(
          (Microsoft::WRL::Details *)&v20,
          &v21,
          v6);
  if ( v13 >= 0 )
  {
    v9 = v20;
    v15 = *((IUnknown ***)this->Ptr + 2);
    if ( v15 == *((IUnknown ***)this->Ptr + 3) )
    {
LABEL_28:
      if ( v9 != nullptr )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v9);
      if ( v2 != nullptr )
        ReleaseSRWLockExclusive(v2);
      if ( Ptr != nullptr )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(Ptr);
      return 0;
    }
    v16 = *((void ***)this->Ptr + 4);
    do
    {
      if ( v10 || (IUnknown *)a2.value != *v15 )
      {
        if ( v12 == nullptr )
          break;
        Microsoft::WRL::Details::EventTargetArray::AddTail(v9, *v15, *v16++);
        v12 = (Microsoft::WRL::Details::EventTargetArray *)((char *)v12 - 1);
      }
      else
      {
        v10 = true;
      }
      ++v15;
    }
    while ( v15 != *((IUnknown ***)this->Ptr + 3) );
    v2 = this + 2;
LABEL_21:
    if ( v10 )
    {
      AcquireSRWLockExclusive(this + 1);
      if ( &v19 != (char *)this )
      {
        Ptr = (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IUnknown> *)this->Ptr;
        this->Ptr = nullptr;
      }
      v17 = (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IUnknown> *)this->Ptr;
      v18 = v9;
      v9 = nullptr;
      this->Ptr = v18;
      if ( v17 != nullptr )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v17);
      if ( this != (RTL_SRWLOCK *)-8LL )
        ReleaseSRWLockExclusive(this + 1);
    }
    goto LABEL_28;
  }
  if ( v20 != nullptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v20);
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return (unsigned int)v13;
}


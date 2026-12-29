// Binary: cmclient.dll
// Group:  Microsoft/WRL/SimpleClassFactory.c
// Functions: 1

// ==================== 0x18000a8e0: Microsoft::WRL::SimpleClassFactory<CmDebuggerApi,0>::CreateInstance(IUnknown *,_GUID const &,void * *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CmDebuggerApi,0>::CreateInstance(
        Microsoft::WRL::SimpleClassFactory<class CmDebuggerApi, 0> *this,
        IUnknown *a2,
        const _GUID *a3,
        void **a4)
{
  unsigned int v6; // ebx
  Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ICmDebuggerApi> *v7; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ICmDebuggerApi> *v8; // rbx
  int Interface; // edi
  __int64 (__fastcall ***v10)(_QWORD, const _GUID *, void **); // rcx
  __int64 (__fastcall ***v12)(_QWORD, const _GUID *, void **); // rcx
  __int64 (__fastcall ***v13)(_QWORD, const _GUID *, void **); // [rsp+38h] [rbp+10h] BYREF

  *a4 = nullptr;
  if ( a2 != nullptr )
  {
    v6 = 0x80040110;
    RoOriginateError(2147746064LL, 0);
    return v6;
  }
  v13 = nullptr;
  v7 = (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ICmDebuggerApi> *)operator new(0x10u, (const std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 != nullptr )
  {
    *((_DWORD *)v7 + 3) = 1;
    *(_QWORD *)v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICmDebuggerApi>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                    + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v8 = &CmDebuggerApi::`vftable';
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICmDebuggerApi>::QueryInterface(
                  v8,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  (void **)&v13);
    (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ICmDebuggerApi> *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( Interface >= 0 )
    {
      v6 = (**v13)(v13, a3, a4);
      v12 = v13;
      if ( v13 != nullptr )
      {
        v13 = nullptr;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const _GUID *, void **)))(*v12)[2])(v12);
      }
      return v6;
    }
  }
  else
  {
    Interface = -2147024882;
  }
  v10 = v13;
  if ( v13 != nullptr )
  {
    v13 = nullptr;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const _GUID *, void **)))(*v10)[2])(v10);
  }
  return (unsigned int)Interface;
}


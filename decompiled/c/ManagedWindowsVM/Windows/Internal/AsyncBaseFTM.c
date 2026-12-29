// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/AsyncBaseFTM.c
// Functions: 8

// ==================== 0x14000ebb0: Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::CheckExecutionEnvironment(_RTL_RUN_ONCE *,void *,void * *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::CheckExecutionEnvironment(
        PINIT_ONCE InitOnce,
        PVOID Parameter,
        PVOID *Context)
{
  DWORD CurrentProcessId; // eax
  HANDLE v4; // rax
  void *v5; // rbx
  LPVOID v6; // rcx
  int TokenInformation; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  void *TokenHandle; // [rsp+40h] [rbp-10h] BYREF
  __int64 v11; // [rsp+48h] [rbp-8h] BYREF
  DWORD ReturnLength; // [rsp+78h] [rbp+28h] BYREF

  ppv = nullptr;
  v11 = 0;
  if ( CoCreateInstance(&CLSID_GlobalOptions, nullptr, 1u, &GUID_0000015b_0000_0000_c000_000000000046, &ppv) >= 0 )
    (*(void (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, 4, &v11);
  CurrentProcessId = GetCurrentProcessId();
  v4 = OpenProcess(0x1000u, false, CurrentProcessId);
  v5 = v4;
  if ( v4 != nullptr )
  {
    TokenHandle = nullptr;
    if ( OpenProcessToken(v4, 8u, &TokenHandle) )
    {
      ReturnLength = 0;
      TokenInformation = 0;
      GetTokenInformation(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
      CloseHandle(TokenHandle);
    }
    CloseHandle(v5);
  }
  v6 = ppv;
  if ( ppv != nullptr )
  {
    ppv = nullptr;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 1;
}

// ==================== 0x140013730: Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion(void) ====================
// Hidden C++ exception states: #wind=13
__int64 __fastcall Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion(
        Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this)
{
  unsigned int v2; // r15d
  Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *v3; // rdi
  void (__fastcall *v4)(struct Windows::Foundation::Diagnostics::IAsyncCausalityTracerStatics *, _QWORD, __int64, __m128i *, Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *, signed __int32); // r10
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rax
  IUnknown *v8; // rdi
  IUnknown *v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  LPSTREAM v12; // rcx
  IRpcOptions *v13; // rcx
  IUnknown *v14; // rcx
  LPUNKNOWN v15; // rcx
  signed __int32 v17[8]; // [rsp+0h] [rbp-69h] BYREF
  LPUNKNOWN pUnk; // [rsp+40h] [rbp-29h] BYREF
  IRpcOptions *v19; // [rsp+48h] [rbp-21h] BYREF
  Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *v20; // [rsp+50h] [rbp-19h]
  LPSTREAM ppstm; // [rsp+58h] [rbp-11h] BYREF
  HRESULT v22; // [rsp+60h] [rbp-9h]
  __m128i v23; // [rsp+70h] [rbp+7h] BYREF
  __m128i v24[4]; // [rsp+80h] [rbp+17h] BYREF
  signed __int32 v25; // [rsp+D0h] [rbp+67h] BYREF
  signed __int32 v26; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned int v27; // [rsp+E0h] [rbp+77h] BYREF
  IUnknown *v28; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = 0;
  v25 = -2;
  _InterlockedCompareExchange(&v25, *((_DWORD *)this + 14), -2);
  if ( v25 == 0 )
    _InterlockedCompareExchange((volatile signed __int32 *)this + 14, 1, 0);
  if ( *((int *)this + 34) > 0 && _InterlockedIncrement((volatile signed __int32 *)this + 4) == 1 )
  {
    v3 = this;
    v20 = this;
    if ( this != nullptr )
      (*(void (__fastcall **)(Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *))(*(_QWORD *)this + 8LL))(this);
    pUnk = nullptr;
    if ( Microsoft::WRL::gCausality != nullptr )
    {
      v26 = 0;
      _InterlockedCompareExchange(&v26, *((_DWORD *)this + 14), 0);
      v4 = *(void (__fastcall **)(struct Windows::Foundation::Diagnostics::IAsyncCausalityTracerStatics *, _QWORD, __int64, __m128i *, Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *, signed __int32))(*(_QWORD *)Microsoft::WRL::gCausality + 56LL);
      v23 = (__m128i)GUID_CAUSALITY_WINDOWS_PLATFORM_ID;
      v4(Microsoft::WRL::gCausality, 0, 2, &v23, this, v26);
      v3 = v20;
    }
    if ( (**(int (__fastcall ***)(Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *, GUID *, LPUNKNOWN *))this)(
           this,
           &GUID_5cee2246_c969_5eac_a9d5_db177d6109ed,
           &pUnk) >= 0 )
    {
      v27 = 0xFFFFFFFE;
      _InterlockedCompareExchange((volatile signed __int32 *)&v27, *((_DWORD *)this + 14), -2);
      v28 = nullptr;
      if ( *((_QWORD *)this + 15) != 0 )
      {
        v28 = nullptr;
        v5 = *((_QWORD *)this + 15);
        if ( v5 != 0 )
          v6 = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v5 + 24LL))(
                 v5,
                 &GUID_a71089fa_ed7e_5acd_9a4b_798301b5fd2a,
                 &v28);
        else
          v6 = 0;
        if ( v6 >= 0 )
        {
          if ( Microsoft::WRL::gCausality != nullptr )
          {
            v7 = *(_QWORD *)Microsoft::WRL::gCausality;
            v24[0] = (__m128i)GUID_CAUSALITY_WINDOWS_PLATFORM_ID;
            (*(void (__fastcall **)(struct Windows::Foundation::Diagnostics::IAsyncCausalityTracerStatics *, _QWORD, __int64, __m128i *, Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *, _DWORD))(v7 + 72))(
              Microsoft::WRL::gCausality,
              0,
              2,
              v24,
              this,
              0);
          }
          v19 = nullptr;
          RpcOptionsHelper::GetRpcOptions(v28, &v19);
          v8 = pUnk;
          ppstm = nullptr;
          v22 = 0;
          v9 = v28;
          if ( v19 != nullptr && v28 != nullptr )
          {
            v22 = CreateStreamOnHGlobal(nullptr, true, &ppstm);
            if ( v22 >= 0 )
              v22 = CoMarshalInterface(ppstm, &GUID_00000000_0000_0000_c000_000000000046, v8, 0, nullptr, 1u);
            v9 = v28;
          }
          else
          {
            v22 = -2147467262;
          }
          v10 = ((__int64 (__fastcall *)(IUnknown *, LPUNKNOWN, _QWORD))v9->lpVtbl[1].QueryInterface)(v9, pUnk, v27);
          v2 = Microsoft::WRL::ErrorPropagationPolicyTraits<-1>::FireProgressErrorPropagationPolicyFilter(
                 v10,
                 v28,
                 *((void **)this + 16));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 34, 0xFFFFFFFF) == 1 )
          {
            _InterlockedOr(v17, 0);
            v11 = *((_QWORD *)this + 15);
            *((_QWORD *)this + 15) = 0;
            if ( v11 != 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          if ( Microsoft::WRL::gCausality != nullptr )
            (*(void (__fastcall **)(struct Windows::Foundation::Diagnostics::IAsyncCausalityTracerStatics *, _QWORD, __int64))(*(_QWORD *)Microsoft::WRL::gCausality + 80LL))(
              Microsoft::WRL::gCausality,
              0,
              2);
          if ( v22 >= 0 )
          {
            (*(void (__fastcall **)(LPSTREAM, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppstm + 40LL))(ppstm, 0, 0, 0);
            CoReleaseMarshalData(ppstm);
          }
          v12 = ppstm;
          if ( ppstm != nullptr )
          {
            ppstm = nullptr;
            (*(void (__fastcall **)(LPSTREAM))(*(_QWORD *)v12 + 16LL))(v12);
          }
          v13 = v19;
          if ( v19 != nullptr )
          {
            v19 = nullptr;
            ((void (__fastcall *)(IRpcOptions *))v13->lpVtbl->Release)(v13);
          }
        }
        v14 = v28;
      }
      else
      {
        v14 = nullptr;
      }
      if ( v14 != nullptr )
      {
        v28 = nullptr;
        ((void (__fastcall *)(IUnknown *))v14->lpVtbl->Release)(v14);
      }
      v3 = v20;
    }
    v15 = pUnk;
    if ( pUnk != nullptr )
    {
      pUnk = nullptr;
      ((void (__fastcall *)(LPUNKNOWN))v15->lpVtbl->Release)(v15);
    }
    (*(void (__fastcall **)(Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v2;
}

// ==================== 0x140013aa0: Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::FireCompletion(void) ====================
// Hidden C++ exception states: #wind=13
__int64 __fastcall Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::FireCompletion(
        Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, 1, struct Microsoft::WRL::DisableCausality> *this)
{
  Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, 1, struct Microsoft::WRL::DisableCausality> *v1; // rdi
  unsigned int v2; // esi
  __int64 v3; // rcx
  int v4; // eax
  IUnknown *v5; // rsi
  IUnknown *v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  LPSTREAM v9; // rcx
  IRpcOptions *v10; // rcx
  IUnknown *v11; // rcx
  LPUNKNOWN v12; // rcx
  signed __int32 v14[8]; // [rsp+0h] [rbp-50h] BYREF
  IRpcOptions *v15; // [rsp+30h] [rbp-20h] BYREF
  Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, 1, struct Microsoft::WRL::DisableCausality> *v16; // [rsp+38h] [rbp-18h]
  LPSTREAM ppstm; // [rsp+40h] [rbp-10h] BYREF
  HRESULT v18; // [rsp+48h] [rbp-8h]
  signed __int32 v19; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+38h] BYREF
  IUnknown *v21; // [rsp+90h] [rbp+40h] BYREF
  LPUNKNOWN pUnk; // [rsp+98h] [rbp+48h] BYREF

  v1 = this;
  v2 = 0;
  v19 = -2;
  _InterlockedCompareExchange(&v19, *((_DWORD *)this + 14), -2);
  if ( v19 == 0 )
    _InterlockedCompareExchange((volatile signed __int32 *)this + 14, 1, 0);
  if ( *((int *)this + 34) > 0 && _InterlockedIncrement((volatile signed __int32 *)this + 4) == 1 )
  {
    v16 = this;
    if ( this != nullptr )
      (*(void (__fastcall **)(Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, 1, struct Microsoft::WRL::DisableCausality> *))(*(_QWORD *)this + 8LL))(this);
    pUnk = nullptr;
    if ( (**(int (__fastcall ***)(Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, 1, struct Microsoft::WRL::DisableCausality> *, GUID *, LPUNKNOWN *))v1)(
           v1,
           &GUID_5a648006_843a_4da9_865b_9d26e5dfad7b,
           &pUnk) >= 0 )
    {
      v20 = 0xFFFFFFFE;
      _InterlockedCompareExchange((volatile signed __int32 *)&v20, *((_DWORD *)v1 + 14), -2);
      v21 = nullptr;
      if ( *((_QWORD *)v1 + 15) != 0 )
      {
        v21 = nullptr;
        v3 = *((_QWORD *)v1 + 15);
        if ( v3 != 0 )
          v4 = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v3 + 24LL))(
                 v3,
                 &GUID_a4ed5c81_76c9_40bd_8be6_b1d90fb20ae7,
                 &v21);
        else
          v4 = 0;
        if ( v4 >= 0 )
        {
          v15 = nullptr;
          RpcOptionsHelper::GetRpcOptions(v21, &v15);
          v5 = pUnk;
          ppstm = nullptr;
          v18 = 0;
          v6 = v21;
          if ( v15 != nullptr && v21 != nullptr )
          {
            v18 = CreateStreamOnHGlobal(nullptr, true, &ppstm);
            if ( v18 >= 0 )
              v18 = CoMarshalInterface(ppstm, &GUID_00000000_0000_0000_c000_000000000046, v5, 0, nullptr, 1u);
            v6 = v21;
          }
          else
          {
            v18 = -2147467262;
          }
          v7 = ((__int64 (__fastcall *)(IUnknown *, LPUNKNOWN, _QWORD))v6->lpVtbl[1].QueryInterface)(v6, pUnk, v20);
          v2 = Microsoft::WRL::ErrorPropagationPolicyTraits<-1>::FireProgressErrorPropagationPolicyFilter(
                 v7,
                 v21,
                 *((void **)v1 + 16));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v1 + 34, 0xFFFFFFFF) == 1 )
          {
            _InterlockedOr(v14, 0);
            v8 = *((_QWORD *)v1 + 15);
            *((_QWORD *)v1 + 15) = 0;
            if ( v8 != 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          if ( v18 >= 0 )
          {
            (*(void (__fastcall **)(LPSTREAM, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppstm + 40LL))(ppstm, 0, 0, 0);
            CoReleaseMarshalData(ppstm);
          }
          v9 = ppstm;
          if ( ppstm != nullptr )
          {
            ppstm = nullptr;
            (*(void (__fastcall **)(LPSTREAM))(*(_QWORD *)v9 + 16LL))(v9);
          }
          v10 = v15;
          if ( v15 != nullptr )
          {
            v15 = nullptr;
            ((void (__fastcall *)(IRpcOptions *))v10->lpVtbl->Release)(v10);
          }
        }
        v11 = v21;
      }
      else
      {
        v11 = nullptr;
      }
      if ( v11 != nullptr )
      {
        v21 = nullptr;
        ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
      }
      v1 = v16;
    }
    v12 = pUnk;
    if ( pUnk != nullptr )
    {
      pUnk = nullptr;
      ((void (__fastcall *)(LPUNKNOWN))v12->lpVtbl->Release)(v12);
    }
    if ( v1 != nullptr )
      (*(void (__fastcall **)(Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, 1, struct Microsoft::WRL::DisableCausality> *))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return v2;
}

// ==================== 0x140016270: Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::GetOnComplete(Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *> * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::GetOnComplete(
        Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this,
        struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *> **a2)
{
  unsigned int v3; // edi
  signed __int32 i; // eax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  signed __int32 v9[10]; // [rsp+0h] [rbp-28h] BYREF
  signed __int32 v10; // [rsp+30h] [rbp+8h] BYREF

  *a2 = nullptr;
  v10 = -2;
  _InterlockedCompareExchange(&v10, *((_DWORD *)this + 14), -2);
  if ( v10 == 4 )
  {
    v3 = 0x8000000E;
    RoOriginateError(2147483662LL, 0);
  }
  else
  {
    v3 = 0;
    for ( i = *((_DWORD *)this + 34); i > 0; i = *((_DWORD *)this + 34) )
    {
      if ( i == _InterlockedCompareExchange((volatile signed __int32 *)this + 34, i + 1, i) )
      {
        v5 = *((_QWORD *)this + 15);
        *a2 = nullptr;
        if ( v5 != 0 )
        {
          v6 = *((_QWORD *)this + 15);
          if ( v6 != 0 )
            v3 = (*(__int64 (__fastcall **)(__int64, GUID *, struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *> **))(*(_QWORD *)v6 + 24LL))(
                   v6,
                   &GUID_a71089fa_ed7e_5acd_9a4b_798301b5fd2a,
                   a2);
          else
            v3 = 0;
        }
        else
        {
          v3 = 0x80070057;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 34, 0xFFFFFFFF) == 1 )
        {
          _InterlockedOr(v9, 0);
          v7 = *((_QWORD *)this + 15);
          *((_QWORD *)this + 15) = 0;
          if ( v7 != 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        return v3;
      }
    }
  }
  return v3;
}

// ==================== 0x140016360: Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::GetOnComplete(Windows::Foundation::IAsyncActionCompletedHandler * *) ====================
__int64 __fastcall Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::GetOnComplete(
        Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, 1, struct Microsoft::WRL::DisableCausality> *this,
        struct Windows::Foundation::IAsyncActionCompletedHandler **a2)
{
  unsigned int v3; // edi
  signed __int32 i; // eax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  signed __int32 v9[10]; // [rsp+0h] [rbp-28h] BYREF
  signed __int32 v10; // [rsp+30h] [rbp+8h] BYREF

  *a2 = nullptr;
  v10 = -2;
  _InterlockedCompareExchange(&v10, *((_DWORD *)this + 14), -2);
  if ( v10 == 4 )
  {
    v3 = 0x8000000E;
    RoOriginateError(2147483662LL, 0);
  }
  else
  {
    v3 = 0;
    for ( i = *((_DWORD *)this + 34); i > 0; i = *((_DWORD *)this + 34) )
    {
      if ( i == _InterlockedCompareExchange((volatile signed __int32 *)this + 34, i + 1, i) )
      {
        v5 = *((_QWORD *)this + 15);
        *a2 = nullptr;
        if ( v5 != 0 )
        {
          v6 = *((_QWORD *)this + 15);
          if ( v6 != 0 )
            v3 = (*(__int64 (__fastcall **)(__int64, GUID *, struct Windows::Foundation::IAsyncActionCompletedHandler **))(*(_QWORD *)v6 + 24LL))(
                   v6,
                   &GUID_a4ed5c81_76c9_40bd_8be6_b1d90fb20ae7,
                   a2);
          else
            v3 = 0;
        }
        else
        {
          v3 = 0x80070057;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 34, 0xFFFFFFFF) == 1 )
        {
          _InterlockedOr(v9, 0);
          v7 = *((_QWORD *)this + 15);
          *((_QWORD *)this + 15) = 0;
          if ( v7 != 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        return v3;
      }
    }
  }
  return v3;
}

// ==================== 0x140018280: Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::PutOnComplete(Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *> *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::PutOnComplete(
        Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this,
        struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *> *a2)
{
  int AgileReference; // edi
  __int64 *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  signed __int32 v9[8]; // [rsp+0h] [rbp-58h] BYREF
  __m128i v10; // [rsp+40h] [rbp-18h] BYREF
  signed __int32 v11; // [rsp+60h] [rbp+8h] BYREF
  signed __int32 v12; // [rsp+70h] [rbp+18h] BYREF

  v11 = -2;
  _InterlockedCompareExchange(&v11, *((_DWORD *)this + 14), -2);
  if ( v11 == 4 )
  {
    AgileReference = -2147483634;
    RoOriginateError(2147483662LL, 0);
    return (unsigned int)AgileReference;
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)this + 5) != 1 )
    return (unsigned int)-2147483624;
  v5 = (__int64 *)((char *)this + 120);
  v6 = *((_QWORD *)this + 15);
  *v5 = 0;
  if ( v6 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = *v5;
  if ( a2 == nullptr )
  {
    *v5 = 0;
    if ( v7 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    AgileReference = 0;
    goto LABEL_14;
  }
  if ( v7 != 0 )
  {
    *v5 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  AgileReference = RoGetAgileReference(0, &GUID_a71089fa_ed7e_5acd_9a4b_798301b5fd2a, a2, v5);
  if ( AgileReference >= 0 )
  {
LABEL_14:
    if ( Microsoft::WRL::gCausality != nullptr )
    {
      v10 = (__m128i)GUID_CAUSALITY_WINDOWS_PLATFORM_ID;
      (*(void (__fastcall **)(struct Windows::Foundation::Diagnostics::IAsyncCausalityTracerStatics *, __int64, __int64, __m128i *, Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *, _DWORD))(*(_QWORD *)Microsoft::WRL::gCausality + 64LL))(
        Microsoft::WRL::gCausality,
        2,
        2,
        &v10,
        this,
        0);
    }
    if ( a2 != nullptr )
    {
      *((_QWORD *)this + 16) = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
      _InterlockedIncrement((volatile signed __int32 *)this + 34);
    }
    _InterlockedOr(v9, 0);
    v12 = -2;
    _InterlockedCompareExchange(&v12, *((_DWORD *)this + 14), -2);
    if ( (unsigned int)(v12 - 1) <= 3 )
      (*(void (__fastcall **)(Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *))(*(_QWORD *)this + 128LL))(this);
  }
  return (unsigned int)AgileReference;
}

// ==================== 0x140018410: Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::PutOnComplete(Windows::Foundation::IAsyncActionCompletedHandler *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::PutOnComplete(
        Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, 1, struct Microsoft::WRL::DisableCausality> *this,
        struct Windows::Foundation::IAsyncActionCompletedHandler *a2)
{
  int AgileReference; // ebx
  __int64 *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  signed __int32 v9[10]; // [rsp+0h] [rbp-28h] BYREF
  signed __int32 v10; // [rsp+30h] [rbp+8h] BYREF
  signed __int32 v11; // [rsp+40h] [rbp+18h] BYREF

  v10 = -2;
  _InterlockedCompareExchange(&v10, *((_DWORD *)this + 14), -2);
  if ( v10 == 4 )
  {
    AgileReference = -2147483634;
    RoOriginateError(2147483662LL, 0);
    return (unsigned int)AgileReference;
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)this + 5) != 1 )
    return (unsigned int)-2147483624;
  v5 = (__int64 *)((char *)this + 120);
  v6 = *((_QWORD *)this + 15);
  *v5 = 0;
  if ( v6 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = *v5;
  if ( a2 == nullptr )
  {
    *v5 = 0;
    if ( v7 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    AgileReference = 0;
    goto LABEL_14;
  }
  if ( v7 != 0 )
  {
    *v5 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  AgileReference = RoGetAgileReference(0, &GUID_a4ed5c81_76c9_40bd_8be6_b1d90fb20ae7, a2, v5);
  if ( AgileReference >= 0 )
  {
    *((_QWORD *)this + 16) = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
    _InterlockedIncrement((volatile signed __int32 *)this + 34);
LABEL_14:
    _InterlockedOr(v9, 0);
    v11 = -2;
    _InterlockedCompareExchange(&v11, *((_DWORD *)this + 14), -2);
    if ( (unsigned int)(v11 - 1) <= 3 )
      (*(void (__fastcall **)(Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, 1, struct Microsoft::WRL::DisableCausality> *))(*(_QWORD *)this + 128LL))(this);
  }
  return (unsigned int)AgileReference;
}

// ==================== 0x140024630: Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::v_MustDoNoWake(void) ====================
bool __fastcall Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::v_MustDoNoWake(
        Windows::Internal::AsyncBaseFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, 1, struct Microsoft::WRL::DisableCausality> *this)
{
  return false;
}


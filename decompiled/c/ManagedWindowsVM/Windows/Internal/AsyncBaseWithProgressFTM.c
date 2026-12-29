// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal/AsyncBaseWithProgressFTM.c
// Functions: 8

// ==================== 0x14000b964: Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::~AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::~AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
        Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  v2 = *((_QWORD *)this + 18);
  if ( v2 != 0 )
  {
    *((_QWORD *)this + 18) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 15);
  if ( v3 != 0 )
  {
    *((_QWORD *)this + 15) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 13);
  if ( v4 != 0 )
  {
    *((_QWORD *)this + 13) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::~AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(this);
}

// ==================== 0x140013d30: Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion(
        Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this)
{
  __int64 v2; // rcx
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( *((int *)this + 40) > 0 && _InterlockedExchangeAdd((volatile signed __int32 *)this + 40, 0xFFFFFFFF) == 1 )
  {
    _InterlockedOr(v4, 0);
    v2 = *((_QWORD *)this + 18);
    *((_QWORD *)this + 18) = 0;
    if ( v2 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireCompletion(this);
}

// ==================== 0x140013d90: Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>::FireCompletion(void) ====================
__int64 __fastcall Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>::FireCompletion(
        Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::DisableCausality> *this)
{
  __int64 v2; // rcx
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( *((int *)this + 40) > 0 && _InterlockedExchangeAdd((volatile signed __int32 *)this + 40, 0xFFFFFFFF) == 1 )
  {
    _InterlockedOr(v4, 0);
    v2 = *((_QWORD *)this + 18);
    *((_QWORD *)this + 18) = 0;
    if ( v2 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::DisableCausality>::FireCompletion(this);
}

// ==================== 0x1400140c8: Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireProgress(int) ====================
// Hidden C++ exception states: #wind=12
__int64 __fastcall Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::FireProgress(
        Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this,
        unsigned int a2)
{
  Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *v3; // rdi
  unsigned int v4; // r14d
  signed __int32 v5; // eax
  int (__fastcall *v6)(Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *, GUID *, LPUNKNOWN *); // rsi
  LPUNKNOWN v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rax
  IUnknown *v11; // rsi
  IUnknown *v12; // rcx
  unsigned int v13; // eax
  LPSTREAM v14; // rcx
  IRpcOptions *v15; // rcx
  __int64 v16; // rcx
  IUnknown *v17; // rcx
  LPUNKNOWN v18; // rcx
  signed __int32 v20[8]; // [rsp+0h] [rbp-70h] BYREF
  Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *v21; // [rsp+40h] [rbp-30h]
  LPSTREAM ppstm; // [rsp+48h] [rbp-28h] BYREF
  HRESULT v23; // [rsp+50h] [rbp-20h]
  __m128i v24; // [rsp+60h] [rbp-10h] BYREF
  IUnknown *v25; // [rsp+B0h] [rbp+40h] BYREF
  LPUNKNOWN pUnk; // [rsp+C0h] [rbp+50h] BYREF
  IRpcOptions *v27; // [rsp+C8h] [rbp+58h] BYREF

  v3 = this;
  v4 = 0;
  v21 = this;
  if ( this != nullptr )
    (*(void (__fastcall **)(Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *))(*(_QWORD *)this + 8LL))(this);
  pUnk = nullptr;
  v5 = *((_DWORD *)v3 + 40);
  if ( v5 > 0 )
  {
    while ( v5 != _InterlockedCompareExchange((volatile signed __int32 *)v3 + 40, v5 + 1, v5) )
    {
      v5 = *((_DWORD *)v3 + 40);
      if ( v5 <= 0 )
        goto LABEL_38;
    }
    v6 = **(int (__fastcall ***)(Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *, GUID *, LPUNKNOWN *))v3;
    v7 = pUnk;
    if ( pUnk != nullptr )
    {
      pUnk = nullptr;
      ((void (__fastcall *)(LPUNKNOWN))v7->lpVtbl->Release)(v7);
    }
    if ( v6(v3, &GUID_00000000_0000_0000_c000_000000000046, &pUnk) >= 0 )
    {
      v25 = nullptr;
      if ( *((_QWORD *)v3 + 18) != 0 )
      {
        v25 = nullptr;
        v8 = *((_QWORD *)v3 + 18);
        if ( v8 != 0 )
          v9 = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 &GUID_2fafaaf9_2986_48ee_919d_98f66edf0a31,
                 &v25);
        else
          v9 = 0;
        if ( v9 >= 0 )
        {
          if ( Microsoft::WRL::gCausality != nullptr )
          {
            v10 = *(_QWORD *)Microsoft::WRL::gCausality;
            v24 = (__m128i)GUID_CAUSALITY_WINDOWS_PLATFORM_ID;
            (*(void (__fastcall **)(struct Windows::Foundation::Diagnostics::IAsyncCausalityTracerStatics *, __int64, __int64, __m128i *, Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *, int))(v10 + 72))(
              Microsoft::WRL::gCausality,
              1,
              2,
              &v24,
              v3,
              1);
          }
          v27 = nullptr;
          RpcOptionsHelper::GetRpcOptions(v25, &v27);
          v11 = pUnk;
          ppstm = nullptr;
          v23 = 0;
          v12 = v25;
          if ( v27 != nullptr && v25 != nullptr )
          {
            v23 = CreateStreamOnHGlobal(nullptr, true, &ppstm);
            if ( v23 >= 0 )
              v23 = CoMarshalInterface(ppstm, &GUID_00000000_0000_0000_c000_000000000046, v11, 0, nullptr, 1u);
            v12 = v25;
          }
          else
          {
            v23 = -2147467262;
          }
          v13 = ((__int64 (__fastcall *)(IUnknown *, LPUNKNOWN, _QWORD))v12->lpVtbl[1].QueryInterface)(v12, pUnk, a2);
          v4 = Microsoft::WRL::ErrorPropagationPolicyTraits<-1>::FireProgressErrorPropagationPolicyFilter(
                 v13,
                 v25,
                 *((void **)v3 + 19));
          if ( Microsoft::WRL::gCausality != nullptr )
            (*(void (__fastcall **)(struct Windows::Foundation::Diagnostics::IAsyncCausalityTracerStatics *, __int64, __int64, __int64))(*(_QWORD *)Microsoft::WRL::gCausality + 80LL))(
              Microsoft::WRL::gCausality,
              1,
              2,
              1);
          if ( v23 >= 0 )
          {
            (*(void (__fastcall **)(LPSTREAM, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppstm + 40LL))(ppstm, 0, 0, 0);
            CoReleaseMarshalData(ppstm);
          }
          v14 = ppstm;
          if ( ppstm != nullptr )
          {
            ppstm = nullptr;
            (*(void (__fastcall **)(LPSTREAM))(*(_QWORD *)v14 + 16LL))(v14);
          }
          v15 = v27;
          if ( v27 != nullptr )
          {
            v27 = nullptr;
            ((void (__fastcall *)(IRpcOptions *))v15->lpVtbl->Release)(v15);
          }
        }
      }
      else
      {
        v25 = nullptr;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 40, 0xFFFFFFFF) == 1 )
      {
        _InterlockedOr(v20, 0);
        v16 = *((_QWORD *)v3 + 18);
        *((_QWORD *)v3 + 18) = 0;
        if ( v16 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v17 = v25;
      if ( v25 != nullptr )
      {
        v25 = nullptr;
        ((void (__fastcall *)(IUnknown *))v17->lpVtbl->Release)(v17);
      }
    }
LABEL_38:
    v3 = v21;
  }
  v18 = pUnk;
  if ( pUnk != nullptr )
  {
    pUnk = nullptr;
    ((void (__fastcall *)(LPUNKNOWN))v18->lpVtbl->Release)(v18);
  }
  if ( v3 != nullptr )
    (*(void (__fastcall **)(Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *))(*(_QWORD *)v3 + 16LL))(v3);
  return v4;
}

// ==================== 0x1400143c4: Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>::FireProgress(int) ====================
// Hidden C++ exception states: #wind=12
__int64 __fastcall Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>::FireProgress(
        Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::DisableCausality> *this,
        unsigned int a2)
{
  Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::DisableCausality> *v3; // rdi
  unsigned int v4; // r14d
  signed __int32 v5; // eax
  int (__fastcall *v6)(Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::DisableCausality> *, GUID *, LPUNKNOWN *); // rsi
  LPUNKNOWN v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  IUnknown *v10; // rsi
  IUnknown *v11; // rcx
  unsigned int v12; // eax
  LPSTREAM v13; // rcx
  IRpcOptions *v14; // rcx
  __int64 v15; // rcx
  IUnknown *v16; // rcx
  LPUNKNOWN v17; // rcx
  signed __int32 v19[8]; // [rsp+0h] [rbp-50h] BYREF
  Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::DisableCausality> *v20; // [rsp+30h] [rbp-20h]
  LPSTREAM ppstm; // [rsp+38h] [rbp-18h] BYREF
  HRESULT v22; // [rsp+40h] [rbp-10h]
  IUnknown *v23; // [rsp+80h] [rbp+30h] BYREF
  LPUNKNOWN pUnk; // [rsp+90h] [rbp+40h] BYREF
  IRpcOptions *v25; // [rsp+98h] [rbp+48h] BYREF

  v3 = this;
  v4 = 0;
  v20 = this;
  if ( this != nullptr )
    (*(void (__fastcall **)(Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::DisableCausality> *))(*(_QWORD *)this + 8LL))(this);
  pUnk = nullptr;
  v5 = *((_DWORD *)v3 + 40);
  if ( v5 > 0 )
  {
    while ( v5 != _InterlockedCompareExchange((volatile signed __int32 *)v3 + 40, v5 + 1, v5) )
    {
      v5 = *((_DWORD *)v3 + 40);
      if ( v5 <= 0 )
        goto LABEL_34;
    }
    v6 = **(int (__fastcall ***)(Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::DisableCausality> *, GUID *, LPUNKNOWN *))v3;
    v7 = pUnk;
    if ( pUnk != nullptr )
    {
      pUnk = nullptr;
      ((void (__fastcall *)(LPUNKNOWN))v7->lpVtbl->Release)(v7);
    }
    if ( v6(v3, &GUID_00000000_0000_0000_c000_000000000046, &pUnk) >= 0 )
    {
      v23 = nullptr;
      if ( *((_QWORD *)v3 + 18) != 0 )
      {
        v23 = nullptr;
        v8 = *((_QWORD *)v3 + 18);
        if ( v8 != 0 )
          v9 = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 &GUID_2fafaaf9_2986_48ee_919d_98f66edf0a31,
                 &v23);
        else
          v9 = 0;
        if ( v9 >= 0 )
        {
          v25 = nullptr;
          RpcOptionsHelper::GetRpcOptions(v23, &v25);
          v10 = pUnk;
          ppstm = nullptr;
          v22 = 0;
          v11 = v23;
          if ( v25 != nullptr && v23 != nullptr )
          {
            v22 = CreateStreamOnHGlobal(nullptr, true, &ppstm);
            if ( v22 >= 0 )
              v22 = CoMarshalInterface(ppstm, &GUID_00000000_0000_0000_c000_000000000046, v10, 0, nullptr, 1u);
            v11 = v23;
          }
          else
          {
            v22 = -2147467262;
          }
          v12 = ((__int64 (__fastcall *)(IUnknown *, LPUNKNOWN, _QWORD))v11->lpVtbl[1].QueryInterface)(v11, pUnk, a2);
          v4 = Microsoft::WRL::ErrorPropagationPolicyTraits<-1>::FireProgressErrorPropagationPolicyFilter(
                 v12,
                 v23,
                 *((void **)v3 + 19));
          if ( v22 >= 0 )
          {
            (*(void (__fastcall **)(LPSTREAM, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppstm + 40LL))(ppstm, 0, 0, 0);
            CoReleaseMarshalData(ppstm);
          }
          v13 = ppstm;
          if ( ppstm != nullptr )
          {
            ppstm = nullptr;
            (*(void (__fastcall **)(LPSTREAM))(*(_QWORD *)v13 + 16LL))(v13);
          }
          v14 = v25;
          if ( v25 != nullptr )
          {
            v25 = nullptr;
            ((void (__fastcall *)(IRpcOptions *))v14->lpVtbl->Release)(v14);
          }
        }
      }
      else
      {
        v23 = nullptr;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 40, 0xFFFFFFFF) == 1 )
      {
        _InterlockedOr(v19, 0);
        v15 = *((_QWORD *)v3 + 18);
        *((_QWORD *)v3 + 18) = 0;
        if ( v15 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v16 = v23;
      if ( v23 != nullptr )
      {
        v23 = nullptr;
        ((void (__fastcall *)(IUnknown *))v16->lpVtbl->Release)(v16);
      }
    }
LABEL_34:
    v3 = v20;
  }
  v17 = pUnk;
  if ( pUnk != nullptr )
  {
    pUnk = nullptr;
    ((void (__fastcall *)(LPUNKNOWN))v17->lpVtbl->Release)(v17);
  }
  if ( v3 != nullptr )
    (*(void (__fastcall **)(Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::DisableCausality> *))(*(_QWORD *)v3 + 16LL))(v3);
  return v4;
}

// ==================== 0x140016450: Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::GetOnProgress(Windows::Internal::INilDelegate * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::GetOnProgress(
        Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this,
        struct Windows::Internal::INilDelegate **a2)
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
    for ( i = *((_DWORD *)this + 40); i > 0; i = *((_DWORD *)this + 40) )
    {
      if ( i == _InterlockedCompareExchange((volatile signed __int32 *)this + 40, i + 1, i) )
      {
        v5 = *((_QWORD *)this + 18);
        *a2 = nullptr;
        if ( v5 != 0 )
        {
          v6 = *((_QWORD *)this + 18);
          if ( v6 != 0 )
            v3 = (*(__int64 (__fastcall **)(__int64, GUID *, struct Windows::Internal::INilDelegate **))(*(_QWORD *)v6 + 24LL))(
                   v6,
                   &GUID_2fafaaf9_2986_48ee_919d_98f66edf0a31,
                   a2);
          else
            v3 = 0;
        }
        else
        {
          v3 = 0x80070057;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 40, 0xFFFFFFFF) == 1 )
        {
          _InterlockedOr(v9, 0);
          v7 = *((_QWORD *)this + 18);
          *((_QWORD *)this + 18) = 0;
          if ( v7 != 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        return v3;
      }
    }
  }
  return v3;
}

// ==================== 0x140018560: Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::PutOnProgress(Windows::Internal::INilDelegate *) ====================
__int64 __fastcall Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Isolation::VMRunningReference *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::PutOnProgress(
        Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *this,
        struct Windows::Internal::INilDelegate *a2)
{
  signed __int32 v2; // r8d
  unsigned int v5; // edi
  __int64 v6; // rax
  void (__fastcall *v7)(struct Windows::Foundation::Diagnostics::IAsyncCausalityTracerStatics *, __int64, __int64, __m128i *, Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *, _DWORD); // rax
  signed __int32 v9[8]; // [rsp+0h] [rbp-58h] BYREF
  Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *v10; // [rsp+20h] [rbp-38h]
  int v11; // [rsp+28h] [rbp-30h]
  __m128i v12; // [rsp+40h] [rbp-18h] BYREF
  signed __int32 v13; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 14);
  v13 = -2;
  _InterlockedCompareExchange(&v13, v2, -2);
  if ( v13 == 4 )
  {
    v5 = 0x8000000E;
    RoOriginateError(2147483662LL, 0);
  }
  else if ( _InterlockedIncrement((volatile signed __int32 *)this + 41) == 1 )
  {
    v5 = Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate>::Initialize<Windows::Internal::INilDelegate>(
           (Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *)((char *)this + 144),
           a2);
    if ( a2 != nullptr )
    {
      *((_QWORD *)this + 19) = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
      _InterlockedIncrement((volatile signed __int32 *)this + 40);
    }
    _InterlockedOr(v9, 0);
    if ( Microsoft::WRL::gCausality != nullptr )
    {
      v6 = *(_QWORD *)Microsoft::WRL::gCausality;
      v11 = 0;
      v10 = this;
      v7 = *(void (__fastcall **)(struct Windows::Foundation::Diagnostics::IAsyncCausalityTracerStatics *, __int64, __int64, __m128i *, Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncOperationCompletedHandler<class Windows::Internal::Security::Isolation::VMRunningReference *>, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::AsyncOptions<-1, 0, &_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID, 2>> *, _DWORD))(v6 + 64);
      v12 = (__m128i)GUID_CAUSALITY_WINDOWS_PLATFORM_ID;
      v7(Microsoft::WRL::gCausality, 2, 2, &v12, this, 0);
    }
  }
  else
  {
    return (unsigned int)-2147483624;
  }
  return v5;
}

// ==================== 0x140018650: Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>::PutOnProgress(Windows::Internal::INilDelegate *) ====================
__int64 __fastcall Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,1,Microsoft::WRL::DisableCausality>::PutOnProgress(
        Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::DisableCausality> *this,
        struct Windows::Internal::INilDelegate *a2)
{
  signed __int32 v2; // r8d
  unsigned int v5; // ebx
  signed __int32 v7[10]; // [rsp+0h] [rbp-28h] BYREF
  signed __int32 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 14);
  v8 = -2;
  _InterlockedCompareExchange(&v8, v2, -2);
  if ( v8 == 4 )
  {
    v5 = 0x8000000E;
    RoOriginateError(2147483662LL, 0);
  }
  else if ( _InterlockedIncrement((volatile signed __int32 *)this + 41) == 1 )
  {
    v5 = Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate>::Initialize<Windows::Internal::INilDelegate>(
           (Windows::Internal::AsyncBaseWithProgressFTM<struct Windows::Foundation::IAsyncActionCompletedHandler, struct Windows::Internal::INilDelegate, 1, struct Microsoft::WRL::DisableCausality> *)((char *)this + 144),
           a2);
    if ( a2 != nullptr )
    {
      *((_QWORD *)this + 19) = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
      _InterlockedIncrement((volatile signed __int32 *)this + 40);
    }
    _InterlockedOr(v7, 0);
  }
  else
  {
    return (unsigned int)-2147483624;
  }
  return v5;
}


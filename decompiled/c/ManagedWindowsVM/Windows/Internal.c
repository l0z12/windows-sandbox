// Binary: ManagedWindowsVM.exe
// Group:  Windows/Internal.c
// Functions: 1

// ==================== 0x14000a548: Windows::Internal::MakeAsyncActionHelper<Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::DisableCausality>(Windows::Internal::ComTaskPoolHandler &&,Windows::Foundation::IAsyncAction * *,TrustLevel,Windows::Internal::AsyncCallbackBase<Windows::Internal::CNoResult> *) ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::MakeAsyncActionHelper<Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::DisableCausality>(
        Windows::Internal *this,
        Windows::Internal::ComTaskPoolHandler *a2,
        struct Windows::Foundation::IAsyncAction **a3,
        void (__fastcall ***a4)(_QWORD, __int64))
{
  Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *v7; // rax
  Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *v8; // rax
  Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *v9; // rbx
  int v10; // edi

  *(_QWORD *)a2 = 0;
  if ( a4 == nullptr )
    return (unsigned int)-2147024882;
  v7 = (Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)operator new(0x148u, (const std::nothrow_t *)&std::nothrow);
  if ( v7 == nullptr
    || (v8 = Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::DisableCausality>(
               v7,
               this,
               L"Windows.Foundation.IAsyncAction",
               BaseTrust),
        v9 = v8,
        v8 == nullptr) )
  {
    (**a4)(a4, 1);
    return (unsigned int)-2147024882;
  }
  *((_QWORD *)v8 + 33) = a4;
  v10 = Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::DisableCausality>::Start((Windows::Internal::AsyncOperation<struct Windows::Foundation::IAsyncAction, struct Windows::Foundation::IAsyncActionCompletedHandler, class Windows::Internal::CNoResult, Windows::Internal::ComTaskPoolHandler, struct Windows::Internal::INilDelegate, struct Microsoft::WRL::DisableCausality> *)((char *)v8 + 8));
  if ( v10 >= 0 )
  {
    *(_QWORD *)a2 = ((unsigned __int64)v9 + 184) & -(__int64)(v9 != nullptr);
    v9 = nullptr;
  }
  if ( v9 != nullptr )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v9 + 1) + 16LL))((__int64)v9 + 8);
  return (unsigned int)v10;
}


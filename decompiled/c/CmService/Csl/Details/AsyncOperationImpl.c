// Binary: CmService.dll
// Group:  Csl/Details/AsyncOperationImpl.c
// Functions: 4

// ==================== 0x18003e510: Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(void) ====================
void __fastcall Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>(
        Csl::Details::AsyncOperationImpl<void> *this)
{
  PTP_WORK *v1; // rdi
  struct _TP_WORK *v2; // rsi
  DWORD LastError; // ebx

  v1 = (PTP_WORK *)((char *)this + 32);
  if ( *(_DWORD *)this != 0 )
  {
    if ( *((_DWORD *)this + 10) != GetCurrentThreadId() )
      WaitForThreadpoolWorkCallbacks(*v1, false);
    v2 = *v1;
    if ( *v1 != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolWork(v2);
      SetLastError(LastError);
    }
    *v1 = nullptr;
  }
  if ( *v1 != nullptr )
    CloseThreadpoolWork(*v1);
}

// ==================== 0x1800490d4: Csl::Details::AsyncOperationImpl<ulong>::~AsyncOperationImpl<ulong>(void) ====================
void __fastcall Csl::Details::AsyncOperationImpl<unsigned long>::~AsyncOperationImpl<unsigned long>(
        Csl::Details::AsyncOperationImpl<unsigned long> *this)
{
  PTP_WORK *v1; // rdi
  struct _TP_WORK *v2; // rsi
  DWORD LastError; // ebx

  v1 = (PTP_WORK *)((char *)this + 40);
  if ( *(_DWORD *)this != 0 )
  {
    if ( *((_DWORD *)this + 12) != GetCurrentThreadId() )
      WaitForThreadpoolWorkCallbacks(*v1, false);
    v2 = *v1;
    if ( *v1 != nullptr )
    {
      LastError = GetLastError();
      CloseThreadpoolWork(v2);
      SetLastError(LastError);
    }
    *v1 = nullptr;
  }
  if ( *v1 != nullptr )
    CloseThreadpoolWork(*v1);
}

// ==================== 0x18005bba0: Csl::Details::AsyncOperationImpl<void>::InvokeCallback(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall Csl::Details::AsyncOperationImpl<void>::InvokeCallback(
        PTP_CALLBACK_INSTANCE Instance,
        void (**Context)(void),
        PTP_WORK Work)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_DWORD *)Context + 10) = GetCurrentThreadId();
  try
  {
    Context[2]();
    if ( *((_BYTE *)Context + 44) != 0 )
    {
      Csl::Details::AsyncOperationImpl<void>::~AsyncOperationImpl<void>((Csl::Details::AsyncOperationImpl<void> *)Context);
      operator delete(Context, (const std::nothrow_t *)0x30);
    }
    else
    {
      *((_DWORD *)Context + 10) = -1;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x203,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslAsync.h",
      v4);
  }
}

// ==================== 0x180177140: Csl::Details::AsyncOperationImpl<ulong>::InvokeCallback(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall Csl::Details::AsyncOperationImpl<unsigned long>::InvokeCallback(
        PTP_CALLBACK_INSTANCE Instance,
        void (**Context)(void),
        PTP_WORK Work)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_DWORD *)Context + 12) = GetCurrentThreadId();
  try
  {
    Context[3]();
    if ( *((_BYTE *)Context + 52) != 0 )
    {
      Csl::Details::AsyncOperationImpl<unsigned long>::~AsyncOperationImpl<unsigned long>((Csl::Details::AsyncOperationImpl<unsigned long> *)Context);
      operator delete(Context, (const std::nothrow_t *)0x38);
    }
    else
    {
      *((_DWORD *)Context + 12) = -1;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslAsync.h",
      v4);
  }
}


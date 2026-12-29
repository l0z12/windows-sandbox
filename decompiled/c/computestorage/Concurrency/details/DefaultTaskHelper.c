// Binary: computestorage.dll
// Group:  Concurrency/details/DefaultTaskHelper.c
// Functions: 1

// ==================== 0x180027b28: Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl(void) ====================
static void __fastcall __noreturn Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl(
        __int64 a1,
        const char *a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  Concurrency::invalid_operation::invalid_operation((Concurrency::invalid_operation *)pExceptionObject, a2);
  throw (Concurrency::invalid_operation *)pExceptionObject;
}


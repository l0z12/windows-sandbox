// Binary: computestorage.dll
// Group:  SafeIntInternal/SafeIntExceptionHandler.c
// Functions: 1

// ==================== 0x18002bbbc: SafeIntInternal::SafeIntExceptionHandler<SafeIntException>::SafeIntOnOverflow(void) ====================
static void __fastcall __noreturn SafeIntInternal::SafeIntExceptionHandler<SafeIntException>::SafeIntOnOverflow(
        __int64 a1,
        enum SafeIntError a2)
{
  char pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  SafeIntException::SafeIntException((SafeIntException *)&pExceptionObject, a2);
  throw (SafeIntException *)&pExceptionObject;
}


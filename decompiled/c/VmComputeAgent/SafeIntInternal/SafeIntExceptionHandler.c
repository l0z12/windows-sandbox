// Binary: VmComputeAgent.exe
// Group:  SafeIntInternal/SafeIntExceptionHandler.c
// Functions: 1

// ==================== 0x14004323c: SafeIntInternal::SafeIntExceptionHandler<SafeIntException>::SafeIntOnOverflow(void) ====================
static void __fastcall __noreturn SafeIntInternal::SafeIntExceptionHandler<SafeIntException>::SafeIntOnOverflow(
        __int64 a1,
        enum msl::utilities::SafeIntError a2)
{
  char pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  msl::utilities::SafeIntException::SafeIntException((msl::utilities::SafeIntException *)&pExceptionObject, a2);
  throw (SafeIntException *)&pExceptionObject;
}


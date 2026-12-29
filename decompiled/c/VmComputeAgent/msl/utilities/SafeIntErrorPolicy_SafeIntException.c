// Binary: VmComputeAgent.exe
// Group:  msl/utilities/SafeIntErrorPolicy_SafeIntException.c
// Functions: 1

// ==================== 0x140045b8c: msl::utilities::SafeIntErrorPolicy_SafeIntException::SafeIntOnOverflow(void) ====================
static void __fastcall __noreturn msl::utilities::SafeIntErrorPolicy_SafeIntException::SafeIntOnOverflow(
        __int64 a1,
        enum msl::utilities::SafeIntError a2)
{
  char pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  msl::utilities::SafeIntException::SafeIntException((msl::utilities::SafeIntException *)&pExceptionObject, a2);
  throw (msl::utilities::SafeIntException *)&pExceptionObject;
}


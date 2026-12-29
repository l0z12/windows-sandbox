// Binary: VmComputeAgent.exe
// Group:  msl/utilities/SafeIntException.c
// Functions: 1

// ==================== 0x140041fe8: msl::utilities::SafeIntException::SafeIntException(msl::utilities::SafeIntError) ====================
struct msl::utilities::SafeIntException *__fastcall msl::utilities::SafeIntException::SafeIntException(
        msl::utilities::SafeIntException *this,
        enum msl::utilities::SafeIntError a2)
{
  *(_DWORD *)this = 1;
  return this;
}


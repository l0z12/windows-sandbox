// Binary: gpupvdev.dll
// Group:  msl/utilities/SafeIntException.c
// Functions: 1

// ==================== 0x180043d34: msl::utilities::SafeIntException::SafeIntException(msl::utilities::SafeIntError) ====================
struct msl::utilities::SafeIntException *__fastcall msl::utilities::SafeIntException::SafeIntException(
        msl::utilities::SafeIntException *this,
        enum msl::utilities::SafeIntError a2)
{
  *(_DWORD *)this = 1;
  return this;
}


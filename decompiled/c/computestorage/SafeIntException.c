// Binary: computestorage.dll
// Group:  SafeIntException.c
// Functions: 1

// ==================== 0x18002a364: SafeIntException::SafeIntException(SafeIntError) ====================
SafeIntException *__fastcall SafeIntException::SafeIntException(SafeIntException *this, enum SafeIntError a2)
{
  *(_DWORD *)this = 1;
  return this;
}


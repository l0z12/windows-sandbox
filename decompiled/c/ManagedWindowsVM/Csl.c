// Binary: ManagedWindowsVM.exe
// Group:  Csl.c
// Functions: 1

// ==================== 0x1400262a8: Csl::QueryUnbiasedInterruptTimeMs(void) ====================
__int64 __fastcall Csl::QueryUnbiasedInterruptTimeMs(Csl *this)
{
  unsigned __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  RtlQueryUnbiasedInterruptTime(&v2);
  return (unsigned int)(v2 / 0x2710);
}


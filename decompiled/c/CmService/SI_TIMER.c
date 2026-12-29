// Binary: CmService.dll
// Group:  SI_TIMER.c
// Functions: 1

// ==================== 0x18019d7c4: SI_TIMER::SI_TIMER(void) ====================
SI_TIMER *__fastcall SI_TIMER::SI_TIMER(SI_TIMER *this)
{
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  QueryPerformanceFrequency((LARGE_INTEGER *)this + 2);
  return this;
}


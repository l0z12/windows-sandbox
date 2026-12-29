// Binary: vmickrnl.dll
// Group:  AutoCloseRepository.c
// Functions: 1

// ==================== 0x18000fc54: AutoCloseRepository::~AutoCloseRepository(void) ====================
void __fastcall AutoCloseRepository::~AutoCloseRepository(AutoCloseRepository *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 144LL))(v1);
}


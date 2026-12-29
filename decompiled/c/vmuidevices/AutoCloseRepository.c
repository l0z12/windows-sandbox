// Binary: vmuidevices.dll
// Group:  AutoCloseRepository.c
// Functions: 2

// ==================== 0x180010aa8: AutoCloseRepository::Open(IVirtualDeviceRepository *,int,int) ====================
__int64 __fastcall AutoCloseRepository::Open(
        AutoCloseRepository *this,
        struct IVirtualDeviceRepository *a2,
        unsigned int a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD))(*(_QWORD *)a2 + 136LL))(
             a2,
             a3,
             0);
  if ( (int)result >= 0 )
    *(_QWORD *)this = a2;
  return result;
}

// ==================== 0x180011050: AutoCloseRepository::~AutoCloseRepository(void) ====================
void __fastcall AutoCloseRepository::~AutoCloseRepository(AutoCloseRepository *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 144LL))(v1);
}


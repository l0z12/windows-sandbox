// Binary: vmuidevices.dll
// Group:  IO_JOB.c
// Functions: 1

// ==================== 0x180050630: IO_JOB::Allocate(IVMBusTransport::JobType,ulong) ====================
static struct IO_JOB *__fastcall IO_JOB::Allocate(IVMBusTransport::JobType a1, unsigned int a2)
{
  __int64 v2; // rdi
  _DWORD *v4; // rax
  _DWORD *v5; // rbx

  v2 = a2;
  v4 = operator new[](a2 + 72LL, (const std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 != nullptr )
  {
    memset_0(v4, 0, v2 + 72);
    v5[13] = 0;
    v5[12] = a1;
  }
  return (struct IO_JOB *)v5;
}


// Binary: vmuidevices.dll
// Group:  Concurrency/scheduler_resource_allocation_error.c
// Functions: 1

// ==================== 0x180013a84: Concurrency::scheduler_resource_allocation_error::scheduler_resource_allocation_error(char const *,long) ====================
struct std::exception *__fastcall Concurrency::scheduler_resource_allocation_error::scheduler_resource_allocation_error(
        std::exception *this,
        const struct std::exception *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0;
  o___std_exception_copy_0((char *)a2 + 8);
  return this;
}


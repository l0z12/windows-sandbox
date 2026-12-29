// Binary: gpupvdev.dll
// Group:  Concurrency/invalid_operation.c
// Functions: 2

// ==================== 0x1800138ac: Concurrency::invalid_operation::invalid_operation(Concurrency::invalid_operation const &) ====================
struct Concurrency::invalid_operation *__fastcall Concurrency::invalid_operation::invalid_operation(
        Concurrency::invalid_operation *this,
        const struct Concurrency::invalid_operation *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0;
  o___std_exception_copy_0((char *)a2 + 8);
  *(_QWORD *)this = &Concurrency::invalid_operation::`vftable';
  return this;
}

// ==================== 0x1800138f0: Concurrency::invalid_operation::invalid_operation(char const *) ====================
Concurrency::invalid_operation *__fastcall Concurrency::invalid_operation::invalid_operation(
        Concurrency::invalid_operation *this,
        const char *a2)
{
  const char *v4; // [rsp+20h] [rbp-28h] BYREF
  char v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+29h] [rbp-1Fh]
  __int16 v7; // [rsp+2Dh] [rbp-1Bh]
  char v8; // [rsp+2Fh] [rbp-19h]

  v5 = 1;
  *(_QWORD *)this = &std::exception::`vftable';
  v4 = "This function cannot be called on a default constructed task";
  v6 = 0;
  v7 = 0;
  v8 = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  o___std_exception_copy_0(&v4);
  *(_QWORD *)this = &Concurrency::invalid_operation::`vftable';
  return this;
}


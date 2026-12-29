// Binary: VmComputeAgent.exe
// Group:  ComputeService/Reporting/ComputeException.c
// Functions: 4

// ==================== 0x140029f78: ComputeService::Reporting::ComputeException::ComputeException(ComputeService::Reporting::ComputeException const &) ====================
// Hidden C++ exception states: #wind=4
ComputeService::Reporting::ComputeException *__fastcall ComputeService::Reporting::ComputeException::ComputeException(
        ComputeService::Reporting::ComputeException *this,
        const ComputeService::Reporting::ComputeException *a2)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r12
  __int64 v7; // r13
  const Schema::Responses::Service::ErrorEvent *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rax
  _QWORD *v13; // [rsp+58h] [rbp-60h]

  wil::ResultException::ResultException(this, a2);
  *(_QWORD *)this = &ComputeService::Reporting::ComputeException::`vftable';
  *((_DWORD *)this + 52) = *((_DWORD *)a2 + 52);
  std::wstring::wstring(
    (ComputeService::Reporting::ComputeException *)((char *)this + 216),
    (const ComputeService::Reporting::ComputeException *)((char *)a2 + 216));
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 35) = 0;
  v13 = operator new(0x10u);
  *v13 = (char *)this + 248;
  v13[1] = 0;
  *((_QWORD *)this + 31) = v13;
  v5 = *((_QWORD *)a2 + 34);
  v6 = v5 + *((_QWORD *)a2 + 35);
  v7 = v5;
  while ( v5 != v6 )
  {
    v8 = *(const Schema::Responses::Service::ErrorEvent **)(*((_QWORD *)a2 + 32)
                                                          + 8 * (v5 & (*((_QWORD *)a2 + 33) - 1LL)));
    if ( *((_QWORD *)this + 33) <= (unsigned __int64)(*((_QWORD *)this + 35) + 1LL) )
      std::deque<Schema::Responses::Service::ErrorEvent>::_Growmap(
        (ComputeService::Reporting::ComputeException *)((char *)this + 248),
        v4);
    v9 = *((_QWORD *)this + 33) - 1LL;
    *((_QWORD *)this + 34) &= v9;
    v10 = v9 & (*((_QWORD *)this + 35) + *((_QWORD *)this + 34));
    if ( *(_QWORD *)(*((_QWORD *)this + 32) + 8 * v10) == 0 )
      *(_QWORD *)(*((_QWORD *)this + 32) + 8 * v10) = operator new(0x90u);
    Schema::Responses::Service::ErrorEvent::ErrorEvent(
      *(Schema::Responses::Service::ErrorEvent **)(*((_QWORD *)this + 32) + 8 * v10),
      v8);
    ++*((_QWORD *)this + 35);
    v5 = ++v7;
  }
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 0;
  v11 = *((_QWORD *)a2 + 37);
  if ( v11 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
  *((_QWORD *)this + 36) = *((_QWORD *)a2 + 36);
  *((_QWORD *)this + 37) = *((_QWORD *)a2 + 37);
  return this;
}

// ==================== 0x14002e0f8: ComputeService::Reporting::ComputeException::~ComputeException(void) ====================
void __fastcall ComputeService::Reporting::ComputeException::~ComputeException(
        ComputeService::Reporting::ComputeException *this)
{
  volatile signed __int32 *v1; // rbx
  void *v3; // rcx

  v1 = *((volatile signed __int32 **)this + 37);
  if ( v1 != nullptr && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  std::deque<Schema::Responses::Service::ErrorEvent>::_Tidy((ComputeService::Reporting::ComputeException *)((char *)this + 248));
  v3 = *((void **)this + 31);
  *((_QWORD *)this + 31) = 0;
  operator delete(v3, 0x10u);
  std::wstring::~wstring((ComputeService::Reporting::ComputeException *)((char *)this + 216));
  wil::ResultException::~ResultException(this);
}

// ==================== 0x140040f18: ComputeService::Reporting::ComputeException::ComputeException(long) ====================
// Hidden C++ exception states: #wind=2
ComputeService::Reporting::ComputeException *__fastcall ComputeService::Reporting::ComputeException::ComputeException(
        ComputeService::Reporting::ComputeException *this,
        int a2)
{
  _QWORD *v4; // rax

  wil::ResultException::ResultException(this, a2);
  *(_QWORD *)this = &ComputeService::Reporting::ComputeException::`vftable';
  *(_OWORD *)((char *)this + 216) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 7;
  *((_WORD *)this + 108) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 35) = 0;
  v4 = operator new(0x10u);
  v4[1] = 0;
  *((_QWORD *)this + 31) = v4;
  *v4 = (char *)this + 248;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = 0;
  *((_DWORD *)this + 52) = a2;
  return this;
}

// ==================== 0x140041d0c: ComputeService::Reporting::ComputeException::__autoclassinit2(unsigned __int64) ====================
void __fastcall ComputeService::Reporting::ComputeException::__autoclassinit2(
        ComputeService::Reporting::ComputeException *this)
{
  memset_0(this, 0, 0x130u);
}


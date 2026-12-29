// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_AutoLoggerConfiguration.c
// Functions: 1

// ==================== 0x1800fbc04: Container::Manager::Core::Details::AutoLoggerConfiguration::AutoLoggerConfiguration(Container::Manager::Core::Details::AutoLoggerConfiguration &&) ====================
struct Container::Manager::Core::Details::AutoLoggerConfiguration *__fastcall Container::Manager::Core::Details::AutoLoggerConfiguration::AutoLoggerConfiguration(
        Container::Manager::Core::Details::AutoLoggerConfiguration *this,
        struct Container::Manager::Core::Details::AutoLoggerConfiguration *a2)
{
  _QWORD *v2; // r9
  unsigned __int64 v3; // r8
  __int64 v5; // rdx
  __int64 v6; // rax

  v2 = (_QWORD *)((char *)a2 + 40);
  *(_DWORD *)this = *(_DWORD *)a2;
  v3 = (unsigned __int64)this + 40;
  *(_OWORD *)((char *)this + 8) = *(_OWORD *)((char *)a2 + 8);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  if ( *((struct Container::Manager::Core::Details::AutoLoggerConfiguration **)a2 + 7) == (struct Container::Manager::Core::Details::AutoLoggerConfiguration *)((char *)a2 + 40) )
  {
    *(_QWORD *)v3 = v3;
    *((_QWORD *)this + 6) = (char *)this + 40;
    *((_QWORD *)this + 7) = (char *)this + 40;
    *((_QWORD *)this + 8) = 0;
  }
  else
  {
    v5 = *((_QWORD *)a2 + 8);
    *(_QWORD *)(*v2 & 0xFFFFFFFFFFFFFFFEuLL) = v3 | 1;
    *(_OWORD *)v3 = *(_OWORD *)v2;
    *((_QWORD *)this + 7) = v2[2];
    *((_QWORD *)this + 8) = v5;
    *v2 = v2;
    v2[1] = v2;
    v2[2] = v2;
    v2[3] = 0;
  }
  *(_OWORD *)((char *)this + 72) = *(_OWORD *)((char *)a2 + 72);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  *((_QWORD *)this + 13) = *((_QWORD *)a2 + 13);
  *((_QWORD *)this + 14) = *((_QWORD *)a2 + 14);
  *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
  v6 = *((_QWORD *)a2 + 16);
  *((_QWORD *)a2 + 13) = -1;
  *((_QWORD *)a2 + 14) = -1;
  *((_QWORD *)a2 + 15) = -1;
  *((_QWORD *)this + 16) = v6;
  *((_QWORD *)this + 17) = *((_QWORD *)a2 + 17);
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  *((_QWORD *)a2 + 16) = -1;
  *((_QWORD *)a2 + 17) = -1;
  *((_QWORD *)a2 + 18) = -1;
  return this;
}


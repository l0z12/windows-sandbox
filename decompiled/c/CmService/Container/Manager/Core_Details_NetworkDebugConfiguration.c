// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_NetworkDebugConfiguration.c
// Functions: 1

// ==================== 0x18003e018: Container::Manager::Core::Details::NetworkDebugConfiguration::NetworkDebugConfiguration(Container::Manager::Core::Details::NetworkDebugConfiguration &&) ====================
struct Container::Manager::Core::Details::NetworkDebugConfiguration *__fastcall Container::Manager::Core::Details::NetworkDebugConfiguration::NetworkDebugConfiguration(
        Container::Manager::Core::Details::NetworkDebugConfiguration *this,
        struct Container::Manager::Core::Details::NetworkDebugConfiguration *a2)
{
  __m128i *v2; // r8
  __m128i *v3; // r9
  __m128i *v4; // r10
  struct Container::Manager::Core::Details::NetworkDebugConfiguration *v5; // rax
  __m128i *v6; // r8

  v2 = (__m128i *)((char *)a2 + 16);
  v3 = (__m128i *)((char *)this + 16);
  if ( *(struct Container::Manager::Core::Details::NetworkDebugConfiguration **)a2 == (struct Container::Manager::Core::Details::NetworkDebugConfiguration *)((char *)a2 + 16) )
  {
    *(_QWORD *)this = v3;
    *((_QWORD *)this + 1) = (char *)this + 2 * ((*((_QWORD *)a2 + 1) - (_QWORD)a2 - 16LL) >> 1) + 16;
    *v3 = *v2;
  }
  else
  {
    *(_QWORD *)this = *(_QWORD *)a2;
    *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
    v3->m128i_i64[0] = v2->m128i_i64[0];
  }
  *(_QWORD *)a2 = v2;
  v2->m128i_i16[0] = 0;
  *((_QWORD *)a2 + 1) = v2;
  v4 = (__m128i *)((char *)this + 48);
  v5 = *((struct Container::Manager::Core::Details::NetworkDebugConfiguration **)a2 + 4);
  v6 = (__m128i *)((char *)a2 + 48);
  if ( v5 == (struct Container::Manager::Core::Details::NetworkDebugConfiguration *)((char *)a2 + 48) )
  {
    *((_QWORD *)this + 4) = v4;
    *((_QWORD *)this + 5) = (char *)this + 2 * ((*((_QWORD *)a2 + 5) - ((_QWORD)a2 + 32) - 16LL) >> 1) + 48;
    *v4 = *v6;
  }
  else
  {
    *((_QWORD *)this + 4) = v5;
    *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
    v4->m128i_i64[0] = v6->m128i_i64[0];
  }
  *((_QWORD *)a2 + 4) = v6;
  *((_QWORD *)a2 + 5) = v6;
  v6->m128i_i16[0] = 0;
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 16);
  return this;
}


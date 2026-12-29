// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_SerialDebugConfiguration.c
// Functions: 1

// ==================== 0x18003e310: Container::Manager::Core::Details::SerialDebugConfiguration::SerialDebugConfiguration(Container::Manager::Core::Details::SerialDebugConfiguration &&) ====================
struct Container::Manager::Core::Details::SerialDebugConfiguration *__fastcall Container::Manager::Core::Details::SerialDebugConfiguration::SerialDebugConfiguration(
        Container::Manager::Core::Details::SerialDebugConfiguration *this,
        struct Container::Manager::Core::Details::SerialDebugConfiguration *a2)
{
  __m128i *v2; // r8
  __m128i *v3; // r9
  __m128i *v4; // r9
  __m128i **v5; // r8
  __m128i *v6; // rax
  __m128i *v7; // rdx

  v2 = (__m128i *)((char *)a2 + 16);
  v3 = (__m128i *)((char *)this + 16);
  if ( *(struct Container::Manager::Core::Details::SerialDebugConfiguration **)a2 == (struct Container::Manager::Core::Details::SerialDebugConfiguration *)((char *)a2 + 16) )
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
  v4 = (__m128i *)((char *)this + 48);
  *((_QWORD *)a2 + 1) = v2;
  v2->m128i_i16[0] = 0;
  v5 = (__m128i **)((char *)a2 + 32);
  v6 = *((__m128i **)a2 + 4);
  v7 = (__m128i *)((char *)a2 + 48);
  if ( v6 == v7 )
  {
    *((_QWORD *)this + 4) = v4;
    *((_QWORD *)this + 5) = (char *)this + 2 * (((char *)v5[1] - (char *)v5 - 16) >> 1) + 48;
    *v4 = *v7;
  }
  else
  {
    *((_QWORD *)this + 4) = v6;
    *((_QWORD *)this + 5) = v5[1];
    v4->m128i_i64[0] = v7->m128i_i64[0];
  }
  *v5 = v7;
  v5[1] = v7;
  v7->m128i_i16[0] = 0;
  return this;
}


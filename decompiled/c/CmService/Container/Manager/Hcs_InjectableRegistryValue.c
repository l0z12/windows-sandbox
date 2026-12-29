// Binary: CmService.dll
// Group:  Container/Manager/Hcs_InjectableRegistryValue.c
// Functions: 1

// ==================== 0x180120868: Container::Manager::Hcs::InjectableRegistryValue::InjectableRegistryValue(Container::Manager::Hcs::InjectableRegistryValue &&) ====================
struct Container::Manager::Hcs::InjectableRegistryValue *__fastcall Container::Manager::Hcs::InjectableRegistryValue::InjectableRegistryValue(
        Container::Manager::Hcs::InjectableRegistryValue *this,
        struct Container::Manager::Hcs::InjectableRegistryValue *a2)
{
  __m128i *v2; // r8
  __m128i *v3; // r9
  __m128i *v4; // r10
  __m128i *v5; // r9
  struct Container::Manager::Hcs::InjectableRegistryValue *v6; // rax

  v2 = (__m128i *)((char *)a2 + 16);
  v3 = (__m128i *)((char *)this + 16);
  if ( *(struct Container::Manager::Hcs::InjectableRegistryValue **)a2 == (struct Container::Manager::Hcs::InjectableRegistryValue *)((char *)a2 + 16) )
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
  v4 = (__m128i *)((char *)this + 56);
  *((_QWORD *)a2 + 1) = v2;
  v2->m128i_i16[0] = 0;
  v5 = (__m128i *)((char *)a2 + 56);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  v6 = *((struct Container::Manager::Hcs::InjectableRegistryValue **)a2 + 5);
  if ( v6 == (struct Container::Manager::Hcs::InjectableRegistryValue *)((char *)a2 + 56) )
  {
    *((_QWORD *)this + 5) = v4;
    *((_QWORD *)this + 6) = (char *)this + 2 * ((*((_QWORD *)a2 + 6) - ((_QWORD)a2 + 40) - 16LL) >> 1) + 56;
    *v4 = *v5;
  }
  else
  {
    *((_QWORD *)this + 5) = v6;
    *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
    v4->m128i_i64[0] = v5->m128i_i64[0];
  }
  *((_QWORD *)a2 + 5) = v5;
  *((_QWORD *)a2 + 6) = v5;
  v5->m128i_i16[0] = 0;
  *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *((_QWORD *)a2 + 9) = -1;
  *((_QWORD *)a2 + 10) = -1;
  *((_QWORD *)a2 + 11) = -1;
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  *((_QWORD *)this + 13) = *((_QWORD *)a2 + 13);
  return this;
}


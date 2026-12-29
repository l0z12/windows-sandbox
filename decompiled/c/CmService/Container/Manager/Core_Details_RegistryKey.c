// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_RegistryKey.c
// Functions: 1

// ==================== 0x18010c598: Container::Manager::Core::Details::RegistryKey::RegistryKey(Container::Manager::Core::Details::RegistryKey &&) ====================
struct Container::Manager::Core::Details::RegistryKey *__fastcall Container::Manager::Core::Details::RegistryKey::RegistryKey(
        Container::Manager::Core::Details::RegistryKey *this,
        struct Container::Manager::Core::Details::RegistryKey *a2)
{
  __m128i *v2; // r9
  struct Container::Manager::Core::Details::RegistryKey *v3; // rax
  __m128i *v4; // r10

  *(_DWORD *)this = *(_DWORD *)a2;
  v2 = (__m128i *)((char *)a2 + 24);
  v3 = *((struct Container::Manager::Core::Details::RegistryKey **)a2 + 1);
  v4 = (__m128i *)((char *)this + 24);
  if ( v3 == (struct Container::Manager::Core::Details::RegistryKey *)((char *)a2 + 24) )
  {
    *((_QWORD *)this + 1) = v4;
    *((_QWORD *)this + 2) = (char *)this + 2 * ((*((_QWORD *)a2 + 2) - ((_QWORD)a2 + 8) - 16LL) >> 1) + 24;
    *v4 = *v2;
  }
  else
  {
    *((_QWORD *)this + 1) = v3;
    *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
    v4->m128i_i64[0] = v2->m128i_i64[0];
  }
  *((_QWORD *)a2 + 1) = v2;
  v2->m128i_i16[0] = 0;
  *((_QWORD *)a2 + 2) = v2;
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
  *((_QWORD *)a2 + 5) = -1;
  *((_QWORD *)a2 + 6) = -1;
  *((_QWORD *)a2 + 7) = -1;
  return this;
}


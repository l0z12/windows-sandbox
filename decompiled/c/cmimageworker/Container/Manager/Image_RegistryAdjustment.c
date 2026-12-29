// Binary: cmimageworker.exe
// Group:  Container/Manager/Image_RegistryAdjustment.c
// Functions: 1

// ==================== 0x140019130: Container::Manager::Image::RegistryAdjustment::RegistryAdjustment(Container::Manager::Image::RegistryAdjustment &&) ====================
struct Container::Manager::Image::RegistryAdjustment *__fastcall Container::Manager::Image::RegistryAdjustment::RegistryAdjustment(
        Container::Manager::Image::RegistryAdjustment *this,
        struct Container::Manager::Image::RegistryAdjustment *a2)
{
  __m128i *v2; // r10
  int v4; // eax
  __m128i *v5; // rdx
  __m128i *v6; // r8
  __m128i *v7; // r10
  struct Container::Manager::Image::RegistryAdjustment *v8; // rax
  __m128i *v9; // r8
  __m128i *v10; // r10
  struct Container::Manager::Image::RegistryAdjustment *v11; // rax
  __m128i *v12; // rdx

  v2 = (__m128i *)((char *)this + 24);
  *(_DWORD *)this = *(_DWORD *)a2;
  v4 = *((_DWORD *)a2 + 1);
  v5 = (__m128i *)((char *)a2 + 8);
  *((_DWORD *)this + 1) = v4;
  v6 = v5 + 1;
  if ( (__m128i *)v5->m128i_i64[0] == &v5[1] )
  {
    *((_QWORD *)this + 1) = v2;
    *((_QWORD *)this + 2) = (char *)this + 2 * ((v5->m128i_i64[1] - (__int64)v5 - 16) >> 1) + 24;
    *v2 = *v6;
  }
  else
  {
    *((_QWORD *)this + 1) = v5->m128i_i64[0];
    *((_QWORD *)this + 2) = v5->m128i_i64[1];
    v2->m128i_i64[0] = v6->m128i_i64[0];
  }
  v5->m128i_i64[0] = (__int64)v6;
  v7 = (__m128i *)((char *)this + 56);
  v5->m128i_i64[1] = (__int64)v6;
  v6->m128i_i16[0] = 0;
  v8 = *((struct Container::Manager::Image::RegistryAdjustment **)a2 + 5);
  v9 = (__m128i *)((char *)a2 + 56);
  if ( v8 == (struct Container::Manager::Image::RegistryAdjustment *)((char *)a2 + 56) )
  {
    *((_QWORD *)this + 5) = v7;
    *((_QWORD *)this + 6) = (char *)this + 2 * ((*((_QWORD *)a2 + 6) - ((_QWORD)a2 + 40) - 16LL) >> 1) + 56;
    *v7 = *v9;
  }
  else
  {
    *((_QWORD *)this + 5) = v8;
    *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
    v7->m128i_i64[0] = v9->m128i_i64[0];
  }
  *((_QWORD *)a2 + 5) = v9;
  v10 = (__m128i *)((char *)this + 88);
  *((_QWORD *)a2 + 6) = v9;
  v9->m128i_i16[0] = 0;
  v11 = *((struct Container::Manager::Image::RegistryAdjustment **)a2 + 9);
  v12 = (__m128i *)((char *)a2 + 88);
  if ( v11 == (struct Container::Manager::Image::RegistryAdjustment *)((char *)a2 + 88) )
  {
    *((_QWORD *)this + 9) = v10;
    *((_QWORD *)this + 10) = (char *)this + 2 * ((*((_QWORD *)a2 + 10) - ((_QWORD)a2 + 72) - 16LL) >> 1) + 88;
    *v10 = *v12;
  }
  else
  {
    *((_QWORD *)this + 9) = v11;
    *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
    v10->m128i_i64[0] = v12->m128i_i64[0];
  }
  *((_QWORD *)a2 + 9) = v12;
  *((_QWORD *)a2 + 10) = v12;
  v12->m128i_i16[0] = 0;
  *((_DWORD *)this + 26) = *((_DWORD *)a2 + 26);
  *((_DWORD *)this + 27) = *((_DWORD *)a2 + 27);
  *((_DWORD *)this + 28) = *((_DWORD *)a2 + 28);
  return this;
}


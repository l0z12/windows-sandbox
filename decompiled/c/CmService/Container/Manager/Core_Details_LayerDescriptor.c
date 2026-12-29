// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_LayerDescriptor.c
// Functions: 2

// ==================== 0x1800c1c70: Container::Manager::Core::Details::LayerDescriptor::LayerDescriptor(Container::Manager::Core::Details::LayerDescriptor &&) ====================
struct Container::Manager::Core::Details::LayerDescriptor *__fastcall Container::Manager::Core::Details::LayerDescriptor::LayerDescriptor(
        Container::Manager::Core::Details::LayerDescriptor *this,
        struct Container::Manager::Core::Details::LayerDescriptor *a2)
{
  __m128i *v2; // r9
  struct Container::Manager::Core::Details::LayerDescriptor *v3; // rax
  __m128i *v4; // r10
  __m128i *v5; // r10
  __m128i *v6; // r9
  struct Container::Manager::Core::Details::LayerDescriptor *v7; // rax
  __m128i *v8; // r10
  __m128i *v9; // r9
  struct Container::Manager::Core::Details::LayerDescriptor *v10; // rax
  int v11; // eax
  __m128i *v12; // rdx
  __m128i *v13; // r8
  __m128i *v14; // r9

  v2 = (__m128i *)((char *)a2 + 32);
  *(__m128i *)this = *(__m128i *)a2;
  v3 = *((struct Container::Manager::Core::Details::LayerDescriptor **)a2 + 2);
  v4 = (__m128i *)((char *)this + 32);
  if ( v3 == (struct Container::Manager::Core::Details::LayerDescriptor *)((char *)a2 + 32) )
  {
    *((_QWORD *)this + 2) = v4;
    *((_QWORD *)this + 3) = (char *)this + 2 * ((*((_QWORD *)a2 + 3) - ((_QWORD)a2 + 16) - 16LL) >> 1) + 32;
    *v4 = *v2;
  }
  else
  {
    *((_QWORD *)this + 2) = v3;
    *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
    v4->m128i_i64[0] = v2->m128i_i64[0];
  }
  *((_QWORD *)a2 + 2) = v2;
  v5 = (__m128i *)((char *)this + 128);
  *((_QWORD *)a2 + 3) = v2;
  v2->m128i_i16[0] = 0;
  v6 = (__m128i *)((char *)a2 + 128);
  *((_DWORD *)this + 12) = *((_DWORD *)a2 + 12);
  *((_DWORD *)this + 13) = *((_DWORD *)a2 + 13);
  *(__m128i *)((char *)this + 56) = *(__m128i *)((char *)a2 + 56);
  *(__m128i *)((char *)this + 72) = *(__m128i *)((char *)a2 + 72);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  *((_DWORD *)this + 25) = *((_DWORD *)a2 + 25);
  *((_DWORD *)this + 26) = *((_DWORD *)a2 + 26);
  v7 = *((struct Container::Manager::Core::Details::LayerDescriptor **)a2 + 14);
  if ( v7 == (struct Container::Manager::Core::Details::LayerDescriptor *)((char *)a2 + 128) )
  {
    *((_QWORD *)this + 14) = v5;
    *((_QWORD *)this + 15) = (char *)this + 2 * ((*((_QWORD *)a2 + 15) - ((_QWORD)a2 + 112) - 16LL) >> 1) + 128;
    *v5 = *v6;
  }
  else
  {
    *((_QWORD *)this + 14) = v7;
    *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
    v5->m128i_i64[0] = v6->m128i_i64[0];
  }
  *((_QWORD *)a2 + 14) = v6;
  v8 = (__m128i *)((char *)this + 160);
  *((_QWORD *)a2 + 15) = v6;
  v6->m128i_i16[0] = 0;
  v9 = (__m128i *)((char *)a2 + 160);
  v10 = *((struct Container::Manager::Core::Details::LayerDescriptor **)a2 + 18);
  if ( v10 == (struct Container::Manager::Core::Details::LayerDescriptor *)((char *)a2 + 160) )
  {
    *((_QWORD *)this + 18) = v8;
    *((_QWORD *)this + 19) = (char *)this + 2 * ((*((_QWORD *)a2 + 19) - ((_QWORD)a2 + 144) - 16LL) >> 1) + 160;
    *v8 = *v9;
  }
  else
  {
    *((_QWORD *)this + 18) = v10;
    *((_QWORD *)this + 19) = *((_QWORD *)a2 + 19);
    v8->m128i_i64[0] = v9->m128i_i64[0];
  }
  *((_QWORD *)a2 + 18) = v9;
  *((_QWORD *)a2 + 19) = v9;
  v9->m128i_i16[0] = 0;
  *((_OWORD *)this + 11) = *((_OWORD *)a2 + 11);
  v11 = *((_DWORD *)a2 + 48);
  v12 = (__m128i *)((char *)a2 + 200);
  *((_DWORD *)this + 48) = v11;
  *((_BYTE *)this + 200) = 0;
  *((_BYTE *)this + 232) = 0;
  if ( v12[2].m128i_i8[0] != 0 )
  {
    v13 = v12 + 1;
    v14 = (__m128i *)((char *)this + 216);
    if ( (__m128i *)v12->m128i_i64[0] == &v12[1] )
    {
      *((_QWORD *)this + 25) = v14;
      *((_QWORD *)this + 26) = (char *)this + 2 * ((v12->m128i_i64[1] - (__int64)v12 - 16) >> 1) + 216;
      *v14 = *v13;
    }
    else
    {
      *((_QWORD *)this + 25) = v12->m128i_i64[0];
      *((_QWORD *)this + 26) = v12->m128i_i64[1];
      v14->m128i_i64[0] = v13->m128i_i64[0];
    }
    v12->m128i_i64[0] = (__int64)v13;
    v12->m128i_i64[1] = (__int64)v13;
    v13->m128i_i16[0] = 0;
    *((_BYTE *)this + 232) = 1;
  }
  return this;
}

// ==================== 0x1800c21bc: Container::Manager::Core::Details::LayerDescriptor::~LayerDescriptor(void) ====================
void __fastcall Container::Manager::Core::Details::LayerDescriptor::~LayerDescriptor(
        Container::Manager::Core::Details::LayerDescriptor *this)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx
  char *v5; // rcx

  if ( *((_BYTE *)this + 232) != 0 )
  {
    v2 = *((char **)this + 25);
    if ( v2 != (char *)this + 216 )
      operator delete(v2, (const std::nothrow_t *)&std::nothrow);
  }
  v3 = *((char **)this + 18);
  if ( v3 != (char *)this + 160 )
    operator delete(v3, (const std::nothrow_t *)&std::nothrow);
  v4 = *((char **)this + 14);
  if ( v4 != (char *)this + 128 )
    operator delete(v4, (const std::nothrow_t *)&std::nothrow);
  v5 = *((char **)this + 2);
  if ( v5 != (char *)this + 32 )
    operator delete(v5, (const std::nothrow_t *)&std::nothrow);
}


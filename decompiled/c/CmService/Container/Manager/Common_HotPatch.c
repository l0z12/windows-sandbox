// Binary: CmService.dll
// Group:  Container/Manager/Common_HotPatch.c
// Functions: 2

// ==================== 0x18004ea14: Container::Manager::Common::HotPatch::~HotPatch(void) ====================
void __fastcall Container::Manager::Common::HotPatch::~HotPatch(Container::Manager::Common::HotPatch *this)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx

  v2 = *((char **)this + 9);
  if ( v2 != (char *)this + 88 )
    operator delete(v2, (const std::nothrow_t *)&std::nothrow);
  v3 = *((char **)this + 5);
  if ( v3 != (char *)this + 56 )
    operator delete(v3, (const std::nothrow_t *)&std::nothrow);
  v4 = *((char **)this + 1);
  if ( v4 != (char *)this + 24 )
    operator delete(v4, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x18008c690: Container::Manager::Common::HotPatch::HotPatch(Container::Manager::Common::HotPatch &&) ====================
Container::Manager::Common::HotPatch *__fastcall Container::Manager::Common::HotPatch::HotPatch(
        Container::Manager::Common::HotPatch *this,
        Container::Manager::Common::HotPatch *a2)
{
  __m128i **v2; // r8
  __m128i *v3; // r9
  __m128i *v5; // rdx
  __m128i *v6; // r8
  Container::Manager::Common::HotPatch *v7; // rax
  __m128i *v8; // r9
  __m128i *v9; // r9
  Container::Manager::Common::HotPatch *v10; // rax
  __m128i *v11; // rdx

  v2 = (__m128i **)((char *)a2 + 8);
  *(_DWORD *)this = *(_DWORD *)a2;
  v3 = (__m128i *)((char *)a2 + 24);
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  v5 = (__m128i *)((char *)this + 24);
  if ( *v2 == v3 )
  {
    *((_QWORD *)this + 1) = v5;
    *((_QWORD *)this + 2) = (char *)this + 2 * (((char *)v2[1] - (char *)v2 - 16) >> 1) + 24;
    *v5 = *v3;
  }
  else
  {
    *((_QWORD *)this + 1) = *v2;
    *((_QWORD *)this + 2) = v2[1];
    v5->m128i_i64[0] = v3->m128i_i64[0];
  }
  *v2 = v3;
  v2[1] = v3;
  v3->m128i_i16[0] = 0;
  v6 = (__m128i *)((char *)a2 + 56);
  v7 = *((Container::Manager::Common::HotPatch **)a2 + 5);
  v8 = (__m128i *)((char *)this + 56);
  if ( v7 == (Container::Manager::Common::HotPatch *)((char *)a2 + 56) )
  {
    *((_QWORD *)this + 5) = v8;
    *((_QWORD *)this + 6) = (char *)this + 2 * ((*((_QWORD *)a2 + 6) - ((_QWORD)a2 + 40) - 16LL) >> 1) + 56;
    *v8 = *v6;
  }
  else
  {
    *((_QWORD *)this + 5) = v7;
    *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
    v8->m128i_i64[0] = v6->m128i_i64[0];
  }
  *((_QWORD *)a2 + 5) = v6;
  v9 = (__m128i *)((char *)this + 88);
  *((_QWORD *)a2 + 6) = v6;
  v6->m128i_i16[0] = 0;
  v10 = *((Container::Manager::Common::HotPatch **)a2 + 9);
  v11 = (__m128i *)((char *)a2 + 88);
  if ( v10 == (Container::Manager::Common::HotPatch *)((char *)a2 + 88) )
  {
    *((_QWORD *)this + 9) = v9;
    *((_QWORD *)this + 10) = (char *)this + 2 * ((*((_QWORD *)a2 + 10) - ((_QWORD)a2 + 72) - 16LL) >> 1) + 88;
    *v9 = *v11;
  }
  else
  {
    *((_QWORD *)this + 9) = v10;
    *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
    v9->m128i_i64[0] = v11->m128i_i64[0];
  }
  *((_QWORD *)a2 + 9) = v11;
  *((_QWORD *)a2 + 10) = v11;
  v11->m128i_i16[0] = 0;
  *((_DWORD *)this + 26) = *((_DWORD *)a2 + 26);
  return this;
}


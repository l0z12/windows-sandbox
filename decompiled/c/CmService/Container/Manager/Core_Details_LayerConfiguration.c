// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_LayerConfiguration.c
// Functions: 1

// ==================== 0x18003de94: Container::Manager::Core::Details::LayerConfiguration::LayerConfiguration(Container::Manager::Core::Details::LayerConfiguration &&) ====================
__m128i *__fastcall Container::Manager::Core::Details::LayerConfiguration::LayerConfiguration(
        Container::Manager::Core::Details::LayerConfiguration *this,
        struct Container::Manager::Core::Details::LayerConfiguration *a2)
{
  __int64 v3; // r11
  __m128i *v4; // r11
  __m128i **v5; // rcx
  __m128i *v6; // rdx
  __m128i *v7; // r8

  *(_DWORD *)this = *(_DWORD *)a2;
  *(__m128i *)((char *)this + 4) = *(__m128i *)((char *)a2 + 4);
  utl::optional<Csl::Path>::optional<Csl::Path>(
    (Container::Manager::Core::Details::LayerConfiguration *)((char *)this + 24),
    (struct Container::Manager::Core::Details::LayerConfiguration *)((char *)a2 + 24));
  Container::Manager::Core::Details::LayerMetadata::LayerMetadata(
    (Container::Manager::Core::Details::LayerMetadata *)(v3 + 64),
    (struct Container::Manager::Core::Details::LayerConfiguration *)((char *)a2 + 64));
  v5 = (__m128i **)((char *)a2 + 176);
  v4[11].m128i_i8[0] = 0;
  v4[13].m128i_i8[0] = 0;
  if ( *((_BYTE *)a2 + 208) != 0 )
  {
    v6 = (__m128i *)((char *)a2 + 192);
    v7 = v4 + 12;
    if ( *((struct Container::Manager::Core::Details::LayerConfiguration **)a2 + 22) == (struct Container::Manager::Core::Details::LayerConfiguration *)((char *)a2 + 192) )
    {
      v4[11].m128i_i64[0] = (__int64)v7;
      v4[11].m128i_i64[1] = (__int64)v4[12].m128i_i64 + 2 * ((*((_QWORD *)a2 + 23) - ((_QWORD)a2 + 176) - 16LL) >> 1);
      *v7 = *v6;
    }
    else
    {
      v4[11].m128i_i64[0] = (__int64)*v5;
      v4[11].m128i_i64[1] = *((_QWORD *)a2 + 23);
      v7->m128i_i64[0] = v6->m128i_i64[0];
    }
    *v5 = v6;
    *((_QWORD *)a2 + 23) = v6;
    v6->m128i_i16[0] = 0;
    v4[13].m128i_i8[0] = 1;
  }
  v4[13].m128i_i32[2] = *((_DWORD *)a2 + 54);
  return v4;
}


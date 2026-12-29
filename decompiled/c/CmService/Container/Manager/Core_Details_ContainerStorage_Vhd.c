// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_ContainerStorage_Vhd.c
// Functions: 2

// ==================== 0x1800300b4: Container::Manager::Core::Details::ContainerStorage::Vhd::Vhd(Container::Manager::Core::Details::ContainerStorage::Vhd &&) ====================
struct Container::Manager::Core::Details::ContainerStorage::Vhd *__fastcall Container::Manager::Core::Details::ContainerStorage::Vhd::Vhd(
        Container::Manager::Core::Details::ContainerStorage::Vhd *this,
        struct Container::Manager::Core::Details::ContainerStorage::Vhd *a2)
{
  __m128i *v2; // r8
  __m128i *v3; // r9

  v2 = (__m128i *)((char *)a2 + 16);
  v3 = (__m128i *)((char *)this + 16);
  if ( *(struct Container::Manager::Core::Details::ContainerStorage::Vhd **)a2 == (struct Container::Manager::Core::Details::ContainerStorage::Vhd *)((char *)a2 + 16) )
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
  return this;
}

// ==================== 0x180085a58: Container::Manager::Core::Details::ContainerStorage::Vhd::Initialize(Csl::Path const &) ====================
__int64 __fastcall Container::Manager::Core::Details::ContainerStorage::Vhd::Initialize(
        Container::Manager::Core::Details::ContainerStorage::Vhd *this,
        const Csl::Path *a2)
{
  __int64 v2; // r8
  const unsigned __int16 *v4; // rdx
  __int64 v5; // rdx
  _QWORD v7[2]; // [rsp+20h] [rbp-30h] BYREF
  void *v8[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v9[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v2 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
  v4 = *(const unsigned __int16 **)a2;
  v8[0] = v9;
  v8[1] = v9;
  v9[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v8,
          v4,
          v2 >> 1) )
  {
    v5 = 179;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\Storage.h",
      (const char *)0x8007000ELL,
      v7[0]);
    if ( v8[0] != v9 )
      operator delete(v8[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v7[1] = 12;
  v7[0] = L"sandbox.vhdx";
  if ( !Csl::Path::Append(
          (Csl::Path *)v8,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v7) )
  {
    v5 = 180;
    goto LABEL_5;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    this,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v8);
  if ( v8[0] != v9 )
    operator delete(v8[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}


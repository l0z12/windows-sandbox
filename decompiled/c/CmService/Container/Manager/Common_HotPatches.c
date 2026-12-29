// Binary: CmService.dll
// Group:  Container/Manager/Common_HotPatches.c
// Functions: 1

// ==================== 0x180191d18: Container::Manager::Common::HotPatches::Assign(Container::Manager::Common::HotPatches const &) ====================
char __fastcall Container::Manager::Common::HotPatches::Assign(
        Container::Manager::Common::HotPatches *this,
        const struct Container::Manager::Common::HotPatches *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  _DWORD *v4; // r13
  _DWORD *v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r15
  _DWORD *i; // rsi
  const unsigned __int16 *v11; // rdx
  __int64 v12; // r8
  unsigned __int64 v13; // r9
  const unsigned __int16 *v14; // rdx
  __int64 v15; // r8
  const unsigned __int16 *v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  void *v19; // rbx
  utl *v20; // rcx
  __int64 v21; // r9
  int v22; // ecx
  __int64 v23; // r12
  __int64 v24; // rbx
  unsigned __int64 v25; // rbx
  __int64 v26; // r13
  __int64 v27; // rsi
  utl *v29; // rcx
  unsigned __int64 v30; // r9
  void *v31; // rbx
  __m128i v32; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+48h] [rbp-C0h]
  void *v34[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int16 v35; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v36; // [rsp+70h] [rbp-98h] BYREF
  __int64 v37; // [rsp+80h] [rbp-88h]
  void *v38[2]; // [rsp+88h] [rbp-80h] BYREF
  _WORD v39[8]; // [rsp+98h] [rbp-70h] BYREF
  void *v40[2]; // [rsp+A8h] [rbp-60h] BYREF
  _WORD v41[8]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v42; // [rsp+C8h] [rbp-40h] BYREF
  void *v43[2]; // [rsp+D0h] [rbp-38h] BYREF
  _WORD v44[8]; // [rsp+E0h] [rbp-28h] BYREF
  void *v45[2]; // [rsp+F0h] [rbp-18h] BYREF
  _WORD v46[8]; // [rsp+100h] [rbp-8h] BYREF
  void *v47[2]; // [rsp+110h] [rbp+8h] BYREF
  _WORD v48[8]; // [rsp+120h] [rbp+18h] BYREF
  int v49; // [rsp+130h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v4 = *((_DWORD **)a2 + 1);
  v6 = *(_DWORD **)a2;
  v7 = (__int64)v4 - *(_QWORD *)a2;
  v33 = -1;
  v8 = 0x6DB6DB6DB6DB6DB7LL * (v7 >> 4);
  v32 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v9 = 8;
  if ( v8 != 0 )
  {
    if ( v8 <= 8 )
    {
      v8 = 8;
    }
    else if ( v8 > 0x124924924924924LL )
    {
LABEL_27:
      v19 = (void *)v32.m128i_i64[0];
      if ( v32.m128i_i64[0] != -1 )
      {
        utl::_RangeDestroyApc<utl::allocator<Container::Manager::Common::HotPatch>>(
          (utl *)0xFFFFFFFFFFFFFFFFLL,
          (struct utl::allocator<struct Container::Manager::Common::HotPatch> *)v32.m128i_i64[0],
          (struct Container::Manager::Common::HotPatch *)((v32.m128i_i64[1] - v32.m128i_i64[0]) / 112),
          a4);
        goto LABEL_50;
      }
      return 0;
    }
    if ( !utl::vector<Container::Manager::Common::HotPatch,utl::allocator<Container::Manager::Common::HotPatch>>::_SetCapacity(
            (utl::vector<Container::Manager::Common::HotPatch, class utl::allocator<Container::Manager::Common::HotPatch>> *)&v32,
            v8) )
      goto LABEL_27;
    v6 = *(_DWORD **)a2;
    v4 = *((_DWORD **)a2 + 1);
  }
  for ( i = v6 + 12; ; i += 28 )
  {
    if ( v6 == v4 )
    {
      v21 = *((_QWORD *)a2 + 3);
      v22 = -1;
      v23 = -1;
      v24 = *((_QWORD *)a2 + 4) - v21;
      v36.m128i_i64[0] = -1;
      v25 = v24 >> 5;
      v26 = -1;
      v37 = -1;
      v27 = -1;
      v36.m128i_i64[1] = -1;
      if ( v25 != 0 )
      {
        if ( v25 > 8 && (v9 = v25, v25 > 0x3FFFFFFFFFFFFFFLL)
          || !utl::vector<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>>::_SetCapacity(
                (utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)&v36,
                v9) )
        {
LABEL_47:
          utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v36);
          goto LABEL_48;
        }
        v21 = *((_QWORD *)a2 + 3);
        v26 = v37;
        v27 = v36.m128i_i64[1];
        v23 = v36.m128i_i64[0];
      }
      if ( (unsigned __int8)utl::_RangeCopyApic<utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> *>(
                              v22,
                              v8,
                              v27,
                              v21,
                              v25) != 0 )
      {
        utl::vector<Container::Manager::Common::HotPatch,utl::allocator<Container::Manager::Common::HotPatch>>::operator=(
          this,
          (struct utl::vector<Container::Manager::Common::HotPatch, class utl::allocator<Container::Manager::Common::HotPatch>> *)&v32);
        v37 = -1;
        v36 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Common::HotPatches *)((char *)this + 24));
        *((_QWORD *)this + 3) = v23;
        *((_QWORD *)this + 4) = 32 * v25 + v27;
        *((_QWORD *)this + 5) = v26;
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v36);
        v31 = (void *)v32.m128i_i64[0];
        if ( v32.m128i_i64[0] != -1 )
        {
          utl::_RangeDestroyApc<utl::allocator<Container::Manager::Common::HotPatch>>(
            v29,
            (struct utl::allocator<struct Container::Manager::Common::HotPatch> *)v32.m128i_i64[0],
            (struct Container::Manager::Common::HotPatch *)((v32.m128i_i64[1] - v32.m128i_i64[0]) / 112),
            v30);
          operator delete(v31, (const std::nothrow_t *)&std::nothrow);
        }
        return 1;
      }
      goto LABEL_47;
    }
    v11 = *((const unsigned __int16 **)i - 5);
    v12 = *((_QWORD *)i - 4);
    v42 = 0;
    v43[0] = v44;
    v43[1] = v44;
    v45[0] = v46;
    v45[1] = v46;
    v47[0] = v48;
    v47[1] = v48;
    v34[0] = &v35;
    v34[1] = &v35;
    v44[0] = 0;
    v46[0] = 0;
    v48[0] = 0;
    v49 = 0;
    v35 = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v34,
            v11,
            (v12 - (__int64)v11) >> 1) )
      goto LABEL_33;
    v14 = *((const unsigned __int16 **)i - 1);
    v15 = *(_QWORD *)i;
    v38[0] = v39;
    v38[1] = v39;
    v39[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v38,
            v14,
            (v15 - (__int64)v14) >> 1) )
      goto LABEL_31;
    v16 = *((const unsigned __int16 **)i + 3);
    v17 = *((_QWORD *)i + 4);
    v40[0] = v41;
    v40[1] = v41;
    v41[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v40,
            v16,
            (v17 - (__int64)v16) >> 1) )
      break;
    LODWORD(v42) = *v6;
    HIDWORD(v42) = *(i - 11);
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v43,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v34);
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v45,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v38);
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v47,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v40);
    v49 = i[14];
    if ( v40[0] != v41 )
      operator delete(v40[0], (const std::nothrow_t *)&std::nothrow);
    if ( v38[0] != v39 )
      operator delete(v38[0], (const std::nothrow_t *)&std::nothrow);
    if ( v34[0] != &v35 )
      operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
    if ( !utl::vector<Container::Manager::Common::HotPatch,utl::allocator<Container::Manager::Common::HotPatch>>::emplace_back<Container::Manager::Common::HotPatch,0>(
            (utl::vector<Container::Manager::Common::HotPatch, class utl::allocator<Container::Manager::Common::HotPatch>> *)&v32,
            (Container::Manager::Common::HotPatch *)&v42) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xB6,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\client\\lib\\cmserveragentclientcommon.cpp",
        v18);
    if ( v47[0] != v48 )
      operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
    if ( v45[0] != v46 )
      operator delete(v45[0], (const std::nothrow_t *)&std::nothrow);
    if ( v43[0] != v44 )
      operator delete(v43[0], (const std::nothrow_t *)&std::nothrow);
    v6 += 28;
  }
  if ( v40[0] != v41 )
    operator delete(v40[0], (const std::nothrow_t *)&std::nothrow);
LABEL_31:
  if ( v38[0] != v39 )
    operator delete(v38[0], (const std::nothrow_t *)&std::nothrow);
LABEL_33:
  if ( v34[0] != &v35 )
    operator delete(v34[0], (const std::nothrow_t *)&std::nothrow);
  if ( v47[0] != v48 )
    operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
  if ( v45[0] != v46 )
    operator delete(v45[0], (const std::nothrow_t *)&std::nothrow);
  v20 = (utl *)v43[0];
  if ( v43[0] != v44 )
    operator delete(v43[0], (const std::nothrow_t *)&std::nothrow);
LABEL_48:
  v19 = (void *)v32.m128i_i64[0];
  if ( v32.m128i_i64[0] == -1 )
    return 0;
  utl::_RangeDestroyApc<utl::allocator<Container::Manager::Common::HotPatch>>(
    v20,
    (struct utl::allocator<struct Container::Manager::Common::HotPatch> *)v32.m128i_i64[0],
    (struct Container::Manager::Common::HotPatch *)((v32.m128i_i64[1] - v32.m128i_i64[0]) / 112),
    v13);
LABEL_50:
  operator delete(v19, (const std::nothrow_t *)&std::nothrow);
  return 0;
}


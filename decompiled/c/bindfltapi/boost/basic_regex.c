// Binary: bindfltapi.dll
// Group:  boost/basic_regex.c
// Functions: 1

// ==================== 0x18000d964: boost::basic_regex<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::do_assign(ushort const *,ushort const *,uint) ====================
// Hidden C++ exception states: #wind=6
struct boost::basic_regex<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *__fastcall boost::basic_regex<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::do_assign(
        boost::basic_regex<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  boost::re_detail_500::basic_regex_implementation<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *v6; // rcx
  struct boost::re_detail_500::basic_regex_implementation<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *v7; // rbx
  _DWORD *v8; // rdi
  __m128i v9; // xmm0
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // r9d
  volatile signed __int32 *v14; // [rsp+30h] [rbp-D8h]
  struct boost::re_detail_500::basic_regex_implementation<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *v15; // [rsp+48h] [rbp-C0h] BYREF
  boost::w32_regex_traits<unsigned short> *v16; // [rsp+50h] [rbp-B8h]
  __int64 v17; // [rsp+58h] [rbp-B0h]
  char v18; // [rsp+60h] [rbp-A8h]
  int v19; // [rsp+64h] [rbp-A4h]
  __int64 v20; // [rsp+68h] [rbp-A0h]
  __int64 v21; // [rsp+70h] [rbp-98h]
  __int64 v22; // [rsp+78h] [rbp-90h]
  __int64 v23; // [rsp+80h] [rbp-88h]
  __m128i v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+98h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-68h]
  unsigned int v27; // [rsp+A8h] [rbp-60h]
  __int64 v28; // [rsp+B0h] [rbp-58h]
  __m128i v29; // [rsp+B8h] [rbp-50h]
  __int64 v30; // [rsp+C8h] [rbp-40h]
  int v31; // [rsp+D0h] [rbp-38h]
  int v32; // [rsp+D4h] [rbp-34h]
  int v33; // [rsp+D8h] [rbp-30h]
  __int64 v34; // [rsp+E0h] [rbp-28h]
  __int64 v35; // [rsp+E8h] [rbp-20h]
  char v36; // [rsp+F0h] [rbp-18h]
  __int64 v37; // [rsp+F4h] [rbp-14h]
  __int64 v38; // [rsp+100h] [rbp-8h] BYREF
  __m128i v39; // [rsp+108h] [rbp+0h]
  __int64 v40; // [rsp+118h] [rbp+10h]
  _DWORD *v41; // [rsp+120h] [rbp+18h]

  v40 = -2;
  if ( *(_QWORD *)this != 0 )
  {
    v7 = (struct boost::re_detail_500::basic_regex_implementation<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)operator new(0x198u);
    v10 = *(_QWORD *)this;
    *(_QWORD *)v7 = 0;
    *((_QWORD *)v7 + 1) = 0;
    *((_QWORD *)v7 + 2) = 0;
    *((_QWORD *)v7 + 3) = 0;
    *((_QWORD *)v7 + 4) = 0;
    v11 = *(_QWORD *)(v10 + 32);
    if ( v11 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
    *((_QWORD *)v7 + 3) = *(_QWORD *)(v10 + 24);
    *((_QWORD *)v7 + 4) = *(_QWORD *)(v10 + 32);
    *((_QWORD *)v7 + 5) = 0;
    *((_QWORD *)v7 + 6) = 0;
    *((_QWORD *)v7 + 7) = 0;
    *((_QWORD *)v7 + 8) = 0;
    *((_QWORD *)v7 + 9) = 0;
    *((_DWORD *)v7 + 20) = 0;
    memset_0((char *)v7 + 84, 0, 0x100u);
    *((_DWORD *)v7 + 85) = 0;
    *((_QWORD *)v7 + 45) = 0;
    *((_QWORD *)v7 + 44) = 0;
    *((_QWORD *)v7 + 43) = 0;
    *((_DWORD *)v7 + 92) = 0;
    *((_QWORD *)v7 + 47) = 0;
    *((_QWORD *)v7 + 48) = 0;
    *((_QWORD *)v7 + 49) = 0;
    *((_WORD *)v7 + 200) = 0;
    v8 = operator new(0x18u);
    v41 = v8;
    v9 = 0;
    *(_OWORD *)v8 = 0;
    v8[2] = 1;
    v8[3] = 1;
    *(_QWORD *)v8 = &std::_Ref_count<boost::re_detail_500::basic_regex_implementation<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>>::`vftable';
    *((_QWORD *)v8 + 2) = v7;
  }
  else
  {
    v6 = (boost::re_detail_500::basic_regex_implementation<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)operator new(0x198u);
    v7 = boost::re_detail_500::basic_regex_implementation<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::basic_regex_implementation<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>(v6);
    v8 = operator new(0x18u);
    v9 = 0;
    *(_OWORD *)v8 = 0;
    v8[2] = 1;
    v8[3] = 1;
    *(_QWORD *)v8 = &std::_Ref_count<boost::re_detail_500::basic_regex_implementation<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>>::`vftable';
    *((_QWORD *)v8 + 2) = v7;
  }
  v15 = v7;
  v16 = *((boost::w32_regex_traits<unsigned short> **)v7 + 3);
  v17 = 0;
  v18 = 0;
  v19 = 0;
  LOBYTE(v20) = 0;
  v21 = 0;
  LOBYTE(v22) = 0;
  v23 = 0;
  v24 = v9;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  *((_QWORD *)v7 + 45) = *((_QWORD *)v7 + 44);
  *((_DWORD *)v15 + 11) = 0;
  LODWORD(v25) = boost::w32_regex_traits<unsigned short>::lookup_classname(v16, "w", &word_180029AB2);
  HIDWORD(v25) = boost::w32_regex_traits<unsigned short>::lookup_classname(v16, "s", &word_180029AAA);
  LODWORD(v26) = boost::w32_regex_traits<unsigned short>::lookup_classname(v16, L"lower", L"");
  HIDWORD(v26) = boost::w32_regex_traits<unsigned short>::lookup_classname(v16, L"upper", L"");
  v27 = boost::w32_regex_traits<unsigned short>::lookup_classname(v16, L"alpha", L"");
  *((_DWORD *)v15 + 92) = v25;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = -1;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  boost::re_detail_500::basic_regex_parser<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::parse(
    (boost::re_detail_500::basic_regex_parser<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)&v15,
    a2,
    a3,
    v12);
  std::vector<__int64>::~vector<__int64>((std::vector<__int64, class std::allocator<__int64>> *)&v38);
  boost::re_detail_500::basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::~basic_regex_creator<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>((boost::re_detail_500::basic_regex_creator<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)&v15);
  *(_QWORD *)this = v7;
  v14 = *((volatile signed __int32 **)this + 1);
  *((_QWORD *)this + 1) = v8;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
    if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
  }
  return this;
}


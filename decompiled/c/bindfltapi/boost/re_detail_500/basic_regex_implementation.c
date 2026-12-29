// Binary: bindfltapi.dll
// Group:  boost/re_detail_500/basic_regex_implementation.c
// Functions: 1

// ==================== 0x180006e28: boost::re_detail_500::basic_regex_implementation<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::basic_regex_implementation<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>(void) ====================
// Hidden C++ exception states: #wind=3
struct boost::re_detail_500::basic_regex_implementation<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *__fastcall boost::re_detail_500::basic_regex_implementation<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::basic_regex_implementation<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>(
        boost::re_detail_500::basic_regex_implementation<unsigned short, struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this)
{
  boost::regex_traits_wrapper<struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *v2; // rbx
  _DWORD *v4; // [rsp+40h] [rbp+8h]
  boost::regex_traits_wrapper<struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *v5; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  v5 = (boost::regex_traits_wrapper<struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *)operator new(0x10u);
  v2 = boost::regex_traits_wrapper<boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::regex_traits_wrapper<boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>(v5);
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  v5 = v2;
  v4 = operator new(0x18u);
  *(_OWORD *)v4 = 0;
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count<boost::regex_traits_wrapper<boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>>::`vftable';
  *((_QWORD *)v4 + 2) = v2;
  *((_QWORD *)this + 3) = v2;
  *((_QWORD *)this + 4) = v4;
  v5 = nullptr;
  std::_Temporary_owner<boost::regex_traits_wrapper<boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>>::~_Temporary_owner<boost::regex_traits_wrapper<boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>>((std::_Temporary_owner<struct boost::regex_traits_wrapper<struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>>> *)&v5);
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_DWORD *)this + 20) = 0;
  memset_0((char *)this + 84, 0, 0x100u);
  *((_DWORD *)this + 85) = 0;
  *((_QWORD *)this + 45) = 0;
  *((_QWORD *)this + 44) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_DWORD *)this + 92) = 0;
  *((_QWORD *)this + 47) = 0;
  *((_QWORD *)this + 48) = 0;
  *((_QWORD *)this + 49) = 0;
  *((_WORD *)this + 200) = 0;
  return this;
}


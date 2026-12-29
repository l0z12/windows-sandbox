// Binary: bindfltapi.dll
// Group:  boost/re_detail_500/regex_data.c
// Functions: 1

// ==================== 0x180009adc: boost::re_detail_500::regex_data<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::~regex_data<ushort,boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>(void) ====================
void __fastcall boost::re_detail_500::regex_data<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::~regex_data<unsigned short,boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>(
        void **this)
{
  volatile signed __int32 *v2; // rbx

  std::vector<std::pair<bool,boost::re_detail_500::re_syntax_base *>>::~vector<std::pair<bool,boost::re_detail_500::re_syntax_base *>>((std::vector<struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *>, class std::allocator<struct std::pair<bool, struct boost::re_detail_500::re_syntax_base *>>> *)(this + 47));
  operator delete(*(this + 44));
  v2 = (volatile signed __int32 *)*(this + 4);
  if ( v2 != nullptr && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  std::vector<__int64>::~vector<__int64>((std::vector<__int64, class std::allocator<__int64>> *)this);
}


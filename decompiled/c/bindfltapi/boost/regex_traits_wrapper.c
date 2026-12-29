// Binary: bindfltapi.dll
// Group:  boost/regex_traits_wrapper.c
// Functions: 1

// ==================== 0x1800074ec: boost::regex_traits_wrapper<boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>::regex_traits_wrapper<boost::regex_traits<ushort,boost::w32_regex_traits<ushort>>>(void) ====================
// Hidden C++ exception states: #wind=1
struct boost::regex_traits_wrapper<struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *__fastcall boost::regex_traits_wrapper<boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>::regex_traits_wrapper<boost::regex_traits<unsigned short,boost::w32_regex_traits<unsigned short>>>(
        boost::regex_traits_wrapper<struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *this)
{
  boost::regex_traits_wrapper<struct boost::regex_traits<unsigned short, class boost::w32_regex_traits<unsigned short>>> *v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h]

  v3 = this;
  LODWORD(v3) = GetUserDefaultLCID();
  if ( ?$TSS0_?1??get_?$object_cache_KV?$w32_regex_traits_implementation_G_re_detail_500_boost___boost__SA?AV?$shared_ptr_$$CBV?$w32_regex_traits_implementation_G_re_detail_500_boost___std__AEBK_K_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&?$TSS0_?1??get_?$object_cache_KV?$w32_regex_traits_implementation_G_re_detail_500_boost___boost__SA?AV?$shared_ptr_$$CBV?$w32_regex_traits_implementation_G_re_detail_500_boost___std__AEBK_K_Z_4HA);
    if ( ?$TSS0_?1??get_?$object_cache_KV?$w32_regex_traits_implementation_G_re_detail_500_boost___boost__SA?AV?$shared_ptr_$$CBV?$w32_regex_traits_implementation_G_re_detail_500_boost___std__AEBK_K_Z_4HA == -1 )
    {
      `boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::get'::`2'::mut = 2;
      xmmword_180034238 = 0;
      dword_180034248 = -1;
      dword_18003424C = 0;
      atexit(`boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short> >::get'::`2'::`dynamic atexit destructor for 'mut'');
      Init_thread_footer(&?$TSS0_?1??get_?$object_cache_KV?$w32_regex_traits_implementation_G_re_detail_500_boost___boost__SA?AV?$shared_ptr_$$CBV?$w32_regex_traits_implementation_G_re_detail_500_boost___std__AEBK_K_Z_4HA);
    }
  }
  v4 = &`boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::get'::`2'::mut;
  if ( (unsigned int)mtx_do_lock(&`boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::get'::`2'::mut) != 0 )
    std::_Throw_Cpp_error(5);
  if ( dword_18003424C == 0x7FFFFFFF )
  {
    dword_18003424C = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  boost::object_cache<unsigned long,boost::re_detail_500::w32_regex_traits_implementation<unsigned short>>::do_get(
    this,
    &v3);
  if ( --dword_18003424C == 0 )
  {
    dword_180034248 = -1;
    ReleaseSRWLockExclusive((PSRWLOCK)&xmmword_180034238 + 1);
  }
  return this;
}


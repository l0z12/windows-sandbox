// Binary: bindfltapi.dll
// Group:  boost/regex_error.c
// Functions: 1

// ==================== 0x180008d98: boost::regex_error::regex_error(boost::regex_error const &) ====================
struct boost::regex_error *__fastcall boost::regex_error::regex_error(
        boost::regex_error *this,
        const struct boost::regex_error *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0;
  o___std_exception_copy_0((char *)a2 + 8);
  *(_QWORD *)this = &boost::regex_error::`vftable';
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  return this;
}


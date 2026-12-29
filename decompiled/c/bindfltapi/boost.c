// Binary: bindfltapi.dll
// Group:  boost.c
// Functions: 1

// ==================== 0x180006bfc: boost::throw_exception<boost::regex_error>(boost::regex_error const &) ====================
void __fastcall __noreturn boost::throw_exception<boost::regex_error>(const boost::regex_error *a1)
{
  _BYTE pExceptionObject[104]; // [rsp+20h] [rbp-68h] BYREF

  boost::wrapexcept<boost::regex_error>::wrapexcept<boost::regex_error>(
    (boost::wrapexcept<class boost::regex_error> *)pExceptionObject,
    a1);
  throw (boost::wrapexcept<boost::regex_error> *)pExceptionObject;
}


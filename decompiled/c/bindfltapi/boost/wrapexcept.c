// Binary: bindfltapi.dll
// Group:  boost/wrapexcept.c
// Functions: 5

// ==================== 0x1800083e0: boost::wrapexcept<boost::regex_error>::wrapexcept<boost::regex_error>(boost::wrapexcept<boost::regex_error> const &) ====================
// Hidden C++ exception states: #wind=2
struct boost::wrapexcept<boost::regex_error> *__fastcall boost::wrapexcept<boost::regex_error>::wrapexcept<boost::regex_error>(
        boost::wrapexcept<boost::regex_error> *this,
        const struct boost::wrapexcept<boost::regex_error> *a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &boost::exception_detail::clone_base::`vftable';
  *((_QWORD *)this + 1) = &std::exception::`vftable';
  *((_OWORD *)this + 1) = 0;
  o___std_exception_copy_0((char *)a2 + 16);
  *((_QWORD *)this + 1) = &boost::regex_error::`vftable';
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  *((_QWORD *)this + 6) = &boost::exception::`vftable';
  v4 = *((_QWORD *)a2 + 7);
  *((_QWORD *)this + 7) = v4;
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 20);
  *((_DWORD *)this + 21) = *((_DWORD *)a2 + 21);
  *(_QWORD *)this = &boost::wrapexcept<boost::regex_error>::`vftable'{for `boost::exception_detail::clone_base'};
  *((_QWORD *)this + 1) = &boost::wrapexcept<boost::regex_error>::`vftable'{for `boost::regex_error'};
  *((_QWORD *)this + 6) = &boost::wrapexcept<boost::regex_error>::`vftable'{for `boost::exception'};
  return this;
}

// ==================== 0x1800084b4: boost::wrapexcept<boost::regex_error>::wrapexcept<boost::regex_error>(boost::regex_error const &) ====================
struct boost::wrapexcept<class boost::regex_error> *__fastcall boost::wrapexcept<boost::regex_error>::wrapexcept<boost::regex_error>(
        boost::wrapexcept<class boost::regex_error> *this,
        const struct boost::regex_error *a2)
{
  *(_QWORD *)this = &boost::exception_detail::clone_base::`vftable';
  *((_QWORD *)this + 1) = &std::exception::`vftable';
  *((_OWORD *)this + 1) = 0;
  o___std_exception_copy_0((char *)a2 + 8);
  *((_QWORD *)this + 1) = &boost::regex_error::`vftable';
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 6);
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 4);
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_DWORD *)this + 20) = -1;
  *((_DWORD *)this + 21) = -1;
  *(_QWORD *)this = &boost::wrapexcept<boost::regex_error>::`vftable'{for `boost::exception_detail::clone_base'};
  *((_QWORD *)this + 1) = &boost::wrapexcept<boost::regex_error>::`vftable'{for `boost::regex_error'};
  *((_QWORD *)this + 6) = &boost::wrapexcept<boost::regex_error>::`vftable'{for `boost::exception'};
  return this;
}

// ==================== 0x18000a0cc: boost::wrapexcept<boost::regex_error>::~wrapexcept<boost::regex_error>(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall boost::wrapexcept<boost::regex_error>::~wrapexcept<boost::regex_error>(
        boost::wrapexcept<boost::regex_error> *this)
{
  __int64 v2; // rcx

  *((_QWORD *)this + 6) = &boost::exception::`vftable';
  v2 = *((_QWORD *)this + 7);
  if ( v2 != 0 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2) != 0 )
    *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 1) = &std::exception::`vftable';
  o___std_exception_destroy_0((char *)this + 16);
  *(_QWORD *)this = &boost::exception_detail::clone_base::`vftable';
}

// ==================== 0x18000ca50: boost::wrapexcept<boost::regex_error>::clone(void) ====================
// Hidden C++ exception states: #wind=2
const boost::exception_detail::clone_base *__fastcall boost::wrapexcept<boost::regex_error>::clone(
        boost::wrapexcept<boost::regex_error> *this)
{
  boost::wrapexcept<boost::regex_error> *v2; // rax
  struct boost::wrapexcept<boost::regex_error> *v4; // [rsp+40h] [rbp+8h]

  v2 = (boost::wrapexcept<boost::regex_error> *)operator new(0x58u);
  v4 = boost::wrapexcept<boost::regex_error>::wrapexcept<boost::regex_error>(v2, this);
  boost::exception_detail::copy_boost_exception(
    (boost::exception_detail *)(((unsigned __int64)v4 + 48) & -(__int64)(v4 != nullptr)),
    (boost::exception *)(((unsigned __int64)this + 48) & -(__int64)(this != nullptr)),
    (struct boost::wrapexcept<boost::regex_error> *)((char *)v4 + 48));
  return v4;
}

// ==================== 0x1800199f0: boost::wrapexcept<boost::regex_error>::rethrow(void) ====================
void __fastcall __noreturn boost::wrapexcept<boost::regex_error>::rethrow(boost::wrapexcept<boost::regex_error> *this)
{
  _BYTE pExceptionObject[104]; // [rsp+20h] [rbp-68h] BYREF

  boost::wrapexcept<boost::regex_error>::wrapexcept<boost::regex_error>(
    (boost::wrapexcept<boost::regex_error> *)pExceptionObject,
    this);
  throw (boost::wrapexcept<boost::regex_error> *)pExceptionObject;
}


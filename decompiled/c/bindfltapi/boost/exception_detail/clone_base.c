// Binary: bindfltapi.dll
// Group:  boost/exception_detail/clone_base.c
// Functions: 2

// ==================== 0x180008a90: boost::exception_detail::clone_base::clone_base(boost::exception_detail::clone_base const &) ====================
struct boost::exception_detail::clone_base *__fastcall boost::exception_detail::clone_base::clone_base(
        boost::exception_detail::clone_base *this,
        const struct boost::exception_detail::clone_base *a2)
{
  *(_QWORD *)this = &boost::exception_detail::clone_base::`vftable';
  return this;
}

// ==================== 0x18000a260: boost::exception_detail::clone_base::~clone_base(void) ====================
void __fastcall boost::exception_detail::clone_base::~clone_base(boost::exception_detail::clone_base *this)
{
  *(_QWORD *)this = &boost::exception_detail::clone_base::`vftable';
}


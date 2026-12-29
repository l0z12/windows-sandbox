// Binary: bindfltapi.dll
// Group:  boost/exception_detail/refcount_ptr.c
// Functions: 1

// ==================== 0x180009aa0: boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::~refcount_ptr<boost::exception_detail::error_info_container>(void) ====================
void __fastcall boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::~refcount_ptr<boost::exception_detail::error_info_container>(
        boost::exception_detail::refcount_ptr<struct boost::exception_detail::error_info_container> *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 != 0 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2) != 0 )
    *(_QWORD *)this = 0;
}


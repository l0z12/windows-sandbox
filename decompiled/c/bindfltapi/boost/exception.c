// Binary: bindfltapi.dll
// Group:  boost/exception.c
// Functions: 1

// ==================== 0x180008aa8: boost::exception::exception(boost::exception const &) ====================
struct boost::exception *__fastcall boost::exception::exception(
        boost::exception *this,
        const struct boost::exception *a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &boost::exception::`vftable';
  v4 = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 1) = v4;
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *((_DWORD *)this + 9) = *((_DWORD *)a2 + 9);
  return this;
}


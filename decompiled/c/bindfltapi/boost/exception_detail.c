// Binary: bindfltapi.dll
// Group:  boost/exception_detail.c
// Functions: 1

// ==================== 0x18000cd34: boost::exception_detail::copy_boost_exception(boost::exception *,boost::exception const *) ====================
// Hidden C++ exception states: #wind=4
void __fastcall boost::exception_detail::copy_boost_exception(
        boost::exception_detail *this,
        boost::exception *a2,
        const boost::exception *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h]

  v5 = 0;
  v11 = 0;
  v6 = *((_QWORD *)a2 + 1);
  if ( v6 != 0 )
  {
    v5 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *, const boost::exception *))(*(_QWORD *)v6 + 40LL))(
                      v6,
                      &v10,
                      a3);
    v11 = v5;
    if ( v5 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    if ( v10 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 32LL))(v10);
  }
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_DWORD *)this + 9) = *((_DWORD *)a2 + 9);
  v7 = *((_QWORD *)this + 1);
  if ( v7 != 0 )
    (*(void (__fastcall **)(__int64, boost::exception *, const boost::exception *))(*(_QWORD *)v7 + 32LL))(v7, a2, a3);
  *((_QWORD *)this + 1) = v5;
  if ( v5 != 0 )
  {
    (*(void (__fastcall **)(__int64, boost::exception *, const boost::exception *))(*(_QWORD *)v5 + 24LL))(v5, a2, a3);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, v8, v9);
  }
}


// Binary: vmuidevices.dll
// Group:  RepositoryUtilities.c
// Functions: 1

// ==================== 0x180049678: RepositoryUtilities::ReadCompressedData<IVirtualDeviceRepository>(IVirtualDeviceRepository *,ushort const *,uchar *,unsigned __int64,unsigned __int64 *) ====================
// Hidden C++ exception states: #wind=2
char __fastcall RepositoryUtilities::ReadCompressedData<IVirtualDeviceRepository>(
        RepositoryUtilities *this,
        struct IVirtualDeviceRepository *a2,
        const unsigned __int16 *a3,
        unsigned __int8 *a4,
        _QWORD *a5)
{
  unsigned int v8; // eax
  _RTL_SRWLOCK *v9; // rax
  unsigned __int64 v10; // rdi
  unsigned int v11; // esi
  struct IVirtualDeviceRepository *v12; // rdx
  const unsigned __int16 *v13; // rdx
  __int64 (__fastcall *v14)(RepositoryUtilities *, const unsigned __int16 *, const unsigned __int16 *); // rax
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  int v18; // eax
  unsigned int v19; // r8d
  struct RepositoryUtilities::Details::BlockInfo *v21; // [rsp+20h] [rbp-60h]
  int v22; // [rsp+28h] [rbp-58h]
  int v23; // [rsp+38h] [rbp-48h]
  int v24; // [rsp+40h] [rbp-40h] BYREF
  const unsigned __int16 *v25; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v26[9]; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v27; // [rsp+74h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v8 = (*(__int64 (__fastcall **)(RepositoryUtilities *, const unsigned __int16 *))(*(_QWORD *)this + 168LL))(
         this,
         L"VideoMonitor/VramContents");
  if ( (unsigned int)RepositoryKeyFound((char *)v8) != 0 )
  {
    *a5 = a4;
  }
  else
  {
    v25 = nullptr;
    v9 = (_RTL_SRWLOCK *)operator new[](0x100000u);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(
      (wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v25,
      v9);
    v10 = (unsigned __int64)a4;
    v11 = 0;
    std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
    while ( RepositoryUtilities::Details::TryGetBlockInfo<IVirtualDeviceRepository>(
              this,
              v12,
              (const unsigned __int16 *)v11,
              (unsigned int)v26,
              v21) )
    {
      if ( v27 > v10 || v27 > 0x100000 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x1FE,
          (unsigned int)"onecore\\vm\\common\\repository\\core\\RepositoryUtilities.h",
          (const char *)0x6F,
          (unsigned int)v21);
      v24 = 0;
      v13 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v26);
      v14 = *(__int64 (__fastcall **)(RepositoryUtilities *, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)this + 168LL);
      if ( v26[8] == 85 )
      {
        v15 = v14(this, v13, a3);
        if ( v15 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x205,
            (unsigned int)"onecore\\vm\\common\\repository\\core\\RepositoryUtilities.h",
            (const char *)(unsigned int)v15,
            (int)v21);
        v16 = v27;
      }
      else
      {
        v17 = v14(this, v13, v25);
        if ( v17 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x20A,
            (unsigned int)"onecore\\vm\\common\\repository\\core\\RepositoryUtilities.h",
            (const char *)(unsigned int)v17,
            (int)v21);
        v18 = VmCompressUnpack((_DWORD)v25, v27, (_DWORD)a3, v10, (__int64)&v24, v22, 1, v23);
        if ( v18 < 0 )
          wil::details::in1diag3::Throw_NtStatus(retaddr, (void *)0x21C, v19, (const char *)(unsigned int)v18, (int)v21);
        v16 = (unsigned int)v24;
      }
      a3 = (const unsigned __int16 *)((char *)a3 + v16);
      v10 -= v16;
      ++v11;
    }
    if ( v11 == 0 )
    {
      *a5 = 0;
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
      std::unique_ptr<unsigned char [0]>::~unique_ptr<unsigned char [0]>((std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *)&v25);
      return 0;
    }
    *a5 = &a4[-v10];
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
    std::unique_ptr<unsigned char [0]>::~unique_ptr<unsigned char [0]>((std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *)&v25);
  }
  return 1;
}


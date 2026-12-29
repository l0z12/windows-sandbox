// Binary: vmuidevices.dll
// Group:  RepositoryUtilities/Details.c
// Functions: 1

// ==================== 0x180049a9c: RepositoryUtilities::Details::TryGetBlockInfo<IVirtualDeviceRepository>(IVirtualDeviceRepository *,ushort const *,uint,RepositoryUtilities::Details::BlockInfo &) ====================
// Hidden C++ exception states: #wind=1
char __fastcall RepositoryUtilities::Details::TryGetBlockInfo<IVirtualDeviceRepository>(
        RepositoryUtilities::Details *this,
        struct IVirtualDeviceRepository *a2,
        const unsigned __int16 *a3,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a4)
{
  const wchar_t *i; // rbx
  const unsigned __int16 *v7; // rax
  unsigned int v8; // eax
  _BYTE v10[32]; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+50h] [rbp-28h]
  int v12; // [rsp+54h] [rbp-24h] BYREF

  for ( i = L"C"; i != L"ksr_%ws/block/id"; i += 2 )
  {
    std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
    v11 = *(_DWORD *)i;
    Vml::FormatString(
      (Vml *)v10,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)L"c_%s/%c%u",
      L"VideoMonitor/VramContents");
    v7 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v10);
    v8 = (*(__int64 (__fastcall **)(RepositoryUtilities::Details *, const unsigned __int16 *, int *))(*(_QWORD *)this + 288LL))(
           this,
           v7,
           &v12);
    if ( (unsigned int)RepositoryKeyFound((char *)v8) != 0 )
    {
      std::wstring::operator=(
        a4,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
      *((_DWORD *)a4 + 8) = v11;
      *((_DWORD *)a4 + 9) = v12;
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
      return 1;
    }
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  }
  return 0;
}


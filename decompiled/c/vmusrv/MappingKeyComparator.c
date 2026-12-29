// Binary: vmusrv.dll
// Group:  MappingKeyComparator.c
// Functions: 1

// ==================== 0x18007322c: MappingKeyComparator::operator()(MappingKey const &,MappingKey const &) ====================
bool __fastcall MappingKeyComparator::operator()(
        __int64 a1,
        __int64 a2,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rdx
  const unsigned __int16 *v5; // rax
  __int64 v6; // r11
  __int64 v7; // rdx
  const unsigned __int16 *v8; // r8
  unsigned int v9; // eax
  __int64 v10; // r11

  std::wstring::c_str(a3);
  v5 = std::wstring::c_str(v4);
  v9 = std::_Traits_compare<std::char_traits<unsigned short>>(v5, *(_QWORD *)(v7 + 16), v8, *(_QWORD *)(v6 + 16));
  if ( v9 != 0 )
    return v9 >> 31;
  else
    return *(_DWORD *)(a2 + 32) < *(_DWORD *)(v10 + 32);
}


// Binary: hostnetsvc.dll
// Group:  HNS/Service/Core.c
// Functions: 1

// ==================== 0x1800ccea4: HNS::Service::Core::GetSwitchGuid ====================
// Hidden C++ exception states: #wind=2
GUID *__fastcall HNS::Service::Core::GetSwitchGuid(GUID *a1, HNSObject **a2, __int64 *a3)
{
  HNSObject *v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // r15
  __int64 v8; // rbx
  __int64 v9; // rdi
  _GUID *ObjectId; // rax
  HNSObject *v12; // rbx
  HNSObject *v13; // rbx
  GUID v14; // xmm6
  __int128 v15; // [rsp+28h] [rbp-48h] BYREF
  __m128i v16; // [rsp+38h] [rbp-38h]
  _GUID v17; // [rsp+48h] [rbp-28h] BYREF

  v5 = *a2;
  v15 = 0;
  v16 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15,
    L"LayeredOn",
    9u);
  HNSObject::GetGuid(
    v5,
    &v17,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
  v6 = *a3;
  v7 = a3[1];
  if ( *a3 == v7 )
    goto LABEL_6;
  v8 = *(_QWORD *)v17.Data4;
  v9 = *(_QWORD *)&v17.Data1;
  while ( 1 )
  {
    ObjectId = HNSObject::GetObjectId(*(HNSObject **)(*(_QWORD *)v6 + 8LL), &v17);
    if ( v9 == *(_QWORD *)&ObjectId->Data1 && v8 == *(_QWORD *)ObjectId->Data4 )
      break;
    v6 += 8;
    if ( v6 == v7 )
      goto LABEL_6;
  }
  v12 = *(HNSObject **)(*(_QWORD *)v6 + 8LL);
  v15 = 0;
  v16 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15,
    L"SwitchGuid",
    0xAu);
  LODWORD(v12) = HNSObject::PropertyExists(
                   v12,
                   (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
  if ( (_DWORD)v12 != 0 )
  {
LABEL_6:
    *a1 = GUID_NULL;
  }
  else
  {
    v13 = *(HNSObject **)(*(_QWORD *)v6 + 8LL);
    v15 = 0;
    v16 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15,
      L"SwitchGuid",
      0xAu);
    v14 = *HNSObject::GetGuid(
             v13,
             &v17,
             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15);
    *a1 = v14;
  }
  return a1;
}


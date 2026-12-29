// Binary: gpupvdev.dll
// Group:  Vml/VmGuid.c
// Functions: 1

// ==================== 0x1800270e8: Vml::VmGuid::ToStringInternal(_GUID const &,ushort *) ====================
static void __fastcall Vml::VmGuid::ToStringInternal(const _GUID *a1, unsigned __int16 *a2, unsigned __int16 a3)
{
  _OWORD *v4; // rax
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF

  CommonUtilities::GuidToString((__int64)v5, &a1->Data1, a3);
  v4 = v5;
  if ( v5[3] > 7u )
    v4 = (_OWORD *)v5[0];
  *(_OWORD *)a2 = *v4;
  *((_OWORD *)a2 + 1) = v4[1];
  *((_OWORD *)a2 + 2) = v4[2];
  *((_OWORD *)a2 + 3) = v4[3];
  *((_QWORD *)a2 + 8) = *((_QWORD *)v4 + 8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
}


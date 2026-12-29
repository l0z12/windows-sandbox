// Binary: vmchipset.dll
// Group:  VmbBootStateImporter.c
// Functions: 5

// ==================== 0x180045080: VmbBootStateImporter::GetIsolationType(void) ====================
__int64 __fastcall VmbBootStateImporter::GetIsolationType(VmbBootStateImporter *this)
{
  __int64 v1; // rcx
  int v2; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_QWORD *)this + 1);
  v4 = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 48LL))(v1, &v4);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x55,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\VmbBootStateImporter.h",
      (const char *)(unsigned int)v2,
      v4);
  return v4;
}

// ==================== 0x180045ad0: VmbBootStateImporter::GetVpContextPage(uchar) ====================
void __fastcall __noreturn VmbBootStateImporter::GetVpContextPage(VmbBootStateImporter *this)
{
  int v1; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x77,
    (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\VmbBootStateImporter.h",
    (const char *)0x8000FFFFLL,
    v1);
}

// ==================== 0x180045da0: VmbBootStateImporter::ImportVpRegister(uchar,_HV_REGISTER_NAME,_HV_REGISTER_VALUE) ====================
__int64 __fastcall VmbBootStateImporter::ImportVpRegister(__int64 a1)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8));
  if ( (int)result < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4D,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\VmbBootStateImporter.h",
      (const char *)(unsigned int)result,
      v2);
  return result;
}

// ==================== 0x180046750: VmbBootStateImporter::IsParavisorPresent(void) ====================
bool __fastcall VmbBootStateImporter::IsParavisorPresent(VmbBootStateImporter *this)
{
  __int64 v1; // rcx
  int v2; // eax
  int v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_QWORD *)this + 1);
  v4 = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 48LL))(v1, &v4);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5E,
      (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\VmbBootStateImporter.h",
      (const char *)(unsigned int)v2,
      v4);
  return v4 != 0;
}

// ==================== 0x18004a3e0: VmbBootStateImporter::SetVpContextMemory(uchar,unsigned __int64,HyperVGuestLoader::BootPageAcceptance) ====================
void __fastcall __noreturn VmbBootStateImporter::SetVpContextMemory(
        VmbBootStateImporter *this,
        __int64 a2,
        __int64 a3,
        HyperVGuestLoader::BootPageAcceptance a4)
{
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x6E,
    (unsigned int)"onecore\\vm\\dv\\chipset\\bios\\VmbBootStateImporter.h",
    (const char *)0x8000FFFFLL,
    v4);
}


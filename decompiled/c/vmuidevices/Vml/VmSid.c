// Binary: vmuidevices.dll
// Group:  Vml/VmSid.c
// Functions: 6

// ==================== 0x18002d10c: Vml::VmSid::VmSid(void *) ====================
// Hidden C++ exception states: #wind=2
struct Vml::VmSid *__fastcall Vml::VmSid::VmSid(Vml::VmSid *this, void *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rdx

  *(_QWORD *)this = 0;
  *((_DWORD *)this + 2) = 7;
  std::wstring::wstring((Vml::VmSid *)((char *)this + 16));
  std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v2 + 48));
  return (struct Vml::VmSid *)v3;
}

// ==================== 0x18002d518: Vml::VmSid::~VmSid(void) ====================
void __fastcall Vml::VmSid::~VmSid(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 != nullptr )
    LocalFree(v2);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 6));
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 2));
}

// ==================== 0x18002dafc: Vml::VmSid::Assign(void *) ====================
void __fastcall Vml::VmSid::Assign(Vml::VmSid *this, PSID pSourceSid)
{
  void *v4; // rbx
  DWORD LengthSid; // r14d
  HLOCAL v6; // rax
  const char *v7; // r9
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HLOCAL v10; // [rsp+38h] [rbp+10h]

  v4 = nullptr;
  if ( pSourceSid != nullptr )
  {
    LengthSid = GetLengthSid(pSourceSid);
    v6 = LocalAlloc(0, LengthSid);
    v4 = v6;
    if ( v6 == nullptr )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1540,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
        v7);
    if ( !CopySid(LengthSid, v6, pSourceSid) )
    {
      try
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1545,
          (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
          v8);
      }
      catch ( ... )
      {
        LocalFree(v10);
        throw;
      }
    }
  }
  Vml::VmSid::Reset(this, v4);
}

// ==================== 0x1800302f0: Vml::VmSid::Reset(void *) ====================
void __fastcall Vml::VmSid::Reset(Vml::VmSid *this, void *a2)
{
  void *v3; // rcx
  const unsigned __int16 *v4; // rax
  const unsigned __int16 *v5; // rax

  v3 = *(void **)this;
  *(_QWORD *)this = a2;
  if ( v3 != nullptr )
    LocalFree(v3);
  *((_DWORD *)this + 2) = 7;
  v4 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((Vml::VmSid *)((char *)this + 48));
  *((_QWORD *)this + 8) = 0;
  *v4 = 0;
  v5 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((Vml::VmSid *)((char *)this + 16));
  *((_QWORD *)this + 4) = 0;
  *v5 = 0;
}

// ==================== 0x18004ce6c: Vml::VmSid::VmSid(WELL_KNOWN_SID_TYPE,void *) ====================
// Hidden C++ exception states: #wind=2
Vml::VmSid *__fastcall Vml::VmSid::VmSid(Vml::VmSid *this, WELL_KNOWN_SID_TYPE a2, void *a3)
{
  WELL_KNOWN_SID_TYPE v4; // edx
  void *v5; // r8

  *(_QWORD *)this = 0;
  *((_DWORD *)this + 2) = 7;
  std::wstring::wstring((Vml::VmSid *)((char *)this + 16));
  std::wstring::wstring((Vml::VmSid *)((char *)this + 48));
  Vml::VmSid::Lookup(this, v4, v5);
  return this;
}

// ==================== 0x18004d2bc: Vml::VmSid::Lookup(WELL_KNOWN_SID_TYPE,void *) ====================
void __fastcall Vml::VmSid::Lookup(Vml::VmSid *this, WELL_KNOWN_SID_TYPE WellKnownSidType, void *a3)
{
  const char *v4; // r9
  HLOCAL v5; // rax
  const char *v6; // r9
  void *v7; // rbx
  DWORD cbSid[4]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE pSid[80]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  cbSid[0] = 68;
  if ( !CreateWellKnownSid(WellKnownSidType, nullptr, pSid, cbSid) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1469,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v4);
  v5 = LocalAlloc(0, cbSid[0]);
  v7 = v5;
  if ( v5 == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x146F,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v6);
  CopySid(cbSid[0], v5, pSid);
  Vml::VmSid::Reset(this, v7);
}


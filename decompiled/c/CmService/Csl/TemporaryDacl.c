// Binary: CmService.dll
// Group:  Csl/TemporaryDacl.c
// Functions: 2

// ==================== 0x18003319c: Csl::TemporaryDacl::~TemporaryDacl(void) ====================
void __fastcall Csl::TemporaryDacl::~TemporaryDacl(PSECURITY_DESCRIPTOR *this)
{
  int v2; // eax
  char *v3; // rcx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSECURITY_DESCRIPTOR ObjectDescriptor; // [rsp+30h] [rbp+8h] BYREF

  v2 = Csl::TemporaryDacl::Reset((Csl::TemporaryDacl *)this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x248,
      (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
      (const char *)(unsigned int)v2,
      v4);
  v3 = (char *)*(this + 2);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  if ( *(this + 1) != nullptr )
  {
    ObjectDescriptor = *(this + 1);
    DestroyPrivateObjectSecurity(&ObjectDescriptor);
  }
}

// ==================== 0x180033f6c: Csl::TemporaryDacl::Reset(void) ====================
int __fastcall Csl::TemporaryDacl::Reset(Csl::TemporaryDacl *this, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  char *v5; // r10
  DWORD v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = *((char **)this + 2);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL
    && (v6 = SetSecurityInfo(v5, SE_FILE_OBJECT, 4u, nullptr, nullptr, *(PACL *)this, nullptr)) != 0 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2A9,
             (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
             (const char *)v6,
             a5);
  }
  else
  {
    return 0;
  }
}


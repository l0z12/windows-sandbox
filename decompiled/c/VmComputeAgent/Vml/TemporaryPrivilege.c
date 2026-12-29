// Binary: VmComputeAgent.exe
// Group:  Vml/TemporaryPrivilege.c
// Functions: 2

// ==================== 0x1400438d0: Vml::TemporaryPrivilege::TemporaryPrivilege(long) ====================
// Hidden C++ exception states: #wind=1
struct Vml::TemporaryPrivilege *__fastcall Vml::TemporaryPrivilege::TemporaryPrivilege(
        Vml::TemporaryPrivilege *this,
        int a2)
{
  void **v3; // rdi
  HANDLE CurrentThread; // rax
  DWORD LastError; // eax
  const char *v6; // r9
  HANDLE v7; // rax
  DWORD v8; // ebx
  const char *v9; // r9
  unsigned int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (void **)((char *)this + 8);
  *((_QWORD *)this + 1) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_BYTE *)this + 20) = 0;
  *(_QWORD *)this = a2;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 0x28u, false, v3) )
  {
    LastError = GetLastError();
    if ( LastError != 1008 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x1DD7,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
        (const char *)LastError,
        v11);
    if ( !ImpersonateSelf(SecurityImpersonation) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1DDA,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
        v6);
    v7 = GetCurrentThread();
    if ( !OpenThreadToken(v7, 0x28u, false, v3) )
    {
      v8 = GetLastError();
      if ( RevertToSelf() )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x1DDF,
          (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
          (const char *)v8,
          v11);
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1DDE,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
        v9);
    }
    *((_BYTE *)this + 20) = 1;
  }
  *((_DWORD *)this + 4) = Vml::VmAccessToken::EnablePrivilege((Vml::VmAccessToken *)v3, (const _LUID *)this, 1);
  return this;
}

// ==================== 0x140043b7c: Vml::TemporaryPrivilege::~TemporaryPrivilege(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::TemporaryPrivilege::~TemporaryPrivilege(const _LUID *this, __int64 a2, __int64 a3, const char *a4)
{
  void *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( *((_DWORD *)this + 4) == 0 )
      Vml::VmAccessToken::EnablePrivilege((Vml::VmAccessToken *)(this + 1), this, 0);
    if ( *((_BYTE *)this + 20) != 0 )
      RevertToSelf();
    v5 = *((void **)this + 1);
    if ( v5 != nullptr && !CloseHandle(v5) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1004,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
        a4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1E04,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      a4);
  }
}


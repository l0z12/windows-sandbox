// Binary: gpupvdev.dll
// Group:  Vml.c
// Functions: 4

// ==================== 0x180017c94: Vml::FormatString(ushort const *,...) ====================
// Hidden C++ exception states: #wind=1
Vml *Vml::FormatString(Vml *a1, wchar_t *a2, ...)
{
  char *v2; // r9
  __int64 v5; // [rsp+60h] [rbp+18h] BYREF
  va_list va; // [rsp+60h] [rbp+18h]
  char *v7; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v5 = va_arg(va1, _QWORD);
  v7 = va_arg(va1, char *);
  v2 = v7;
  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 7;
  *(_WORD *)a1 = 0;
  Vml::FormatStringV(a1, a2, va, v2);
  return a1;
}

// ==================== 0x1800191b4: Vml::GuidToString(_GUID const &,bool) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall Vml::GuidToString(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        const _GUID *a2,
        unsigned __int16 a3)
{
  unsigned __int16 *v5; // rdx
  unsigned __int16 *v6; // rdi

  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 7;
  *(_WORD *)a1 = 0;
  if ( (_BYTE)a3 != 0 )
  {
    std::wstring::resize(a1, 0x26u, a3);
    v6 = (unsigned __int16 *)a1;
    if ( *((_QWORD *)a1 + 3) > 7u )
      v6 = *(unsigned __int16 **)a1;
    *v6 = 123;
    Vml::VmGuid::ToStringInternal(a2, v6 + 1);
    v6[37] = 125;
  }
  else
  {
    std::wstring::resize(a1, 0x24u, a3);
    v5 = (unsigned __int16 *)a1;
    if ( *((_QWORD *)a1 + 3) > 7u )
      v5 = *(unsigned __int16 **)a1;
    Vml::VmGuid::ToStringInternal(a2, v5);
  }
  return a1;
}

// ==================== 0x18002c210: Vml::GetCurrentModuleName(void) ====================
const unsigned __int16 *__fastcall Vml::GetCurrentModuleName(Vml *this)
{
  Vml::Details::CacheModulePath(this);
  return Vml::Details::g_ModuleName;
}

// ==================== 0x18002cbd0: Vml::RaiseExceptionAndTerminate(uint,uint,unsigned __int64 *) ====================
void __fastcall Vml::RaiseExceptionAndTerminate(Vml *this, unsigned int a2, const void *a3, unsigned __int64 *a4)
{
  DWORD v6; // ebx
  DWORD v7; // eax
  struct _EXCEPTION_RECORD pExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  v6 = (unsigned int)this;
  memset_0(&pExceptionRecord.NumberParameters + 1, 0, 0x7Cu);
  pExceptionRecord.ExceptionRecord = nullptr;
  pExceptionRecord.NumberParameters = 0;
  pExceptionRecord.ExceptionAddress = Vml::RaiseExceptionAndTerminate;
  pExceptionRecord.ExceptionCode = v6;
  pExceptionRecord.ExceptionFlags = 1;
  if ( a3 != nullptr )
  {
    v7 = 15;
    if ( a2 <= 0xF )
      v7 = a2;
    pExceptionRecord.NumberParameters = v7;
    memcpy_0(pExceptionRecord.ExceptionInformation, a3, 8LL * v7);
  }
  RaiseFailFastException(&pExceptionRecord, nullptr, 0);
}


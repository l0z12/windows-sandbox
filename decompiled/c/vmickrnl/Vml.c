// Binary: vmickrnl.dll
// Group:  Vml.c
// Functions: 3

// ==================== 0x180010d00: Vml::GuidToString(_GUID const &,bool) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall Vml::GuidToString(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        unsigned int *a2,
        unsigned __int16 a3)
{
  unsigned __int16 v5; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rdi
  _OWORD *v7; // rcx
  _QWORD v9[4]; // [rsp+30h] [rbp-38h] BYREF

  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 7;
  *(_WORD *)a1 = 0;
  std::wstring::resize(a1, 0x24u, a3);
  v6 = a1;
  if ( *((_QWORD *)a1 + 3) > 7u )
    v6 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1;
  CommonUtilities::GuidToString((__int64)v9, a2, v5);
  v7 = v9;
  if ( v9[3] > 7u )
    v7 = (_OWORD *)v9[0];
  *(_OWORD *)v6 = *v7;
  *((_OWORD *)v6 + 1) = v7[1];
  *((_OWORD *)v6 + 2) = v7[2];
  *((_OWORD *)v6 + 3) = v7[3];
  *((_QWORD *)v6 + 8) = *((_QWORD *)v7 + 8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  return a1;
}

// ==================== 0x180014a30: Vml::GetCurrentModuleName(void) ====================
const unsigned __int16 *__fastcall Vml::GetCurrentModuleName(Vml *this)
{
  Vml::Details::CacheModulePath(this);
  return Vml::Details::g_ModuleName;
}

// ==================== 0x180015470: Vml::RaiseExceptionAndTerminate(uint,uint,unsigned __int64 *) ====================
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


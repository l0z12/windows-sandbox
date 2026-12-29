// Binary: vmuidevices.dll
// Group:  Vml.c
// Functions: 9

// ==================== 0x1800071fc: Vml::polymorphic_downcast<Vml::VmDelegateInterface<void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>> *,Vml::VmDelegate>(Vml::VmDelegate *) ====================
struct Vml::VmDelegateInterface<void, class Vml::VmReferencePtr<Vml::VmSharableObject, class Vml::VmWeakReferenceTraits>> *__fastcall Vml::polymorphic_downcast<Vml::VmDelegateInterface<void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>> *,Vml::VmDelegate>(
        Vml *this,
        struct Vml::VmDelegate *a2)
{
  return this;
}

// ==================== 0x18000e32c: Vml::GuidToString(_GUID const &,bool) ====================
// Hidden C++ exception states: #wind=1
std::_String_val<struct std::_Simple_types<unsigned short>> *__fastcall Vml::GuidToString(
        std::_String_val<struct std::_Simple_types<unsigned short>> *this,
        _GUID *a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rcx
  unsigned __int16 v5; // r8
  unsigned __int16 *v6; // rax

  std::wstring::wstring(this);
  std::wstring::resize(v4, 0x24u, v5);
  v6 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(this);
  Vml::VmGuid::ToStringInternal(a2, v6);
  return this;
}

// ==================== 0x18001b300: Vml::RaiseExceptionAndTerminate(uint,uint,unsigned __int64 *) ====================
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

// ==================== 0x18001df5c: Vml::GetHResultFromThrownExceptionAndTrace(ushort,Vml::ExceptionTraceParameters const *) ====================
__int64 __fastcall Vml::GetHResultFromThrownExceptionAndTrace(
        Vml *this,
        __int64 *a2,
        const struct Vml::ExceptionTraceParameters *a3)
{
  unsigned __int16 v4; // si
  DWORD v5; // ebx
  __int64 v6; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+34h] [rbp-14h]

  v4 = (unsigned __int16)this;
  v5 = wil::ResultFromCaughtException(this);
  if ( (unsigned int)VmlIsDebugTraceEnabled(v4) != 0 )
  {
    v6 = *a2;
    v10 = 0;
    v8[1] = v6;
    v9 = *((_DWORD *)a2 + 2);
    v8[0] = L"Caught exception";
    VmlDebugTraceWithError(v4, (__int64)v8, v5);
  }
  return v5;
}

// ==================== 0x180024694: Vml::VmOrderedThreadpoolDispatcher::`vbase destructor'(void) ====================
void __fastcall Vml::VmOrderedThreadpoolDispatcher::`vbase destructor'(Vml::VmSharableObject **this)
{
  Vml::VmSharableObject **v1; // rbx

  v1 = this + 29;
  Vml::VmOrderedThreadpoolDispatcher::~VmOrderedThreadpoolDispatcher(this + 29);
  Vml::VmSharableObject::~VmSharableObject(v1);
}

// ==================== 0x18002e60c: Vml::GetEnvironmentVariableW(ushort const *) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall Vml::GetEnvironmentVariableW(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  DWORD EnvironmentVariableW; // eax
  unsigned __int16 v3; // r8
  const char *v4; // r9
  DWORD v5; // edi
  WCHAR *v6; // rax
  DWORD v7; // eax
  unsigned __int16 v8; // r8
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  EnvironmentVariableW = GetEnvironmentVariableW(L"ProgramData", nullptr, 0);
  v5 = EnvironmentVariableW;
  if ( EnvironmentVariableW == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x32,
      (unsigned int)"onecore\\vm\\common\\vml\\VmEnvironment.h",
      v4);
  std::wstring::wstring(this, EnvironmentVariableW, v3);
  v6 = (WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(this);
  v7 = GetEnvironmentVariableW(L"ProgramData", v6, v5);
  if ( v7 == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\vm\\common\\vml\\VmEnvironment.h",
      v9);
  std::wstring::resize(this, v7, v8);
  return this;
}

// ==================== 0x18002f7b8: Vml::PathIsDirectoryW(ushort const *) ====================
__int64 __fastcall Vml::PathIsDirectoryW(WCHAR *lpFileName, const unsigned __int16 *a2)
{
  struct _NETRESOURCEW *v3; // rax
  struct _NETRESOURCEW *v4; // rdi
  unsigned int v5; // ebx
  DWORD FileAttributesW; // eax
  LPWSTR lpSystem; // [rsp+20h] [rbp-28h] BYREF
  DWORD cbBuffer; // [rsp+28h] [rbp-20h] BYREF
  struct _NETRESOURCEW *v10; // [rsp+30h] [rbp-18h] BYREF

  if ( lpFileName == nullptr || PathIsUNCServerW(lpFileName) )
    return 0;
  if ( !PathIsUNCServerShareW(lpFileName) )
  {
LABEL_13:
    FileAttributesW = GetFileAttributesW(lpFileName);
    if ( FileAttributesW != -1 )
      return (FileAttributesW & 0x10) != 0;
    return 0;
  }
  v3 = (struct _NETRESOURCEW *)operator new(0x400u, (const std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 == nullptr )
  {
    v10 = nullptr;
LABEL_12:
    ??1?$unique_ptr_TNetResourceBuffer_?7??PathIsDirectoryW_Vml__YAHPEBG_Z_U?$default_delete_TNetResourceBuffer_?7??PathIsDirectoryW_Vml__YAHPEBG_Z__std___std__QEAA_XZ((std::unique_ptr<union _int_Vml__PathIsDirectoryW_unsigned_short_const____::`8'::NetResourceBuffer, struct std::default_delete<union `int Vml::PathIsDirectoryW(unsigned short const *)'::`8'::NetResourceBuffer>> *)&v10);
    goto LABEL_13;
  }
  memset_0(v3, 0, 0x400u);
  v4->dwScope = 2;
  v4->dwType = 0;
  v4->lpRemoteName = lpFileName;
  lpSystem = nullptr;
  cbBuffer = 1024;
  v10 = v4;
  if ( WNetGetResourceInformationW(v4, v4, &cbBuffer, &lpSystem) != 0 || v4->dwDisplayType == 0 )
    goto LABEL_12;
  if ( v4->dwDisplayType != 3 || (v5 = 1, v4->dwType > 1) )
    v5 = 0;
  ??1?$unique_ptr_TNetResourceBuffer_?7??PathIsDirectoryW_Vml__YAHPEBG_Z_U?$default_delete_TNetResourceBuffer_?7??PathIsDirectoryW_Vml__YAHPEBG_Z__std___std__QEAA_XZ((std::unique_ptr<union _int_Vml__PathIsDirectoryW_unsigned_short_const____::`8'::NetResourceBuffer, struct std::default_delete<union `int Vml::PathIsDirectoryW(unsigned short const *)'::`8'::NetResourceBuffer>> *)&v10);
  return v5;
}

// ==================== 0x1800484a4: Vml::force_downcast<VideoDirtListener *,Vml::VmSharableObject>(Vml::VmSharableObject *) ====================
struct VideoDirtListener *__fastcall Vml::force_downcast<VideoDirtListener *,Vml::VmSharableObject>(
        Vml *this,
        Vml::VmSharableObject *a2)
{
  return _RTDynamicCast_0(
           this,
           0,
           &Vml::VmSharableObject `RTTI Type Descriptor',
           &VideoDirtListener `RTTI Type Descriptor',
           0);
}

// ==================== 0x18004a850: Vml::FormatString(ushort const *,...) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *Vml::FormatString(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        wchar_t *a2,
        ...)
{
  Vml *v3; // rcx
  char *v4; // r9
  __int64 ArgList; // [rsp+60h] [rbp+18h] BYREF
  va_list ArgLista; // [rsp+60h] [rbp+18h]
  __int64 v9; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(ArgLista, a2);
  ArgList = va_arg(va1, _QWORD);
  v9 = va_arg(va1, _QWORD);
  std::wstring::wstring(a1);
  Vml::FormatStringV(v3, a2, ArgLista, v4);
  return a1;
}


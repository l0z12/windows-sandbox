// Binary: rdp4vs.dll
// Group:  exception.c
// Functions: 6

// ==================== 0x180001bdc: exception::exception(void) ====================
// attributes: thunk
exception *__fastcall exception::exception(exception *this)
{
  return __imp_??0exception@@QEAA@XZ(this);
}

// ==================== 0x180001be8: exception::exception(char const * const &) ====================
// attributes: thunk
exception *__fastcall exception::exception(exception *this, const char *const *a2)
{
  return __imp_??0exception@@QEAA@AEBQEBD@Z(this, a2);
}

// ==================== 0x180001bf4: exception::exception(char const * const &,int) ====================
// attributes: thunk
exception *__fastcall exception::exception(exception *this, const char *const *a2, int a3)
{
  return __imp_??0exception@@QEAA@AEBQEBDH@Z(this, a2, a3);
}

// ==================== 0x180001c00: exception::exception(exception const &) ====================
// attributes: thunk
exception *__fastcall exception::exception(exception *this, const exception *a2)
{
  return __imp_??0exception@@QEAA@AEBV0@@Z(this, a2);
}

// ==================== 0x180001c0c: exception::~exception(void) ====================
// attributes: thunk
void __fastcall exception::~exception(exception *this)
{
  __imp_??1exception@@UEAA@XZ(this);
}

// ==================== 0x180001c20: exception::what(void) ====================
// attributes: thunk
const char *__fastcall exception::what(exception *this)
{
  return __imp_?what@exception@@UEBAPEBDXZ(this);
}


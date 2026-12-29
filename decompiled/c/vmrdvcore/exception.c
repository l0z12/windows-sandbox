// Binary: vmrdvcore.dll
// Group:  exception.c
// Functions: 5

// ==================== 0x180002012: exception::exception(char const * const &) ====================
// attributes: thunk
exception *__fastcall exception::exception(exception *this, const char *const *a2)
{
  return __imp_??0exception@@QEAA@AEBQEBD@Z(this, a2);
}

// ==================== 0x18000201e: exception::exception(char const * const &,int) ====================
// attributes: thunk
exception *__fastcall exception::exception(exception *this, const char *const *a2, int a3)
{
  return __imp_??0exception@@QEAA@AEBQEBDH@Z(this, a2, a3);
}

// ==================== 0x18000202a: exception::exception(exception const &) ====================
// attributes: thunk
exception *__fastcall exception::exception(exception *this, const exception *a2)
{
  return __imp_??0exception@@QEAA@AEBV0@@Z(this, a2);
}

// ==================== 0x180002036: exception::~exception(void) ====================
// attributes: thunk
void __fastcall exception::~exception(exception *this)
{
  __imp_??1exception@@UEAA@XZ(this);
}

// ==================== 0x180002050: exception::what(void) ====================
// attributes: thunk
const char *__fastcall exception::what(exception *this)
{
  return __imp_?what@exception@@UEBAPEBDXZ(this);
}


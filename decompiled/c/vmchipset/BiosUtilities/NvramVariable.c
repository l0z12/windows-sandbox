// Binary: vmchipset.dll
// Group:  BiosUtilities/NvramVariable.c
// Functions: 3

// ==================== 0x18001ac00: BiosUtilities::NvramVariable::LoadData(IBiosNvramRepository *) ====================
void __fastcall BiosUtilities::NvramVariable::LoadData(
        BiosUtilities::NvramVariable *this,
        struct IBiosNvramRepository *a2)
{
  const unsigned __int16 *v4; // rax
  __int64 (__fastcall *v5)(struct IBiosNvramRepository *, const unsigned __int16 *, char *, char *); // r10
  int v6; // eax
  __int64 v7; // rax
  const unsigned __int16 *v8; // rax
  __int64 (__fastcall *v9)(struct IBiosNvramRepository *, const unsigned __int16 *, char *, char *); // r10
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = std::wstring::c_str(this);
  v6 = v5(a2, v4, (char *)this + 32, (char *)this + 48);
  if ( v6 < 0 )
  {
    if ( v6 != -2147024774 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1E0,
        (unsigned int)"onecore\\vm\\common\\bios\\biosutilities.cpp",
        (const char *)(unsigned int)v6,
        (_DWORD)this + 52);
    if ( *((_QWORD *)this + 10) != *((_QWORD *)this + 9) )
      *((_QWORD *)this + 10) = *((_QWORD *)this + 9);
    v8 = std::wstring::c_str(this);
    v10 = v9(a2, v8, (char *)this + 32, (char *)this + 48);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1DC,
        (unsigned int)"onecore\\vm\\common\\bios\\biosutilities.cpp",
        (const char *)(unsigned int)v10,
        (_DWORD)this + 52);
  }
  else
  {
    v7 = *((_QWORD *)this + 9);
    if ( v7 != *((_QWORD *)this + 10) )
      *((_QWORD *)this + 10) = v7;
  }
}

// ==================== 0x180022464: BiosUtilities::NvramVariable::~NvramVariable(void) ====================
void __fastcall BiosUtilities::NvramVariable::~NvramVariable(BiosUtilities::NvramVariable *this)
{
  std::vector<unsigned char>::_Tidy((BiosUtilities::NvramVariable *)((char *)this + 72));
  std::wstring::~wstring(this);
}

// ==================== 0x180023ac4: BiosUtilities::NvramVariable::NvramVariable(BiosUtilities::NvramVariable &&) ====================
struct BiosUtilities::NvramVariable *__fastcall BiosUtilities::NvramVariable::NvramVariable(
        BiosUtilities::NvramVariable *this,
        struct BiosUtilities::NvramVariable *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 7;
  *(_WORD *)a2 = 0;
  *((__m128i *)this + 2) = *((__m128i *)a2 + 2);
  *((_DWORD *)this + 12) = *((_DWORD *)a2 + 12);
  *(__m128i *)((char *)this + 52) = *(__m128i *)((char *)a2 + 52);
  v4 = *((_QWORD *)a2 + 11);
  *((_QWORD *)a2 + 11) = 0;
  v5 = *((_QWORD *)a2 + 10);
  *((_QWORD *)a2 + 10) = 0;
  v6 = *((_QWORD *)a2 + 9);
  *((_QWORD *)a2 + 9) = 0;
  *((_QWORD *)this + 9) = v6;
  *((_QWORD *)this + 10) = v5;
  *((_QWORD *)this + 11) = v4;
  return this;
}


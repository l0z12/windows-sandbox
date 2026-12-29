// Binary: CmService.dll
// Group:  Csl/Path.c
// Functions: 6

// ==================== 0x1800081d0: Csl::Path::Path(void) ====================
struct Csl::Path *__fastcall Csl::Path::Path(Csl::Path *this)
{
  *(_QWORD *)this = (char *)this + 16;
  *((_QWORD *)this + 1) = (char *)this + 16;
  *((_WORD *)this + 8) = 0;
  return this;
}

// ==================== 0x180008730: Csl::Path::~Path(void) ====================
void __fastcall Csl::Path::~Path(void **this)
{
  if ( *this != this + 2 )
    operator delete(*this, (const std::nothrow_t *)&std::nothrow);
}

// ==================== 0x180031b7c: Csl::Path::GetFileName(Csl::Path &) ====================
bool __fastcall Csl::Path::GetFileName(Csl::Path *this, Csl::Path *a2)
{
  __int64 v3; // rax
  Csl::Path **v5; // rax
  Csl::Path *v6; // rcx
  Csl::Path *v7; // rax
  const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *v8; // rax
  Csl::Path *v9[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  void *v12[2]; // [rsp+50h] [rbp-20h] BYREF
  __int16 v13; // [rsp+60h] [rbp-10h] BYREF
  __int64 v14; // [rsp+62h] [rbp-Eh]
  int v15; // [rsp+6Ah] [rbp-6h]
  __int16 v16; // [rsp+6Eh] [rbp-2h]

  v3 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 1;
  if ( v3 != 0 )
  {
    v9[0] = this;
    v9[1] = (Csl::Path *)v3;
    v5 = Csl::Path::Iterator::operator--(v9);
    v6 = *v5;
    v7 = v5[1];
    v10[0] = v6;
    v10[1] = v7;
    v8 = (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)Csl::Path::Iterator::operator*((__int64)v10, &v11);
    return Csl::Path::Assign(a2, v8);
  }
  else
  {
    v12[0] = &v13;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v13 = 0;
    v12[1] = &v13;
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      a2,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v12);
    if ( v12[0] != &v13 )
      operator delete(v12[0], (const std::nothrow_t *)&std::nothrow);
    return true;
  }
}

// ==================== 0x180031e68: Csl::Path::GetParentPath(Csl::Path &) ====================
char __fastcall Csl::Path::GetParentPath(Csl::Path *this, Csl::Path *a2)
{
  Csl::Path *v2; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *v6; // rax
  Csl::Path *v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h]
  Csl::Path *v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h]
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  void *v13[2]; // [rsp+50h] [rbp-20h] BYREF
  _WORD v14[8]; // [rsp+60h] [rbp-10h] BYREF

  v2 = this;
  v4 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 1;
  v10 = this;
  v11 = v4;
  Csl::Path::Iterator::operator--(&v10);
  v8 = v2;
  v13[0] = v14;
  v14[0] = 0;
  v13[1] = v14;
  v5 = 0;
  v9 = 0;
  while ( v2 != v10 || v5 != v11 )
  {
    v6 = (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)Csl::Path::Iterator::operator*((__int64)&v8, &v12);
    if ( !Csl::Path::Append((Csl::Path *)v13, v6) )
    {
      if ( v13[0] != v14 )
        operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
      return 0;
    }
    Csl::Path::Iterator::operator++(&v8);
    v5 = v9;
    v2 = v8;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    a2,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v13);
  if ( v13[0] != v14 )
    operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
  return 1;
}

// ==================== 0x180032854: Csl::Path::PrefixLength(void) ====================
__int64 __fastcall Csl::Path::PrefixLength(Csl::Path *this)
{
  _WORD *v1; // r8
  _WORD *v2; // rdx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r10
  _WORD *i; // r8
  __int64 v6; // r8

  v1 = *((_WORD **)this + 1);
  v2 = *(_WORD **)this;
  v3 = ((__int64)v1 - *(_QWORD *)this) >> 1;
  if ( v3 <= 2 )
  {
    if ( v3 <= 1 )
      return v2 != v1 && *v2 == 92;
  }
  else if ( *v2 == 92 && v2[1] == 92 )
  {
    if ( v2[2] == 92 )
      return v2 != v1 && *v2 == 92;
    if ( v3 > 3 )
    {
      v4 = v3 - 3;
      for ( i = v2 + 3; *i != 92; ++i )
      {
        if ( v4 == 1 )
          return v3;
        --v4;
      }
      if ( i != nullptr )
      {
        v6 = i - v2;
        if ( v6 != -1 )
          return v6;
      }
    }
    return v3;
  }
  if ( v2[1] == 58 )
  {
    if ( v3 <= 2 )
      return 2;
    else
      return 3LL - (v2[2] != 92);
  }
  return v2 != v1 && *v2 == 92;
}

// ==================== 0x180032d98: Csl::Path::TrimTrailingSeparators(void) ====================
void __fastcall Csl::Path::TrimTrailingSeparators(Csl::Path *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  unsigned __int64 i; // r8
  _WORD *v5; // rax

  v2 = Csl::Path::PrefixLength(this);
  v3 = *((_QWORD *)this + 1);
  for ( i = v2; (v3 - *(_QWORD *)this) >> 1 > i; v3 = *((_QWORD *)this + 1) )
  {
    v5 = (_WORD *)(v3 - 2);
    if ( *(_WORD *)(v3 - 2) != 92 )
      break;
    *((_QWORD *)this + 1) = v5;
    *v5 = 0;
  }
}


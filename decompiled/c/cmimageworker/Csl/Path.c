// Binary: cmimageworker.exe
// Group:  Csl/Path.c
// Functions: 3

// ==================== 0x140010504: Csl::Path::GetParentPath(Csl::Path &) ====================
char __fastcall Csl::Path::GetParentPath(Csl::Path *this, Csl::Path *a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rbx
  const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // rdx
  bool v9; // zf
  unsigned __int64 v10; // rcx
  _WORD *v11; // rbx
  unsigned __int64 v12; // rcx
  _WORD *i; // rdx
  __int64 v14; // rbx
  Csl::Path *v16; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v17; // [rsp+28h] [rbp-48h]
  Csl::Path *v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h]
  __int64 v20; // [rsp+40h] [rbp-30h] BYREF
  void *v21[2]; // [rsp+50h] [rbp-20h] BYREF
  _WORD v22[8]; // [rsp+60h] [rbp-10h] BYREF

  v4 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 1;
  v18 = this;
  v19 = v4;
  Csl::Path::Iterator::operator--(&v18);
  v16 = this;
  v22[0] = 0;
  v21[0] = v22;
  v5 = 0;
  v17 = 0;
  v21[1] = v22;
  while ( this != v18 || v5 != v19 )
  {
    v6 = (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)Csl::Path::Iterator::operator*((__int64)&v16, &v20);
    if ( !Csl::Path::Append((Csl::Path *)v21, v6) )
    {
      if ( v21[0] != v22 )
        operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
      return 0;
    }
    v7 = Csl::Path::PrefixLength(this);
    if ( v5 < v7 )
      goto LABEL_8;
    v8 = *(_QWORD *)this;
    v7 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 1;
    if ( v7 <= v5 )
      goto LABEL_8;
    v10 = v7 - v5;
    v9 = v7 == v5;
    v11 = (_WORD *)(v8 + 2 * v5);
    if ( v9 )
      goto LABEL_8;
    while ( *v11 != 92 )
    {
      if ( v10 == 1 )
        goto LABEL_8;
      --v10;
      ++v11;
    }
    if ( v11 == nullptr || (v14 = ((__int64)v11 - v8) >> 1) == -1 )
    {
LABEL_8:
      v17 = v7;
      v5 = v7;
    }
    else
    {
      v5 = v14 + 1;
      v17 = v5;
    }
    v12 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 1;
    for ( i = (_WORD *)(*(_QWORD *)this + 2 * v5); v5 < v12 && *i == 92; ++i )
      v17 = ++v5;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    a2,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v21);
  if ( v21[0] != v22 )
    operator delete(v21[0], (const std::nothrow_t *)&std::nothrow);
  return 1;
}

// ==================== 0x14001098c: Csl::Path::PrefixLength(void) ====================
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

// ==================== 0x140010cf0: Csl::Path::TrimTrailingSeparators(void) ====================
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


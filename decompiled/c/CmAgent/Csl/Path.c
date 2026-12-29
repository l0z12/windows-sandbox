// Binary: CmAgent.dll
// Group:  Csl/Path.c
// Functions: 2

// ==================== 0x180012768: Csl::Path::PrefixLength(void) ====================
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

// ==================== 0x180012824: Csl::Path::TrimTrailingSeparators(void) ====================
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


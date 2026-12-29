// Binary: CmService.dll
// Group:  Csl/Path/Iterator.c
// Functions: 3

// ==================== 0x180030180: Csl::Path::Iterator::operator*(void) ====================
_QWORD *__fastcall Csl::Path::Iterator::operator*(__int64 a1, _QWORD *a2)
{
  Csl::Path *v4; // rcx
  __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  bool v10; // zf
  unsigned __int64 v11; // rax
  _WORD *v12; // rcx
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rbx

  v4 = *(Csl::Path **)a1;
  v5 = *(_QWORD *)v4;
  v6 = (__int64)(*((_QWORD *)v4 + 1) - *(_QWORD *)v4) >> 1;
  v7 = Csl::Path::PrefixLength(v4);
  v8 = *(_QWORD *)(a1 + 8);
  if ( v8 >= v7 )
  {
    v9 = -1;
    if ( v6 <= v8 )
      goto LABEL_7;
    v11 = v6 - v8;
    v10 = v6 == v8;
    v12 = (_WORD *)(v5 + 2 * v8);
    if ( v10 )
      goto LABEL_7;
    while ( *v12 != 92 )
    {
      if ( v11 == 1 )
        goto LABEL_7;
      --v11;
      ++v12;
    }
    if ( v12 == nullptr )
LABEL_7:
      v13 = -1;
    else
      v13 = ((__int64)v12 - v5) >> 1;
    v14 = *(_QWORD *)(a1 + 8);
    if ( v13 == -1 )
    {
      if ( v14 > v6 )
        __int2c();
      v17 = v6 - v14;
      if ( v17 < 0xFFFFFFFFFFFFFFFFuLL )
        v9 = v17;
      a2[1] = v9;
    }
    else
    {
      v15 = v13 - v14;
      if ( v14 > v6 )
        __int2c();
      v16 = v6 - v14;
      if ( v16 < v15 )
        v15 = v16;
      a2[1] = v15;
    }
    *a2 = v5 + 2 * v14;
  }
  else
  {
    *a2 = v5;
    if ( v6 < v7 )
      v7 = v6;
    a2[1] = v7;
  }
  return a2;
}

// ==================== 0x180030260: Csl::Path::Iterator::operator++(void) ====================
Csl::Path **__fastcall Csl::Path::Iterator::operator++(Csl::Path **this)
{
  Csl::Path *v1; // rdi
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  __int64 v5; // r8
  bool v6; // zf
  unsigned __int64 v7; // rcx
  _WORD *v8; // rax
  Csl::Path *v9; // r8
  __int64 v10; // rax

  v1 = *this;
  v3 = Csl::Path::PrefixLength(*this);
  v4 = (unsigned __int64)*(this + 1);
  if ( v4 >= v3 )
  {
    v5 = *(_QWORD *)v1;
    v3 = (__int64)(*((_QWORD *)v1 + 1) - *(_QWORD *)v1) >> 1;
    if ( v3 <= v4 )
      goto LABEL_4;
    v7 = v3 - v4;
    v6 = v3 == v4;
    v8 = (_WORD *)(v5 + 2 * v4);
    if ( v6 )
      goto LABEL_4;
    while ( *v8 != 92 )
    {
      if ( v7 == 1 )
        goto LABEL_4;
      --v7;
      ++v8;
    }
    if ( v8 == nullptr || (v10 = ((__int64)v8 - v5) >> 1) == -1 )
LABEL_4:
      *this = v1;
    else
      v3 = v10 + 1;
  }
  v9 = *this;
  while ( 1 )
  {
    *(this + 1) = (Csl::Path *)v3;
    if ( v3 >= (__int64)(*((_QWORD *)v9 + 1) - *(_QWORD *)v9) >> 1 || *(_WORD *)(*(_QWORD *)v9 + 2 * v3) != 92 )
      break;
    ++v3;
  }
  return this;
}

// ==================== 0x180030310: Csl::Path::Iterator::operator--(void) ====================
Csl::Path **__fastcall Csl::Path::Iterator::operator--(Csl::Path **this)
{
  Csl::Path *v1; // rdi
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r8
  Csl::Path *v5; // r9
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  _WORD *v8; // rax

  v1 = *this;
  v3 = Csl::Path::PrefixLength(*this);
  v4 = (unsigned __int64)*(this + 1);
  v5 = nullptr;
  do
  {
    v6 = --v4;
    *(this + 1) = (Csl::Path *)v4;
  }
  while ( v4 != 0 && v4 >= v3 && *(_WORD *)(*(_QWORD *)v1 + 2 * v4) == 92 );
  if ( v4 < v3 )
    goto LABEL_14;
  v7 = (__int64)(*((_QWORD *)v1 + 1) - *(_QWORD *)v1) >> 1;
  if ( v4 >= v7 )
    v6 = v7 - 1;
  if ( v6 == -1 )
    goto LABEL_14;
  v8 = (_WORD *)(*(_QWORD *)v1 + 2 * v6);
  do
  {
    if ( *v8 == 92 )
      break;
    --v6;
    --v8;
  }
  while ( v6 != -1 );
  if ( v6 == -1 )
LABEL_14:
    *this = v1;
  else
    v5 = (Csl::Path *)(v6 + 1);
  *(this + 1) = v5;
  return this;
}


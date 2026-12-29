// Binary: vmrdvcore.dll
// Group:  CPathString.c
// Functions: 10

// ==================== 0x180019350: CPathString::Initialize(void) ====================
void __fastcall CPathString::Initialize(CPathString *this)
{
  *(_QWORD *)((char *)this + 12) = 128;
  *((_QWORD *)this + 3) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 8) = 260;
}

// ==================== 0x18001a778: CPathString::AppendBackslash(void) ====================
__int64 __fastcall CPathString::AppendBackslash(CPathString *this)
{
  unsigned int v1; // edx
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // eax

  v1 = 0;
  if ( *((int *)this + 2) >= 0 )
  {
    v3 = *((_QWORD *)this + 3);
    if ( v3 == 0 || *(_DWORD *)(v3 + 2LL * *((unsigned int *)this + 5)) == -272716322 )
    {
      v4 = *((_DWORD *)this + 4);
      goto LABEL_6;
    }
    *((_DWORD *)this + 2) = -2147024873;
  }
  v4 = 0;
LABEL_6:
  v5 = v4 - 1;
  if ( *((_DWORD *)this + 4) <= v5 || *(_WORD *)(*((_QWORD *)this + 3) + 2LL * v5) != 92 )
    return (unsigned int)CBaseStringT<unsigned short>::Append(this, L"\\", 1u);
  return v1;
}

// ==================== 0x18001a7e8: CPathString::BuildPath(CPathString const &,ushort const *) ====================
__int64 __fastcall CPathString::BuildPath(CPathString *this, const CPathString *a2, const unsigned __int16 *a3)
{
  __int64 v3; // rsi
  __int64 v7; // rcx
  int v8; // eax
  __int64 result; // rax
  __int64 v10; // rcx
  unsigned int v11; // r8d
  __int64 v12; // rcx
  WCHAR *v13; // rdx

  v3 = -1;
  do
    ++v3;
  while ( a3[v3] != 0 );
  if ( *((int *)a2 + 2) < 0 )
    goto LABEL_7;
  v7 = *((_QWORD *)a2 + 3);
  if ( v7 != 0 && *(_DWORD *)(v7 + 2LL * *((unsigned int *)a2 + 5)) != -272716322 )
  {
    *((_DWORD *)a2 + 2) = -2147024873;
LABEL_7:
    v8 = 0;
    goto LABEL_8;
  }
  v8 = *((_DWORD *)a2 + 4);
LABEL_8:
  result = CBaseStringT<unsigned short>::EnsureSpace(this, (int)v3 + v8 + 1);
  if ( (int)result < 0 )
    return result;
  if ( *((int *)a2 + 2) < 0 )
    goto LABEL_13;
  v10 = *((_QWORD *)a2 + 3);
  if ( v10 != 0 && *(_DWORD *)(v10 + 2LL * *((unsigned int *)a2 + 5)) != -272716322 )
  {
    *((_DWORD *)a2 + 2) = -2147024873;
LABEL_13:
    v11 = 0;
LABEL_20:
    v13 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_21;
  }
  v11 = *((_DWORD *)a2 + 4);
  v12 = *((_QWORD *)a2 + 3);
  if ( v12 != 0 && *(_DWORD *)(v12 + 2LL * *((unsigned int *)a2 + 5)) != -272716322 )
  {
    *((_DWORD *)a2 + 2) = -2147024873;
    goto LABEL_20;
  }
  v13 = *((WCHAR **)a2 + 3);
  if ( *((_DWORD *)a2 + 4) == 0 )
    goto LABEL_20;
LABEL_21:
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 2) = 0;
  if ( v13 == nullptr )
    return CPathString::InternalAppendPath(this, a3, v3);
  if ( *v13 == 0 )
    return CPathString::InternalAppendPath(this, a3, v3);
  result = CBaseStringT<unsigned short>::Append(this, v13, v11);
  if ( (int)result >= 0 )
    return CPathString::InternalAppendPath(this, a3, v3);
  return result;
}

// ==================== 0x18001a90c: CPathString::BuildPath(ushort const *,ushort const *) ====================
__int64 __fastcall CPathString::BuildPath(CPathString *this, const unsigned __int16 *Src, const unsigned __int16 *a3)
{
  __int64 v3; // rbx
  __int64 v5; // rbp
  __int64 result; // rax

  v3 = -1;
  v5 = -1;
  do
    ++v5;
  while ( Src[v5] != 0 );
  do
    ++v3;
  while ( a3[v3] != 0 );
  result = CBaseStringT<unsigned short>::EnsureSpace(this, (int)v3 + (int)v5 + 1);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 4) = 0;
    *((_DWORD *)this + 2) = 0;
    if ( Src == nullptr )
      return CPathString::InternalAppendPath(this, a3, v3);
    if ( *Src == 0 )
      return CPathString::InternalAppendPath(this, a3, v3);
    result = CBaseStringT<unsigned short>::Append(this, Src, v5);
    if ( (int)result >= 0 )
      return CPathString::InternalAppendPath(this, a3, v3);
  }
  return result;
}

// ==================== 0x18001a9ac: CPathString::BuildPath(ushort const *,CPathString const &) ====================
__int64 __fastcall CPathString::BuildPath(CPathString *this, const unsigned __int16 *Src, const CPathString *a3)
{
  __int64 v3; // rsi
  __int64 v7; // rcx
  int v8; // eax
  __int64 result; // rax
  __int64 v10; // rcx
  unsigned int v11; // r14d
  __int64 v12; // rcx
  bool v13; // zf
  const unsigned __int16 *v14; // rbx

  v3 = -1;
  do
    ++v3;
  while ( Src[v3] != 0 );
  if ( *((int *)a3 + 2) < 0 )
    goto LABEL_7;
  v7 = *((_QWORD *)a3 + 3);
  if ( v7 != 0 && *(_DWORD *)(v7 + 2LL * *((unsigned int *)a3 + 5)) != -272716322 )
  {
    *((_DWORD *)a3 + 2) = -2147024873;
LABEL_7:
    v8 = 0;
    goto LABEL_8;
  }
  v8 = *((_DWORD *)a3 + 4);
LABEL_8:
  result = CBaseStringT<unsigned short>::EnsureSpace(this, (int)v3 + v8 + 1);
  if ( (int)result < 0 )
    return result;
  if ( *((int *)a3 + 2) < 0 )
    goto LABEL_13;
  v10 = *((_QWORD *)a3 + 3);
  if ( v10 != 0 && *(_DWORD *)(v10 + 2LL * *((unsigned int *)a3 + 5)) != -272716322 )
  {
    *((_DWORD *)a3 + 2) = -2147024873;
LABEL_13:
    v11 = 0;
LABEL_20:
    v14 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_21;
  }
  v11 = *((_DWORD *)a3 + 4);
  v12 = *((_QWORD *)a3 + 3);
  if ( v12 != 0 && *(_DWORD *)(v12 + 2LL * *((unsigned int *)a3 + 5)) != -272716322 )
  {
    *((_DWORD *)a3 + 2) = -2147024873;
    goto LABEL_20;
  }
  v13 = *((_DWORD *)a3 + 4) == 0;
  v14 = *((const unsigned __int16 **)a3 + 3);
  if ( v13 )
    goto LABEL_20;
LABEL_21:
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 2) = 0;
  if ( Src == nullptr )
    return CPathString::InternalAppendPath(this, v14, v11);
  if ( *Src == 0 )
    return CPathString::InternalAppendPath(this, v14, v11);
  result = CBaseStringT<unsigned short>::Append(this, Src, v3);
  if ( (int)result >= 0 )
    return CPathString::InternalAppendPath(this, v14, v11);
  return result;
}

// ==================== 0x180020e3c: CPathString::InternalAppendPath(ushort const *,ulong) ====================
__int64 __fastcall CPathString::InternalAppendPath(CPathString *this, const unsigned __int16 *Src, unsigned int a3)
{
  __int64 v6; // rcx
  __int64 result; // rax

  if ( *((int *)this + 2) < 0 )
    return CBaseStringT<unsigned short>::Append(this, Src, a3);
  v6 = *((_QWORD *)this + 3);
  if ( v6 != 0 && *(_DWORD *)(v6 + 2LL * *((unsigned int *)this + 5)) != -272716322 )
  {
    *((_DWORD *)this + 2) = -2147024873;
    return CBaseStringT<unsigned short>::Append(this, Src, a3);
  }
  if ( *((_DWORD *)this + 4) == 0 )
    return CBaseStringT<unsigned short>::Append(this, Src, a3);
  result = *Src == 92 ? CPathString::TrimBackslash(this) : CPathString::AppendBackslash(this);
  if ( (int)result >= 0 )
    return CBaseStringT<unsigned short>::Append(this, Src, a3);
  return result;
}

// ==================== 0x180024a4c: CPathString::TrimBackslash(void) ====================
__int64 __fastcall CPathString::TrimBackslash(CPathString *this)
{
  int v1; // r8d
  unsigned int v2; // edx
  __int64 v3; // r9
  int v4; // eax
  unsigned int v5; // r9d
  __int64 v6; // rax
  __int64 v7; // r10

  v1 = *((_DWORD *)this + 2);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v3 = *((_QWORD *)this + 3);
    if ( v3 == 0 || *(_DWORD *)(v3 + 2LL * *((unsigned int *)this + 5)) == -272716322 )
    {
      v4 = *((_DWORD *)this + 4);
      goto LABEL_6;
    }
    *((_DWORD *)this + 2) = -2147024873;
    v1 = -2147024873;
  }
  v4 = 0;
LABEL_6:
  v5 = *((_DWORD *)this + 4);
  v6 = (unsigned int)(v4 - 1);
  if ( v5 > (unsigned int)v6 )
  {
    v7 = *((_QWORD *)this + 3);
    if ( *(_WORD *)(v7 + 2 * v6) == 92 )
    {
      if ( v1 >= 0 )
      {
        if ( v7 == 0 || *(_DWORD *)(v7 + 2LL * *((unsigned int *)this + 5)) == -272716322 )
          return (unsigned int)CBaseStringT<unsigned short>::Left(this, v5 - 1);
        *((_DWORD *)this + 2) = -2147024873;
      }
      v5 = 0;
      return (unsigned int)CBaseStringT<unsigned short>::Left(this, v5 - 1);
    }
  }
  return v2;
}

// ==================== 0x180027b0c: CPathString::AppendPath(CPathString &) ====================
__int64 __fastcall CPathString::AppendPath(CPathString *this, CPathString *a2)
{
  __int64 v4; // rcx
  int v5; // edx
  __int64 v6; // rcx
  int v7; // eax
  __int64 result; // rax
  __int64 v9; // rcx
  unsigned int v10; // r8d
  __int64 v11; // rcx
  const unsigned __int16 *v12; // rdx

  if ( *((int *)this + 2) < 0 )
    goto LABEL_5;
  v4 = *((_QWORD *)this + 3);
  if ( v4 != 0 && *(_DWORD *)(v4 + 2LL * *((unsigned int *)this + 5)) != -272716322 )
  {
    *((_DWORD *)this + 2) = -2147024873;
LABEL_5:
    v5 = 0;
    goto LABEL_6;
  }
  v5 = *((_DWORD *)this + 4);
LABEL_6:
  if ( *((int *)a2 + 2) < 0 )
  {
LABEL_10:
    v7 = 0;
    goto LABEL_11;
  }
  v6 = *((_QWORD *)a2 + 3);
  if ( v6 != 0 && *(_DWORD *)(v6 + 2LL * *((unsigned int *)a2 + 5)) != -272716322 )
  {
    *((_DWORD *)a2 + 2) = -2147024873;
    goto LABEL_10;
  }
  v7 = *((_DWORD *)a2 + 4);
LABEL_11:
  result = CBaseStringT<unsigned short>::EnsureSpace(this, v7 + 1 + v5);
  if ( (int)result < 0 )
    return result;
  if ( *((int *)a2 + 2) < 0 )
    goto LABEL_16;
  v9 = *((_QWORD *)a2 + 3);
  if ( v9 != 0 && *(_DWORD *)(v9 + 2LL * *((unsigned int *)a2 + 5)) != -272716322 )
  {
    *((_DWORD *)a2 + 2) = -2147024873;
LABEL_16:
    v10 = 0;
LABEL_24:
    v12 = &CBaseStringT<unsigned short>::m_EmptyString;
    return CPathString::InternalAppendPath(this, v12, v10);
  }
  v10 = *((_DWORD *)a2 + 4);
  v11 = *((_QWORD *)a2 + 3);
  if ( v11 != 0 && *(_DWORD *)(v11 + 2LL * *((unsigned int *)a2 + 5)) != -272716322 )
  {
    *((_DWORD *)a2 + 2) = -2147024873;
    goto LABEL_24;
  }
  v12 = *((const unsigned __int16 **)a2 + 3);
  if ( *((_DWORD *)a2 + 4) == 0 )
    goto LABEL_24;
  return CPathString::InternalAppendPath(this, v12, v10);
}

// ==================== 0x180027c00: CPathString::AppendPath(ushort const *) ====================
__int64 __fastcall CPathString::AppendPath(CPathString *this, const unsigned __int16 *Src)
{
  __int64 v2; // rdi
  __int64 v5; // rcx
  int v6; // eax
  __int64 result; // rax

  v2 = -1;
  do
    ++v2;
  while ( Src[v2] != 0 );
  if ( *((int *)this + 2) < 0 )
    goto LABEL_7;
  v5 = *((_QWORD *)this + 3);
  if ( v5 != 0 && *(_DWORD *)(v5 + 2LL * *((unsigned int *)this + 5)) != -272716322 )
  {
    *((_DWORD *)this + 2) = -2147024873;
LABEL_7:
    v6 = 0;
    goto LABEL_8;
  }
  v6 = *((_DWORD *)this + 4);
LABEL_8:
  result = CBaseStringT<unsigned short>::EnsureSpace(this, (int)v2 + v6 + 1);
  if ( (int)result >= 0 )
    return CPathString::InternalAppendPath(this, Src, v2);
  return result;
}

// ==================== 0x18002abc8: CPathString::IsUNC(void) ====================
__int64 __fastcall CPathString::IsUNC(CPathString *this)
{
  unsigned int v1; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx
  bool v5; // zf
  WCHAR *v6; // rbx
  const wchar_t *v7; // rbx
  wchar_t *v8; // rax

  v1 = 0;
  if ( *((int *)this + 2) < 0 )
    return v1;
  v3 = *((_QWORD *)this + 3);
  if ( v3 != 0 && *(_DWORD *)(v3 + 2LL * *((unsigned int *)this + 5)) != -272716322 )
  {
    *((_DWORD *)this + 2) = -2147024873;
    return v1;
  }
  if ( *((_DWORD *)this + 4) < 5u || (unsigned int)CBaseStringT<unsigned short>::StartsWith(this, L"\\\\", 2u, 0) == 0 )
    return v1;
  if ( *((int *)this + 2) < 0 )
    goto LABEL_12;
  v4 = *((_QWORD *)this + 3);
  if ( v4 != 0 && *(_DWORD *)(v4 + 2LL * *((unsigned int *)this + 5)) != -272716322 )
  {
    *((_DWORD *)this + 2) = -2147024873;
LABEL_12:
    v6 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_13;
  }
  v5 = *((_DWORD *)this + 4) == 0;
  v6 = *((WCHAR **)this + 3);
  if ( v5 )
    goto LABEL_12;
LABEL_13:
  v7 = v6 + 2;
  if ( iswalpha(*v7) == 0 )
  {
    if ( *v7 != 63 || wcsncmp(v7, L"?\\UNC\\", 6u) != 0 )
      return v1;
    v7 += 6;
  }
  v1 = 1;
  if ( v7 != nullptr )
  {
    v8 = wcschr(v7, 0x5Cu);
    if ( v8 == nullptr || iswalpha(v8[1]) == 0 )
      return 0;
  }
  return v1;
}


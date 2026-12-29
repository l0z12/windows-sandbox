// Binary: vmrdvcore.dll
// Group:  CBaseStringT.c
// Functions: 11

// ==================== 0x180003e60: CBaseStringT<ushort>::~CBaseStringT<ushort>(void) ====================
void __fastcall CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>(CBaseStringT<unsigned short> *this)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax

  v1 = *((void **)this + 3);
  *(_QWORD *)this = &CBaseStringT<unsigned short>::`vftable';
  if ( v1 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
    *((_QWORD *)this + 3) = 0;
  }
}

// ==================== 0x180005210: CBaseStringT<ushort>::Initialize(void) ====================
void __fastcall CBaseStringT<unsigned short>::Initialize(CBaseStringT<unsigned short> *this)
{
  *(_QWORD *)((char *)this + 12) = 128;
  *((_QWORD *)this + 3) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 8) = 0x8000000;
}

// ==================== 0x18000e41c: CBaseStringT<ushort>::EnsureSpace(ulong) ====================
__int64 __fastcall CBaseStringT<unsigned short>::EnsureSpace(CBaseStringT<unsigned short> *this, unsigned int a2)
{
  int v2; // eax
  unsigned int v3; // esi
  __int64 v5; // rcx
  __int64 v7; // rbp
  HANDLE ProcessHeap; // rax
  char *v9; // rax
  char *v10; // r14
  const void *v11; // rdx
  void *v12; // rbx
  HANDLE v13; // rax

  v2 = *((_DWORD *)this + 2);
  v3 = 0;
  if ( v2 < 0 )
    return (unsigned int)v2;
  v5 = *((_QWORD *)this + 3);
  if ( v5 != 0 && *(_DWORD *)(v5 + 2LL * *((unsigned int *)this + 5)) != -272716322 )
  {
    v2 = -2147024873;
    *((_DWORD *)this + 2) = -2147024873;
    return (unsigned int)v2;
  }
  if ( a2 + 1 <= *((_DWORD *)this + 5) )
    return v3;
  v7 = a2 + *((_DWORD *)this + 3) + 1;
  if ( (unsigned int)v7 < a2 )
  {
    v3 = 0x80070216;
LABEL_10:
    *((_DWORD *)this + 2) = v3;
    return v3;
  }
  if ( (unsigned int)v7 > *((_DWORD *)this + 8) )
  {
    v3 = 0x8007007A;
    goto LABEL_10;
  }
  ProcessHeap = GetProcessHeap();
  v9 = (char *)HeapAlloc(ProcessHeap, 0, 2 * v7 + 4);
  v10 = v9;
  if ( v9 == nullptr )
  {
    *((_DWORD *)this + 4) = 0;
    v3 = 0x8007000E;
    goto LABEL_10;
  }
  *(_DWORD *)&v9[2 * v7] = -272716322;
  v11 = *((const void **)this + 3);
  if ( v11 != nullptr )
  {
    memcpy_0(v9, v11, 2LL * *((unsigned int *)this + 4));
    v12 = *((void **)this + 3);
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v12);
  }
  *((_QWORD *)this + 3) = v10;
  *((_DWORD *)this + 5) = v7;
  return v3;
}

// ==================== 0x18000e954: CBaseStringT<ushort>::GetBuffer(ulong) ====================
unsigned __int16 *__fastcall CBaseStringT<unsigned short>::GetBuffer(CBaseStringT<unsigned short> *this)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  int v3; // eax

  v1 = *((_QWORD *)this + 3);
  v2 = 0;
  if ( *((int *)this + 2) < 0 )
    goto LABEL_5;
  if ( v1 != 0 && *(_DWORD *)(v1 + 2LL * *((unsigned int *)this + 5)) != -272716322 )
  {
    *((_DWORD *)this + 2) = -2147024873;
LABEL_5:
    v3 = 1;
    goto LABEL_6;
  }
  v3 = 0;
LABEL_6:
  if ( v3 == 0 )
    return (unsigned __int16 *)v1;
  return (unsigned __int16 *)v2;
}

// ==================== 0x18000f774: CBaseStringT<ushort>::SetLength(ulong) ====================
__int64 __fastcall CBaseStringT<unsigned short>::SetLength(CBaseStringT<unsigned short> *this, unsigned int a2)
{
  __int64 v3; // rcx
  unsigned int v4; // eax

  if ( *((int *)this + 2) >= 0 )
  {
    v3 = *((_QWORD *)this + 3);
    if ( v3 == 0 || *(_DWORD *)(v3 + 2LL * *((unsigned int *)this + 5)) == -272716322 )
    {
      v4 = *((_DWORD *)this + 5);
      if ( a2 >= v4 )
        a2 = v4 - 1;
      *(_WORD *)(*((_QWORD *)this + 3) + 2LL * a2) = 0;
      *((_DWORD *)this + 4) = a2;
    }
    else
    {
      *((_DWORD *)this + 2) = -2147024873;
    }
  }
  return *((unsigned int *)this + 2);
}

// ==================== 0x180014ba4: CBaseStringT<ushort>::Append(ushort const *,ulong) ====================
__int64 __fastcall CBaseStringT<unsigned short>::Append(
        CBaseStringT<unsigned short> *this,
        const unsigned __int16 *Src,
        unsigned int a3)
{
  unsigned int v3; // esi
  __int64 v4; // r14
  int v7; // edi
  __int64 v8; // rcx
  unsigned int v9; // edx

  v3 = 0;
  v4 = a3;
  if ( Src != nullptr )
  {
    v7 = *((_DWORD *)this + 2);
    if ( v7 >= 0 )
    {
      v8 = *((_QWORD *)this + 3);
      if ( v8 == 0 || *(_DWORD *)(v8 + 2LL * *((unsigned int *)this + 5)) == -272716322 )
      {
        v9 = a3 + *((_DWORD *)this + 4);
        if ( v9 <= *((_DWORD *)this + 8) )
        {
          v7 = 0;
          if ( (int)CBaseStringT<unsigned short>::EnsureSpace(this, v9) >= 0 || (v7 = *((_DWORD *)this + 2)) >= 0 )
          {
            memcpy_0((void *)(*((_QWORD *)this + 3) + 2LL * *((unsigned int *)this + 4)), Src, 2 * v4);
            CBaseStringT<unsigned short>::SetLength(this, v4 + *((_DWORD *)this + 4));
          }
          return (unsigned int)v7;
        }
        v7 = -2147024774;
      }
      else
      {
        v7 = -2147024873;
      }
      *((_DWORD *)this + 2) = v7;
    }
    return (unsigned int)v7;
  }
  return v3;
}

// ==================== 0x180018ec4: CBaseStringT<ushort>::Set<ushort>(CBaseStringT<ushort> const &) ====================
__int64 __fastcall CBaseStringT<unsigned short>::Set<unsigned short>(
        CBaseStringT<unsigned short> *this,
        const CBaseStringT<unsigned short> *a2)
{
  __int64 v3; // rcx
  unsigned int v4; // r8d
  __int64 v5; // rcx
  bool v6; // zf
  const unsigned __int16 *v7; // rdx

  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 2) = 0;
  if ( *((int *)a2 + 2) < 0 )
    goto LABEL_5;
  v3 = *((_QWORD *)a2 + 3);
  if ( v3 != 0 && *(_DWORD *)(v3 + 2LL * *((unsigned int *)a2 + 5)) != -272716322 )
  {
    *((_DWORD *)a2 + 2) = -2147024873;
LABEL_5:
    v4 = 0;
LABEL_11:
    v7 = &CBaseStringT<unsigned short>::m_EmptyString;
    return CBaseStringT<unsigned short>::Append(this, v7, v4);
  }
  v4 = *((_DWORD *)a2 + 4);
  v5 = *((_QWORD *)a2 + 3);
  if ( v5 != 0 && *(_DWORD *)(v5 + 2LL * *((unsigned int *)a2 + 5)) != -272716322 )
  {
    *((_DWORD *)a2 + 2) = -2147024873;
    goto LABEL_11;
  }
  v6 = *((_DWORD *)a2 + 4) == 0;
  v7 = *((const unsigned __int16 **)a2 + 3);
  if ( v6 )
    goto LABEL_11;
  return CBaseStringT<unsigned short>::Append(this, v7, v4);
}

// ==================== 0x18001b61c: CBaseStringT<ushort>::Compare(ushort const *,ulong,int) ====================
__int64 __fastcall CBaseStringT<unsigned short>::Compare(
        CBaseStringT<unsigned short> *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  int v3; // r9d
  unsigned int v4; // ebx
  size_t v5; // r11
  __int64 v7; // rdx
  int v8; // r8d
  const wchar_t **v9; // rdx
  int v10; // eax
  const wchar_t *v11; // r8
  bool v12; // zf
  const wchar_t *v13; // rcx

  v3 = *((_DWORD *)this + 2);
  v4 = 0;
  v5 = a3;
  if ( v3 < 0 )
    goto LABEL_5;
  v7 = *((_QWORD *)this + 3);
  if ( v7 != 0 && *(_DWORD *)(v7 + 2LL * *((unsigned int *)this + 5)) != -272716322 )
  {
    *((_DWORD *)this + 2) = -2147024873;
    v3 = -2147024873;
LABEL_5:
    v8 = v3;
LABEL_6:
    v9 = (const wchar_t **)((char *)this + 24);
    goto LABEL_7;
  }
  v8 = *((_DWORD *)this + 2);
  if ( *((_DWORD *)this + 4) == 0 )
    goto LABEL_6;
  v9 = (const wchar_t **)((char *)this + 24);
  if ( *((_QWORD *)this + 3) == 0 && a2 == nullptr )
    return 1;
LABEL_7:
  if ( v8 < 0 )
  {
LABEL_11:
    v10 = 0;
    goto LABEL_12;
  }
  if ( *v9 != nullptr && *(_DWORD *)&(*v9)[*((unsigned int *)this + 5)] != -272716322 )
  {
    *((_DWORD *)this + 2) = -2147024873;
    v8 = -2147024873;
    goto LABEL_11;
  }
  v10 = *((_DWORD *)this + 4);
LABEL_12:
  if ( v10 != (_DWORD)v5 )
    return v4;
  if ( v8 >= 0 )
  {
    v11 = *v9;
    if ( *v9 == nullptr || *(_DWORD *)&v11[*((unsigned int *)this + 5)] == -272716322 )
    {
      if ( *((_DWORD *)this + 4) != 0 && v11 == nullptr )
        return v4;
    }
    else
    {
      *((_DWORD *)this + 2) = -2147024873;
    }
  }
  if ( a2 != nullptr )
  {
    if ( *((int *)this + 2) >= 0 )
    {
      if ( *v9 == nullptr || *(_DWORD *)&(*v9)[*((unsigned int *)this + 5)] == -272716322 )
      {
        v12 = *((_DWORD *)this + 4) == 0;
        v13 = *v9;
        if ( !v12 )
        {
LABEL_31:
          LOBYTE(v4) = _wcsnicmp(v13, a2, v5) == 0;
          return v4;
        }
      }
      else
      {
        *((_DWORD *)this + 2) = -2147024873;
      }
    }
    v13 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_31;
  }
  return v4;
}

// ==================== 0x180021644: CBaseStringT<ushort>::Left(ulong) ====================
__int64 __fastcall CBaseStringT<unsigned short>::Left(CBaseStringT<unsigned short> *this, unsigned int a2)
{
  int v2; // r8d
  unsigned int v3; // r10d
  __int64 v4; // r9
  __int64 v6; // r11
  int v7; // r9d
  unsigned int v8; // eax

  v2 = *((_DWORD *)this + 2);
  v3 = 0;
  if ( v2 < 0 )
    return (unsigned int)v2;
  v4 = *((_QWORD *)this + 3);
  if ( v4 != 0 && *(_DWORD *)(v4 + 2LL * *((unsigned int *)this + 5)) != -272716322 )
  {
    v2 = -2147024873;
    *((_DWORD *)this + 2) = -2147024873;
    return (unsigned int)v2;
  }
  v6 = *((_QWORD *)this + 3);
  v7 = *((_DWORD *)this + 2);
  if ( v6 == 0 || *(_DWORD *)(v6 + 2LL * *((unsigned int *)this + 5)) == -272716322 )
  {
    v8 = *((_DWORD *)this + 4);
  }
  else
  {
    *((_DWORD *)this + 2) = -2147024873;
    v8 = 0;
    v7 = -2147024873;
  }
  if ( v8 < a2 )
  {
    v3 = 0x80070057;
LABEL_15:
    *((_DWORD *)this + 2) = v3;
    return v3;
  }
  if ( a2 == 0 )
  {
    *((_DWORD *)this + 4) = 0;
    goto LABEL_15;
  }
  if ( v7 >= 0 )
  {
    if ( v6 == 0 || *(_DWORD *)(v6 + 2LL * *((unsigned int *)this + 5)) == -272716322 )
    {
      if ( *((_DWORD *)this + 4) > a2 )
        CBaseStringT<unsigned short>::SetLength(this, a2);
    }
    else
    {
      *((_DWORD *)this + 2) = -2147024873;
    }
  }
  return v3;
}

// ==================== 0x18002481c: CBaseStringT<ushort>::StartsWith(ushort const *,ulong,int) ====================
__int64 __fastcall CBaseStringT<unsigned short>::StartsWith(
        CBaseStringT<unsigned short> *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int a4)
{
  int v4; // r10d
  unsigned int v5; // ebx
  unsigned int v6; // r11d
  __int64 v8; // rdx
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v12; // r8d
  const wchar_t **v13; // rdx
  const wchar_t *v14; // r8
  bool v15; // zf
  const wchar_t *v16; // rcx
  int v17; // eax
  const wchar_t *v18; // rcx

  v4 = *((_DWORD *)this + 2);
  v5 = 0;
  v6 = a3;
  if ( v4 < 0 )
    goto LABEL_5;
  v8 = *((_QWORD *)this + 3);
  if ( v8 != 0 && *(_DWORD *)(v8 + 2LL * *((unsigned int *)this + 5)) != -272716322 )
  {
    *((_DWORD *)this + 2) = -2147024873;
    v4 = -2147024873;
LABEL_5:
    v9 = 0;
    goto LABEL_6;
  }
  v9 = *((_DWORD *)this + 4);
LABEL_6:
  if ( v9 < a3 )
  {
    if ( v4 < 0 )
      goto LABEL_11;
    v10 = *((_QWORD *)this + 3);
    if ( v10 != 0 && *(_DWORD *)(v10 + 2LL * *((unsigned int *)this + 5)) != -272716322 )
    {
      *((_DWORD *)this + 2) = -2147024873;
      v4 = -2147024873;
LABEL_11:
      v6 = 0;
      goto LABEL_12;
    }
    v6 = *((_DWORD *)this + 4);
  }
LABEL_12:
  if ( v4 < 0 )
  {
LABEL_16:
    v12 = v4;
LABEL_17:
    v13 = (const wchar_t **)((char *)this + 24);
    goto LABEL_18;
  }
  v11 = *((_QWORD *)this + 3);
  if ( v11 != 0 && *(_DWORD *)(v11 + 2LL * *((unsigned int *)this + 5)) != -272716322 )
  {
    *((_DWORD *)this + 2) = -2147024873;
    v4 = -2147024873;
    goto LABEL_16;
  }
  v12 = v4;
  if ( *((_DWORD *)this + 4) == 0 )
    goto LABEL_17;
  v13 = (const wchar_t **)((char *)this + 24);
  if ( *((_QWORD *)this + 3) == 0 && a2 == nullptr )
    return 1;
LABEL_18:
  if ( v12 >= 0 )
  {
    v14 = *v13;
    if ( *v13 == nullptr || *(_DWORD *)&v14[*((unsigned int *)this + 5)] == -272716322 )
    {
      if ( *((_DWORD *)this + 4) != 0 && v14 == nullptr )
        return 0;
    }
    else
    {
      *((_DWORD *)this + 2) = -2147024873;
    }
  }
  if ( a2 != nullptr )
  {
    if ( a4 != 0 )
    {
      if ( *((int *)this + 2) >= 0 )
      {
        if ( *v13 == nullptr || *(_DWORD *)&(*v13)[*((unsigned int *)this + 5)] == -272716322 )
        {
          v15 = *((_DWORD *)this + 4) == 0;
          v16 = *v13;
          if ( !v15 )
          {
LABEL_38:
            v17 = _wcsnicmp(v16, a2, v6);
LABEL_46:
            LOBYTE(v5) = v17 == 0;
            return v5;
          }
        }
        else
        {
          *((_DWORD *)this + 2) = -2147024873;
        }
      }
      v16 = &CBaseStringT<unsigned short>::m_EmptyString;
      goto LABEL_38;
    }
    if ( *((int *)this + 2) >= 0 )
    {
      if ( *v13 == nullptr || *(_DWORD *)&(*v13)[*((unsigned int *)this + 5)] == -272716322 )
      {
        v15 = *((_DWORD *)this + 4) == 0;
        v18 = *v13;
        if ( !v15 )
        {
LABEL_45:
          v17 = wcsncmp(v18, a2, v6);
          goto LABEL_46;
        }
      }
      else
      {
        *((_DWORD *)this + 2) = -2147024873;
      }
    }
    v18 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_45;
  }
  return 0;
}

// ==================== 0x18002c710: CBaseStringT<ushort>::SetLength(void) ====================
__int64 __fastcall CBaseStringT<unsigned short>::SetLength(CBaseStringT<unsigned short> *this)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // r8

  if ( *((int *)this + 2) >= 0 )
  {
    v2 = *((_QWORD *)this + 3);
    if ( v2 == 0 || *(_DWORD *)(v2 + 2LL * *((unsigned int *)this + 5)) == -272716322 )
    {
      v3 = *((_DWORD *)this + 5);
      LODWORD(v4) = 0;
      if ( v3 != 0 )
      {
        v4 = -1;
        *(_WORD *)(*((_QWORD *)this + 3) + 2LL * (unsigned int)(v3 - 1)) = 0;
        do
          ++v4;
        while ( *(_WORD *)(*((_QWORD *)this + 3) + 2 * v4) != 0 );
      }
      *(_WORD *)(*((_QWORD *)this + 3) + 2LL * (unsigned int)v4) = 0;
      *((_DWORD *)this + 4) = v4;
    }
    else
    {
      *((_DWORD *)this + 2) = -2147024873;
    }
  }
  return *((unsigned int *)this + 2);
}


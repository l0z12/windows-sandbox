// Binary: CmService.dll
// Group:  SP_RESILIENCY_INFO.c
// Functions: 3

// ==================== 0x1801a3ba0: SP_RESILIENCY_INFO::SetNumberOfColumns(_SC_MEDIA_TYPE) ====================
void __fastcall SP_RESILIENCY_INFO::SetNumberOfColumns(SP_RESILIENCY_INFO *this, int a2)
{
  int v2; // r9d
  int v3; // r8d
  int v4; // eax
  unsigned int v5; // r11d

  if ( *(_DWORD *)this == 3 )
  {
    v2 = *((_DWORD *)this + 3);
    v3 = *((_DWORD *)this + 1);
    v4 = 7;
    v5 = *((_DWORD *)this + 4);
    if ( a2 < 2 )
      v4 = 5;
    if ( v5 >= v2 * v4 + v3 - 1 )
      v5 = v2 * v4 + v3 - 1;
    *((_DWORD *)this + 4) = v5;
    if ( (((_BYTE)v5 + 1 - (_BYTE)v3 - (_BYTE)v2) & 1) != 0 )
      *((_DWORD *)this + 4) = v5 - 1;
  }
}

// ==================== 0x1801a3bfc: SP_RESILIENCY_INFO::SetNumberOfGroups(_SC_MEDIA_TYPE) ====================
void __fastcall SP_RESILIENCY_INFO::SetNumberOfGroups(SP_RESILIENCY_INFO *this, int a2)
{
  unsigned int v3; // ecx
  unsigned int v4; // r9d
  bool v5; // zf
  int v6; // r11d

  v3 = 6;
  if ( a2 < 2 )
    v3 = 4;
  v4 = 1;
  v5 = *(_DWORD *)this == 3;
  *((_DWORD *)this + 3) = 1;
  if ( v5 )
  {
    v6 = *((_DWORD *)this + 1);
    if ( v6 != 1 )
    {
      if ( (*((_DWORD *)this + 4) - v6 + 1) / (v3 + 1) > 1 )
        v4 = (*((_DWORD *)this + 4) - v6 + 1) / (v3 + 1);
      if ( v4 >= 7 * v6 / v3 )
        v4 = 7 * v6 / v3;
      *((_DWORD *)this + 3) = v4;
    }
  }
}

// ==================== 0x1801a3c5c: SP_RESILIENCY_INFO::Validate(uchar) ====================
__int64 __fastcall SP_RESILIENCY_INFO::Validate(SP_RESILIENCY_INFO *this, char a2)
{
  int v2; // r9d
  unsigned int v3; // r8d
  unsigned int v6; // r10d
  unsigned int v7; // edx
  unsigned int v8; // edi
  unsigned int v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // eax
  int v14; // ecx
  unsigned int v15; // eax
  int v16; // ecx

  v2 = *(_DWORD *)this;
  v3 = 0;
  if ( (unsigned int)(*(_DWORD *)this - 1) > 2 )
    return (unsigned int)-1058603005;
  v6 = *((_DWORD *)this + 1);
  if ( v6 >= (v2 == 3) )
  {
    v7 = 0;
    if ( v2 == 2 )
    {
      v7 = 7;
    }
    else if ( v2 == 3 )
    {
      v7 = 2;
    }
    if ( v6 <= v7 )
    {
      v8 = *((_DWORD *)this + 2);
      if ( v8 == 0 )
        return (unsigned int)-1058603001;
      v9 = 1;
      if ( (unsigned int)(v2 - 2) <= 1 )
        v9 = 8;
      if ( v8 > v9 )
        return (unsigned int)-1058603001;
      v10 = *((_DWORD *)this + 3);
      if ( v10 == -1 )
      {
        if ( a2 == 0 )
          goto LABEL_16;
        if ( v2 == 3 )
          goto LABEL_20;
      }
      if ( v10 == 0 )
        return (unsigned int)-1058602991;
LABEL_16:
      v11 = 1;
      if ( v2 == 3 && v6 > 1 )
        v11 = (7 * v6) >> 1;
      if ( v10 > v11 )
        return (unsigned int)-1058602991;
LABEL_20:
      v12 = *((_DWORD *)this + 4);
      if ( v12 == -1 && a2 != 0 )
        goto LABEL_35;
      v13 = 1;
      if ( v2 == 3 )
      {
        v14 = *((_DWORD *)this + 3);
        if ( v10 == -1 )
          v14 = 1;
        v13 = v14 + v6 - 1 + 2 * v14;
      }
      if ( v12 < v13 )
        return (unsigned int)-1058602998;
      v15 = 128;
      if ( v2 == 3 )
      {
        if ( v10 == -1 )
        {
          v10 = 1;
          if ( v6 > 1 )
            v10 = (7 * v6) >> 1;
        }
        v15 = v10 + 8 * v6 - 1;
      }
      if ( v12 > v15 )
        return (unsigned int)-1058602998;
      if ( v12 > 1 )
      {
LABEL_35:
        v16 = *((_DWORD *)this + 5);
        if ( (unsigned int)(v16 - 0x4000) > 0xFFC000 || ((v16 - 1) & v16) != 0 )
          return (unsigned int)-1058602999;
      }
      if ( v2 == 2 && v8 != v6 + 1 )
        return (unsigned int)-1058603001;
      return v3;
    }
  }
  return (unsigned int)-1058603002;
}


// Binary: vmuidevices.dll
// Group:  KeyCodex.c
// Functions: 3

// ==================== 0x180029530: KeyCodex::KeycodeToScancode(uchar,uchar,uchar (* *)[9],uchar (* *)[9]) ====================
unsigned __int8 __fastcall KeyCodex::KeycodeToScancode(
        KeyCodex *this,
        unsigned __int8 a2,
        char a3,
        unsigned __int8 (**a4)[9],
        unsigned __int8 (**a5)[9])
{
  unsigned __int8 *v5; // rdx
  unsigned __int8 *v6; // rcx

  if ( (unsigned __int8)(a2 - 3) > 0xDBu )
    return 0;
  if ( a2 == 44 )
  {
    a2 = 44;
    if ( a3 != 0 )
      a2 = 6;
  }
  v5 = (unsigned __int8 *)&unk_180088140 + 36 * a2 + 18 * *(unsigned __int8 *)this;
  v6 = v5 + 9;
  if ( *v5 == 0 && *v6 == 0 )
    return 0;
  if ( a4 != nullptr )
    *a4 = (unsigned __int8 (*)[9])v5;
  if ( a5 != nullptr )
    *a5 = (unsigned __int8 (*)[9])v6;
  return 1;
}

// ==================== 0x180029598: KeyCodex::RestoreState(void) ====================
unsigned __int8 __fastcall KeyCodex::RestoreState(KeyCodex *this)
{
  bool v1; // cf
  unsigned int v3; // ecx
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rdi
  unsigned __int8 v8; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int8 v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_BYTE *)this < 2u;
  v8 = 0;
  if ( !v1 )
    return 0;
  v3 = *((unsigned __int8 *)this + 25);
  if ( (unsigned __int8)v3 >= 9u )
    return 0;
  v4 = *(unsigned __int8 *)this;
  *((_BYTE *)this + 25) = 0;
  v5 = v3;
  v6 = 0;
  *((_QWORD *)this + 1) = qword_180093470[v4];
  while ( v6 < v5 )
  {
    if ( KeyCodex::TakeScanByte(this, *((_BYTE *)this + v6 + 16), &v8, &v9) == 0 || v8 != 0 )
      return 0;
    ++v6;
  }
  return 1;
}

// ==================== 0x180029620: KeyCodex::TakeScanByte(uchar,uchar *,uchar *) ====================
unsigned __int8 __fastcall KeyCodex::TakeScanByte(
        KeyCodex *this,
        unsigned __int8 a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4)
{
  unsigned int v4; // r11d
  unsigned __int8 *v5; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int8 v8; // dl
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v13; // rax

  v4 = a2;
  v5 = *((unsigned __int8 **)this + 1);
  if ( (unsigned __int8)v4 < *v5 || (unsigned __int8)v4 > v5[1] )
  {
    v13 = *(unsigned __int8 *)this;
    *((_BYTE *)this + 25) = 0;
    *((_QWORD *)this + 1) = qword_180093470[v13];
    return 0;
  }
  else
  {
    v7 = *((_QWORD *)v5 + 1) + 16 * (v4 - (unsigned __int64)*v5);
    v8 = 0;
    v9 = *(_QWORD *)(v7 + 8);
    if ( v9 != 0 )
    {
      v11 = *((unsigned __int8 *)this + 25);
      *((_QWORD *)this + 1) = v9;
      *((_BYTE *)this + v11 + 16) = v4;
      ++*((_BYTE *)this + 25);
    }
    else
    {
      v10 = *(unsigned __int8 *)this;
      *((_BYTE *)this + 25) = 0;
      *((_QWORD *)this + 1) = qword_180093470[v10];
      v8 = *(_BYTE *)v7;
      *a4 = *(_BYTE *)(v7 + 1);
    }
    *a3 = v8;
    return 1;
  }
}


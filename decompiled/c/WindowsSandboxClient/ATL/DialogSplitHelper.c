// Binary: WindowsSandboxClient.exe
// Group:  ATL/DialogSplitHelper.c
// Functions: 3

// ==================== 0x14000f6f4: ATL::_DialogSplitHelper::FindFirstDlgItem(DLGTEMPLATE const *) ====================
static DLGITEMTEMPLATE *__fastcall ATL::_DialogSplitHelper::FindFirstDlgItem(DLGTEMPLATE *a1)
{
  __int64 v1; // rax
  __int16 *p_y; // rdx
  __int64 v3; // r8
  __int16 *v4; // rcx
  __int16 v5; // ax
  __int16 v6; // ax
  __int16 v7; // ax
  __int16 v8; // ax

  if ( HIWORD(a1->style) == 0xFFFF )
  {
    v1 = 26;
    p_y = &a1->y;
    v3 = 6;
  }
  else
  {
    v1 = 18;
    p_y = (__int16 *)a1;
    v3 = 2;
  }
  v4 = (__int16 *)((char *)a1 + v1);
  if ( *v4 == -1 )
  {
    v4 += 2;
  }
  else
  {
    do
      v5 = *v4++;
    while ( v5 != 0 );
  }
  if ( *v4 == -1 )
  {
    v4 += 2;
  }
  else
  {
    do
      v6 = *v4++;
    while ( v6 != 0 );
  }
  do
    v7 = *v4++;
  while ( v7 != 0 );
  if ( (*(_BYTE *)p_y & 0x40) != 0 )
  {
    v4 = (__int16 *)((char *)v4 + v3);
    do
      v8 = *v4++;
    while ( v8 != 0 );
  }
  return (DLGITEMTEMPLATE *)(((unsigned __int64)v4 + 3) & 0xFFFFFFFFFFFFFFFCuLL);
}

// ==================== 0x140012474: ATL::_DialogSplitHelper::ParseInitData(IStream *,wchar_t * *) ====================
// Hidden C++ exception states: #wind=1
static __int64 __fastcall ATL::_DialogSplitHelper::ParseInitData(IStream *a1, wchar_t **a2)
{
  __int64 result; // rax
  OLECHAR *v5; // rax
  OLECHAR *v6; // rbx
  int v7; // esi
  bool v8; // zf
  unsigned int v9; // ecx
  unsigned int v10; // edx
  __int64 v11; // r8
  _WORD v12[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  UINT ui; // [rsp+38h] [rbp-C8h] BYREF
  OLECHAR *v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v17[1008]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = nullptr;
  if ( a1 == nullptr )
    return 0;
  v13 = 0;
  v12[0] = 0;
  result = (*(__int64 (__fastcall **)(IStream *, _WORD *, __int64, int *))(*(_QWORD *)a1 + 24LL))(a1, v12, 2, &v13);
  if ( (int)result >= 0 )
  {
    v16 = 0;
    result = (*(__int64 (__fastcall **)(IStream *, int *, __int64, int *))(*(_QWORD *)a1 + 24LL))(a1, &v16, 4, &v13);
    if ( (int)result >= 0 )
    {
      ui = 0;
      result = (*(__int64 (__fastcall **)(IStream *, UINT *, __int64, int *))(*(_QWORD *)a1 + 24LL))(a1, &ui, 4, &v13);
      if ( (int)result >= 0 )
      {
        if ( ui != 0 )
        {
          v5 = SysAllocStringLen(nullptr, ui);
          v6 = v5;
          v15 = v5;
          if ( v5 == nullptr )
            ATL::AtlThrowImpl(-2147024882);
          if ( SysStringLen(v5) == 0 )
          {
            v7 = -2147024882;
LABEL_10:
            SysFreeString(v6);
            return (unsigned int)v7;
          }
          memset_0(v6, 0, 2LL * (ui + 1));
          v7 = (*(__int64 (__fastcall **)(IStream *, OLECHAR *, _QWORD, int *))(*(_QWORD *)a1 + 24LL))(
                 a1,
                 v6,
                 2 * ui,
                 &v13);
          if ( v7 < 0 )
            goto LABEL_10;
          *a2 = v6;
          SysFreeString(nullptr);
        }
        if ( (unsigned __int16)(v12[0] - 890) <= 1u )
        {
          LODWORD(v15) = 0;
          result = (*(__int64 (__fastcall **)(IStream *, OLECHAR **, __int64, int *))(*(_QWORD *)a1 + 24LL))(
                     a1,
                     &v15,
                     4,
                     &v13);
          if ( (int)result < 0 )
            return result;
          v8 = (_DWORD)v15 == 4;
          v9 = (_DWORD)v15 - 4;
          LODWORD(v15) = (_DWORD)v15 - 4;
          if ( !v8 )
          {
            v10 = v9;
            do
            {
              v11 = 1000;
              if ( v9 < 0x3E8 )
                v11 = v10;
              (*(void (__fastcall **)(IStream *, _BYTE *, __int64, int *))(*(_QWORD *)a1 + 24LL))(a1, v17, v11, &v13);
              v8 = (_DWORD)v15 == v13;
              v9 = (_DWORD)v15 - v13;
              LODWORD(v15) = v9;
              v10 = v9;
            }
            while ( !v8 );
          }
        }
        else if ( v12[0] != 886 )
        {
          return 2147500037LL;
        }
        return 0;
      }
    }
  }
  return result;
}

// ==================== 0x1400229d4: ATL::_DialogSplitHelper::SplitDialogTemplate(DLGTEMPLATE *,uchar *) ====================
static DLGTEMPLATE *__fastcall ATL::_DialogSplitHelper::SplitDialogTemplate(DLGTEMPLATE *Source, unsigned __int8 *a2)
{
  DLGITEMTEMPLATE *FirstDlgItem; // rax
  __int16 style_high; // r12
  DLGITEMTEMPLATE *v5; // r13
  rsize_t v6; // rsi
  __int64 v7; // rax
  SIZE_T v8; // rbp
  unsigned __int64 v9; // r8
  int v10; // r14d
  int v11; // r10d
  unsigned int v12; // eax
  __int64 i; // r9
  _WORD *v14; // r11
  __int64 v15; // rcx
  __int16 *v16; // rcx
  __int16 v17; // ax
  __int16 v18; // ax
  unsigned __int16 v19; // ax
  _WORD *v20; // r13
  _WORD *v21; // r15
  _WORD *v22; // rdi
  errno_t v23; // eax
  rsize_t v24; // rax
  char *v25; // r15
  rsize_t v26; // rbp
  __int64 v27; // rcx
  _WORD *v28; // rdx
  __int16 *v29; // rcx
  __int16 v30; // ax
  __int16 v31; // ax
  unsigned __int16 v32; // ax
  unsigned __int64 v33; // rsi
  unsigned __int64 v34; // rbx
  errno_t v35; // eax
  rsize_t v36; // rax
  _WORD *v37; // rax
  int v39; // [rsp+68h] [rbp+10h]
  DLGITEMTEMPLATE *Sourcea; // [rsp+70h] [rbp+18h]

  FirstDlgItem = ATL::_DialogSplitHelper::FindFirstDlgItem(Source);
  style_high = HIWORD(Source->style);
  v5 = FirstDlgItem;
  Sourcea = FirstDlgItem;
  v6 = (char *)FirstDlgItem - (char *)Source;
  v7 = 16;
  v8 = v6;
  v9 = (unsigned __int64)v5;
  if ( style_high != -1 )
    v7 = 8;
  v10 = 0;
  v11 = 0;
  v12 = *(unsigned __int16 *)((char *)&Source->style + v7);
  v39 = v12;
  if ( v12 == 0 )
    return Source;
  for ( i = v12; i != 0; --i )
  {
    v14 = (_WORD *)(v9 + 18);
    v15 = 24;
    if ( style_high != -1 )
      v15 = 18;
    v16 = (__int16 *)(v9 + v15);
    if ( *v16 == -1 )
    {
      v16 += 2;
    }
    else
    {
      do
        v17 = *v16++;
      while ( v17 != 0 );
    }
    if ( *v16 == -1 )
    {
      v16 += 2;
    }
    else
    {
      do
        v18 = *v16++;
      while ( v18 != 0 );
    }
    v19 = *v16;
    if ( *v16 != 0 && style_high != -1 )
      v19 -= 2;
    if ( style_high == -1 )
      v14 = (_WORD *)(v9 + 24);
    if ( *v14 == 123 )
      v11 = 1;
    else
      v8 += (((unsigned __int64)v16 + v19 + 5) & 0xFFFFFFFFFFFFFFFCuLL) - v9;
    v9 = ((unsigned __int64)v16 + v19 + 5) & 0xFFFFFFFFFFFFFFFCuLL;
  }
  v20 = Sourcea;
  if ( v11 == 0 )
    return Source;
  v21 = GlobalAlloc(0, v8);
  v22 = v21;
  v23 = memcpy_s_0(v21, v8, Source, v6);
  if ( v23 != 0 )
  {
    if ( v23 == 12 )
LABEL_59:
      ATL::AtlThrowImpl(-2147024882);
    if ( v23 == 22 || v23 == 34 )
LABEL_58:
      ATL::AtlThrowImpl(-2147024809);
    if ( v23 != 80 )
      goto LABEL_60;
  }
  v24 = v8;
  v25 = (char *)v21 + v6;
  v26 = v8 - v6;
  if ( v26 > v24 )
LABEL_60:
    ATL::AtlThrowImpl(-2147467259);
  if ( v22[1] == 0xFFFF )
    v22[8] = 0;
  else
    v22[4] = 0;
  do
  {
    v27 = 12;
    v28 = v20 + 9;
    if ( style_high != -1 )
      v27 = 9;
    v29 = &v20[v27];
    if ( *v29 == -1 )
    {
      v29 += 2;
    }
    else
    {
      do
        v30 = *v29++;
      while ( v30 != 0 );
    }
    if ( *v29 == -1 )
    {
      v29 += 2;
    }
    else
    {
      do
        v31 = *v29++;
      while ( v31 != 0 );
    }
    v32 = *v29;
    if ( *v29 != 0 && style_high != -1 )
      v32 -= 2;
    v33 = ((unsigned __int64)v29 + v32 + 5) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( style_high == -1 )
      v28 = v20 + 12;
    if ( *v28 != 123 )
    {
      v34 = v33 - (_QWORD)v20;
      v35 = memcpy_s_0(v25, v26, v20, v33 - (_QWORD)v20);
      if ( v35 != 0 )
      {
        if ( v35 == 12 )
          goto LABEL_59;
        if ( v35 == 22 || v35 == 34 )
          goto LABEL_58;
        if ( v35 != 80 )
          goto LABEL_60;
      }
      v36 = v26;
      v25 += v34;
      v26 -= v34;
      if ( v26 > v36 )
        goto LABEL_60;
      v37 = v22 + 8;
      if ( v22[1] != 0xFFFF )
        v37 = v22 + 4;
      ++*v37;
    }
    ++v10;
    v20 = (_WORD *)v33;
  }
  while ( v10 < v39 );
  return (DLGTEMPLATE *)v22;
}


// Binary: rdpcorets.dll
// Group:  CPalettePacker.c
// Functions: 1

// ==================== 0x180154c80: CPalettePacker::EncodePalette(void * *,HPALETTE__ *) ====================
__int64 __fastcall CPalettePacker::EncodePalette(CPalettePacker *this, void **a2, HPALETTE a3)
{
  PVOID *v5; // rax
  unsigned int CurrentThreadActivityIdPrefix; // eax
  unsigned __int16 v7; // cx
  int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // eax
  HGLOBAL v12; // rax
  struct tagPALETTEENTRY *v13; // rax
  UINT PaletteEntries; // ebx
  PVOID *v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // eax
  signed int v18; // ebx
  signed int LastError; // eax
  CPalettePacker *v21; // [rsp+50h] [rbp+8h] BYREF

  v21 = this;
  *a2 = nullptr;
  LOWORD(v21) = 0;
  if ( GetObjectW(a3, 2, &v21) != 0 )
  {
    v7 = (unsigned __int16)v21;
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  else
  {
    v5 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        10,
        &WPP_e1e4df426ec7323cceab6958fb61bb06_Traceguids,
        CurrentThreadActivityIdPrefix);
      v5 = (PVOID *)WPP_GLOBAL_Control;
    }
    v7 = 256;
    LOWORD(v21) = 256;
  }
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 5u )
  {
    v8 = v7;
    v9 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 11, &WPP_e1e4df426ec7323cceab6958fb61bb06_Traceguids, v9, v8);
    v7 = (unsigned __int16)v21;
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v10 = 4 * v7;
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 5u )
  {
    v11 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 12, &WPP_e1e4df426ec7323cceab6958fb61bb06_Traceguids, v11, v10);
  }
  v12 = GlobalAlloc(0x42u, v10);
  *a2 = v12;
  if ( v12 == nullptr )
    goto LABEL_31;
  v13 = (struct tagPALETTEENTRY *)GlobalLock(v12);
  if ( v13 == nullptr )
    goto LABEL_31;
  PaletteEntries = GetPaletteEntries(a3, 0, (unsigned __int16)v21, v13);
  v15 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v16 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13,
      &WPP_e1e4df426ec7323cceab6958fb61bb06_Traceguids,
      v16,
      PaletteEntries);
    v15 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( PaletteEntries != 0 )
  {
    v18 = 0;
  }
  else
  {
    if ( v15 != &WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 1) != 0 && *((_BYTE *)v15 + 25) >= 2u )
    {
      v17 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 14, &WPP_e1e4df426ec7323cceab6958fb61bb06_Traceguids, v17);
    }
    v18 = -2147467259;
  }
  if ( !GlobalUnlock(*a2) && GetLastError() != 0 )
  {
LABEL_31:
    LastError = GetLastError();
    v18 = LastError;
    if ( LastError > 0 )
      v18 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( v18 < 0 && *a2 != nullptr )
  {
    GlobalFree(*a2);
    *a2 = nullptr;
  }
  return (unsigned int)v18;
}


// Binary: rdpcorets.dll
// Group:  CFileNamePacker.c
// Functions: 1

// ==================== 0x18014e6ac: CFileNamePacker::EncodeFileName(void * *,void *,int,CRdrFileTransfer *) ====================
__int64 __fastcall CFileNamePacker::EncodeFileName(
        CFileNamePacker *this,
        void **a2,
        void *a3,
        unsigned int a4,
        CRdrFileTransfer *a5)
{
  void *v7; // rdi
  void *lpWideCharStr; // rsi
  CFileNamePacker *v9; // rcx
  signed int IsValidFileName; // ebx
  size_t v11; // r14
  unsigned int CurrentThreadActivityIdPrefix; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  void *v15; // rax
  unsigned int v16; // eax
  int v17; // edx
  unsigned int v18; // eax
  CRdrFileTransfer *v19; // r14
  unsigned int v20; // eax
  void *v21; // rax
  signed int LastError; // eax
  signed int v23; // eax
  void *Src; // [rsp+30h] [rbp-38h] BYREF
  size_t Size[6]; // [rsp+38h] [rbp-30h] BYREF
  int v28; // [rsp+78h] [rbp+10h] BYREF
  void *v29; // [rsp+80h] [rbp+18h]

  v29 = a3;
  *a2 = nullptr;
  Src = nullptr;
  Size[0] = 0;
  v7 = a3;
  v28 = 0;
  lpWideCharStr = nullptr;
  IsValidFileName = CGlobalMemory::LockGlobalMemory(&Src, Size, a3);
  if ( IsValidFileName >= 0 )
  {
    v11 = Size[0];
    IsValidFileName = CFileNamePacker::IsValidFileName(v9, &v28, (unsigned __int8 *)Src, Size[0], a4);
    if ( IsValidFileName < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          11,
          &WPP_3f1f3f260a2538d2c19c6af8ffd680c0_Traceguids,
          CurrentThreadActivityIdPrefix,
          IsValidFileName);
      }
      goto LABEL_43;
    }
    if ( v28 == 0 )
    {
      IsValidFileName = -2092629015;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12, &WPP_3f1f3f260a2538d2c19c6af8ffd680c0_Traceguids, v13);
      }
      goto LABEL_43;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v14 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13, &WPP_3f1f3f260a2538d2c19c6af8ffd680c0_Traceguids, v14);
    }
    if ( a4 != 0 )
    {
      v15 = (void *)TSAlloc(v11 + 2);
      lpWideCharStr = v15;
      if ( v15 == nullptr )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v16 = RdpWppGetCurrentThreadActivityIdPrefix();
          v17 = 14;
LABEL_22:
          WPP_SF_Ds(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            v17,
            (unsigned int)&WPP_3f1f3f260a2538d2c19c6af8ffd680c0_Traceguids,
            v16,
            (__int64)"WCHAR[]");
        }
LABEL_23:
        IsValidFileName = -2147024882;
LABEL_43:
        v7 = v29;
        goto LABEL_44;
      }
      memset_0(v15, 0, v11 + 2);
      memcpy_0(lpWideCharStr, Src, v11);
      goto LABEL_25;
    }
    v21 = (void *)TSAlloc(2 * v11 + 2);
    lpWideCharStr = v21;
    if ( v21 == nullptr )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v16 = RdpWppGetCurrentThreadActivityIdPrefix();
      v17 = 15;
      goto LABEL_22;
    }
    memset_0(v21, 0, 2 * v11 + 2);
    if ( MultiByteToWideChar(0, 0, (LPCCH)Src, -1, (LPWSTR)lpWideCharStr, v11 + 1) > 0 )
    {
LABEL_25:
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v18 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_DS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          16,
          (unsigned int)&WPP_3f1f3f260a2538d2c19c6af8ffd680c0_Traceguids,
          v18,
          (__int64)lpWideCharStr);
      }
      v19 = a5;
      IsValidFileName = CRdrFileTransfer::CopyFileNameToTempPath(a5, (unsigned __int16 *)lpWideCharStr);
      if ( IsValidFileName >= 0 )
      {
        IsValidFileName = (*(__int64 (__fastcall **)(CFileNamePacker *, void **, void *, _QWORD, __int64))(*(_QWORD *)this + 24LL))(
                            this,
                            a2,
                            lpWideCharStr,
                            a4,
                            (__int64)v19 + 572);
      }
      else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v20 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          17,
          (unsigned int)&WPP_3f1f3f260a2538d2c19c6af8ffd680c0_Traceguids,
          v20,
          (__int64)"CopyFileNameToTempPath failed!",
          IsValidFileName);
      }
      goto LABEL_43;
    }
    LastError = GetLastError();
    v7 = v29;
    IsValidFileName = LastError;
    if ( LastError > 0 )
      IsValidFileName = (unsigned __int16)LastError | 0x80070000;
  }
LABEL_44:
  if ( Src != nullptr && !GlobalUnlock(v7) && GetLastError() != 0 )
  {
    v23 = GetLastError();
    IsValidFileName = v23;
    if ( v23 > 0 )
      IsValidFileName = (unsigned __int16)v23 | 0x80070000;
  }
  if ( lpWideCharStr != nullptr )
    TSFree(lpWideCharStr);
  if ( IsValidFileName < 0 && *a2 != nullptr )
  {
    GlobalFree(*a2);
    *a2 = nullptr;
  }
  return (unsigned int)IsValidFileName;
}


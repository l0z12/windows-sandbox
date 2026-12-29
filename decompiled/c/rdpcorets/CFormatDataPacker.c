// Binary: rdpcorets.dll
// Group:  CFormatDataPacker.c
// Functions: 1

// ==================== 0x18014c828: CFormatDataPacker::EncodeFormatData(void * *,int *,ulong,void *) ====================
__int64 __fastcall CFormatDataPacker::EncodeFormatData(CHdropPacker **this, void **a2, int *a3, int a4, HPALETTE hMem)
{
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v10; // ebx
  unsigned int v11; // eax
  int v12; // edx
  const char *v13; // rcx
  unsigned int v14; // eax
  PVOID *v15; // rax
  unsigned int v16; // eax
  CRdrFileTransfer *v17; // r9
  unsigned int v18; // eax
  __int64 v19; // rdx
  CClipFormatTypes *v20; // rcx
  CClipFormatTypes *v21; // rcx
  unsigned int v22; // eax
  int *v23; // r12
  signed int LastError; // eax
  int v25; // ebx
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // r13d
  PVOID *v30; // rcx
  unsigned int v31; // eax
  const wchar_t *v32; // rcx

  *a2 = nullptr;
  *a3 = 0;
  if ( a4 == 9 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        13,
        &WPP_35388d02b2cb32d569d5bfa31caa89e3_Traceguids,
        CurrentThreadActivityIdPrefix);
    }
    v10 = CPalettePacker::EncodePalette((CPalettePacker *)this, a2, hMem);
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = RdpWppGetCurrentThreadActivityIdPrefix();
        v12 = 14;
        v13 = "EncodePalette failed!";
LABEL_11:
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v12,
          (unsigned int)&WPP_35388d02b2cb32d569d5bfa31caa89e3_Traceguids,
          v11,
          (__int64)v13,
          v10);
        return (unsigned int)v10;
      }
      return (unsigned int)v10;
    }
LABEL_84:
    *a3 = 1;
    return (unsigned int)v10;
  }
  if ( a4 != 3 )
  {
    if ( a4 == 15 )
    {
      v15 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v16 = RdpWppGetCurrentThreadActivityIdPrefix();
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 17, &WPP_35388d02b2cb32d569d5bfa31caa89e3_Traceguids, v16);
        v15 = (PVOID *)WPP_GLOBAL_Control;
      }
      v17 = *(this + 10);
      if ( v17 != nullptr )
      {
        v10 = CHdropPacker::EncodeHdrop(*(this + 8), a2, hMem, v17);
        if ( v10 < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = RdpWppGetCurrentThreadActivityIdPrefix();
            v12 = 18;
            v13 = "EncodeHdrop failed!";
            goto LABEL_11;
          }
          return (unsigned int)v10;
        }
        goto LABEL_84;
      }
      if ( v15 != &WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 1) != 0 && *((_BYTE *)v15 + 25) >= 2u )
      {
        v18 = RdpWppGetCurrentThreadActivityIdPrefix();
        v19 = 19;
LABEL_89:
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v19, &WPP_35388d02b2cb32d569d5bfa31caa89e3_Traceguids, v18);
      }
    }
    else
    {
      if ( a4 != CClipFormatTypes::FileNameW((CClipFormatTypes *)this) && a4 != CClipFormatTypes::FileNameA(v20) )
      {
        if ( a4 == CClipFormatTypes::PreferredDropEffect(v20) )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v22 = RdpWppGetCurrentThreadActivityIdPrefix();
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 23, &WPP_35388d02b2cb32d569d5bfa31caa89e3_Traceguids, v22);
          }
          if ( GlobalSize(hMem) < 4 )
            return (unsigned int)-2147418113;
          v23 = (int *)GlobalLock(hMem);
          if ( v23 == nullptr )
            goto LABEL_47;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v25 = *v23;
            v26 = RdpWppGetCurrentThreadActivityIdPrefix();
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              24,
              &WPP_35388d02b2cb32d569d5bfa31caa89e3_Traceguids,
              v26,
              v25);
          }
          *v23 = 1;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v27 = RdpWppGetCurrentThreadActivityIdPrefix();
            WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 25, &WPP_35388d02b2cb32d569d5bfa31caa89e3_Traceguids, v27, 1);
          }
          if ( !GlobalUnlock(hMem) && GetLastError() != 0 )
          {
LABEL_47:
            LastError = GetLastError();
            v10 = LastError;
            if ( LastError > 0 )
              return (unsigned __int16)LastError | 0x80070000;
            return (unsigned int)v10;
          }
          *a2 = hMem;
        }
        else
        {
          if ( a4 == CClipFormatTypes::ZoneIdentifier(v21) )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              v28 = RdpWppGetCurrentThreadActivityIdPrefix();
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 26, &WPP_35388d02b2cb32d569d5bfa31caa89e3_Traceguids, v28);
            }
            v10 = CZoneIDFilter::FilterZoneID((CZoneIDFilter *)(this + 7), a2, a3, hMem);
            if ( v10 < 0
              && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v11 = RdpWppGetCurrentThreadActivityIdPrefix();
              v12 = 27;
              v13 = "FilterZoneID failed!";
              goto LABEL_11;
            }
            return (unsigned int)v10;
          }
          *a2 = hMem;
        }
        *a3 = 0;
        return 0;
      }
      v29 = CClipFormatTypes::FileNameW(v20);
      v30 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v31 = RdpWppGetCurrentThreadActivityIdPrefix();
        v32 = L"FileNameW";
        if ( a4 != v29 )
          v32 = L"FileNameA";
        WPP_SF_DS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          20,
          (unsigned int)&WPP_35388d02b2cb32d569d5bfa31caa89e3_Traceguids,
          v31,
          (__int64)v32);
        v30 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( *(this + 10) != nullptr )
      {
        v10 = CFileNamePacker::EncodeFileName(*(this + 9), a2, hMem, a4 == v29, *(this + 10));
        if ( v10 < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = RdpWppGetCurrentThreadActivityIdPrefix();
            v12 = 21;
            v13 = "EncodeFileName failed!";
            goto LABEL_11;
          }
          return (unsigned int)v10;
        }
        goto LABEL_84;
      }
      if ( v30 != &WPP_GLOBAL_Control && (*((_BYTE *)v30 + 28) & 1) != 0 && *((_BYTE *)v30 + 25) >= 2u )
      {
        v18 = RdpWppGetCurrentThreadActivityIdPrefix();
        v19 = 22;
        goto LABEL_89;
      }
    }
    return (unsigned int)-2147467261;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v14 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 15, &WPP_35388d02b2cb32d569d5bfa31caa89e3_Traceguids, v14);
  }
  v10 = CMetaFilePacker::EncodeMetaFile((CMetaFilePacker *)this, a2, hMem);
  if ( v10 >= 0 )
    goto LABEL_84;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v11 = RdpWppGetCurrentThreadActivityIdPrefix();
    v12 = 16;
    v13 = "EncodeMetaFile failed!";
    goto LABEL_11;
  }
  return (unsigned int)v10;
}


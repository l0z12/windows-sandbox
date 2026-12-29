// Binary: rdpcorets.dll
// Group:  CHdropPacker.c
// Functions: 1

// ==================== 0x18014dccc: CHdropPacker::EncodeHdrop(void * *,void *,CRdrFileTransfer *) ====================
__int64 __fastcall CHdropPacker::EncodeHdrop(CHdropPacker *this, void **a2, void *a3, CRdrFileTransfer *a4)
{
  signed int IsValidHdrop; // ebx
  unsigned int v9; // eax
  int v10; // edx
  const char *v11; // rcx
  unsigned int v12; // eax
  unsigned int CurrentThreadActivityIdPrefix; // eax
  signed int LastError; // eax
  _DROPFILES *v16; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v17[4]; // [rsp+38h] [rbp-20h] BYREF
  int v18; // [rsp+68h] [rbp+10h] BYREF

  *a2 = nullptr;
  v16 = nullptr;
  v17[0] = 0;
  v18 = 0;
  IsValidHdrop = CGlobalMemory::LockGlobalMemory((void **)&v16, v17, a3);
  if ( IsValidHdrop >= 0 )
  {
    IsValidHdrop = CHdropData::IsValidHdrop(&v18, v16, v17[0]);
    if ( IsValidHdrop >= 0 )
    {
      if ( v18 != 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            14,
            &WPP_5a7d8ebfbaa233d46a9042a7652bd3d4_Traceguids,
            CurrentThreadActivityIdPrefix);
        }
        IsValidHdrop = CRdrFileTransfer::CopyHdropToTempPath(a4, v16, v17[0]);
        if ( IsValidHdrop >= 0 )
        {
          IsValidHdrop = (*(__int64 (__fastcall **)(CHdropPacker *, void **, void *, _DROPFILES *, char *))(*(_QWORD *)this + 24LL))(
                           this,
                           a2,
                           a3,
                           v16,
                           (char *)a4 + 572);
          if ( IsValidHdrop < 0
            && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = RdpWppGetCurrentThreadActivityIdPrefix();
            v10 = 16;
            v11 = "RemapDropFilesForRequest failed!";
            goto LABEL_30;
          }
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = RdpWppGetCurrentThreadActivityIdPrefix();
          v10 = 15;
          v11 = "CopyFileNameToTempPath failed!";
          goto LABEL_30;
        }
      }
      else
      {
        IsValidHdrop = -2092629015;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v12 = RdpWppGetCurrentThreadActivityIdPrefix();
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13, &WPP_5a7d8ebfbaa233d46a9042a7652bd3d4_Traceguids, v12);
        }
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = RdpWppGetCurrentThreadActivityIdPrefix();
      v10 = 12;
      v11 = "IsValidHdrop failed!";
      goto LABEL_30;
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = RdpWppGetCurrentThreadActivityIdPrefix();
    v10 = 11;
    v11 = "LockGlobalMemory failed!";
LABEL_30:
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v10,
      (unsigned int)&WPP_5a7d8ebfbaa233d46a9042a7652bd3d4_Traceguids,
      v9,
      (__int64)v11,
      IsValidHdrop);
  }
  if ( v16 != nullptr && !GlobalUnlock(a3) && GetLastError() != 0 )
  {
    LastError = GetLastError();
    IsValidHdrop = LastError;
    if ( LastError > 0 )
      IsValidHdrop = (unsigned __int16)LastError | 0x80070000;
  }
  if ( IsValidHdrop < 0 && *a2 != nullptr )
  {
    GlobalFree(*a2);
    *a2 = nullptr;
  }
  return (unsigned int)IsValidHdrop;
}


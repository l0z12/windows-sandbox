// Binary: rdpcorets.dll
// Group:  CMetaFilePacker.c
// Functions: 1

// ==================== 0x1801551ec: CMetaFilePacker::EncodeMetaFile(void * *,void *) ====================
__int64 __fastcall CMetaFilePacker::EncodeMetaFile(CMetaFilePacker *this, void **a2, void *a3)
{
  HMETAFILE v3; // rbp
  _DWORD *v6; // r14
  unsigned int v7; // edi
  int v8; // ebx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  HMETAFILE *v10; // rdi
  signed int LastError; // eax
  HDC MetaFileW; // rax
  HDC v13; // rsi
  signed int v14; // eax
  signed int v15; // eax
  HMETAFILE v16; // rax
  UINT MetaFileBits; // eax
  UINT v18; // esi
  HGLOBAL v19; // rax
  _DWORD *v20; // rax
  signed int v21; // eax
  signed int v22; // eax
  signed int v23; // eax

  v3 = nullptr;
  *a2 = nullptr;
  v6 = nullptr;
  if ( GlobalSize(a3) >= 0x18 )
  {
    v10 = (HMETAFILE *)GlobalLock(a3);
    if ( v10 == nullptr )
    {
      LastError = GetLastError();
      v7 = LastError;
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_35;
    }
    MetaFileW = CreateMetaFileW(nullptr);
    v13 = MetaFileW;
    if ( MetaFileW == nullptr )
      goto LABEL_10;
    if ( !PlayMetaFile(MetaFileW, v10[2]) )
    {
      v15 = GetLastError();
      v7 = v15;
      if ( v15 > 0 )
        v7 = (unsigned __int16)v15 | 0x80070000;
      CloseMetaFile(v13);
      goto LABEL_22;
    }
    v16 = CloseMetaFile(v13);
    v3 = v16;
    if ( v16 == nullptr )
      goto LABEL_10;
    MetaFileBits = GetMetaFileBitsEx(v16, 0, nullptr);
    v18 = MetaFileBits;
    if ( MetaFileBits == 0 )
      goto LABEL_10;
    v19 = GlobalAlloc(0x42u, MetaFileBits + 12LL);
    *a2 = v19;
    if ( v19 != nullptr
      && (v20 = GlobalLock(v19), v6 = v20, v20 != nullptr)
      && (*v20 = *(_DWORD *)v10,
          v20[1] = *((_DWORD *)v10 + 1),
          v20[2] = *((_DWORD *)v10 + 2),
          GetMetaFileBitsEx(v3, v18, v20 + 3) != 0) )
    {
      v7 = 0;
    }
    else
    {
LABEL_10:
      v14 = GetLastError();
      v7 = v14;
      if ( v14 > 0 )
        v7 = (unsigned __int16)v14 | 0x80070000;
    }
LABEL_22:
    if ( !GlobalUnlock(a3) && GetLastError() != 0 )
    {
      v21 = GetLastError();
      v7 = v21;
      if ( v21 > 0 )
        v7 = (unsigned __int16)v21 | 0x80070000;
    }
    if ( v3 != nullptr && !DeleteMetaFile(v3) )
    {
      v22 = GetLastError();
      v7 = v22;
      if ( v22 > 0 )
        v7 = (unsigned __int16)v22 | 0x80070000;
    }
    if ( v6 != nullptr && !GlobalUnlock(*a2) && GetLastError() != 0 )
    {
      v23 = GetLastError();
      v7 = v23;
      if ( v23 > 0 )
        v7 = (unsigned __int16)v23 | 0x80070000;
    }
LABEL_35:
    if ( (v7 & 0x80000000) == 0 )
      return v7;
    goto LABEL_36;
  }
  v7 = 0x80070057;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = GlobalSize(a3);
    CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DdD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      &WPP_3d26ebc3efb0365bdc62bf2d6cb174ee_Traceguids,
      CurrentThreadActivityIdPrefix,
      24,
      v8);
  }
LABEL_36:
  if ( *a2 != nullptr )
  {
    GlobalFree(*a2);
    *a2 = nullptr;
  }
  return v7;
}


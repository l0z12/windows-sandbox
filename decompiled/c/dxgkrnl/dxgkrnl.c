// Binary: dxgkrnl.sys
// Group:  dxgkrnl.c
// Functions: 108

// ==================== 0x140015360: NtQueryCompositionSurfaceHDRMetaData ====================
__int64 __fastcall NtQueryCompositionSurfaceHDRMetaData(
        struct CCompositionSurface *a1,
        void *Src,
        void *a3,
        unsigned __int64 a4,
        void *a5)
{
  int HDRMetaDataType; // ebx
  PVOID v9; // rsi
  __int64 v10; // rcx
  __int64 Win32kImportTable; // rax
  __int64 v12; // rcx
  char v13; // r8
  CCompositionSurface *v14; // r14
  size_t v15; // r8
  int v17; // eax
  struct CCompositionSurface *v18; // [rsp+20h] [rbp-D8h] BYREF
  int Srca; // [rsp+28h] [rbp-D0h] BYREF
  int v20; // [rsp+2Ch] [rbp-CCh]
  PVOID Object; // [rsp+30h] [rbp-C8h] BYREF
  PVOID v22; // [rsp+38h] [rbp-C0h]
  void *v23; // [rsp+40h] [rbp-B8h]
  void *v24; // [rsp+48h] [rbp-B0h]
  void *v25; // [rsp+50h] [rbp-A8h]
  _BYTE v26[80]; // [rsp+60h] [rbp-98h] BYREF

  v23 = a3;
  v18 = a1;
  v24 = a3;
  v25 = a5;
  HDRMetaDataType = 0;
  v9 = nullptr;
  v22 = nullptr;
  Srca = 0;
  memset(v26, 0, 0x48u);
  if ( Src != nullptr )
  {
    Object = nullptr;
    RtlCopyFromUser(&Object, Src, 8u);
    v9 = Object;
    v22 = Object;
  }
  else
  {
    HDRMetaDataType = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( HDRMetaDataType >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable(v10);
    if ( (*(unsigned int (__fastcall **)(__int64))(Win32kImportTable + 624))(v12) == 0 )
      HDRMetaDataType = -1073741790;
    if ( HDRMetaDataType >= 0 )
    {
      Object = nullptr;
      HDRMetaDataType = CompositionSurfaceObject::ResolveHandle(a1, 1u, v13, (CompositionSurfaceObject **)&Object);
      if ( HDRMetaDataType >= 0 )
      {
        v18 = nullptr;
        HDRMetaDataType = CompositionSurfaceObject::LockForRead((CompositionSurfaceObject *)Object, &v18);
        if ( HDRMetaDataType < 0 )
        {
LABEL_11:
          ObfDereferenceObject(Object);
          goto LABEL_12;
        }
        v14 = v18;
        HDRMetaDataType = CCompositionSurface::GetHDRMetaDataType(
                            v18,
                            (unsigned __int64)v9,
                            (DXGI_HDR_METADATA_TYPE *)&Srca);
        if ( HDRMetaDataType >= 0 && Srca != 0 )
        {
          if ( Srca == 1 )
          {
            v18 = nullptr;
            HDRMetaDataType = CCompositionSurface::FindBuffer(v14, (unsigned __int64)v9, &v18);
            if ( HDRMetaDataType < 0 )
              goto LABEL_10;
            v17 = (*(__int64 (__fastcall **)(struct CCompositionSurface *, _BYTE *))(*(_QWORD *)v18 + 160LL))(v18, v26);
          }
          else
          {
            if ( Srca != 2 )
            {
              HDRMetaDataType = -1073741811;
              goto LABEL_10;
            }
            v18 = nullptr;
            HDRMetaDataType = CCompositionSurface::FindBuffer(v14, (unsigned __int64)v9, &v18);
            if ( HDRMetaDataType < 0 )
              goto LABEL_10;
            v17 = (*(__int64 (__fastcall **)(struct CCompositionSurface *, _BYTE *))(*(_QWORD *)v18 + 168LL))(v18, v26);
          }
          HDRMetaDataType = v17;
        }
LABEL_10:
        CCompositionSurface::UnlockAndRelease(v14);
        goto LABEL_11;
      }
    }
  }
LABEL_12:
  if ( v23 != nullptr )
  {
    RtlCopyToUser(v23, &Srca, 4u);
  }
  else
  {
    HDRMetaDataType = -1073741811;
    v20 = -1073741811;
  }
  if ( HDRMetaDataType >= 0 && a5 != nullptr && Srca != 0 )
  {
    if ( Srca == 1 )
    {
      v15 = 28;
      if ( a4 >= 0x1C )
        goto LABEL_24;
    }
    else
    {
      if ( Srca != 2 )
      {
        HDRMetaDataType = -1073741811;
LABEL_26:
        v20 = HDRMetaDataType;
        goto LABEL_27;
      }
      if ( a4 >= 0x48 )
      {
        v15 = 72;
LABEL_24:
        RtlCopyToUser(a5, v26, v15);
        goto LABEL_27;
      }
    }
    HDRMetaDataType = -1073741789;
    goto LABEL_26;
  }
LABEL_27:
  KeLeaveCriticalRegion();
  return (unsigned int)HDRMetaDataType;
}

// ==================== 0x140015620: NtSetCompositionSurfaceIndependentFlipInfo ====================
__int64 __fastcall NtSetCompositionSurfaceIndependentFlipInfo(
        void *a1,
        void *Src,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        void *a7,
        void *a8)
{
  int v11; // edi
  struct CCompositionSurface *v12; // rsi
  unsigned int v13; // ecx
  __int64 v14; // rcx
  __int64 Win32kImportTable; // rax
  char v16; // r8
  char *v17; // r8
  char *v18; // rcx
  CCompositionSurface *v19; // r15
  char *i; // rax
  _BYTE *v21; // rdx
  int v23; // [rsp+40h] [rbp-C8h] BYREF
  PVOID Object; // [rsp+48h] [rbp-C0h] BYREF
  struct CCompositionSurface *v25; // [rsp+50h] [rbp-B8h] BYREF
  int v26; // [rsp+58h] [rbp-B0h]
  struct CCompositionSurface *v27; // [rsp+60h] [rbp-A8h]
  void *Srca; // [rsp+68h] [rbp-A0h]
  void *v29; // [rsp+70h] [rbp-98h]
  void *v30; // [rsp+78h] [rbp-90h]
  _BYTE v31[64]; // [rsp+80h] [rbp-88h] BYREF

  v29 = a1;
  Srca = a7;
  v30 = a8;
  v11 = 0;
  v12 = nullptr;
  v27 = nullptr;
  v23 = 0;
  if ( Src != nullptr
    && a7 != nullptr
    && a6 != 0
    && (v13 = (((a6 & 0x55555555) + ((a6 >> 1) & 0x55555555)) & 0x33333333)
            + ((((a6 & 0x55555555) + ((a6 >> 1) & 0x55555555)) >> 2) & 0x33333333),
        LODWORD(Object) = (unsigned __int16)((unsigned __int8)((v13 & 0xF) + ((v13 >> 4) & 0xF))
                                           + (unsigned __int8)((unsigned __int16)((v13 & 0xF0F) + ((v13 >> 4) & 0xF0F)) >> 8))
                        + (((((v13 & 0xF0F0F0F) + ((v13 >> 4) & 0x70F0F0F)) & 0xFF00FF)
                          + ((((v13 & 0xF0F0F0F) + ((v13 >> 4) & 0x70F0F0F)) >> 8) & 0x1F00FF)) >> 16),
        (unsigned int)Object < 0x10) )
  {
    v25 = nullptr;
    RtlCopyFromUser(&v25, Src, 8u);
    v12 = v25;
    v27 = v25;
    RtlCopyFromUser(v31, Srca, 4LL * (unsigned int)Object);
  }
  else
  {
    v11 = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( v11 >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable(v14);
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() != 0 )
    {
      Object = nullptr;
      v11 = CompositionSurfaceObject::ResolveHandle(a1, 2u, v16, (CompositionSurfaceObject **)&Object);
      if ( v11 >= 0 )
      {
        v25 = nullptr;
        v11 = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &v25);
        if ( v11 >= 0 )
        {
          v11 = -1073741275;
          v18 = nullptr;
          v19 = v25;
          if ( *((_DWORD *)v25 + 30) != 0 )
          {
            v17 = (char *)v25 + 104;
            for ( i = *((char **)v25 + 13); i != v17; i = *(char **)i )
            {
              if ( *((struct CCompositionSurface **)i - 1) == v12 )
              {
                v18 = i - 24;
                v11 = 0;
                break;
              }
            }
          }
          if ( v11 >= 0 )
          {
            v21 = v31;
            LOBYTE(v17) = a4 != 0;
            LOBYTE(v21) = a3 != 0;
            v11 = (*(__int64 (__fastcall **)(char *, _BYTE *, char *, _QWORD, unsigned int, _BYTE *, int *))(*(_QWORD *)v18 + 192LL))(
                    v18,
                    v21,
                    v17,
                    a5,
                    a6,
                    v31,
                    &v23);
          }
          CCompositionSurface::UnlockAndRelease(v19);
        }
        ObfDereferenceObject(Object);
      }
    }
    else
    {
      v11 = -1073741790;
    }
  }
  if ( v11 >= 0 )
  {
    if ( a8 != nullptr )
    {
      RtlCopyToUser(a8, &v23, 4u);
    }
    else
    {
      v11 = -1073741811;
      v26 = -1073741811;
    }
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v11;
}

// ==================== 0x140016620: NtOpenCompositionSurfaceRealizationInfo ====================
__int64 __fastcall NtOpenCompositionSurfaceRealizationInfo(void *a1, void *a2, void *a3, void *a4)
{
  NTSTATUS v7; // edi
  struct CSM_REALIZATION_INFO *v8; // rsi
  __int64 Pool2; // r15
  __int64 v10; // rcx
  size_t v11; // rax
  __int64 Win32kImportTable; // rax
  char v13; // r8
  char *v14; // r13
  char *v15; // r12
  CFlipExBuffer *v16; // r14
  char *i; // rax
  __int64 (__fastcall *v18)(CFlipExBuffer *__hidden, bool, unsigned int *, struct CSM_REALIZATION_INFO *); // rax
  NTSTATUS SwapChainRealizationInfo; // eax
  __int64 j; // r14
  bool v22; // [rsp+30h] [rbp-588h]
  unsigned int Src; // [rsp+34h] [rbp-584h] BYREF
  size_t Size; // [rsp+38h] [rbp-580h] BYREF
  PVOID Object; // [rsp+40h] [rbp-578h] BYREF
  _BYTE *v26; // [rsp+48h] [rbp-570h]
  __int64 v27; // [rsp+50h] [rbp-568h]
  PVOID v28; // [rsp+58h] [rbp-560h]
  void *v29; // [rsp+60h] [rbp-558h]
  void *v30; // [rsp+68h] [rbp-550h]
  void *v31; // [rsp+70h] [rbp-548h]
  void *v32; // [rsp+78h] [rbp-540h]
  void *v33; // [rsp+80h] [rbp-538h]
  _BYTE v34[1248]; // [rsp+90h] [rbp-528h] BYREF

  v30 = a4;
  v29 = a3;
  v32 = a1;
  v31 = a3;
  v33 = a4;
  v7 = 0;
  v28 = nullptr;
  v8 = nullptr;
  v26 = nullptr;
  Pool2 = 0;
  v27 = 0;
  Src = 0;
  v22 = false;
  if ( a2 != nullptr && a3 != nullptr )
  {
    Object = nullptr;
    RtlCopyFromUser(&Object, a2, 8u);
    v28 = Object;
    LODWORD(Size) = 0;
    RtlCopyFromUser(&Size, a3, 4u);
    Src = Size;
  }
  else
  {
    v7 = -1073741811;
  }
  KeEnterCriticalRegion();
  Size = 0;
  if ( v7 < 0 )
    goto LABEL_48;
  if ( a4 != nullptr && Src != 0 )
  {
    v10 = Src;
    v11 = 40LL * Src;
    Size = v11;
    v7 = 0;
    if ( v11 > 0x4D8 )
    {
      Pool2 = ExAllocatePool2(257, v11, 1766675267);
      v27 = Pool2;
      v8 = (struct CSM_REALIZATION_INFO *)Pool2;
      v26 = (_BYTE *)Pool2;
      if ( Pool2 == 0 )
        v7 = -1073741801;
    }
    else
    {
      v8 = (struct CSM_REALIZATION_INFO *)v34;
      v26 = v34;
    }
  }
  if ( v7 < 0 )
    goto LABEL_48;
  Win32kImportTable = DxgkGetWin32kImportTable(v10);
  if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() != 0 )
  {
    Object = nullptr;
    v7 = CompositionSurfaceObject::ResolveHandle(a1, 1u, v13, (CompositionSurfaceObject **)&Object);
    if ( v7 >= 0 )
    {
      v14 = nullptr;
      v15 = (char *)Object;
      v7 = ObReferenceObjectByPointer(Object, 3u, g_pDxgkCompositionObjectType, 0);
      if ( v7 >= 0 )
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx(v15 + 48, 0);
        v7 = 0;
        v14 = v15 + 40;
      }
      if ( v7 >= 0 )
      {
        v7 = -1073741275;
        v16 = nullptr;
        if ( *((_DWORD *)v14 + 30) != 0 )
        {
          for ( i = *((char **)v14 + 13); i != v14 + 104; i = *(char **)i )
          {
            if ( *((PVOID *)i - 1) == v28 )
            {
              v16 = (CFlipExBuffer *)(i - 24);
              v7 = 0;
              break;
            }
          }
        }
        if ( v7 >= 0 )
        {
          if ( (*(unsigned __int8 (__fastcall **)(CFlipExBuffer *))(*(_QWORD *)v16 + 88LL))(v16) != 0 )
          {
            v18 = *(__int64 (__fastcall **)(CFlipExBuffer *__hidden, bool, unsigned int *, struct CSM_REALIZATION_INFO *))(*(_QWORD *)v16 + 80LL);
            if ( v18 == CFlipExBuffer::GetSwapChainRealizationInfo )
              SwapChainRealizationInfo = CFlipExBuffer::GetSwapChainRealizationInfo(v16, false, &Src, v8);
            else
              SwapChainRealizationInfo = v18(v16, false, &Src, v8);
            v7 = SwapChainRealizationInfo;
          }
          else
          {
            v7 = -1073741811;
          }
        }
        CCompositionSurface::UnlockAndRelease((CCompositionSurface *)v14);
        v22 = v7 >= 0;
      }
      ObfDereferenceObject(v15);
    }
  }
  else
  {
    v7 = -1073741790;
  }
  if ( v7 < 0 )
  {
LABEL_48:
    if ( v22 && v8 != nullptr )
    {
      for ( j = 0; (unsigned int)j < Src; j = (unsigned int)(j + 1) )
        ObCloseHandle(*((HANDLE *)v8 + 5 * j + 1), 1);
    }
  }
  else
  {
    RtlCopyToUser(v29, &Src, 4u);
    if ( v8 != nullptr )
      RtlCopyToUser(v30, v8, Size);
  }
  if ( Pool2 != 0 )
    ExFreePool2(Pool2, 1766675267, 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}

// ==================== 0x140016a10: NtBindCompositionSurface ====================
__int64 __fastcall NtBindCompositionSurface(void *a1, int a2, unsigned int a3, int a4, void *a5, void *a6)
{
  signed int SessionTokenManager; // edi
  CFlipExBuffer *v7; // r14
  CompositionSurfaceObject *v8; // r13
  struct CCompositionSurface *v9; // rsi
  void *v10; // r15
  __int64 v11; // rcx
  __int64 Win32kImportTable; // rax
  char v13; // r8
  struct CCompositionSurface *v14; // r15
  bool v15; // r8
  CFlipExBuffer *v16; // rdx
  char v17; // al
  __int64 v19; // rax
  __int64 v20; // rcx
  char v21; // [rsp+20h] [rbp-AD8h]
  CFlipExBuffer *v22; // [rsp+28h] [rbp-AD0h] BYREF
  struct CCompositionSurface *v23; // [rsp+30h] [rbp-AC8h] BYREF
  unsigned int v24; // [rsp+38h] [rbp-AC0h]
  void *v25; // [rsp+40h] [rbp-AB8h]
  unsigned int v26; // [rsp+48h] [rbp-AB0h]
  CompositionSurfaceObject *v27; // [rsp+50h] [rbp-AA8h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-AA0h] BYREF
  void *v29; // [rsp+60h] [rbp-A98h]
  void *v30; // [rsp+68h] [rbp-A90h]
  _BYTE Src[1312]; // [rsp+70h] [rbp-A88h] BYREF
  _QWORD v32[164]; // [rsp+590h] [rbp-568h] BYREF

  v24 = a3;
  v25 = a1;
  v30 = a1;
  v26 = a3;
  v29 = a6;
  SessionTokenManager = 0;
  memset(v32, 0, sizeof(v32));
  v28 = 0;
  v7 = nullptr;
  v22 = nullptr;
  v8 = nullptr;
  v27 = nullptr;
  v9 = nullptr;
  v23 = nullptr;
  v21 = 0;
  if ( a5 != nullptr )
  {
    memset(Src, 0, sizeof(Src));
    RtlCopyFromUser(Src, a5, 0x520u);
    memmove(v32, Src, 0x520u);
    RtlCopyToUser(a6, &v28, 8u);
  }
  else
  {
    SessionTokenManager = -1073741811;
  }
  v10 = v25;
  KeEnterCriticalRegion();
  if ( SessionTokenManager >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable(v11);
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() != 0 )
    {
      SessionTokenManager = DxgkGetSessionTokenManager(&v22);
      v7 = v22;
      if ( SessionTokenManager >= 0 )
        (*(void (__fastcall **)(CFlipExBuffer *))(*(_QWORD *)v22 + 32LL))(v22);
    }
    if ( SessionTokenManager >= 0 )
    {
      SessionTokenManager = CompositionSurfaceObject::ResolveHandle(v10, 2u, v13, &v27);
      v8 = v27;
      if ( SessionTokenManager >= 0 )
      {
        SessionTokenManager = CompositionSurfaceObject::LockForWrite(v27, &v23);
        v9 = v23;
      }
    }
  }
  if ( v7 != nullptr && (SessionTokenManager < 0 || *((_QWORD *)v9 + 18) == 0) )
  {
    (*(void (__fastcall **)(CFlipExBuffer *))(*(_QWORD *)v7 + 40LL))(v7);
    (*(void (__fastcall **)(CFlipExBuffer *))(*(_QWORD *)v7 + 8LL))(v7);
    v7 = nullptr;
  }
  if ( SessionTokenManager >= 0 )
  {
    v14 = nullptr;
    v23 = nullptr;
    v22 = nullptr;
    SessionTokenManager = CCompositionSurface::GetActiveBuffer(v9) != nullptr ? 0xC0000510 : 0;
    v11 = LODWORD(v32[0]);
    if ( *((_QWORD *)v9 + 18) != 0 && LODWORD(v32[0]) != 2 )
      SessionTokenManager = -1073741790;
    if ( SessionTokenManager >= 0 )
    {
      v11 = (unsigned int)(LODWORD(v32[0]) - 1);
      if ( LODWORD(v32[0]) == 1 )
      {
        SessionTokenManager = CCompositionBuffer::Create(
                                (const struct CSM_BUFFER_ATTRIBUTES *)&v32[2],
                                (const struct CSM_SINGLE_BUFFER_INFO *)&v32[20],
                                &v23);
        v14 = v23;
      }
      else if ( LODWORD(v32[0]) == 2 )
      {
        SessionTokenManager = CFlipExBuffer::Create(
                                (const struct CSM_BUFFER_ATTRIBUTES *)&v32[2],
                                (const struct CSM_SWAPCHAIN_BUFFER_INFO_ *)&v32[20],
                                v15,
                                &v22);
        if ( SessionTokenManager >= 0 )
          v14 = v22;
      }
      else
      {
        SessionTokenManager = -1073741811;
      }
      if ( SessionTokenManager >= 0 )
      {
        if ( a4 != 0 )
          *((_BYTE *)v14 + 41) = 1;
        if ( a2 == 0 )
          CCompositionSurface::ReleaseAllBuffers(v9);
        SessionTokenManager = CCompositionSurface::Bind(v9, v14, &v28);
        if ( SessionTokenManager >= 0 )
        {
          v16 = v22;
          if ( v22 != nullptr )
          {
            if ( *((_QWORD *)v9 + 18) != 0 )
            {
              SessionTokenManager = CCompositionSurface::PairBind(v9, v22);
              if ( SessionTokenManager < 0 )
                CCompositionSurface::UnBind(v9, false);
            }
            else
            {
              *((_BYTE *)v9 + 152) = 0;
              *((_BYTE *)v16 + 647) = 0;
            }
          }
        }
      }
    }
  }
  if ( v7 != nullptr )
  {
    (*(void (__fastcall **)(CFlipExBuffer *))(*(_QWORD *)v7 + 40LL))(v7);
    (*(void (__fastcall **)(CFlipExBuffer *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  if ( SessionTokenManager < 0 )
    goto LABEL_39;
  v17 = 1;
  v21 = 1;
  if ( v32[145] != 0 )
  {
    v19 = DxgkGetWin32kImportTable(v11);
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, void *))(v19 + 616))(v32[145], v24, v25) == 0 )
      SessionTokenManager = -1073741790;
LABEL_39:
    v17 = v21;
  }
  if ( SessionTokenManager < 0 && v17 != 0 )
  {
    v20 = *((_QWORD *)v9 + 18);
    if ( v20 != 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 32LL))(v20, 0);
    CCompositionSurface::ReleaseAllBuffers(v9);
  }
  if ( v9 != nullptr )
    CCompositionSurface::UnlockAndRelease(v9);
  if ( v8 != nullptr )
    ObfDereferenceObject(v8);
  KeLeaveCriticalRegion();
  if ( v29 != nullptr )
    RtlCopyToUser(v29, &v28, 8u);
  else
    return (unsigned int)-1073741811;
  return (unsigned int)SessionTokenManager;
}

// ==================== 0x140016f30: NtQueryCompositionSurfaceBinding ====================
__int64 __fastcall NtQueryCompositionSurfaceBinding(void *a1, void *Src, void *a3)
{
  __int64 v5; // rsi
  char v6; // r8
  NTSTATUS v7; // ebx
  char *v8; // r14
  char *v9; // r15
  CFlipExBuffer *v10; // rcx
  char *i; // rax
  __int64 (__fastcall *v12)(CFlipExBuffer *__hidden, struct CSM_BUFFER_INFO *); // rax
  NTSTATUS Info; // eax
  __int64 v15; // [rsp+28h] [rbp-590h] BYREF
  __int64 v16; // [rsp+30h] [rbp-588h]
  PVOID Object[5]; // [rsp+38h] [rbp-580h] BYREF
  HANDLE Srca[164]; // [rsp+60h] [rbp-558h] BYREF

  Object[3] = a1;
  Object[2] = a3;
  v5 = 0;
  v16 = 0;
  Object[0] = nullptr;
  memset(Srca, 0, sizeof(Srca));
  if ( Src != nullptr )
  {
    v15 = 0;
    RtlCopyFromUser(&v15, Src, 8u);
    v5 = v15;
    v16 = v15;
  }
  KeEnterCriticalRegion();
  v7 = CompositionSurfaceObject::ResolveHandle(a1, 1u, v6, (CompositionSurfaceObject **)Object);
  if ( v7 >= 0 )
  {
    v8 = nullptr;
    v9 = (char *)Object[0];
    v7 = ObReferenceObjectByPointer(Object[0], 3u, g_pDxgkCompositionObjectType, 0);
    if ( v7 >= 0 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v9 + 48, 0);
      v7 = 0;
      v8 = v9 + 40;
    }
    if ( v7 >= 0 )
    {
      Srca[1] = nullptr;
      if ( v5 == 0 )
        v5 = *((_QWORD *)v8 + 5);
      v7 = -1073741275;
      v10 = nullptr;
      if ( *((_DWORD *)v8 + 30) != 0 )
      {
        for ( i = *((char **)v8 + 13); i != v8 + 104; i = *(char **)i )
        {
          if ( *((_QWORD *)i - 1) == v5 )
          {
            v10 = (CFlipExBuffer *)(i - 24);
            v7 = 0;
            break;
          }
        }
      }
      if ( v7 >= 0 )
      {
        v12 = *(__int64 (__fastcall **)(CFlipExBuffer *__hidden, struct CSM_BUFFER_INFO *))(*(_QWORD *)v10 + 48LL);
        if ( v12 == CFlipExBuffer::GetInfo )
          Info = CFlipExBuffer::GetInfo(v10, (struct CSM_BUFFER_INFO *)Srca);
        else
          Info = v12(v10, (struct CSM_BUFFER_INFO *)Srca);
        v7 = Info;
      }
      CCompositionSurface::UnlockAndRelease((CCompositionSurface *)v8);
    }
    ObfDereferenceObject(v9);
  }
  if ( a3 != nullptr )
    RtlCopyToUser(a3, Srca, 0x520u);
  else
    v7 = -1073741811;
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}

// ==================== 0x1400171e0: NtQueryCompositionSurfaceRenderingRealization ====================
__int64 __fastcall NtQueryCompositionSurfaceRenderingRealization(HANDLE Handle, void *a2)
{
  __int64 v4; // rcx
  __int64 Win32kImportTable; // rax
  char *v6; // rdi
  NTSTATUS v7; // ebx
  char *v8; // rsi
  CCompositionSurface *v9; // rsi
  PVOID Object; // [rsp+38h] [rbp-1B0h] BYREF
  _BYTE Src[384]; // [rsp+40h] [rbp-1A8h] BYREF

  memset(Src, 0, 0x178u);
  KeEnterCriticalRegion();
  Win32kImportTable = DxgkGetWin32kImportTable(v4);
  if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() != 0 )
  {
    v6 = nullptr;
    Object = nullptr;
    v7 = ObReferenceObjectByHandle(Handle, 1u, g_pDxgkCompositionObjectType, 1, &Object, nullptr);
    v8 = (char *)Object;
    if ( v7 >= 0 )
    {
      if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 1 )
      {
        v6 = v8;
      }
      else
      {
        ObfDereferenceObject(v8);
        v7 = -1073741788;
      }
    }
    if ( v7 >= 0 )
    {
      v9 = nullptr;
      v7 = ObReferenceObjectByPointer(v6, 3u, g_pDxgkCompositionObjectType, 0);
      if ( v7 >= 0 )
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx(v6 + 48, 0);
        v7 = 0;
        v9 = (CCompositionSurface *)(v6 + 40);
      }
      if ( v7 >= 0 )
      {
        CCompositionSurface::GetRenderingRealizationInfo(v9, (struct CSM_SURFACE_UPDATE_ *)Src);
        CCompositionSurface::UnlockAndRelease(v9);
      }
      ObfDereferenceObject(v6);
    }
  }
  else
  {
    v7 = -1073741790;
  }
  if ( a2 != nullptr )
    RtlCopyToUser(a2, Src, 0x178u);
  else
    v7 = -1073741811;
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}

// ==================== 0x1400173b0: NtOpenCompositionSurfaceDirtyRegion ====================
__int64 __fastcall NtOpenCompositionSurfaceDirtyRegion(HANDLE Handle, void *Src, void *a3, void *a4)
{
  NTSTATUS v8; // ebx
  struct IRegion *v9; // r12
  __int64 v10; // rcx
  __int64 Win32kImportTable; // rax
  char *v12; // rsi
  char *v13; // r14
  char *v14; // r15
  char *v15; // r8
  char *i; // rax
  _QWORD *v17; // r14
  __int64 v18; // rcx
  _QWORD **v19; // r8
  _QWORD *j; // rax
  __int64 v21; // rax
  struct IRegion *v23; // [rsp+30h] [rbp-178h] BYREF
  PVOID Object; // [rsp+38h] [rbp-170h] BYREF
  int v25; // [rsp+40h] [rbp-168h]
  struct IRegion *v26; // [rsp+48h] [rbp-160h]
  void *v27; // [rsp+50h] [rbp-158h]
  __int128 v28; // [rsp+58h] [rbp-150h] BYREF
  __int128 v29; // [rsp+68h] [rbp-140h]
  __int64 v30; // [rsp+78h] [rbp-130h]
  __int128 v31; // [rsp+80h] [rbp-128h]
  __int128 v32; // [rsp+90h] [rbp-118h]
  __int64 v33; // [rsp+A0h] [rbp-108h]
  _BYTE Srca[176]; // [rsp+B0h] [rbp-F8h] BYREF

  Object = Handle;
  v27 = a4;
  v8 = 0;
  v9 = nullptr;
  v26 = nullptr;
  v31 = 0;
  memset(Srca, 0, 0xA4u);
  if ( Src != nullptr && a3 != nullptr )
  {
    v23 = nullptr;
    RtlCopyFromUser(&v23, Src, 8u);
    v9 = v23;
    v26 = v23;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    RtlCopyFromUser(&v28, a3, 0x28u);
    v31 = v28;
    v32 = v29;
    v33 = v30;
  }
  else
  {
    v8 = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( v8 >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable(v10);
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() != 0 )
    {
      v12 = nullptr;
      Object = nullptr;
      v8 = ObReferenceObjectByHandle(Handle, 1u, g_pDxgkCompositionObjectType, 1, &Object, nullptr);
      v13 = (char *)Object;
      if ( v8 >= 0 )
      {
        if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 1 )
        {
          v12 = v13;
        }
        else
        {
          ObfDereferenceObject(v13);
          v8 = -1073741788;
        }
      }
      if ( v8 >= 0 )
      {
        v14 = nullptr;
        v8 = ObReferenceObjectByPointer(v12, 3u, g_pDxgkCompositionObjectType, 0);
        if ( v8 >= 0 )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockSharedEx(v12 + 48, 0);
          v8 = 0;
          v14 = v12 + 40;
        }
        if ( v8 >= 0 )
        {
          v8 = -1073741275;
          v15 = nullptr;
          if ( *((_DWORD *)v14 + 30) != 0 )
          {
            for ( i = *((char **)v14 + 13); i != v14 + 104; i = *(char **)i )
            {
              if ( *((struct IRegion **)i - 1) == v9 )
              {
                v15 = i - 24;
                v8 = 0;
                break;
              }
            }
          }
          if ( v8 >= 0 )
          {
            v17 = nullptr;
            v18 = 0;
            v19 = (_QWORD **)(v15 + 272);
            for ( j = *v19; j != v19; j = (_QWORD *)*j )
            {
              if ( (_DWORD)v18 == DWORD1(v31) )
              {
                v17 = j - 1;
                break;
              }
              v18 = (unsigned int)(v18 + 1);
            }
            v8 = v17 == nullptr ? 0xC0000225 : 0;
            if ( v17 != nullptr )
            {
              v23 = nullptr;
              v21 = DxgkGetWin32kImportTable(v18);
              v8 = (*(__int64 (__fastcall **)(struct IRegion **))(v21 + 32))(&v23);
              if ( v8 >= 0 )
              {
                v8 = (*(__int64 (__fastcall **)(struct IRegion *, _QWORD, __int64))(*(_QWORD *)v23 + 48LL))(
                       v23,
                       v17[9],
                       5);
                if ( v8 >= 0 )
                  v8 = IRegionToRgnDataAndReset(v23, (struct CSM_RGNDATA_ *)Srca);
                (**(void (__fastcall ***)(struct IRegion *))v23)(v23);
              }
            }
          }
          CCompositionSurface::UnlockAndRelease((CCompositionSurface *)v14);
        }
        ObfDereferenceObject(v12);
      }
    }
    else
    {
      v8 = -1073741790;
    }
  }
  if ( a4 != nullptr )
  {
    RtlCopyToUser(a4, Srca, 0xA4u);
  }
  else
  {
    v8 = -1073741811;
    v25 = -1073741811;
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v8;
}

// ==================== 0x140018b10: NtUnBindCompositionSurface ====================
__int64 __fastcall NtUnBindCompositionSurface(void *a1, unsigned int a2)
{
  int SessionTokenManager; // eax
  __int64 v5; // r8
  struct CCompositionSurface *v6; // rdi
  int v7; // ebx
  CCompositionSurface *v8; // rsi
  struct CCompositionSurface *i; // rax
  CFlipExBuffer *v10; // rcx
  __int64 (__fastcall *v11)(CFlipExBuffer *__hidden, struct CSM_BUFFER_INFO *); // rax
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(CTokenManager *__hidden); // rax
  __int64 Win32kImportTable; // rax
  struct CCompositionSurface *v16; // [rsp+20h] [rbp-E0h] BYREF
  PVOID Object; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v18[164]; // [rsp+30h] [rbp-D0h] BYREF

  v16 = nullptr;
  Object = nullptr;
  KeEnterCriticalRegion();
  SessionTokenManager = DxgkGetSessionTokenManager(&v16);
  v6 = v16;
  v7 = SessionTokenManager;
  if ( SessionTokenManager >= 0 )
  {
    v7 = CompositionSurfaceObject::ResolveHandle(a1, 2u, v5, (CompositionSurfaceObject **)&Object);
    if ( v7 >= 0 )
    {
      v16 = nullptr;
      memset(v18, 0, sizeof(v18));
      v7 = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &v16);
      if ( v7 >= 0 )
      {
        v8 = v16;
        if ( *((_DWORD *)v16 + 30) != 0 )
        {
          for ( i = *((struct CCompositionSurface **)v16 + 13);
                i != (struct CCompositionSurface *)((char *)v16 + 104);
                i = *(struct CCompositionSurface **)i )
          {
            v10 = (struct CCompositionSurface *)((char *)i - 24);
            if ( *((_QWORD *)i - 1) == *((_QWORD *)v16 + 5) )
            {
              v11 = *(__int64 (__fastcall **)(CFlipExBuffer *__hidden, struct CSM_BUFFER_INFO *))(*(_QWORD *)v10 + 48LL);
              if ( v11 == CFlipExBuffer::GetInfo )
                CFlipExBuffer::GetInfo(v10, (struct CSM_BUFFER_INFO *)v18);
              else
                v11(v10, (struct CSM_BUFFER_INFO *)v18);
              break;
            }
          }
        }
        v7 = CCompositionSurface::UnBind(v8, a2 != 0);
        CCompositionSurface::UnlockAndRelease(v8);
        if ( v7 >= 0 )
        {
          if ( v18[145] != 0 && LODWORD(v18[0]) == 2 )
          {
            Win32kImportTable = DxgkGetWin32kImportTable(v12);
            (*(void (__fastcall **)(_QWORD, _QWORD))(Win32kImportTable + 608))(v18[145], a2);
          }
          if ( a2 == 0 )
            (*(void (__fastcall **)(struct CCompositionSurface *, PVOID))(*(_QWORD *)v6 + 96LL))(v6, Object);
        }
      }
      ObfDereferenceObject(Object);
    }
  }
  if ( v6 != nullptr )
  {
    v13 = *(__int64 (__fastcall **)(CTokenManager *__hidden))(*(_QWORD *)v6 + 8LL);
    if ( v13 == CTokenManager::Release )
      CTokenManager::Release(v6);
    else
      v13(v6);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}

// ==================== 0x140019860: NtNotifyPresentToCompositionSurface ====================
__int64 __fastcall NtNotifyPresentToCompositionSurface(HANDLE Handle, char *Src)
{
  int v4; // ebx
  NTSTATUS v5; // edi
  volatile signed __int32 *v6; // rsi
  __int64 v7; // r12
  unsigned __int64 *v8; // rax
  _OWORD *v9; // rcx
  __int64 i; // rdx
  DXGSESSIONDATA *SessionData; // rax
  volatile signed __int32 *v12; // r14
  _QWORD *v13; // r15
  _QWORD *v14; // r14
  __int64 (__fastcall *v15)(CTokenManager *__hidden); // rax
  _QWORD *v17; // r13
  _QWORD *k; // rcx
  CFlipExBuffer *v19; // rdi
  int v20; // r14d
  HWND (__fastcall *v21)(CFlipExBuffer *__hidden); // rax
  __int64 v22; // rax
  CFlipExBuffer *v23; // r14
  void (__fastcall *v24)(CFlipExBuffer *__hidden, const _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *); // rax
  HANDLE CurrentThreadId; // rax
  _QWORD *v26; // rcx
  __int64 v27; // r14
  __int64 (__fastcall *v28)(CTokenManager *__hidden); // rax
  __int64 (__fastcall *v29)(CTokenManager *__hidden, CompositionSurfaceObject *); // rax
  _OWORD *v30; // rax
  unsigned __int64 *v31; // rcx
  __int64 j; // r8
  int v33; // edx
  int v34; // ecx
  int v35; // r8d
  NTSTATUS v36; // [rsp+60h] [rbp-8A8h]
  int v37; // [rsp+64h] [rbp-8A4h] BYREF
  __int64 v38; // [rsp+68h] [rbp-8A0h]
  PVOID Object; // [rsp+70h] [rbp-898h] BYREF
  __int64 v40; // [rsp+78h] [rbp-890h]
  _QWORD v41[2]; // [rsp+80h] [rbp-888h] BYREF
  _BYTE v42[1056]; // [rsp+90h] [rbp-878h] BYREF
  unsigned __int64 v43[132]; // [rsp+4B0h] [rbp-458h] BYREF

  v41[1] = Handle;
  v4 = 0;
  v5 = 0;
  v36 = 0;
  v6 = nullptr;
  memset(v43, 0, sizeof(v43));
  v7 = 0;
  v40 = 0;
  if ( Src != nullptr )
  {
    if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1 )
    {
      v37 = 0;
      RtlCopyFromUser(&v37, Src, 4u);
      if ( v37 != 2 )
        v5 = -1073741811;
      v36 = v5;
      memset(v42, 0, sizeof(v42));
      RtlCopyFromUser(v42, Src + 16, 0x420u);
      v8 = v43;
      v9 = v42;
      for ( i = 8; i != 0; --i )
      {
        *(_OWORD *)v8 = *v9;
        *((_OWORD *)v8 + 1) = v9[1];
        *((_OWORD *)v8 + 2) = v9[2];
        *((_OWORD *)v8 + 3) = v9[3];
        *((_OWORD *)v8 + 4) = v9[4];
        *((_OWORD *)v8 + 5) = v9[5];
        *((_OWORD *)v8 + 6) = v9[6];
        v8 += 16;
        *((_OWORD *)v8 - 1) = v9[7];
        v9 += 8;
      }
      *(_OWORD *)v8 = *v9;
      *((_OWORD *)v8 + 1) = v9[1];
      v41[0] = 0;
      RtlCopyFromUser(v41, Src + 8, 8u);
      v7 = v41[0];
      v40 = v41[0];
    }
    else
    {
      v30 = Src + 16;
      v31 = v43;
      for ( j = 8; j != 0; --j )
      {
        *(_OWORD *)v31 = *v30;
        *((_OWORD *)v31 + 1) = v30[1];
        *((_OWORD *)v31 + 2) = v30[2];
        *((_OWORD *)v31 + 3) = v30[3];
        *((_OWORD *)v31 + 4) = v30[4];
        *((_OWORD *)v31 + 5) = v30[5];
        *((_OWORD *)v31 + 6) = v30[6];
        v31 += 16;
        *((_OWORD *)v31 - 1) = v30[7];
        v30 += 8;
      }
      *(_OWORD *)v31 = *v30;
      *((_OWORD *)v31 + 1) = v30[1];
      v7 = *((_QWORD *)Src + 1);
      v40 = v7;
      v5 = -1073741811;
      if ( *(_DWORD *)Src == 2 )
        v5 = 0;
      v36 = v5;
    }
  }
  KeEnterCriticalRegion();
  if ( v5 >= 0 )
  {
    v5 = -1073741823;
    if ( *(_QWORD *)&DXGGLOBAL::m_pGlobal == 0 )
    {
      WdLogSingleEntry0(1);
      WdLogGlobalForLineNumber = 2730;
      if ( bTracingEnabled != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v34, v33, v35, 0, 2, -1, (__int64)L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
    }
    SessionData = DXGGLOBAL::GetSessionData(*(DXGGLOBAL **)&DXGGLOBAL::m_pGlobal);
    if ( SessionData != nullptr )
    {
      v12 = *((volatile signed __int32 **)SessionData + 2360);
      if ( v12 != nullptr )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
        v6 = v12;
        v5 = 0;
      }
    }
    v36 = v5;
    if ( v5 >= 0 )
    {
      v13 = nullptr;
      Object = nullptr;
      v5 = ObReferenceObjectByHandle(Handle, 2u, g_pDxgkCompositionObjectType, 1, &Object, nullptr);
      v14 = Object;
      if ( v5 >= 0 )
      {
        if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 1 )
        {
          v13 = v14;
        }
        else
        {
          ObfDereferenceObject(v14);
          v5 = -1073741788;
        }
      }
      v36 = v5;
      if ( v5 >= 0 )
      {
        v17 = nullptr;
        v5 = ObReferenceObjectByPointer(v13, 3u, g_pDxgkCompositionObjectType, 0);
        if ( v5 >= 0 )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx(v13 + 6, 0);
          v13[7] = PsGetCurrentThreadId();
          v5 = 0;
          v17 = v13 + 5;
        }
        v36 = v5;
        if ( v5 < 0 )
          goto LABEL_52;
        v38 = 0;
        if ( *((_DWORD *)v17 + 30) != 0 )
        {
          for ( k = (_QWORD *)v17[13]; k != v17 + 13; k = (_QWORD *)*k )
          {
            v19 = (CFlipExBuffer *)(k - 3);
            if ( *(k - 1) == v7 )
            {
              v20 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)v19 + 8LL))(k - 3);
              v21 = *(HWND (__fastcall **)(CFlipExBuffer *__hidden))(*(_QWORD *)v19 + 32LL);
              if ( v21 == CFlipExBuffer::GetWindow )
                v22 = *((_QWORD *)v19 + 42);
              else
                v22 = (__int64)v21(v19);
              v38 = v22;
              if ( v20 == 2 && *((_BYTE *)v19 + 40) != 0 )
              {
                v5 = 0;
                v23 = nullptr;
                if ( *((_DWORD *)v17 + 30) != 0 && *(_BYTE *)(v17[13] - 24LL + 40) != 0 )
                  v23 = (CFlipExBuffer *)(v17[13] - 24LL);
                if ( v23 != nullptr
                  && *((_QWORD *)v23 + 2) == v7
                  && (*(unsigned int (__fastcall **)(CFlipExBuffer *))(*(_QWORD *)v23 + 8LL))(v23) == 2 )
                {
                  v24 = *(void (__fastcall **)(CFlipExBuffer *__hidden, const _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *))(*(_QWORD *)v23 + 64LL);
                  if ( v24 == CFlipExBuffer::PreNotifyPendingFlipPresent )
                    CFlipExBuffer::UpdatePendingFlipValues(v23, v43[0], v43[4]);
                  else
                    v24(v23, (const _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *)v43);
                  goto LABEL_43;
                }
              }
              break;
            }
          }
        }
        v5 = -1073741811;
LABEL_43:
        v36 = v5;
        CurrentThreadId = PsGetCurrentThreadId();
        v26 = v17 + 1;
        if ( CurrentThreadId == (HANDLE)v17[2] )
        {
          v17[2] = 0;
          ExReleasePushLockExclusiveEx(v26, 0);
        }
        else
        {
          ExReleasePushLockSharedEx(v26, 0);
        }
        KeLeaveCriticalRegion();
        ObfDereferenceObject(v17 - 5);
        v27 = v38;
        if ( v5 < 0 )
          goto LABEL_52;
        v28 = *(__int64 (__fastcall **)(CTokenManager *__hidden))(*(_QWORD *)v6 + 200LL);
        if ( v28 == CTokenManager::IsTokenManagerReady )
          LOBYTE(v4) = *((_QWORD *)v6 + 3) != 0;
        else
          v4 = v28((CTokenManager *)v6);
        if ( v4 != 0 )
        {
          v29 = *(__int64 (__fastcall **)(CTokenManager *__hidden, CompositionSurfaceObject *))(*(_QWORD *)v6 + 120LL);
          if ( v29 != CTokenManager::EnsureTokenQueueForPresent )
          {
            v5 = v29((CTokenManager *)v6, (CompositionSurfaceObject *)v13);
            v36 = v5;
            goto LABEL_52;
          }
          CTokenManager::AcquireTokenManagerLock((CTokenManager *)v6);
          v5 = CTokenManager::EnsureTokenQueue((CTokenManager *)v6, (CompositionSurfaceObject *)v13, nullptr);
          CTokenManager::ReleaseTokenManagerLock((CTokenManager *)v6);
        }
        else
        {
          v5 = -1071775730;
          if ( v27 != 0 )
            v5 = -1071775733;
        }
        v36 = v5;
LABEL_52:
        ObfDereferenceObject(v13);
      }
    }
  }
  if ( v6 != nullptr )
  {
    v15 = *(__int64 (__fastcall **)(CTokenManager *__hidden))(*(_QWORD *)v6 + 8LL);
    if ( v15 == CTokenManager::Release )
    {
      if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
        CTokenManager::`scalar deleting destructor'((CTokenManager *)v6, 1u);
      v5 = v36;
    }
    else
    {
      v15((CTokenManager *)v6);
    }
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}

// ==================== 0x140028570: VmBusSendAsyncPacket(VMBPACKET__ *,DXGKVMB_COMMAND_BASE *,uint) ====================
__int64 __fastcall VmBusSendAsyncPacket(struct VMBPACKET__ *a1, struct DXGKVMB_COMMAND_BASE *a2, __int64 a3)
{
  unsigned int v3; // esi
  int v6; // r8d
  signed __int64 v7; // rcx
  bool v8; // zf
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  char v15; // al
  void *v16; // rdx
  unsigned int v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h]
  char v19; // [rsp+40h] [rbp-10h]

  v17 = 0xFFFFFFFF;
  v3 = a3;
  v18 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v19 = 1;
    v17 = 2219;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2219);
  }
  else
  {
    v19 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v17, 2219);
  if ( v3 - 24 <= 0x1FFE7 )
  {
    v7 = _InterlockedIncrement64(&qword_14016CDF0);
    v8 = bTracingEnabled == 0;
    *(_QWORD *)a2 = v7;
    if ( v8 )
    {
LABEL_7:
      v9 = ((__int64 (__fastcall *)(struct VMBPACKET__ *, struct DXGKVMB_COMMAND_BASE *, _QWORD, _QWORD, int))qword_14016C5C0)(
             a1,
             a2,
             v3,
             0,
             1);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
      if ( v19 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v17);
      return v9;
    }
    v15 = *((_BYTE *)a2 + 12);
    if ( v15 == 1 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) == 0 )
        goto LABEL_7;
      v16 = &EventVmBusSendPacketGlobalAsync;
    }
    else if ( v15 == 2 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) == 0 )
        goto LABEL_7;
      v16 = &EventVmBusSendPacketHostToVmAsync;
    }
    else
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) == 0 )
        goto LABEL_7;
      v16 = &EventVmBusSendPacketAsync;
    }
    McTemplateK0pxq_EtwWriteTransfer(
      (unsigned int)&DxgkControlGuid_Context,
      (_DWORD)v16,
      v6,
      (_DWORD)a1,
      v7,
      *((_DWORD *)a2 + 4));
    goto LABEL_7;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
  if ( v19 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v17);
  return 3221225473LL;
}

// ==================== 0x14002c970: NtCreateCompositionSurfaceHandle ====================
__int64 __fastcall NtCreateCompositionSurfaceHandle(__int64 a1, ACCESS_MASK a2, void *a3)
{
  __int64 v6; // rcx
  NTSTATUS Object; // ebx
  __int64 CurrentProcess; // rax
  int v9; // eax
  HANDLE Src[2]; // [rsp+58h] [rbp-10h] BYREF

  Src[0] = (HANDLE)-1LL;
  KeEnterCriticalRegion();
  LOBYTE(v6) = 1;
  Object = ObCreateObject(v6, g_pDxgkCompositionObjectType, a1);
  if ( Object >= 0 )
  {
    CurrentProcess = PsGetCurrentProcess();
    MEMORY[8] = PsGetProcessSessionId(CurrentProcess);
    Object = ZwAllocateLocallyUniqueId((PLUID)0x18);
    if ( Object < 0
      || (CompositionSurfaceObject::ObjectInit != CompositionTokenObject::ObjectInit
        ? (CompositionSurfaceObject::ObjectInit != FlipManagerObject::ObjectInit
         ? (v9 = CompositionSurfaceObject::ObjectInit(nullptr, nullptr, (struct IDxgkCompositionObject **)0x10))
         : (v9 = FlipManagerObject::ObjectInit(nullptr, nullptr, (struct IDxgkCompositionObject **)0x10)))
        : (v9 = CompositionTokenObject::ObjectInit(nullptr, nullptr, (struct IDxgkCompositionObject **)0x10)),
          Object = v9,
          v9 < 0) )
    {
      ObfDereferenceObject(nullptr);
    }
    else
    {
      Object = ObInsertObject(nullptr, nullptr, a2, 0, nullptr, Src);
    }
  }
  if ( a3 != nullptr )
    RtlCopyToUser(a3, Src, 8u);
  else
    Object = -1073741811;
  if ( Object < 0 && Src[0] != (HANDLE)-1LL )
    NtClose(Src[0]);
  KeLeaveCriticalRegion();
  return (unsigned int)Object;
}

// ==================== 0x140038920: NtQueryCompositionSurfaceStatistics ====================
__int64 __fastcall NtQueryCompositionSurfaceStatistics(HANDLE Handle, void *a2)
{
  char *v4; // rsi
  NTSTATUS v5; // ebx
  char *v6; // rdi
  char *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  HANDLE CurrentThreadId; // rax
  char *v11; // rcx
  PVOID Object; // [rsp+38h] [rbp-90h] BYREF
  _QWORD Src[10]; // [rsp+40h] [rbp-88h] BYREF

  memset(Src, 0, sizeof(Src));
  KeEnterCriticalRegion();
  v4 = nullptr;
  Object = nullptr;
  v5 = ObReferenceObjectByHandle(Handle, 1u, g_pDxgkCompositionObjectType, 1, &Object, nullptr);
  v6 = (char *)Object;
  if ( v5 >= 0 )
  {
    if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 1 )
    {
      v4 = v6;
    }
    else
    {
      ObfDereferenceObject(v6);
      v5 = -1073741788;
    }
  }
  if ( v5 >= 0 )
  {
    v7 = nullptr;
    v5 = ObReferenceObjectByPointer(v4, 3u, g_pDxgkCompositionObjectType, 0);
    if ( v5 >= 0 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v4 + 48, 0);
      v5 = 0;
      v7 = v4 + 40;
    }
    if ( v5 >= 0 )
    {
      v5 = -1073741823;
      v8 = *((_QWORD *)v7 + 18);
      if ( v8 != 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v8 + 48LL))(v8, Src);
      if ( *((_QWORD *)v7 + 18) == 0 || v5 == -1073741637 )
      {
        v9 = 0;
        if ( *((_DWORD *)v7 + 30) != 0 && *(_BYTE *)(*((_QWORD *)v7 + 13) - 24LL + 40) != 0 )
          v9 = *((_QWORD *)v7 + 13) - 24LL;
        if ( v9 != 0 )
        {
          v5 = -1073741823;
          if ( *(_BYTE *)(v9 + 42) != 0 )
          {
            qmemcpy(Src, (const void *)(v9 + 192), sizeof(Src));
            v5 = 0;
          }
          else
          {
            Src[8] = *(_QWORD *)(v9 + 256);
            LODWORD(Src[9]) = *(_DWORD *)(v9 + 264);
          }
        }
      }
      CurrentThreadId = PsGetCurrentThreadId();
      v11 = v7 + 8;
      if ( CurrentThreadId == *((HANDLE *)v7 + 2) )
      {
        *((_QWORD *)v7 + 2) = 0;
        ExReleasePushLockExclusiveEx(v11, 0);
      }
      else
      {
        ExReleasePushLockSharedEx(v11, 0);
      }
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v7 - 40);
    }
    ObfDereferenceObject(v4);
  }
  if ( a2 != nullptr )
    RtlCopyToUser(a2, Src, 0x50u);
  else
    v5 = -1073741811;
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}

// ==================== 0x14003eba0: NtQueryCompositionSurfaceFrameRate ====================
__int64 __fastcall NtQueryCompositionSurfaceFrameRate(HANDLE Handle, void *a2)
{
  char *v4; // rdi
  NTSTATUS v5; // ebx
  char *v6; // rsi
  char *v7; // r14
  HANDLE CurrentThreadId; // rax
  char *v9; // rcx
  unsigned int Src; // [rsp+80h] [rbp+18h] BYREF
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  Src = 0;
  KeEnterCriticalRegion();
  v4 = nullptr;
  Object = nullptr;
  v5 = ObReferenceObjectByHandle(Handle, 1u, g_pDxgkCompositionObjectType, 1, &Object, nullptr);
  v6 = (char *)Object;
  if ( v5 >= 0 )
  {
    if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 1 )
    {
      v4 = v6;
    }
    else
    {
      ObfDereferenceObject(v6);
      v5 = -1073741788;
    }
  }
  if ( v5 >= 0 )
  {
    v7 = nullptr;
    v5 = ObReferenceObjectByPointer(v4, 3u, g_pDxgkCompositionObjectType, 0);
    if ( v5 >= 0 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v4 + 48, 0);
      v5 = 0;
      v7 = v4 + 40;
    }
    if ( v5 >= 0 )
    {
      Src = CPresentRate::CalcFrameRate((CPresentRate *)(v7 + 56));
      CurrentThreadId = PsGetCurrentThreadId();
      v9 = v7 + 8;
      if ( CurrentThreadId == *((HANDLE *)v7 + 2) )
      {
        *((_QWORD *)v7 + 2) = 0;
        ExReleasePushLockExclusiveEx(v9, 0);
      }
      else
      {
        ExReleasePushLockSharedEx(v9, 0);
      }
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v7 - 40);
    }
    ObfDereferenceObject(v4);
  }
  if ( a2 != nullptr )
    RtlCopyToUser(a2, &Src, 4u);
  else
    v5 = -1073741811;
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}

// ==================== 0x14004b25c: VmBusCompletePacket(VMBPACKETCOMPLETION__ *,void *,uint) ====================
void __fastcall VmBusCompletePacket(struct VMBPACKETCOMPLETION__ *a1, void *a2, unsigned int a3)
{
  __int64 v4; // r8

  _InterlockedIncrement(&g_VgpuNumCompletedPackets);
  v4 = 0x20000;
  if ( a3 <= 0x20000 )
    v4 = a3;
  ((void (__fastcall *)(struct VMBPACKETCOMPLETION__ *, void *, __int64))qword_14016C528)(a1, a2, v4);
}

// ==================== 0x14004b550: NtValidateCompositionSurfaceHandle ====================
__int64 __fastcall NtValidateCompositionSurfaceHandle(void *a1, void *a2)
{
  _QWORD *v3; // rdi
  NTSTATUS v4; // ebx
  _QWORD *v5; // rsi
  __int64 Src; // [rsp+70h] [rbp+18h] BYREF
  PVOID Object; // [rsp+78h] [rbp+20h] BYREF

  Src = 0;
  v3 = nullptr;
  Object = nullptr;
  v4 = ObReferenceObjectByHandle(a1, 1u, g_pDxgkCompositionObjectType, 1, &Object, nullptr);
  v5 = Object;
  if ( v4 >= 0 )
  {
    if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 1 )
    {
      v3 = v5;
    }
    else
    {
      ObfDereferenceObject(v5);
      v4 = -1073741788;
    }
  }
  if ( v4 >= 0 )
  {
    Src = v3[3];
    ObfDereferenceObject(v3);
  }
  if ( a2 != nullptr )
    RtlCopyToUser(a2, &Src, 8u);
  else
    return (unsigned int)-1073741811;
  return (unsigned int)v4;
}

// ==================== 0x14004c440: NtSetCompositionSurfaceBufferUsage ====================
__int64 __fastcall NtSetCompositionSurfaceBufferUsage(void *a1, void *a2, unsigned int a3, int a4, int a5)
{
  int v8; // ebx
  int v9; // edi
  PVOID v10; // rsi
  __int64 v11; // rcx
  __int64 Win32kImportTable; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // r8d
  _DWORD *v16; // rcx
  CCompositionSurface *v17; // rdx
  struct CCompositionSurface *i; // rax
  struct CCompositionSurface *v20; // [rsp+28h] [rbp-40h] BYREF
  PVOID Object; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v22; // [rsp+80h] [rbp+18h]
  int v23; // [rsp+88h] [rbp+20h]

  v23 = a4;
  v22 = a3;
  v8 = 0;
  v9 = 0;
  v10 = nullptr;
  if ( a2 != nullptr )
  {
    Object = nullptr;
    RtlCopyFromUser(&Object, a2, 8u);
    v10 = Object;
  }
  else
  {
    v9 = -1073741811;
  }
  if ( v9 >= 0 && a3 > 2 )
    v9 = -1073741811;
  KeEnterCriticalRegion();
  if ( v9 >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable(v11);
    if ( (*(unsigned int (__fastcall **)(__int64))(Win32kImportTable + 624))(v13) != 0 )
    {
      Object = nullptr;
      v9 = CompositionSurfaceObject::ResolveHandle(a1, 2u, v14, (CompositionSurfaceObject **)&Object);
      if ( v9 >= 0 )
      {
        v20 = nullptr;
        v9 = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &v20);
        if ( v9 >= 0 )
        {
          v15 = -1073741275;
          v16 = nullptr;
          v17 = v20;
          if ( *((_DWORD *)v20 + 30) != 0 )
          {
            for ( i = *((struct CCompositionSurface **)v20 + 13);
                  i != (struct CCompositionSurface *)((char *)v20 + 104);
                  i = *(struct CCompositionSurface **)i )
            {
              if ( *((PVOID *)i - 1) == v10 )
              {
                v16 = (_DWORD *)((char *)i - 24);
                v15 = 0;
                break;
              }
            }
          }
          if ( v15 >= 0 )
          {
            v16[49] = a3;
            LOBYTE(v8) = a4 != 0;
            v16[50] = v8;
            v16[51] = a5;
          }
          CCompositionSurface::UnlockAndRelease(v17);
        }
        ObfDereferenceObject(Object);
      }
    }
    else
    {
      v9 = -1073741790;
    }
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v9;
}

// ==================== 0x140053c98: CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x30u )
    return *((struct DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU **)a1 + 17);
  LogPacketLengthError(a1, 0x30u);
  return nullptr;
}

// ==================== 0x140054d20: CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x38u )
    return *((struct DXGKVMB_COMMAND_VSYNCREMOTINGCTRL **)a1 + 17);
  LogPacketLengthError(a1, 0x38u);
  return nullptr;
}

// ==================== 0x140054d50: CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_CREATEDEVICE *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x28u )
    return *((struct DXGKVMB_COMMAND_CREATEDEVICE **)a1 + 17);
  LogPacketLengthError(a1, 0x28u);
  return nullptr;
}

// ==================== 0x140054db8: CastToVmBusCommand<DXGKVMB_COMMAND_GETDEVICESTATE_VB>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_GETDEVICESTATE_VB *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_GETDEVICESTATE_VB>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x50u )
    return *((struct DXGKVMB_COMMAND_GETDEVICESTATE_VB **)a1 + 17);
  LogPacketLengthError(a1, 0x50u);
  return nullptr;
}

// ==================== 0x1400578e0: NtSetCompositionSurfaceDirectFlipState ====================
__int64 __fastcall NtSetCompositionSurfaceDirectFlipState(void *a1, void *a2, int a3, int a4)
{
  int v7; // ebx
  struct CCompositionSurface *v8; // rdi
  __int64 v9; // rcx
  __int64 Win32kImportTable; // rax
  __int64 v11; // r8
  PVOID Object; // [rsp+20h] [rbp-38h] BYREF
  struct CCompositionSurface *v14; // [rsp+28h] [rbp-30h]
  struct CCompositionSurface *v15; // [rsp+68h] [rbp+10h] BYREF
  int v16; // [rsp+70h] [rbp+18h]
  int v17; // [rsp+78h] [rbp+20h]

  v17 = a4;
  v16 = a3;
  v7 = 0;
  v8 = nullptr;
  v14 = nullptr;
  if ( a2 != nullptr )
  {
    v15 = nullptr;
    RtlCopyFromUser(&v15, a2, 8u);
    v8 = v15;
    v14 = v15;
  }
  else
  {
    v7 = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( v7 >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable(v9);
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() != 0 )
    {
      Object = nullptr;
      v7 = CompositionSurfaceObject::ResolveHandle(a1, 2u, v11, (CompositionSurfaceObject **)&Object);
      if ( v7 >= 0 )
      {
        v15 = nullptr;
        v7 = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &v15);
        if ( v7 >= 0 )
        {
          v7 = CCompositionSurface::SetDirectFlip(v15, (unsigned __int64)v8, a3 != 0, a4 != 0);
          CCompositionSurface::UnlockAndRelease(v15);
        }
        ObfDereferenceObject(Object);
      }
    }
    else
    {
      v7 = -1073741790;
    }
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}

// ==================== 0x140058260: NtFlipObjectQueryBufferAvailableEvent ====================
__int64 __fastcall NtFlipObjectQueryBufferAvailableEvent(void *a1, void *a2, __int64 a3)
{
  unsigned __int64 v5; // r15
  char v6; // r8
  int v7; // ebx
  FlipManagerObject *v8; // rdi
  HANDLE Handle; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int64 v12; // [rsp+30h] [rbp-38h]
  FlipManagerObject *v13; // [rsp+88h] [rbp+20h] BYREF

  if ( a1 != nullptr && a2 != nullptr && a3 != 0 )
  {
    v13 = nullptr;
    Handle = nullptr;
    v12 = 0;
    v11 = 0;
    RtlCopyFromUser(&v11, a2, 8u);
    v5 = v11;
    v12 = v11;
    KeEnterCriticalRegion();
    v7 = FlipManagerObject::ResolveHandle(a1, 2u, v6, &v13);
    v8 = v13;
    if ( v7 >= 0 )
    {
      v7 = FlipManagerObject::QueryBufferAvailableEvent(v13, v5, &Handle);
      if ( v7 >= 0 )
      {
        RtlWriteULong64ToUser(a3, Handle);
        Handle = nullptr;
      }
    }
    if ( v8 != nullptr )
      ObfDereferenceObject(v8);
    if ( Handle != nullptr )
      ObCloseHandle(Handle, 1);
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v7;
}

// ==================== 0x1400598e8: CastToVmBusCommand<DXGKVMB_COMMAND_RELEASEKEYEDMUTEXSYNC>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_RELEASEKEYEDMUTEXSYNC *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_RELEASEKEYEDMUTEXSYNC>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x30u )
    return *((struct DXGKVMB_COMMAND_RELEASEKEYEDMUTEXSYNC **)a1 + 17);
  LogPacketLengthError(a1, 0x30u);
  return nullptr;
}

// ==================== 0x14005a044: CastToVmBusCommand<DXGKVMB_COMMAND_GETALLOCATIONPRIORITY>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_GETALLOCATIONPRIORITY *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_GETALLOCATIONPRIORITY>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x28u )
    return *((struct DXGKVMB_COMMAND_GETALLOCATIONPRIORITY **)a1 + 17);
  LogPacketLengthError(a1, 0x28u);
  return nullptr;
}

// ==================== 0x14005a414: VgpuTrace(uchar,long,void *,ushort const *,ushort const *,...) ====================
void VgpuTrace(char a1, char a2, void *a3, const unsigned __int16 *a4, wchar_t *Format, ...)
{
  int v5; // ebx
  int v9; // ecx
  int v10; // r8d
  wchar_t Dst[256]; // [rsp+50h] [rbp-238h] BYREF
  va_list ArgList; // [rsp+2B8h] [rbp+30h] BYREF

  va_start(ArgList, Format);
  v5 = (int)a3;
  memset(Dst, 0, sizeof(Dst));
  v10 = (int)Format;
  if ( Format != nullptr )
    vswprintf_s(Dst, 0x100u, Format, ArgList);
  if ( a1 != 0 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
      McTemplateK0pzzq_EtwWriteTransfer(
        v9,
        (unsigned int)&EventGpuPartitioningStart,
        v10,
        v5,
        (__int64)a4,
        (__int64)Dst,
        0);
  }
  else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0pzzq_EtwWriteTransfer(
      v9,
      (unsigned int)&EventGpuPartitioningEnd,
      v10,
      v5,
      (__int64)a4,
      (__int64)Dst,
      a2);
  }
}

// ==================== 0x14005a664: CastToVmBusCommand<DXGKVMB_COMMAND_VAILPRESENTHISTORYTOKEN>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_VAILPRESENTHISTORYTOKEN *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_VAILPRESENTHISTORYTOKEN>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x488u )
    return *((struct DXGKVMB_COMMAND_VAILPRESENTHISTORYTOKEN **)a1 + 17);
  LogPacketLengthError(a1, 0x488u);
  return nullptr;
}

// ==================== 0x14005c56c: CastToVmBusCommand<DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x40u )
    return *((struct DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC **)a1 + 17);
  LogPacketLengthError(a1, 0x40u);
  return nullptr;
}

// ==================== 0x14005dc90: CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_DESTROYDEVICE *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x20u )
    return *((struct DXGKVMB_COMMAND_DESTROYDEVICE **)a1 + 17);
  LogPacketLengthError(a1, 0x20u);
  return nullptr;
}

// ==================== 0x14005dfb4: CastToVmBusCommand<DXGKVMB_COMMAND_SUBMITCOMMAND>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_SUBMITCOMMAND *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_SUBMITCOMMAND>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x198u )
    return *((struct DXGKVMB_COMMAND_SUBMITCOMMAND **)a1 + 17);
  LogPacketLengthError(a1, 0x198u);
  return nullptr;
}

// ==================== 0x14005e558: CastToVmBusCommand<DXGKVMB_COMMAND_BLT>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_BLT *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_BLT>(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x50u )
    return *((struct DXGKVMB_COMMAND_BLT **)a1 + 17);
  LogPacketLengthError(a1, 0x50u);
  return nullptr;
}

// ==================== 0x14005edd8: CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYCONTEXT>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_DESTROYCONTEXT *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYCONTEXT>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x20u )
    return *((struct DXGKVMB_COMMAND_DESTROYCONTEXT **)a1 + 17);
  LogPacketLengthError(a1, 0x20u);
  return nullptr;
}

// ==================== 0x14005f198: CastToVmBusCommand<DXGKVMB_COMMAND_CREATESYNCOBJECT>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_CREATESYNCOBJECT *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_CREATESYNCOBJECT>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x80u )
    return *((struct DXGKVMB_COMMAND_CREATESYNCOBJECT **)a1 + 17);
  LogPacketLengthError(a1, 0x80u);
  return nullptr;
}

// ==================== 0x14005f1c8: CastToVmBusCommand<DXGKVMB_COMMAND_PRESENTHISTORYTOKEN>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_PRESENTHISTORYTOKEN *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_PRESENTHISTORYTOKEN>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x48u )
    return *((struct DXGKVMB_COMMAND_PRESENTHISTORYTOKEN **)a1 + 17);
  LogPacketLengthError(a1, 0x48u);
  return nullptr;
}

// ==================== 0x14005f61c: CastToVmBusCommand<DXGKVMB_COMMAND_LOCK2>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_LOCK2 *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_LOCK2>(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x40u )
    return *((struct DXGKVMB_COMMAND_LOCK2 **)a1 + 17);
  LogPacketLengthError(a1, 0x40u);
  return nullptr;
}

// ==================== 0x140060c58: CastToVmBusCommand<DXGKVMB_COMMAND_MAPGPUVIRTUALADDRESS>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_MAPGPUVIRTUALADDRESS *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_MAPGPUVIRTUALADDRESS>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x88u )
    return *((struct DXGKVMB_COMMAND_MAPGPUVIRTUALADDRESS **)a1 + 17);
  LogPacketLengthError(a1, 0x88u);
  return nullptr;
}

// ==================== 0x140066e04: DpiSetPartitionVmbus(_DEVICE_OBJECT *,_IRP *,void *,ulong) ====================
__int64 __fastcall DpiSetPartitionVmbus(_DEVICE_OBJECT *a1, _IRP *a2, void *a3, unsigned int a4)
{
  void **DeviceExtension; // rdi
  unsigned int v7; // ebx
  _BYTE v8[32]; // [rsp+40h] [rbp-38h] BYREF
  int v9; // [rsp+60h] [rbp-18h]

  if ( a2->RequestorMode != 0 )
  {
    WdLogSingleEntry1(2, -1073741637);
    WdLogGlobalForLineNumber = 3356;
    return 3221225506LL;
  }
  else
  {
    DeviceExtension = (void **)a1->DeviceExtension;
    if ( a4 >= 0x10 && a3 != nullptr )
    {
      CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v8, a1, a2, 0, 0, 0);
      v7 = v9;
      if ( v9 >= 0 )
      {
        if ( *((_DWORD *)DeviceExtension + 1030) == 1 || *((_DWORD *)DeviceExtension + 71) != 1 )
        {
          v7 = 0xC00000A3;
        }
        else
        {
          DpiFdoGetVirtualGpuType(a2);
          v7 = DxgkDdiSetVirtualGpuVmBus(DeviceExtension[504]);
        }
      }
      CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v8);
    }
    else
    {
      v7 = 0xC0000023;
      WdLogSingleEntry1(2, -1073741789);
      WdLogGlobalForLineNumber = 3368;
    }
    return v7;
  }
}

// ==================== 0x14006cc10: DxgkIsFeatureEnabledVmBus(void *,_DXGK_FEATURE_ID,DXGK_FEATURE_DESC *,_DXGK_ISFEATUREENABLED_RESULT *) ====================
__int64 __fastcall DxgkIsFeatureEnabledVmBus(
        char *a1,
        _DXGK_FEATURE_ID a2,
        struct DXGK_FEATURE_DESC *a3,
        struct _DXGK_ISFEATUREENABLED_RESULT *a4)
{
  DXGGLOBAL *Global; // rax

  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) < 0x2Bu )
  {
    WdLogSingleEntry0(4);
    WdLogGlobalForLineNumber = 1746;
    return 0;
  }
  if ( a1 != nullptr )
  {
    if ( (unsigned int)Feature_Servicing_NonPvAdapterFeatureQuery__private_IsEnabledDeviceUsageNoInline() != 0
      && a1[209] == 0 )
    {
      WdLogSingleEntry0(3);
      WdLogGlobalForLineNumber = 1757;
      return 0;
    }
    return DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendIsFeatureEnabled((DXG_GUEST_VIRTUALGPU_VMBUS *)(a1 + 4712), a2, a3, a4);
  }
  else
  {
    Global = DXGGLOBAL::GetGlobal();
    return DXG_GUEST_GLOBAL_VMBUS::VmBusSendIsFeatureEnabled(*((DXG_GUEST_GLOBAL_VMBUS **)Global + 210), a2, a3, a4);
  }
}

// ==================== 0x140074bf0: RfxVgpuResetCallback(DXGADAPTER *,void *) ====================
__int64 __fastcall RfxVgpuResetCallback(DXGADAPTER *a1, unsigned int *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rcx
  struct _VIDSCH_GLOBAL *v7; // rdx
  int v8; // eax
  _BYTE v10[24]; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v11[12]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v12[144]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v10, a1, 1u);
  if ( *((_DWORD *)a1 + 50) == 1 && (unsigned __int8)DpiIsRfxVgpuDevice(*((_QWORD *)a1 + 27)) != 0 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v10);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v12, a1, nullptr);
    v5 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v12, nullptr);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v6 = *((_QWORD *)a1 + 397);
      v7 = *(struct _VIDSCH_GLOBAL **)(v6 + 744);
      memset(v11, 0, sizeof(v11));
      v11[0] = 6;
      v8 = VIDSCH_EXPORT::VidSchEscape(*(VIDSCH_EXPORT **)(v6 + 736), v7, (_D3DKMT_VIDSCH_ESCAPE *)v11);
      v4 = v8;
      if ( v8 < 0 )
      {
        WdLogSingleEntry2(3, a1, v8);
        WdLogGlobalForLineNumber = 750;
      }
    }
    else
    {
      WdLogSingleEntry2(3, a1, v5);
      WdLogGlobalForLineNumber = 734;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v12);
    if ( a2 != nullptr )
      *a2 = v4;
  }
  else
  {
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v10);
  }
  return v4;
}

// ==================== 0x14007cd04: Feature_DisableVmBusOpmSupport__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_DisableVmBusOpmSupport__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DisableVmBusOpmSupport__private_featureState & 0x10) != 0 )
    return Feature_DisableVmBusOpmSupport__private_featureState & 1;
  else
    return Feature_DisableVmBusOpmSupport__private_IsEnabledFallback(
             (unsigned int)Feature_DisableVmBusOpmSupport__private_featureState,
             3);
}

// ==================== 0x14007cd3c: Feature_DisableVmBusOpmSupport__private_IsEnabledFallback ====================
__int64 __fastcall Feature_DisableVmBusOpmSupport__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_DisableVmBusOpmSupport__private_descriptor);
}

// ==================== 0x1400815c8: CastToVmBusCommand<DXGKVMB_COMMAND_CREATEPROCESS>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_CREATEPROCESS *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_CREATEPROCESS>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x238u )
    return *((struct DXGKVMB_COMMAND_CREATEPROCESS **)a1 + 17);
  LogPacketLengthError(a1, 0x238u);
  return nullptr;
}

// ==================== 0x1400815f8: CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYPROCESS>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_DESTROYPROCESS *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYPROCESS>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x18u )
    return *((struct DXGKVMB_COMMAND_DESTROYPROCESS **)a1 + 17);
  LogPacketLengthError(a1, 0x18u);
  return nullptr;
}

// ==================== 0x140081628: CastToVmBusCommand<DXGKVMB_COMMAND_GETREGISTRYKEYS>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_GETREGISTRYKEYS *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_GETREGISTRYKEYS>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x220u )
    return *((struct DXGKVMB_COMMAND_GETREGISTRYKEYS **)a1 + 17);
  LogPacketLengthError(a1, 0x220u);
  return nullptr;
}

// ==================== 0x140081658: CastToVmBusCommand<DXGKVMB_COMMAND_QUERYSTATISTICS>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_QUERYSTATISTICS *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_QUERYSTATISTICS>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x340u )
    return *((struct DXGKVMB_COMMAND_QUERYSTATISTICS **)a1 + 17);
  LogPacketLengthError(a1, 0x340u);
  return nullptr;
}

// ==================== 0x140081688: CastToVmBusCommand<DXGKVMB_COMMAND_RESERVEGPUVIRTUALADDRESS>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_RESERVEGPUVIRTUALADDRESS *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_RESERVEGPUVIRTUALADDRESS>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x60u )
    return *((struct DXGKVMB_COMMAND_RESERVEGPUVIRTUALADDRESS **)a1 + 17);
  LogPacketLengthError(a1, 0x60u);
  return nullptr;
}

// ==================== 0x1400816b8: CastToVmBusCommand<DXGKVMB_COMMAND_UPDATEGPUVIRTUALADDRESS>(DXGADAPTER_VMBUS_PACKET *) ====================
struct DXGKVMB_COMMAND_UPDATEGPUVIRTUALADDRESS *__fastcall CastToVmBusCommand<DXGKVMB_COMMAND_UPDATEGPUVIRTUALADDRESS>(
        struct DXGADAPTER_VMBUS_PACKET *a1)
{
  if ( *((_DWORD *)a1 + 36) >= 0x78u )
    return *((struct DXGKVMB_COMMAND_UPDATEGPUVIRTUALADDRESS **)a1 + 17);
  LogPacketLengthError(a1, 0x78u);
  return nullptr;
}

// ==================== 0x1400837dc: DpiSetPartitionFlexIovVmbus(_DEVICE_OBJECT *,_IRP *,void *,ulong) ====================
__int64 __fastcall DpiSetPartitionFlexIovVmbus(_DEVICE_OBJECT *a1, _IRP *a2, void *a3, unsigned int a4)
{
  void **DeviceExtension; // rdi
  unsigned int v7; // ebx
  _BYTE v8[32]; // [rsp+40h] [rbp-38h] BYREF
  int v9; // [rsp+60h] [rbp-18h]

  if ( a2->RequestorMode != 0 )
  {
    WdLogSingleEntry1(2, -1073741637);
    WdLogGlobalForLineNumber = 3420;
    return 3221225506LL;
  }
  else
  {
    DeviceExtension = (void **)a1->DeviceExtension;
    if ( a4 >= 0x10 && a3 != nullptr )
    {
      CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v8, a1, a2, 0, 0, 0);
      v7 = v9;
      if ( v9 >= 0 )
      {
        if ( *((_DWORD *)DeviceExtension + 1030) == 1 || *((_DWORD *)DeviceExtension + 71) != 1 )
        {
          v7 = 0xC00000A3;
        }
        else
        {
          DpiFdoGetVirtualGpuType(a2);
          v7 = DxgkDdiSetVirtualGpuVmBus(DeviceExtension[504]);
        }
      }
      CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v8);
    }
    else
    {
      v7 = 0xC0000023;
      WdLogSingleEntry1(2, -1073741789);
      WdLogGlobalForLineNumber = 3432;
    }
    return v7;
  }
}

// ==================== 0x140090e4c: DpiProcessOpmVmBusRequest ====================
__int64 __fastcall DpiProcessOpmVmBusRequest(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        void *a6,
        _DWORD *a7)
{
  __int64 result; // rax
  __int64 v8; // r10
  __int64 ChildDescriptor; // rax
  void *v10; // r9
  struct _FDO_CONTEXT *v11; // r10
  unsigned int v12; // r11d
  __int64 v13; // rdx
  __int64 v14; // rdx
  union _LARGE_INTEGER *v15; // [rsp+30h] [rbp-28h]
  unsigned __int64 v16[3]; // [rsp+40h] [rbp-18h] BYREF

  if ( a3 == 2303131 )
  {
    WdLogSingleEntry1(2, -1073741637);
    WdLogGlobalForLineNumber = 201;
    return 3221225659LL;
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 64);
    if ( v8 != 0 && *(_DWORD *)(v8 + 16) == 1953656900 && *(_DWORD *)(v8 + 20) == 2 )
    {
      ChildDescriptor = DpiFdoGetChildDescriptor(*(_QWORD *)(a1 + 64));
      if ( ChildDescriptor != 0
        && (v13 = *(_QWORD *)(ChildDescriptor + 48)) != 0
        && (v14 = *(_QWORD *)(v13 + 64)) != 0
        && *(_DWORD *)(v14 + 16) == 1953656900
        && *(_DWORD *)(v14 + 20) == 5 )
      {
        v16[0] = 0;
        LODWORD(v15) = *a7;
        result = DpiPdoHandleOpmIoctlsInternal(v11, (struct _PDO_CONTEXT *)v14, v12, v10, a5, a6, v15, v16);
        *a7 = v16[0];
      }
      else
      {
        return 3221225712LL;
      }
    }
    else
    {
      return 3221225711LL;
    }
  }
  return result;
}

// ==================== 0x140092100: DpiGetVirtualGpuType(void *,_DEVICE_OBJECT * *) ====================
__int64 __fastcall DpiGetVirtualGpuType(_QWORD *a1, _DEVICE_OBJECT **a2)
{
  __int64 result; // rax

  result = 1;
  if ( *(_DWORD *)a1 == 1 )
  {
    *a2 = (_DEVICE_OBJECT *)*(a1 - 691);
  }
  else
  {
    *a2 = (_DEVICE_OBJECT *)*(a1 - 687);
    return 0;
  }
  return result;
}

// ==================== 0x1400a3490: DxgkSetCompositionSurfaceInkCookie(void *,uint) ====================
__int64 __fastcall DxgkSetCompositionSurfaceInkCookie(_DWORD *a1, int a2)
{
  int v4; // ebx

  if ( (***((unsigned int (__fastcall ****)(_QWORD))a1 + 2))(*((_QWORD *)a1 + 2)) == 1 )
  {
    v4 = CPushLock::AcquireLockExclusive((CPushLock *)(a1 + 12));
    if ( v4 >= 0 )
    {
      a1[44] = a2;
      CPushLock::ReleaseLock((CPushLock *)(a1 + 12));
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v4;
}

// ==================== 0x1400a35c0: NtConfirmCompositionSurfaceIndependentFlipEntry ====================
__int64 __fastcall NtConfirmCompositionSurfaceIndependentFlipEntry(
        void *a1,
        void *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int Buffer; // ebx
  struct CCompositionSurface *v9; // rdi
  __int64 v10; // rcx
  __int64 Win32kImportTable; // rax
  __int64 v12; // r8
  PVOID Object; // [rsp+30h] [rbp-48h] BYREF
  struct CCompositionSurface *v15; // [rsp+38h] [rbp-40h]
  CCompositionBuffer *v16; // [rsp+40h] [rbp-38h] BYREF
  struct CCompositionSurface *v17; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v18; // [rsp+90h] [rbp+18h]
  unsigned int v19; // [rsp+98h] [rbp+20h]

  v19 = a4;
  v18 = a3;
  Buffer = 0;
  v9 = nullptr;
  v15 = nullptr;
  if ( a2 != nullptr )
  {
    v17 = nullptr;
    RtlCopyFromUser(&v17, a2, 8u);
    v9 = v17;
    v15 = v17;
  }
  else
  {
    Buffer = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( Buffer >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable(v10);
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() != 0 )
    {
      Object = nullptr;
      Buffer = CompositionSurfaceObject::ResolveHandle(a1, 2u, v12, (CompositionSurfaceObject **)&Object);
      if ( Buffer >= 0 )
      {
        v17 = nullptr;
        Buffer = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &v17);
        if ( Buffer >= 0 )
        {
          v16 = nullptr;
          Buffer = CCompositionSurface::FindBuffer(v17, (__int64)v9, &v16);
          if ( Buffer >= 0 )
            Buffer = (*(__int64 (__fastcall **)(CCompositionBuffer *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v16 + 216LL))(
                       v16,
                       a3,
                       a4,
                       a5);
          CCompositionSurface::UnlockAndRelease(v17);
        }
        ObfDereferenceObject(Object);
      }
    }
    else
    {
      Buffer = -1073741790;
    }
  }
  KeLeaveCriticalRegion();
  return (unsigned int)Buffer;
}

// ==================== 0x1400a3740: NtOpenCompositionSurfaceSectionInfo ====================
__int64 __fastcall NtOpenCompositionSurfaceSectionInfo(void *a1, void *a2, void *a3, void *a4)
{
  int Buffer; // edi
  struct CCompositionSurface *v8; // r15
  CCompositionBuffer *v9; // rbx
  __int64 v10; // rcx
  __int64 Win32kImportTable; // rax
  __int64 v12; // r8
  CCompositionBuffer *v14; // [rsp+20h] [rbp-98h] BYREF
  int v15; // [rsp+28h] [rbp-90h]
  PVOID Object; // [rsp+30h] [rbp-88h] BYREF
  struct CCompositionSurface *v17; // [rsp+38h] [rbp-80h]
  CCompositionBuffer *v18; // [rsp+40h] [rbp-78h]
  _DWORD v19[2]; // [rsp+48h] [rbp-70h] BYREF
  CCompositionBuffer *v20; // [rsp+50h] [rbp-68h]
  __m128i v21; // [rsp+58h] [rbp-60h]
  __int64 v22; // [rsp+68h] [rbp-50h]
  struct CBufferRealization *v23; // [rsp+70h] [rbp-48h] BYREF
  _QWORD Src[8]; // [rsp+78h] [rbp-40h] BYREF
  struct CCompositionSurface *v25; // [rsp+C8h] [rbp+10h] BYREF
  void *v26; // [rsp+D8h] [rbp+20h]

  v26 = a4;
  Buffer = 0;
  Object = nullptr;
  v8 = nullptr;
  v17 = nullptr;
  v9 = nullptr;
  v18 = nullptr;
  memset(Src, 0, 24);
  if ( a2 != nullptr && a3 != nullptr )
  {
    v25 = nullptr;
    RtlCopyFromUser(&v25, a2, 8u);
    v8 = v25;
    v17 = v25;
    v14 = nullptr;
    RtlCopyFromUser(&v14, a3, 8u);
    v9 = v14;
    v18 = v14;
  }
  else
  {
    Buffer = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( Buffer >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable(v10);
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() != 0 )
    {
      Buffer = CompositionSurfaceObject::ResolveHandle(a1, 1u, v12, (CompositionSurfaceObject **)&Object);
      if ( Buffer >= 0 )
      {
        v25 = nullptr;
        Buffer = CompositionSurfaceObject::LockForRead((CompositionSurfaceObject *)Object, &v25);
        if ( Buffer >= 0 )
        {
          v14 = nullptr;
          Buffer = CCompositionSurface::FindBuffer(v25, (__int64)v8, &v14);
          if ( Buffer >= 0 )
          {
            v19[1] = 0;
            v21 = 0;
            v22 = 0;
            v19[0] = 1;
            v20 = v9;
            Buffer = CCompositionBuffer::FindRealization(v14, (const struct CSM_REALIZATION_INFO *)v19, &v23);
            if ( Buffer >= 0 )
              Buffer = -1073741822;
          }
          CCompositionSurface::UnlockAndRelease(v25);
        }
        ObfDereferenceObject(Object);
      }
    }
    else
    {
      Buffer = -1073741790;
    }
  }
  if ( a4 != nullptr )
  {
    RtlCopyToUser(a4, Src, 0x18u);
  }
  else
  {
    Buffer = -1073741811;
    v15 = -1073741811;
  }
  KeLeaveCriticalRegion();
  return (unsigned int)Buffer;
}

// ==================== 0x1400a3950: NtSetCompositionSurfaceAnalogExclusive ====================
__int64 __fastcall NtSetCompositionSurfaceAnalogExclusive(void *a1, int a2)
{
  __int64 Win32kImportTable; // rax
  struct CCompositionSurface *v5; // rbx
  __int64 v6; // r8
  int SessionTokenManager; // eax
  int v8; // edi
  CCompositionSurface *v9; // rcx
  struct CCompositionSurface *v11; // [rsp+50h] [rbp+18h] BYREF
  PVOID Object; // [rsp+58h] [rbp+20h] BYREF

  Win32kImportTable = DxgkGetWin32kImportTable(a1);
  if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() != 0 )
  {
    v5 = nullptr;
    Object = nullptr;
    v11 = nullptr;
    KeEnterCriticalRegion();
    if ( a2 != 0
      || (SessionTokenManager = DxgkGetSessionTokenManager(&v11),
          v5 = v11,
          v8 = SessionTokenManager,
          SessionTokenManager >= 0) )
    {
      v8 = CompositionSurfaceObject::ResolveHandle(a1, 2u, v6, (CompositionSurfaceObject **)&Object);
      if ( v8 >= 0 )
      {
        v11 = nullptr;
        v8 = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &v11);
        if ( v8 >= 0 )
        {
          v9 = v11;
          *((_BYTE *)v11 + 153) = a2 != 0;
          CCompositionSurface::UnlockAndRelease(v9);
          if ( a2 == 0 )
            (*(void (__fastcall **)(struct CCompositionSurface *))(*(_QWORD *)v5 + 144LL))(v5);
        }
        ObfDereferenceObject(Object);
      }
    }
    if ( v5 != nullptr )
      (*(void (__fastcall **)(struct CCompositionSurface *))(*(_QWORD *)v5 + 8LL))(v5);
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return (unsigned int)v8;
}

// ==================== 0x1400a3a60: NtSetCompositionSurfaceFlipAwayFence ====================
__int64 __fastcall NtSetCompositionSurfaceFlipAwayFence(void *a1, void *Src, __int64 a3, __int64 a4)
{
  int Buffer; // edi
  __int64 v10; // rcx
  __int64 Win32kImportTable; // rax
  __int64 v12; // r8
  struct CCompositionSurface *v13; // [rsp+20h] [rbp-58h] BYREF
  PVOID Object; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v15; // [rsp+30h] [rbp-48h]
  CCompositionBuffer *v16; // [rsp+38h] [rbp-40h] BYREF
  __int128 v17; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18; // [rsp+50h] [rbp-28h]

  Buffer = 0;
  v15 = 0;
  v17 = 0;
  v18 = 0;
  if ( (unsigned int)Feature_FlipExFlipAwaySync__private_IsEnabledDeviceUsageNoInline() == 0 )
    return 3221225659LL;
  if ( Src != nullptr && a3 != 0 )
  {
    Object = nullptr;
    RtlCopyFromUser(&Object, Src, 8u);
    v15 = (unsigned __int64)Object;
    if ( (a3 & 7) != 0 )
      ExRaiseDatatypeMisalignment();
    v17 = *(_OWORD *)a3;
    v18 = *(_QWORD *)(a3 + 16);
  }
  else
  {
    Buffer = -1073741811;
  }
  if ( Buffer >= 0 )
  {
    KeEnterCriticalRegion();
    Win32kImportTable = DxgkGetWin32kImportTable(v10);
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() != 0 )
    {
      Object = nullptr;
      Buffer = CompositionSurfaceObject::ResolveHandle(a1, 2u, v12, (CompositionSurfaceObject **)&Object);
      if ( Buffer >= 0 )
      {
        v13 = nullptr;
        Buffer = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &v13);
        if ( Buffer >= 0 )
        {
          v16 = nullptr;
          Buffer = CCompositionSurface::FindBuffer(v13, v15, &v16);
          if ( Buffer >= 0 )
            Buffer = (*(__int64 (__fastcall **)(CCompositionBuffer *, __int128 *, __int64))(*(_QWORD *)v16 + 120LL))(
                       v16,
                       &v17,
                       a4);
          CCompositionSurface::UnlockAndRelease(v13);
        }
        ObfDereferenceObject(Object);
      }
    }
    else
    {
      Buffer = -1073741790;
    }
    KeLeaveCriticalRegion();
  }
  return (unsigned int)Buffer;
}

// ==================== 0x1400a3c30: NtSetCompositionSurfaceStatistics ====================
__int64 __fastcall NtSetCompositionSurfaceStatistics(struct CCompositionSurface *a1, void *a2, void *a3)
{
  int v5; // edi
  PVOID v6; // rsi
  __int64 v7; // rcx
  __int64 Win32kImportTable; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  CCompositionSurface *v11; // r10
  struct CCompositionSurface *v12; // rax
  struct CCompositionSurface *v14; // [rsp+20h] [rbp-78h] BYREF
  PVOID Object; // [rsp+28h] [rbp-70h] BYREF
  PVOID v16; // [rsp+30h] [rbp-68h]
  __int128 v17; // [rsp+38h] [rbp-60h]
  __int128 v18; // [rsp+48h] [rbp-50h]
  __int128 v19; // [rsp+58h] [rbp-40h] BYREF
  __int128 v20; // [rsp+68h] [rbp-30h]

  v14 = a1;
  v5 = 0;
  v17 = 0;
  v18 = 0;
  v6 = nullptr;
  v16 = nullptr;
  if ( a3 != nullptr && a2 != nullptr )
  {
    Object = nullptr;
    RtlCopyFromUser(&Object, a2, 8u);
    v6 = Object;
    v16 = Object;
    v19 = 0;
    v20 = 0;
    RtlCopyFromUser(&v19, a3, 0x20u);
    v17 = v19;
    v18 = v20;
  }
  else
  {
    v5 = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( v5 >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable(v7);
    if ( (*(unsigned int (__fastcall **)(__int64))(Win32kImportTable + 624))(v9) != 0 )
    {
      Object = nullptr;
      v5 = CompositionSurfaceObject::ResolveHandle(a1, 2u, v10, (CompositionSurfaceObject **)&Object);
      if ( v5 >= 0 )
      {
        v14 = nullptr;
        v5 = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &v14);
        if ( v5 >= 0 )
        {
          v11 = v14;
          if ( *((_BYTE *)v14 + 153) != 0 )
          {
            v14 = nullptr;
            if ( (int)CCompositionSurface::FindBuffer(v11, (__int64)v6, &v14) >= 0 )
            {
              v12 = v14;
              *(_OWORD *)((char *)v14 + 216) = v17;
              *(_OWORD *)((char *)v12 + 232) = v18;
              *((_DWORD *)v12 + 52) = 0;
              *((_DWORD *)v12 + 62) = 0;
              *((_BYTE *)v12 + 42) = 1;
            }
          }
          else
          {
            v5 = -1073741823;
          }
          CCompositionSurface::UnlockAndRelease(v11);
        }
        ObfDereferenceObject(Object);
      }
    }
    else
    {
      v5 = -1073741790;
    }
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}

// ==================== 0x140199d50: DxgkDdiVirtualGpuDriverEscape ====================
__int64 __fastcall DxgkDdiVirtualGpuDriverEscape(__int64 a1, DXG_VIRTUAL_GPU_TYPE a2, _LUID *a3, _DWORD *a4)
{
  DXGK_VIRTUAL_GPU *VirtualGpuByLuid; // rax

  VirtualGpuByLuid = ADAPTER_RENDER::FindVirtualGpuByLuid(*(ADAPTER_RENDER **)(a1 + 3176), a2, a3);
  if ( VirtualGpuByLuid != nullptr )
  {
    *a4 = *((_DWORD *)VirtualGpuByLuid + 6);
    return (*(__int64 (__fastcall **)(DXGK_VIRTUAL_GPU *, _DWORD *))(*(_QWORD *)VirtualGpuByLuid + 40LL))(
             VirtualGpuByLuid,
             a4);
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 2277;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Partition is not found", 2277, 0, 0, 0, 0);
    return 3221225485LL;
  }
}

// ==================== 0x14019ca28: LogPacketLengthError(DXGADAPTER_VMBUS_PACKET *,unsigned __int64) ====================
void __fastcall LogPacketLengthError(struct DXGADAPTER_VMBUS_PACKET *a1, __int64 a2)
{
  __int64 v4; // rax

  WdLogSingleEntry2(2, *((unsigned int *)a1 + 36), a2);
  v4 = *((unsigned int *)a1 + 36);
  WdLogGlobalForLineNumber = 16869;
  DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Packet overflow: 0x%I64x 0x%I64x", v4, a2, 0, 0, 0);
}

// ==================== 0x1401b9ad8: DxgkpProcessOpmVmBusRequest(_LUID,uint,ulong,void *,ulong,void *,ulong *) ====================
__int64 __fastcall DxgkpProcessOpmVmBusRequest(
        _LUID a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        void *a6,
        unsigned int *a7)
{
  DWORD LowPart; // ebx
  __int64 v11; // rdx
  unsigned int v12; // ebx
  DXGADAPTER *v13; // rbx
  DXGADAPTER *v15[2]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v16[32]; // [rsp+50h] [rbp-28h] BYREF
  _LUID v17; // [rsp+80h] [rbp+8h] BYREF

  v17 = a1;
  v15[0] = nullptr;
  LowPart = a1.LowPart;
  if ( DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v15, &v17) )
  {
    v13 = v15[0];
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v16, v15[0], 1u);
    v12 = DpiProcessOpmVmBusRequest(*((_QWORD *)v13 + 27), a2, a3, a4, a5, a6, a7);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v16);
  }
  else
  {
    v11 = LowPart;
    v12 = 0xC000000D;
    WdLogSingleEntry3(3, v11, v17.HighPart, -1073741811);
    WdLogGlobalForLineNumber = 1287;
  }
  DXGADAPTER_REFERENCE::Assign((DXGADAPTER_REFERENCE *)v15, nullptr);
  return v12;
}

// ==================== 0x1401b9c74: DxgkIsGpuParavirtualizationSupported ====================
bool __fastcall DxgkIsGpuParavirtualizationSupported(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( *(int *)(a1 + 2784) >= 9216 && (*(_DWORD *)(a1 + 2516) & 0x400) != 0 )
    return **(_BYTE **)(a1 + 3056) >= 0;
  return v1;
}

// ==================== 0x1401c5ab0: DxgCreateLiveDumpWithDriverBlob(_DEVICE_OBJECT *,ulong,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64,_DXGKARG_COLLECTDIAGNOSTICINFO *) ====================
__int64 __fastcall DxgCreateLiveDumpWithDriverBlob(
        _DEVICE_OBJECT *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        struct _DXGKARG_COLLECTDIAGNOSTICINFO *a7)
{
  int v11; // r8d
  _DEVICE_OBJECT *v12; // rcx
  struct _WD_DEBUG_REPORT *v13; // rax
  struct _WD_DEBUG_REPORT *v14; // rdi
  int v16; // ebx
  int v17; // [rsp+30h] [rbp-40h]
  struct _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-20h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-10h] BYREF

  if ( bTracingEnabled != 0 && a7 != nullptr )
  {
    UnicodeString = 0;
    DestinationString = 0;
    DxgUnicodeStringFromCharBuffer(&UnicodeString, (char *)a7 + 12, 0x40u);
    DxgUnicodeStringFromCharBuffer(&DestinationString, (char *)a7 + 76, 0x80u);
    if ( *((_DWORD *)a7 + 2) == 1 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000) != 0 )
        McTemplateK0pzzzq_EtwWriteTransfer(
          0,
          (unsigned int)&AddDeviceFailed,
          v11,
          (_DWORD)a1,
          (__int64)L"Add Device Failed",
          (__int64)UnicodeString.Buffer,
          (__int64)DestinationString.Buffer,
          a4);
    }
    else if ( *((_DWORD *)a7 + 2) == 2 && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000) != 0 )
    {
      McTemplateK0pzzzq_EtwWriteTransfer(
        1,
        (unsigned int)&StartDeviceFailed,
        v11,
        (_DWORD)a1,
        (__int64)L"Start Device Failed",
        (__int64)UnicodeString.Buffer,
        (__int64)DestinationString.Buffer,
        a4);
    }
    if ( UnicodeString.Buffer != nullptr )
      RtlFreeUnicodeString(&UnicodeString);
    if ( DestinationString.Buffer != nullptr )
      RtlFreeUnicodeString(&DestinationString);
  }
  v12 = a1;
  LOBYTE(v17) = 0;
  if ( *((_DWORD *)a7 + 2) != 3 )
    v12 = nullptr;
  v13 = (struct _WD_DEBUG_REPORT *)WdDbgReportCreate(v12, a2, a3, a4, a5, a6, v17);
  v14 = v13;
  if ( v13 != nullptr )
  {
    v16 = DxgkAddDiagnosticInfoIntoReport(v13, a1, a7);
    if ( v16 < 0 )
    {
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 11632;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"DxgkAddDiagnosticInfoIntoReport failed to add all information while building live dump",
        11632,
        0,
        0,
        0,
        0);
      v16 = -1073741823;
    }
    WdDbgReportComplete(v14);
    return (unsigned int)v16;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 11620;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"WdDbgReportCreate failed", 11620, 0, 0, 0, 0);
    return 3221225473LL;
  }
}

// ==================== 0x1401d05ac: UnlockParavirtualizedAllocationOnGuest(DXGALLOCATION *,uchar) ====================
void __fastcall UnlockParavirtualizedAllocationOnGuest(DXGALLOCATION *a1, char a2)
{
  PMDL *v2; // rdi
  void *v4; // rcx
  bool v6; // zf
  DXGGLOBAL *Global; // rax
  char v8; // al
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  ULONG_PTR v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = (PMDL *)((char *)a1 + 128);
  v4 = *((void **)a1 + 16);
  if ( v4 != nullptr )
  {
    v6 = (*((_DWORD *)a1 + 18) & 0x80000) == 0;
    v10 = *((unsigned int *)a1 + 36);
    if ( !v6 )
    {
      MmRotatePhysicalView(v4, &v10, nullptr, MmToRegularMemoryNoCopy, nullptr, nullptr);
      *((_DWORD *)a1 + 18) &= ~0x80000u;
    }
    if ( a2 != 0 )
    {
      if ( *((_DWORD *)a1 + 37) != 0 )
      {
        Global = DXGGLOBAL::GetGlobal();
        DXG_GUEST_GLOBAL_VMBUS::DeleteGpadl(*((DXG_GUEST_GLOBAL_VMBUS **)Global + 210), *((_DWORD *)a1 + 37));
        *((_DWORD *)a1 + 37) = 0;
      }
      v8 = *((_BYTE *)a1 + 152);
      if ( (v8 & 1) != 0 )
      {
        MmFreePagesFromMdl(*v2);
        ExFreePoolWithTag(*v2, 0);
      }
      else if ( (v8 & 2) != 0 )
      {
        if ( (*((_BYTE *)DXGGLOBAL::GetGlobal() + 1744) & 1) != 0 )
        {
          if ( (*((_BYTE *)a1 + 152) & 8) != 0 )
          {
            MmUnlockPages(*v2);
            *((_BYTE *)a1 + 152) &= ~8u;
          }
          IoFreeMdl(*v2);
        }
      }
      else
      {
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        (*((void (__fastcall **)(__int64, PMDL *, ULONG_PTR *, __int64))VirtualMemoryInterface + 2))(
          -1,
          v2,
          &v10,
          0x8000);
        if ( *((_DWORD *)a1 + 24) != 0 )
          _InterlockedDecrement(&g_VgpuNumAllocationsUnderCpuAccess);
        _InterlockedDecrement(&g_VgpuNumAllocationsLocked);
        g_VgpuNumLockedBytes -= v10;
      }
      *v2 = nullptr;
    }
  }
}

// ==================== 0x1401d5360: DxgkCreateRemoteCompositionSurfaceObjectForPairing(CompositionSurfaceObject *,IPairedSurfaceObject * *,void * *) ====================
__int64 __fastcall DxgkCreateRemoteCompositionSurfaceObjectForPairing(
        CompositionSurfaceObject *a1,
        struct IPairedSurfaceObject **a2,
        void **a3)
{
  void *v6; // r14
  _DWORD *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  DXGCOMPOSITIONSURFACEPROXY *v10; // rsi
  DXGPROCESS *Current; // rbp
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v16; // eax
  int v17; // eax
  void *v18; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v19[24]; // [rsp+58h] [rbp-40h] BYREF
  unsigned int v20; // [rsp+B8h] [rbp+20h] BYREF

  v20 = 0;
  v18 = nullptr;
  v6 = nullptr;
  v7 = operator new(0x40u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
  if ( v7 == nullptr )
  {
    v9 = 0xC0000017;
    WdLogSingleEntry1(3, -1073741801);
    WdLogGlobalForLineNumber = 1833;
    *a3 = nullptr;
    return v9;
  }
  v7[2] = 1;
  *(_QWORD *)v7 = &DXGCOMPOSITIONSURFACEPROXY::`vftable';
  *((_WORD *)v7 + 6) = 0;
  *((_QWORD *)v7 + 2) = 0;
  *((_QWORD *)v7 + 3) = 0;
  *((_QWORD *)v7 + 4) = 0;
  *((_WORD *)v7 + 20) = 0;
  *((_QWORD *)v7 + 6) = 0;
  v7[14] = 0;
  v8 = DXGCOMPOSITIONSURFACEPROXY::Initialize((DXGCOMPOSITIONSURFACEPROXY *)v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry1(3, v8);
    *a3 = nullptr;
    v10 = (DXGCOMPOSITIONSURFACEPROXY *)v7;
    WdLogGlobalForLineNumber = 1842;
LABEL_18:
    DXGCOMPOSITIONSURFACEPROXY::Release(v10);
    return v9;
  }
  Current = DXGPROCESS::GetCurrent();
  if ( Current == nullptr )
  {
    WdLogSingleEntry1(2, -1073741811);
    WdLogGlobalForLineNumber = 1848;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid process context. Returning 0x%I64x",
      -1073741811,
      0,
      0,
      0,
      0);
    return 3221225485LL;
  }
  KeEnterCriticalRegion();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v19, (DXGPROCESS *)((char *)Current + 104), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v19);
  v10 = (DXGCOMPOSITIONSURFACEPROXY *)v7;
  if ( *((_DWORD *)Current + 122) != 0 && (*((_DWORD *)Current + 102) & 4) != 0 )
  {
    if ( *((_BYTE *)Current + 584) != 0 )
    {
      Global = DXGGLOBAL::GetGlobal();
      SessionData = DXGGLOBAL::GetSessionData(Global);
      if ( SessionData != nullptr )
      {
        v17 = DXGSESSIONDATA::VailSendCreateCompositionSurface(SessionData, &v20, &v18);
        v9 = v17;
        if ( v17 < 0 )
        {
          WdLogSingleEntry1(3, v17);
          WdLogGlobalForLineNumber = 1854;
        }
        v6 = v18;
      }
      else
      {
        v9 = 0xC000000D;
        CurrentProcessSessionId = PsGetCurrentProcessSessionId();
        WdLogSingleEntry2(2, CurrentProcessSessionId, -1073741811);
        WdLogGlobalForLineNumber = 1848;
        v16 = PsGetCurrentProcessSessionId();
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
          v16,
          -1073741811,
          0,
          0,
          0);
        v10 = (DXGCOMPOSITIONSURFACEPROXY *)v7;
      }
    }
    else
    {
      v9 = 0x80000025;
      WdLogSingleEntry1(3, -2147483611);
      WdLogGlobalForLineNumber = 1848;
    }
  }
  KeLeaveCriticalRegion();
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v19);
  if ( (v9 & 0x80000000) != 0 )
  {
    *a3 = nullptr;
    goto LABEL_18;
  }
  *((_DWORD *)v10 + 5) = v20;
  *((_QWORD *)v10 + 4) = v6;
  *((_QWORD *)v10 + 3) = a1;
  *a2 = v10;
  *a3 = v6;
  return v9;
}

// ==================== 0x1401e7004: AddPathToFirstAvailableTarget(D3DKMDT_HVIDPNTOPOLOGY__ *,_DXGDMM_VIDPNTOPOLOGY_INTERFACE const *,uint,_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE,ushort,_D3DKMDT_VIDEO_PRESENT_TARGET_SUBSET_TYPE) ====================
__int64 __fastcall AddPathToFirstAvailableTarget(
        D3DKMDT_HVIDPNTOPOLOGY__ *a1,
        const struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *a2,
        unsigned int a3,
        _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE a4,
        unsigned int a5,
        enum _D3DKMDT_VIDEO_PRESENT_TARGET_SUBSET_TYPE a6)
{
  __int64 v8; // rdx
  __int64 v9; // rbp
  int v11; // eax
  __int64 v12; // r14
  int v13; // eax
  __int64 v14; // rdi
  __int64 v16; // rdi
  _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE v17; // [rsp+20h] [rbp-48h]
  unsigned __int16 v18; // [rsp+28h] [rbp-40h]
  _D3DKMDT_MONITOR_CONNECTIVITY_CHECKS v19; // [rsp+30h] [rbp-38h]

  v8 = 0xFFFFFFFFLL;
  v9 = a3;
  a5 = 0xFFFFFFFF;
  while ( 1 )
  {
    v11 = (*((__int64 (__fastcall **)(D3DKMDT_HVIDPNTOPOLOGY__ *, __int64, _QWORD, unsigned int *))a2 + 12))(
            a1,
            v8,
            (unsigned int)a6,
            &a5);
    v12 = v11;
    if ( v11 == -1071774925 )
    {
      WdLogSingleEntry3(7, a6, a1, v9);
      WdLogGlobalForLineNumber = 2980;
      return 3223192371LL;
    }
    if ( v11 < 0 )
    {
      v16 = a6;
      WdLogSingleEntry4(2, a6, a1, v9, v11);
      WdLogGlobalForLineNumber = 2987;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Failed to find an available target in the subset %I64d of VidPN targets in topology 0x%I64x to be "
                       "connected to source 0x%I64x (status = 0x%I64x).",
        v16,
        (__int64)a1,
        v9,
        v12,
        0);
      return (unsigned int)v12;
    }
    v13 = AddPresentPath(a1, a2, a3, a5, v17, v18, v19);
    v14 = v13;
    if ( v13 != -1071774975 )
      break;
    WdLogSingleEntry3(7, v9, a5, a1);
    v8 = a5;
    WdLogGlobalForLineNumber = 3012;
  }
  if ( v13 >= 0 )
    return 0;
  WdLogSingleEntry4(2, v9, a5, a1, v13);
  WdLogGlobalForLineNumber = 3020;
  DxgkLogInternalTriageEvent(
    0,
    0x40000,
    -1,
    (unsigned int)L"Failed to add present path (0x%I64x, 0x%I64x) to VidPN topology 0x%I64x (status = 0x%I64x)",
    v9,
    a5,
    (__int64)a1,
    v14,
    0);
  return (unsigned int)v14;
}

// ==================== 0x1401ed65c: ForceGpupTdr(_D3DKMT_DRT_ESCAPE_HEAD *) ====================
__int64 __fastcall ForceGpupTdr(struct _D3DKMT_DRT_ESCAPE_HEAD *a1)
{
  __int64 v1; // rax
  const wchar_t *v2; // r9
  DXGGLOBAL *Global; // rax

  if ( *((_DWORD *)a1 + 1) < 0x10u )
  {
    WdLogSingleEntry0(2);
    v1 = 206;
    v2 = L"Invalid command size for D3DKMT_DRT_TEST_COMMAND_GPUP_TDR";
LABEL_3:
    WdLogGlobalForLineNumber = v1;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v2, v1, 0, 0, 0, 0);
    return 3221225485LL;
  }
  if ( *((_DWORD *)a1 + 3) != 0 )
  {
    WdLogSingleEntry0(2);
    v1 = 212;
    v2 = L"Invalid flags for D3DKMT_DRT_TEST_COMMAND_GPUP_TDR";
    goto LABEL_3;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGGLOBAL::IterateAdaptersWithCallback(
    Global,
    (int (*)(DXGADAPTER *, void *))ForceGpupTdrCallback,
    nullptr,
    (enum _ITERATE_ADAPTER_FLAGS)0);
  return 0;
}

// ==================== 0x1401ed710: ForceGpupTdrCallback(DXGADAPTER *,void *) ====================
__int64 __fastcall ForceGpupTdrCallback(DXGADAPTER *a1, void *a2)
{
  __int64 v2; // rbx
  struct _VIDSCH_GLOBAL *v3; // rdx
  VIDSCH_EXPORT *v4; // rcx
  _DWORD v6[12]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v7[144]; // [rsp+50h] [rbp-A8h] BYREF

  v2 = *((_QWORD *)a1 + 397);
  if ( v2 != 0 && *(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 27) + 64LL) + 5152LL) != 0 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v7, a1, nullptr);
    if ( COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v7, nullptr) >= 0 )
    {
      v3 = *(struct _VIDSCH_GLOBAL **)(v2 + 744);
      v4 = *(VIDSCH_EXPORT **)(v2 + 736);
      memset(v6, 0, sizeof(v6));
      v6[0] = 6;
      VIDSCH_EXPORT::VidSchEscape(v4, v3, (_D3DKMT_VIDSCH_ESCAPE *)v6);
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v7);
  }
  return 0;
}

// ==================== 0x1401fa838: DxgkEnsureVmBusInterface ====================
__int64 DxgkEnsureVmBusInterface()
{
  DXGGLOBAL *Global; // rax
  int v1; // eax
  __int64 v2; // rdi

  Global = DXGGLOBAL::GetGlobal();
  v1 = DXGGLOBAL::EnsureVmBusInterface(Global);
  v2 = v1;
  if ( v1 < 0 )
  {
    WdLogSingleEntry1(2, v1);
    WdLogGlobalForLineNumber = 7696;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Failed to create global VM bus channel, returning 0x%I64x",
      v2,
      0,
      0,
      0,
      0);
  }
  return (unsigned int)v2;
}

// ==================== 0x140204608: DxgkpCreateSharedVmObjectsForExistingResource(DXGPROCESSVMWP *,void *,_DXGSHAREDALLOCOBJECT *,DXGSHAREDVMOBJECT * *,uint *) ====================
__int64 __fastcall DxgkpCreateSharedVmObjectsForExistingResource(
        DXGPROCESSVMWP *a1,
        void *a2,
        struct _DXGSHAREDALLOCOBJECT *a3,
        DXGSHAREDVMOBJECT **a4,
        unsigned int *a5)
{
  unsigned int v9; // esi
  __int64 v10; // rbx
  __int64 CurrentProcess; // rax
  int v12; // eax
  unsigned int v13; // edi
  _DWORD *v14; // rax
  void *v15; // rbx
  unsigned int *v16; // rax
  int v18; // [rsp+38h] [rbp-60h]
  _BYTE v19[32]; // [rsp+50h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+8h] BYREF

  Handle = nullptr;
  v9 = 0;
  if ( *((_QWORD *)a3 + 2) == 0 )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 3126;
    DxgkLogInternalTriageEvent(
      0,
      262146,
      -1,
      (unsigned int)L"pSharedObject->pSharedResource != nullptr",
      3126,
      0,
      0,
      0,
      0);
  }
  v10 = *(_QWORD *)(*((_QWORD *)a1 + 74) + 280LL);
  CurrentProcess = PsGetCurrentProcess();
  LOBYTE(v18) = 0;
  v12 = ObDuplicateObject(CurrentProcess, a2, v10, &Handle, 0, 512, 6, v18);
  v13 = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry1(3, v12);
    WdLogGlobalForLineNumber = 3141;
    goto LABEL_10;
  }
  v14 = operator new(0x20u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
  v15 = v14;
  if ( v14 == nullptr )
  {
    WdLogSingleEntry0(6);
    WdLogGlobalForLineNumber = 3148;
    DxgkLogInternalTriageEvent(0, 262145, -1, (unsigned int)L"Failed to allocate DXGSHAREDVMOBJECT", 3148, 0, 0, 0, 0);
    v13 = 0xC0000017;
LABEL_10:
    if ( Handle != nullptr )
      ObCloseHandle(Handle, 0);
    goto LABEL_12;
  }
  v14[6] = 1;
  *v14 = 4;
  *((_QWORD *)v14 + 1) = a3;
  *((_QWORD *)v14 + 2) = Handle;
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v19, a1);
  v9 = HMGRTABLE::AllocHandle((DXGPROCESSVMWP *)((char *)a1 + 280), v15, (_HMGRENTRY_TYPE)13, 0, 0);
  if ( v9 == 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 3169;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Failed to allocate NT shared object handle",
      3169,
      0,
      0,
      0,
      0);
    v13 = 0xC0000017;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
    DXGSHAREDVMOBJECT::ReleaseReference((DXGSHAREDVMOBJECT *)v15);
LABEL_12:
    v15 = nullptr;
    goto LABEL_13;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
LABEL_13:
  v16 = a5;
  *a4 = (DXGSHAREDVMOBJECT *)v15;
  *v16 = v9;
  return v13;
}

// ==================== 0x14021048c: DxgkIsGraphicsPartitionApplication ====================
char __fastcall DxgkIsGraphicsPartitionApplication(PEPROCESS Process)
{
  char v2; // si
  PACCESS_TOKEN v3; // rdi
  NTSTATUS v4; // eax
  int v5; // ebx
  char v6; // r12
  int v7; // r15d
  PACCESS_TOKEN v9; // rdi
  int v10; // ebx
  __int16 v11; // ax
  _WORD *v12; // rcx
  unsigned int v13; // r15d
  unsigned int v14; // r14d
  _WORD *i; // rdi
  __int64 v16; // [rsp+58h] [rbp-B0h] BYREF
  void *KeyHandle; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+68h] [rbp-A0h] BYREF
  PVOID TokenInformation; // [rsp+70h] [rbp-98h] BYREF
  __int64 v20; // [rsp+78h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-88h] BYREF
  _WORD v22[2]; // [rsp+88h] [rbp-80h] BYREF
  int v23; // [rsp+8Ch] [rbp-7Ch]
  _BYTE *v24; // [rsp+90h] [rbp-78h]
  _QWORD v25[2]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v26[2]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v27[2]; // [rsp+B8h] [rbp-50h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-40h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+F8h] [rbp-10h] BYREF
  _WORD Src[128]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v31[144]; // [rsp+208h] [rbp+100h] BYREF

  v2 = 1;
  if ( ExGetPreviousMode() != 1 )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 1452;
    DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"ExGetPreviousMode() == UserMode", 1452, 0, 0, 0, 0);
  }
  TokenInformation = nullptr;
  v3 = PsReferencePrimaryToken(Process);
  v4 = SeQueryInformationToken(v3, TokenIsAppContainer, &TokenInformation);
  v25[0] = 1441812;
  v5 = v4;
  v25[1] = L"WIN://BGKD";
  v6 = SeSecurityAttributePresent(v3, v25);
  v18 = 0;
  RtlQueryPackageClaims(v3, 0, 0, 0, 0, 0, &v18, 0);
  v7 = v18 & 5;
  PsDereferencePrimaryToken(v3);
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(3, Process);
    WdLogGlobalForLineNumber = 1476;
    return 0;
  }
  if ( TokenInformation == nullptr && v7 != 5 || v6 == 1 )
    return 0;
  v26[0] = 1703960;
  v26[1] = L"hevcPlayback";
  v27[1] = L"expandedResources";
  v27[0] = 2359330;
  LOWORD(v16) = 0;
  if ( v7 != 5 )
  {
    if ( (int)RtlCapabilityCheck(0, v26, &v16) < 0 )
      LOBYTE(v16) = 0;
    if ( (int)RtlCapabilityCheck(0, v27, (char *)&v16 + 1) < 0 )
      BYTE1(v16) = 0;
  }
  if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 304880) != 0 )
  {
    if ( (_BYTE)v16 != 0 )
      goto LABEL_33;
    if ( BYTE1(v16) != 0 )
      return 0;
    *(_WORD *)((char *)&v16 + 1) = 0;
    v20 = 256;
    v9 = PsReferencePrimaryToken(Process);
    v10 = RtlQueryPackageIdentity(v9, Src, &v20, 0, 0, (char *)&v16 + 2);
    PsDereferencePrimaryToken(v9);
    if ( v10 >= 0 && BYTE2(v16) != 0 )
    {
      v23 = 0;
      v24 = v31;
      v11 = Src[0];
      v12 = Src;
      *(&ObjectAttributes.Length + 1) = 0;
      v13 = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
      v22[1] = 130;
      while ( v11 != 95 && v11 != 0 )
      {
        v13 += 2;
        v11 = *++v12;
      }
      v14 = 0;
      for ( i = (_WORD *)((char *)&DestinationString.Buffer + v20 + 6); *i != 95 && i != Src; --i )
        v14 += 2;
      if ( (unsigned __int64)(v14 + v13) + 2 <= 0x82 )
      {
        KeyHandle = nullptr;
        DestinationString = 0;
        memmove(v31, Src, v13);
        memmove(&v24[v13], i, v14 + 2LL);
        v22[0] = v14 + v13;
        RtlInitUnicodeString(
          &DestinationString,
          L"\\REGISTRY\\MACHINE\\OSDATA\\Software\\Microsoft\\Durango\\LiveSettings\\HevcOverride");
        ObjectAttributes.RootDirectory = nullptr;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 576;
        *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
        if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
        {
          ObjectAttributes.RootDirectory = KeyHandle;
          Handle = nullptr;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)v22;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = 576;
          *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
          if ( ZwOpenKey(&Handle, 0x20019u, &ObjectAttributes) >= 0 )
          {
            LOBYTE(v16) = 1;
            ZwClose(Handle);
          }
          ZwClose(KeyHandle);
        }
      }
    }
  }
  if ( (_BYTE)v16 == 0 )
    return 0;
LABEL_33:
  if ( BYTE1(v16) != 0 )
    return 0;
  return v2;
}

// ==================== 0x14021b9c8: DxgkpQueryHostDriverStoreAvailability(void) ====================
char __fastcall DxgkpQueryHostDriverStoreAvailability()
{
  void *FileHandle; // [rsp+30h] [rbp-69h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-61h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-51h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-21h] BYREF
  WCHAR SourceString[40]; // [rsp+90h] [rbp-9h] BYREF

  FileHandle = nullptr;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  IoStatusBlock = 0;
  wcscpy(SourceString, L"\\SystemRoot\\System32\\HostDriverStore\\");
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  if ( ZwOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 1u, 0x21u) < 0 )
    return 0;
  ZwClose(FileHandle);
  return 1;
}

// ==================== 0x140225580: NtDxgkGetAvailableTrackedWorkloadIndex ====================
__int64 __fastcall NtDxgkGetAvailableTrackedWorkloadIndex(struct DXGDEVICE *a1)
{
  unsigned int *v2; // rax
  size_t v3; // r8
  const void *v5; // rdx
  DXGPROCESS *Current; // rax
  DXGTRACKEDWORKLOAD *v7; // rsi
  __int64 v8; // rdi
  struct DXGDEVICE *v9; // r14
  unsigned int v10; // r9d
  int v11; // eax
  COREDEVICEACCESS *v12; // r8
  unsigned __int64 *v13; // rax
  void *v14; // rcx
  void *v15; // rcx
  unsigned int Src; // [rsp+50h] [rbp-348h] BYREF
  int v17; // [rsp+54h] [rbp-344h] BYREF
  DXGTRACKEDWORKLOAD *v18; // [rsp+58h] [rbp-340h] BYREF
  struct DXGDEVICE *v19[2]; // [rsp+60h] [rbp-338h] BYREF
  _BYTE v20[16]; // [rsp+70h] [rbp-328h] BYREF
  _BYTE v21[16]; // [rsp+80h] [rbp-318h] BYREF
  _BYTE v22[32]; // [rsp+90h] [rbp-308h] BYREF
  unsigned int v23[136]; // [rsp+B0h] [rbp-2E8h] BYREF
  _BYTE v24[160]; // [rsp+2D0h] [rbp-C8h] BYREF

  v19[1] = a1;
  memset(v23, 0, 0x218u);
  v2 = (unsigned int *)a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    v2 = (unsigned int *)MmUserProbeAddress;
  v3 = *v2;
  if ( (unsigned int)v3 < 0x218 )
  {
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 480;
    return 3221225485LL;
  }
  if ( (unsigned int)v3 > 0x218 )
    v3 = 536;
  v5 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    v5 = (const void *)MmUserProbeAddress;
  RtlCopyVolatileMemory(v23, v5, v3);
  v19[0] = nullptr;
  v18 = nullptr;
  Current = DXGPROCESS::GetCurrent();
  DXGTRACKEDWORKLOADBYHANDLE::DXGTRACKEDWORKLOADBYHANDLE((DXGTRACKEDWORKLOADBYHANDLE *)v20, v23[1], Current, &v18, v19);
  v7 = v18;
  if ( v18 != nullptr )
  {
    Src = 0;
    v17 = 0;
    v9 = v19[0];
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v21,
      v19[0]);
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
      (DXGADAPTERSTOPRESETLOCKSHARED *)v22,
      *(DXGADAPTER **)(*((_QWORD *)v9 + 2) + 16LL),
      1u);
    COREDEVICEACCESS::COREDEVICEACCESS((COREDEVICEACCESS *)v24, v9, (enum _DXGDEVICEACCESS_TYPE)0, v10, false);
    v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v24, nullptr);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v13 = (unsigned __int64 *)&v23[4];
      if ( *((_DWORD *)v7 + 21) != 0 )
        v13 = nullptr;
      LODWORD(v8) = DXGTRACKEDWORKLOAD::GetAvailableIndex(v7, v9, v12, *(__int64 *)&v23[2], v13, &Src, &v17);
      if ( (int)v8 >= 0 )
      {
        DXGTRACKEDWORKLOAD::ReportStats(v7);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v24);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v21);
        v14 = (char *)a1 + 528;
        if ( (unsigned __int64)a1 + 528 >= MmUserProbeAddress )
          v14 = (void *)MmUserProbeAddress;
        RtlCopyVolatileMemory(v14, &Src, 4u);
        v15 = (char *)a1 + 532;
        if ( (unsigned __int64)a1 + 532 >= MmUserProbeAddress )
          v15 = (void *)MmUserProbeAddress;
        RtlCopyVolatileMemory(v15, &v17, 4u);
        goto LABEL_11;
      }
    }
    else
    {
      WdLogSingleEntry2(2, v9, v11);
      WdLogGlobalForLineNumber = 521;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Device 0x%I64x: Failed to acquire device access, returning 0x%I64x",
        (__int64)v9,
        v8,
        0,
        0,
        0);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v24);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v21);
  }
  else
  {
    LODWORD(v8) = -1073741811;
  }
LABEL_11:
  DXGTRACKEDWORKLOADBYHANDLE::~DXGTRACKEDWORKLOADBYHANDLE((DXGTRACKEDWORKLOADBYHANDLE *)v20);
  return (unsigned int)v8;
}

// ==================== 0x1402271a8: CreateVmBusChannel(void *,DXGVMBUSCHANNEL * *) ====================
__int64 __fastcall CreateVmBusChannel(void *a1, _GUID *a2, const _GUID *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNICODE_STRING v6; // [rsp+30h] [rbp-38h] BYREF
  wchar_t v7[10]; // [rsp+40h] [rbp-28h] BYREF

  v6.Buffer = v7;
  wcscpy(v7, L"DXGK_Vail");
  *(_QWORD *)&v6.Length = 1310738;
  v3 = DXGVMBUSCHANNEL::Create(a1, a2, a3, &v6, a1 != nullptr, (DXGVMBUSCHANNEL **)a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    WdLogSingleEntry1(3, v3);
    WdLogGlobalForLineNumber = 1302;
  }
  return v4;
}

// ==================== 0x140227848: DestroyVmBusChannel(DXGVMBUSCHANNEL *) ====================
void __fastcall DestroyVmBusChannel(DXGVMBUSCHANNEL *this)
{
  if ( this != nullptr )
  {
    DXGVMBUSCHANNEL::Cleanup(this);
    DXGVMBUSCHANNEL::Release(this);
  }
}

// ==================== 0x1402279d0: DisableVmBusChannel(DXGVMBUSCHANNEL *) ====================
void __fastcall DisableVmBusChannel(DXGVMBUSCHANNEL *a1)
{
  if ( a1 != nullptr )
    DXGVMBUSCHANNEL::Disable(a1);
}

// ==================== 0x140227c94: EnableVmBusChannel(DXGVMBUSCHANNEL *,bool) ====================
__int64 __fastcall EnableVmBusChannel(DXGVMBUSCHANNEL *a1, char a2)
{
  __int64 result; // rax

  result = 0;
  if ( a1 != nullptr )
    return DXGVMBUSCHANNEL::Enable(a1, a2);
  return result;
}

// ==================== 0x14022a460: NtDxgkRegisterVailProcess ====================
__int64 __fastcall NtDxgkRegisterVailProcess(const void *a1, __int64 a2, __int64 a3)
{
  const void *v3; // rbx
  DXGVAILOBJECT *v4; // rsi
  int NumStartedVirtualGpu; // r15d
  __int64 v6; // rcx
  __int64 v7; // r8
  struct DXGPROCESS *Current; // r14
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // rdi
  DXGGLOBAL *Global; // rax
  _QWORD *v15; // rax
  _QWORD *i; // rdx
  __int64 v17; // rcx
  unsigned int v18; // edx
  char v19; // r8
  int v20; // eax
  unsigned int v21; // [rsp+50h] [rbp-98h] BYREF
  __int64 v22; // [rsp+58h] [rbp-90h]
  char v23; // [rsp+60h] [rbp-88h]
  _BYTE v24[16]; // [rsp+68h] [rbp-80h] BYREF
  _BYTE v25[16]; // [rsp+78h] [rbp-70h] BYREF
  _BYTE v26[24]; // [rsp+88h] [rbp-60h] BYREF
  _BYTE v27[24]; // [rsp+A0h] [rbp-48h] BYREF
  __int128 v28; // [rsp+B8h] [rbp-30h] BYREF

  v3 = a1;
  v21 = 0xFFFFFFFF;
  v22 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2214;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2214);
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v21, 2214);
  v28 = 0;
  v4 = nullptr;
  NumStartedVirtualGpu = 0;
  if ( DXGVAILOBJECT::IsFeatureEnabled() )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      v3 = (const void *)MmUserProbeAddress;
    RtlCopyVolatileMemory(&v28, v3, 0x10u);
    Current = DXGPROCESS::GetCurrent();
    if ( Current != nullptr )
    {
      KeEnterCriticalRegion();
      v10 = -1073741275;
      v13 = nullptr;
      Global = DXGGLOBAL::GetGlobal();
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v26,
        (DXGGLOBAL *)((char *)Global + 488));
      v15 = (_QWORD *)((char *)DXGGLOBAL::GetGlobal() + 1688);
      for ( i = (_QWORD *)*v15; i != v15; i = (_QWORD *)*i )
      {
        v17 = i[35] - v28;
        if ( v17 == 0 )
          v17 = i[36] - *((_QWORD *)&v28 + 1);
        if ( v17 == 0 )
        {
          v13 = i - 1;
          break;
        }
      }
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v26);
      if ( v13 != nullptr )
      {
        DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
          (DXGAUTOPUSHLOCKEXCLUSIVE *)v27,
          (DXGPUSHLOCK *const)(v13 + 8));
        v4 = DXGVIRTUALMACHINE::ReferenceVailObject((DXGVIRTUALMACHINE *)v13);
        if ( v4 != nullptr )
        {
          NumStartedVirtualGpu = DXGVIRTUALMACHINE::GetNumStartedVirtualGpu((DXGVIRTUALMACHINE *)v13);
          v10 = 0;
        }
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v27);
      }
      if ( v10 >= 0 )
      {
        v20 = DxgkCompositionObject::AccessCheck(v4, v18, v19);
        v10 = v20;
        if ( v20 < 0 )
        {
          WdLogSingleEntry1(3, v20);
          WdLogGlobalForLineNumber = 868;
        }
        if ( v10 >= 0 )
        {
          DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v25);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v25);
          DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v24, Current);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v24);
          DXGPROCESS::SetVailObject(Current, v4);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v25);
          *((_DWORD *)v4 + 34) = PsGetCurrentProcessSessionId();
        }
      }
      else
      {
        WdLogSingleEntry1(3, v10);
        WdLogGlobalForLineNumber = 849;
      }
      if ( NumStartedVirtualGpu == 0 )
      {
        v10 = -1071775727;
        *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = -1071775727;
        WdLogGlobalForLineNumber = 893;
      }
      if ( v4 != nullptr )
        DxgkCompositionObject::Release(v4);
      KeLeaveCriticalRegion();
    }
    else
    {
      v10 = -1073741786;
      WdLogSingleEntry1(2, -1073741786);
      WdLogGlobalForLineNumber = 801;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Invalid process context. Returning 0x%I64x",
        -1073741786,
        0,
        0,
        0,
        0);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v21);
    return (unsigned int)v10;
  }
  else
  {
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 782;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v21);
    return 3221225659LL;
  }
}

// ==================== 0x14022a840: NtDxgkVailConnect ====================
__int64 __fastcall NtDxgkVailConnect(__int64 a1, __int64 a2, __int64 a3)
{
  DXGPROCESS *Current; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  struct DXGVAILOBJECT *v7; // rbx
  int VmBusHostSubscribers; // eax
  __int64 v9; // rdi
  DXGVMBUSCHANNEL *v10; // rcx
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  DXGSESSIONDATA *v13; // rbx
  unsigned int v14; // eax
  unsigned int v15; // eax
  int v16; // eax
  PVOID v17; // r14
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v19; // eax
  DXGPROCESS *v20; // rsi
  int v21; // eax
  char v22; // al
  DXGGLOBAL *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned int v26; // [rsp+58h] [rbp-39h] BYREF
  __int64 v27; // [rsp+60h] [rbp-31h]
  char v28; // [rsp+68h] [rbp-29h]
  PVOID Object; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v30[16]; // [rsp+78h] [rbp-19h] BYREF
  _BYTE v31[16]; // [rsp+88h] [rbp-9h] BYREF
  struct _KAPC_STATE ApcState; // [rsp+98h] [rbp+7h] BYREF
  char v33; // [rsp+C8h] [rbp+37h]

  v26 = 0xFFFFFFFF;
  v27 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v28 = 1;
    v26 = 2216;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2216);
  }
  else
  {
    v28 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v26, 2216);
  Current = DXGPROCESS::GetCurrent();
  if ( Current != nullptr )
  {
    KeEnterCriticalRegion();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v30, (DXGPROCESS *)((char *)Current + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v30);
    if ( *((_QWORD *)Current + 72) != 0 )
    {
      v7 = DXGPROCESS::ReferenceVailObject((struct _KTHREAD **)Current);
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v30);
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v31, (struct DXGVAILOBJECT *)((char *)v7 + 40), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v31);
      if ( *((_QWORD *)v7 + 14) != 0 )
      {
        VmBusHostSubscribers = DXGVAILOBJECT::CreateVmBusHostSubscribers(v7);
        LODWORD(v9) = VmBusHostSubscribers;
        if ( VmBusHostSubscribers == -1073740528 )
        {
          WdLogSingleEntry1(3, -1073740528);
          WdLogGlobalForLineNumber = 976;
        }
        else if ( VmBusHostSubscribers >= 0 )
        {
          if ( *((struct _KTHREAD **)v7 + 8) != KeGetCurrentThread() )
          {
            WdLogSingleEntry0(1);
            WdLogGlobalForLineNumber = 339;
            DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"m_VailMutex.IsOwner()", 339, 0, 0, 0, 0);
          }
          v10 = *((DXGVMBUSCHANNEL **)v7 + 14);
          LODWORD(v9) = -1073741823;
          if ( v10 != nullptr )
            LODWORD(v9) = EnableVmBusChannel(v10, 0);
          if ( (int)v9 < 0 )
          {
            WdLogSingleEntry1(3, (int)v9);
            WdLogGlobalForLineNumber = 995;
            DXGVAILOBJECT::DestroyVmBusHostSubscribers(v7);
          }
        }
        else
        {
          WdLogSingleEntry1(3, VmBusHostSubscribers);
          WdLogGlobalForLineNumber = 982;
        }
      }
      else
      {
        LODWORD(v9) = -1071775727;
        *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = -1071775727;
        WdLogGlobalForLineNumber = 1004;
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v31);
      if ( (int)v9 >= 0 )
        ExReInitializeRundownProtection((PEX_RUNDOWN_REF)v7 + 11);
      DxgkCompositionObject::Release(v7);
    }
    else if ( (*((_DWORD *)Current + 102) & 4) != 0 )
    {
      if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 124) != 0 )
      {
        Object = nullptr;
        Global = DXGGLOBAL::GetGlobal();
        SessionData = DXGGLOBAL::GetSessionData(Global);
        v13 = SessionData;
        if ( SessionData != nullptr )
        {
          v16 = DXGSESSIONDATA::ReferenceDwmProcess(SessionData, (struct _EPROCESS **)&Object);
          v17 = Object;
          v9 = v16;
          if ( v16 >= 0 )
          {
            v33 = 0;
            CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object);
            v20 = DXGPROCESS::GetCurrent();
            if ( *((_BYTE *)v20 + 584) != 0 )
            {
              WdLogSingleEntry1(3, -1073740528);
              WdLogGlobalForLineNumber = 1064;
              LODWORD(v9) = -1073740528;
            }
            else
            {
              v21 = DXGSESSIONDATA::VailGuestConnect(v13);
              LODWORD(v9) = v21;
              if ( v21 >= 0 )
              {
                v22 = 1;
              }
              else
              {
                WdLogSingleEntry1(3, v21);
                v22 = 0;
                WdLogGlobalForLineNumber = 1074;
              }
              *((_BYTE *)v20 + 584) = v22;
            }
            CPROCESSATTACHHELPER::Detach((CPROCESSATTACHHELPER *)&ApcState);
          }
          else
          {
            CurrentProcessSessionId = PsGetCurrentProcessSessionId();
            WdLogSingleEntry2(2, CurrentProcessSessionId, v9);
            WdLogGlobalForLineNumber = 1047;
            v19 = PsGetCurrentProcessSessionId();
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
              v19,
              v9,
              0,
              0,
              0);
          }
          if ( v17 != nullptr )
            ObfDereferenceObject(v17);
        }
        else
        {
          v14 = PsGetCurrentProcessSessionId();
          LODWORD(v9) = -1073741790;
          WdLogSingleEntry2(2, v14, -1073741790);
          WdLogGlobalForLineNumber = 1036;
          v15 = PsGetCurrentProcessSessionId();
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
            v15,
            -1073741790,
            0,
            0,
            0);
        }
      }
      else
      {
        LODWORD(v9) = -1071775727;
        *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = -1071775727;
        WdLogGlobalForLineNumber = 1097;
      }
    }
    else
    {
      LODWORD(v9) = -1073741790;
      v23 = DXGGLOBAL::GetGlobal();
      WdLogSingleEntry4(
        3,
        -1073741790,
        *((_QWORD *)Current + 72) != 0,
        (*((_DWORD *)Current + 102) & 4) != 0,
        *((_QWORD *)v23 + 124));
      WdLogGlobalForLineNumber = 1107;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
    KeLeaveCriticalRegion();
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
    if ( v28 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v26);
    return (unsigned int)v9;
  }
  else
  {
    WdLogSingleEntry1(2, -1073741811);
    WdLogGlobalForLineNumber = 931;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid process context. Returning 0x%I64x",
      -1073741811,
      0,
      0,
      0,
      0);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
    if ( v28 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerExit, v5, v26);
    return 3221225485LL;
  }
}

// ==================== 0x14022add0: NtDxgkVailDisconnect ====================
__int64 __fastcall NtDxgkVailDisconnect(__int64 a1, __int64 a2, __int64 a3)
{
  DXGPROCESS *Current; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  struct DXGVAILOBJECT *v7; // rbx
  __int64 v8; // rdi
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  DXGSESSIONDATA *v11; // rbx
  unsigned int v12; // eax
  unsigned int v13; // eax
  int v14; // eax
  PVOID v15; // rsi
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v17; // eax
  DXGPROCESS *v18; // r14
  int v19; // eax
  char v20; // al
  __int64 v21; // rcx
  __int64 v22; // r8
  unsigned int v23; // [rsp+58h] [rbp-39h] BYREF
  __int64 v24; // [rsp+60h] [rbp-31h]
  char v25; // [rsp+68h] [rbp-29h]
  PVOID Object[2]; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v27[16]; // [rsp+80h] [rbp-11h] BYREF
  struct _KAPC_STATE ApcState; // [rsp+90h] [rbp-1h] BYREF
  char v29; // [rsp+C0h] [rbp+2Fh]

  v23 = 0xFFFFFFFF;
  v24 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2217;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2217);
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v23, 2217);
  Current = DXGPROCESS::GetCurrent();
  if ( Current != nullptr )
  {
    KeEnterCriticalRegion();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v27, (DXGPROCESS *)((char *)Current + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v27);
    if ( *((_QWORD *)Current + 72) != 0 )
    {
      v7 = DXGPROCESS::ReferenceVailObject((struct _KTHREAD **)Current);
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v27);
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v7 + 11);
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)Object, (struct DXGVAILOBJECT *)((char *)v7 + 40), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)Object);
      DXGVAILOBJECT::DisableVmBusChannel((struct _KTHREAD **)v7);
      LODWORD(v8) = DXGVAILOBJECT::DestroyVmBusHostSubscribers(v7);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)Object);
      DxgkCompositionObject::Release(v7);
    }
    else if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 124) != 0 && (*((_DWORD *)Current + 102) & 4) != 0 )
    {
      Object[0] = nullptr;
      Global = DXGGLOBAL::GetGlobal();
      SessionData = DXGGLOBAL::GetSessionData(Global);
      v11 = SessionData;
      if ( SessionData != nullptr )
      {
        v14 = DXGSESSIONDATA::ReferenceDwmProcess(SessionData, (struct _EPROCESS **)Object);
        v15 = Object[0];
        v8 = v14;
        if ( v14 >= 0 )
        {
          v29 = 0;
          CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object[0]);
          v18 = DXGPROCESS::GetCurrent();
          if ( *((_BYTE *)v18 + 584) != 0 )
          {
            v19 = DXGSESSIONDATA::VailGuestDisconnect(v11);
            LODWORD(v8) = v19;
            if ( v19 >= 0 )
            {
              v20 = 0;
            }
            else
            {
              WdLogSingleEntry1(3, v19);
              v20 = 1;
              WdLogGlobalForLineNumber = 1243;
            }
            *((_BYTE *)v18 + 584) = v20;
          }
          else
          {
            LODWORD(v8) = -2147483611;
            WdLogSingleEntry1(3, -2147483611);
            WdLogGlobalForLineNumber = 1232;
          }
          CPROCESSATTACHHELPER::Detach((CPROCESSATTACHHELPER *)&ApcState);
        }
        else
        {
          CurrentProcessSessionId = PsGetCurrentProcessSessionId();
          WdLogSingleEntry2(2, CurrentProcessSessionId, v8);
          WdLogGlobalForLineNumber = 1214;
          v17 = PsGetCurrentProcessSessionId();
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
            v17,
            v8,
            0,
            0,
            0);
        }
        if ( v15 != nullptr )
          ObfDereferenceObject(v15);
      }
      else
      {
        v12 = PsGetCurrentProcessSessionId();
        WdLogSingleEntry2(2, v12, -1073741790);
        WdLogGlobalForLineNumber = 1203;
        v13 = PsGetCurrentProcessSessionId();
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
          v13,
          -1073741790,
          0,
          0,
          0);
        LODWORD(v8) = -1073741790;
      }
    }
    else
    {
      LODWORD(v8) = -1073741790;
      WdLogSingleEntry1(3, -1073741790);
      WdLogGlobalForLineNumber = 1266;
    }
    KeLeaveCriticalRegion();
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v27);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v23);
    return (unsigned int)v8;
  }
  else
  {
    WdLogSingleEntry1(2, -1073741811);
    WdLogGlobalForLineNumber = 1141;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid process context. Returning 0x%I64x",
      -1073741811,
      0,
      0,
      0,
      0);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerExit, v5, v23);
    return 3221225485LL;
  }
}

// ==================== 0x14022b1e0: NtDxgkVailPromoteCompositionSurface ====================
__int64 __fastcall NtDxgkVailPromoteCompositionSurface(void *a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // rdi
  void *v5; // r15
  DXGPROCESS *Current; // rbx
  const wchar_t *v7; // r9
  BOOL v8; // ebx
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // r8
  DxgkCompositionObject *v12; // r13
  struct _KPROCESS *v13; // r12
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  int v16; // eax
  unsigned __int8 v17; // r15
  CPushLock *v18; // rbx
  struct IPairedSurfaceObject *v19; // r12
  int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // [rsp+50h] [rbp-D8h] BYREF
  unsigned int v27; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-C8h]
  char v29; // [rsp+68h] [rbp-C0h]
  struct IPairedSurfaceObject *v30; // [rsp+70h] [rbp-B8h] BYREF
  PVOID Object; // [rsp+78h] [rbp-B0h] BYREF
  DxgkCompositionObject *v32; // [rsp+80h] [rbp-A8h] BYREF
  void *v33; // [rsp+88h] [rbp-A0h]
  __int64 v34; // [rsp+90h] [rbp-98h]
  struct _KPROCESS *v35; // [rsp+98h] [rbp-90h]
  void *v36; // [rsp+A0h] [rbp-88h] BYREF
  _QWORD *v37; // [rsp+A8h] [rbp-80h]
  _BYTE v38[16]; // [rsp+B0h] [rbp-78h] BYREF
  struct _KAPC_STATE ApcState; // [rsp+C0h] [rbp-68h] BYREF
  char v40; // [rsp+F0h] [rbp-38h]

  v3 = a2;
  v37 = a2;
  v27 = 0xFFFFFFFF;
  v28 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v29 = 1;
    v27 = 2215;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2215);
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v27, 2215);
  v32 = nullptr;
  v5 = nullptr;
  v33 = nullptr;
  v36 = nullptr;
  if ( a1 == nullptr || v3 == nullptr )
  {
    WdLogSingleEntry1(2, -1073741811);
    WdLogGlobalForLineNumber = 1387;
    v7 = L"Invalid parameters. Returning 0x%I64x";
    goto LABEL_47;
  }
  Current = DXGPROCESS::GetCurrent();
  if ( Current == nullptr )
  {
    WdLogSingleEntry1(2, -1073741811);
    WdLogGlobalForLineNumber = 1396;
    v7 = L"Invalid process context. Returning 0x%I64x";
LABEL_47:
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v7, -1073741811, 0, 0, 0, 0);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v27);
    return 3221225485LL;
  }
  KeEnterCriticalRegion();
  DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v38, Current);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v38);
  v8 = (*((_DWORD *)Current + 102) & 4) != 0;
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v38);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v38);
  if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 124) != 0 && v8 )
  {
    v26 = 0;
    LODWORD(v9) = DxgkGetSessionTokenManager(&v26);
    v10 = v26;
    v34 = v26;
    if ( (int)v9 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 32LL))(v26);
      LODWORD(v9) = CompositionSurfaceObject::ResolveHandle(a1, 2u, v11, &v32);
      v12 = v32;
      if ( (int)v9 >= 0 )
      {
        v30 = nullptr;
        v13 = nullptr;
        v35 = nullptr;
        Object = nullptr;
        Global = DXGGLOBAL::GetGlobal();
        SessionData = DXGSESSIONMGR::GetSessionData(*((DXGSESSIONMGR **)Global + 122));
        if ( SessionData != nullptr )
        {
          LODWORD(v9) = DXGSESSIONDATA::ReferenceDwmProcess(SessionData, (struct _EPROCESS **)&Object);
          v13 = (struct _KPROCESS *)Object;
          v35 = (struct _KPROCESS *)Object;
        }
        else
        {
          LODWORD(v9) = -1073741790;
          WdLogSingleEntry1(2, -1073741790);
          WdLogGlobalForLineNumber = 1449;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Fail to reference Dwm process. Returning 0x%I64x",
            -1073741790,
            0,
            0,
            0,
            0);
        }
        if ( (int)v9 >= 0 )
        {
          v40 = 0;
          CPROCESSATTACHHELPER::Attach(&ApcState, v13);
          v16 = DxgkCreateRemoteCompositionSurfaceObjectForPairing(v12, &v30, &v36);
          v9 = v16;
          if ( v16 >= 0 )
          {
            v17 = 0;
            v18 = (DxgkCompositionObject *)((char *)v12 + 48);
            v19 = v30;
            do
            {
              v20 = CPushLock::AcquireLockExclusive(v18);
              if ( v20 >= 0 )
              {
                v20 = CCompositionSurface::Pair((DxgkCompositionObject *)((char *)v12 + 40), v19);
                CPushLock::ReleaseLock(v18);
              }
              LODWORD(v9) = v20;
              if ( v20 == -1073740528 )
              {
                if ( v17 != 0 )
                {
                  LODWORD(v9) = -1073741823;
                  WdLogSingleEntry1(3, -1073741823);
                  WdLogGlobalForLineNumber = 1491;
                }
                else
                {
                  WdLogSingleEntry0(3);
                  WdLogGlobalForLineNumber = 1480;
                  if ( (int)CPushLock::AcquireLockExclusive(v18) >= 0 )
                  {
                    CCompositionSurface::UnPair((DxgkCompositionObject *)((char *)v12 + 40));
                    CPushLock::ReleaseLock(v18);
                  }
                  v17 = 1;
                }
              }
              else if ( v20 < 0 )
              {
                WdLogSingleEntry2(2, v20, v17);
                WdLogGlobalForLineNumber = 1497;
                DxgkLogInternalTriageEvent(
                  0,
                  0x40000,
                  -1,
                  (unsigned int)L"Fail on CompositionSurfaceObject::Pair. Returning 0x%I64x",
                  v20,
                  v17,
                  0,
                  0,
                  0);
                (*(void (__fastcall **)(struct IPairedSurfaceObject *))(*(_QWORD *)v19 + 16LL))(v19);
                v18 = (DxgkCompositionObject *)((char *)v12 + 48);
              }
            }
            while ( (_DWORD)v9 == -1073740528 );
            v30 = nullptr;
            v10 = v34;
            v13 = v35;
            v3 = v37;
          }
          else
          {
            WdLogSingleEntry1(2, v16);
            WdLogGlobalForLineNumber = 1467;
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"Fail on DxgkCreateRemoteCompositionSurfaceObjectForPairing. Returning 0x%I64x",
              v9,
              0,
              0,
              0,
              0);
          }
          CPROCESSATTACHHELPER::Detach((CPROCESSATTACHHELPER *)&ApcState);
          v33 = v36;
        }
        if ( v13 != nullptr )
        {
          ObfDereferenceObject(v13);
          Object = nullptr;
        }
        DxgkCompositionObject::Release(v12);
        v32 = nullptr;
      }
    }
    if ( v10 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      v26 = 0;
    }
    v5 = v33;
  }
  else
  {
    LODWORD(v9) = -1073741790;
  }
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    v3 = (_QWORD *)MmUserProbeAddress;
  *v3 = v5;
  KeLeaveCriticalRegion();
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
  if ( v29 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v27);
  return (unsigned int)v9;
}

// ==================== 0x140230620: DxgkDdiCreateVirtualGpu ====================
__int64 __fastcall DxgkDdiCreateVirtualGpu(
        ADAPTER_RENDER **a1,
        DXG_VIRTUAL_GPU_TYPE a2,
        char a3,
        char a4,
        char a5,
        _DXGKARG_CREATEVIRTUALGPU *a6,
        void *a7)
{
  unsigned __int64 v10; // rdi
  __int64 VirtualGpu; // r15
  __int64 v12; // rcx
  __int64 v13; // r10
  unsigned __int64 v14; // r14
  __int64 *p_MaxValue; // rsi
  unsigned __int64 v16; // r14
  DXGK_VIRTUALGPUENGINEINFO *EngineInfo; // rsi
  __int64 *p_MinSegmentOffset; // rsi
  __int64 v20; // [rsp+28h] [rbp-40h]

  v10 = 0;
  VirtualGpu = (int)ADAPTER_RENDER::CreateVirtualGpu(a1[397], a2, a6, a3, a4, a5, a7);
  if ( bTracingEnabled != 0 )
  {
    LODWORD(v20) = a6->PartitionId;
    VgpuTrace(1, VirtualGpu, a1, L"DxgkDdiCreateVirtualGpu", (wchar_t *)L"%d", v20);
    v12 = (a3 != 0) | 2LL;
    if ( a4 == 0 )
      v12 = a3 != 0;
    v13 = v12 | 4;
    if ( a5 == 0 )
      v13 = v12;
    DxgkLogInternalTriageEvent(
      (_DWORD)a1,
      196608,
      a6->PartitionId,
      (unsigned int)L"Creating vGPU with VFLUID %1, having %2 segments and %3 engines, Flags: %5 returns %4",
      a6->VirtualGpuLuid.LowPart + ((__int64)a6->VirtualGpuLuid.HighPart << 32),
      a6->NumMemorySegments,
      a6->NumEngines,
      VirtualGpu,
      v13);
    v14 = 0;
    p_MaxValue = (__int64 *)&a6->Profile.Capability[0].MaxValue;
    do
    {
      DxgkLogInternalTriageEvent(
        (_DWORD)a1,
        196608,
        a6->PartitionId,
        (unsigned int)L"vGPU creation requested profile on capability %1 have min %2, max %3, and optimal %4",
        v14++,
        *(p_MaxValue - 1),
        *p_MaxValue,
        p_MaxValue[1],
        0);
      p_MaxValue += 3;
    }
    while ( v14 < 4 );
    v16 = 0;
    if ( a6->NumEngines != 0 )
    {
      EngineInfo = a6->EngineInfo;
      do
      {
        DxgkLogInternalTriageEvent(
          (_DWORD)a1,
          196608,
          a6->PartitionId,
          (unsigned int)L"vGPU creation returns engine %1 with min %2 partition units and max %3 partition units",
          EngineInfo->EngineId,
          EngineInfo->MinPartitionUnits,
          EngineInfo->MaxPartitionUnits,
          0,
          0);
        ++EngineInfo;
        ++v16;
      }
      while ( v16 < a6->NumEngines );
    }
    if ( a6->NumMemorySegments != 0 )
    {
      p_MinSegmentOffset = (__int64 *)&a6->SegmentInfo[0].MinSegmentOffset;
      do
      {
        DxgkLogInternalTriageEvent(
          (_DWORD)a1,
          196608,
          a6->PartitionId,
          (unsigned int)L"vGPU creation requests framebuffer on segment %1 with size %2, alignment %3, from offset %4 to %5",
          *((unsigned int *)p_MinSegmentOffset - 6),
          *(p_MinSegmentOffset - 2),
          *((unsigned int *)p_MinSegmentOffset - 2),
          *p_MinSegmentOffset,
          p_MinSegmentOffset[1]);
        p_MinSegmentOffset += 6;
        ++v10;
      }
      while ( v10 < a6->NumMemorySegments );
    }
  }
  return (unsigned int)VirtualGpu;
}

// ==================== 0x14023085c: DxgkDdiDestroyVirtualGpu ====================
__int64 __fastcall DxgkDdiDestroyVirtualGpu(
        ADAPTER_RENDER **a1,
        DXG_VIRTUAL_GPU_TYPE a2,
        _DXGKARG_DESTROYVIRTUALGPU *a3,
        char a4)
{
  int v8; // ebx
  DXGPROCESS *Current; // rax
  __int64 v11; // [rsp+28h] [rbp-30h]

  if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 305637) != 0 )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 387;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Attempt to delete a vGPU while KSR prepared is not supported",
      387,
      0,
      0,
      0,
      0);
    v8 = -1073741637;
  }
  else if ( a4 == 0 || (*((_DWORD *)(Current = DXGPROCESS::GetCurrent()) + 102) & 0x40) != 0 )
  {
    v8 = ADAPTER_RENDER::DestroyVirtualGpu(a1[397], a2, a3, a4);
  }
  else
  {
    WdLogSingleEntry1(3, Current);
    WdLogGlobalForLineNumber = 399;
    v8 = -1073741811;
  }
  if ( bTracingEnabled != 0 )
  {
    LODWORD(v11) = (_DXGKARG_DESTROYVIRTUALGPU)a3->PartitionId;
    VgpuTrace(1, v8, a1, L"DxgkDdiDestroyVirtualGpu", (wchar_t *)L"%d", v11);
    DxgkLogInternalTriageEvent(
      (_DWORD)a1,
      196609,
      a3->PartitionId,
      (unsigned int)L"Destroying vGPU returns %1",
      v8,
      0,
      0,
      0,
      0);
  }
  return (unsigned int)v8;
}

// ==================== 0x140230bd8: DxgkDdiGetGpuPartitionInfo ====================
__int64 __fastcall DxgkDdiGetGpuPartitionInfo(
        ADAPTER_RENDER **a1,
        DXG_VIRTUAL_GPU_TYPE a2,
        _DXGKARG_GETGPUPARTITIONINFO *a3)
{
  __int64 GpuPartitionInfo; // rbx
  unsigned __int64 i; // rbp
  ULONG NumGpuPartitionOptions; // [rsp+28h] [rbp-30h]

  GpuPartitionInfo = (int)ADAPTER_RENDER::GetGpuPartitionInfo(a1[397], a2, a3);
  if ( bTracingEnabled != 0 )
  {
    NumGpuPartitionOptions = a3->NumGpuPartitionOptions;
    VgpuTrace(1, GpuPartitionInfo, a1, L"DxgkDdiGetGpuPartitionInfo", (wchar_t *)L"%d", NumGpuPartitionOptions);
    for ( i = 0;
          i < a3->NumGpuPartitionOptions;
          DxgkLogInternalTriageEvent(
            (_DWORD)a1,
            131073,
            -1,
            (unsigned int)L"Driver reports valid partitioning option %1, with status %2",
            a3->pGpuPartitionOptions[i++],
            GpuPartitionInfo,
            0,
            0,
            0) )
    {
      ;
    }
  }
  return (unsigned int)GpuPartitionInfo;
}

// ==================== 0x140230f44: DxgkDdiGetVirtualGpuInfo ====================
__int64 __fastcall DxgkDdiGetVirtualGpuInfo(
        ADAPTER_RENDER **a1,
        DXG_VIRTUAL_GPU_TYPE a2,
        _DXGKARG_GETVIRTUALGPUINFO *a3,
        _LUID *a4,
        _GUID *a5)
{
  unsigned int VirtualGpuInfo; // ebx
  ULONG PartitionId; // [rsp+28h] [rbp-D0h]
  _BYTE v12[144]; // [rsp+30h] [rbp-C8h] BYREF

  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v12, (DXGADAPTER *const)a1, nullptr);
  if ( DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)a1) != 0
    || COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v12, nullptr) >= 0 )
  {
    VirtualGpuInfo = ADAPTER_RENDER::GetVirtualGpuInfo(a1[397], a2, a3, a4, a5);
    if ( bTracingEnabled != 0 )
    {
      PartitionId = a3->PartitionId;
      VgpuTrace(1, VirtualGpuInfo, a1, L"DxgkDdiGetVirtualGpuInfo", (wchar_t *)L"%d", PartitionId);
    }
  }
  else
  {
    VirtualGpuInfo = 0xC00002B6;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v12);
  return VirtualGpuInfo;
}

// ==================== 0x140231028: DxgkDdiGetVirtualGpuProfile ====================
__int64 __fastcall DxgkDdiGetVirtualGpuProfile(
        ADAPTER_RENDER **a1,
        DXG_VIRTUAL_GPU_TYPE a2,
        _DXGKARG_GETVIRTUALGPUPROFILE *a3)
{
  unsigned __int64 v5; // rbx
  __int64 VirtualGpuProfile; // rbp
  __int64 *p_OptimalPartitionValue; // rdi
  ULONG PartitionCount; // [rsp+28h] [rbp-30h]

  v5 = 0;
  VirtualGpuProfile = (int)ADAPTER_RENDER::GetVirtualGpuProfile(a1[397], a2, a3);
  if ( bTracingEnabled != 0 )
  {
    PartitionCount = a3->PartitionCount;
    VgpuTrace(1, VirtualGpuProfile, a1, L"DxgkDdiGetVirtualGpuProfile", (wchar_t *)L"%d", PartitionCount);
    DxgkLogInternalTriageEvent(
      (_DWORD)a1,
      131074,
      -1,
      (unsigned int)L"The GPU driver reported the profile for %1 partitions, with %2 virtualization flags and status %3",
      a3->PartitionCount,
      a3->VirtualizationFlags,
      VirtualGpuProfile,
      0,
      0);
    p_OptimalPartitionValue = (__int64 *)&a3->ProfileCapability[0].OptimalPartitionValue;
    do
    {
      DxgkLogInternalTriageEvent(
        (_DWORD)a1,
        131074,
        -1,
        (unsigned int)L"The vGPU profile for capability %1 has min %2, max %3, optimal %4, and available %5 assignable slice units",
        v5++,
        *(p_OptimalPartitionValue - 2),
        *(p_OptimalPartitionValue - 1),
        *p_OptimalPartitionValue,
        *(p_OptimalPartitionValue - 3));
      p_OptimalPartitionValue += 5;
    }
    while ( v5 < 4 );
  }
  return (unsigned int)VirtualGpuProfile;
}

// ==================== 0x140231bf4: DxgkDdiSetGpuPartitionCount ====================
__int64 __fastcall DxgkDdiSetGpuPartitionCount(
        ADAPTER_RENDER **a1,
        DXG_VIRTUAL_GPU_TYPE a2,
        _DXGKARG_SETGPUPARTITIONCOUNT *a3)
{
  __int64 v5; // rbx
  _DXGKARG_SETGPUPARTITIONCOUNT v7; // [rsp+28h] [rbp-30h]

  v5 = (int)ADAPTER_RENDER::SetGpuPartitionCount(a1[397], a2, a3, 0);
  if ( bTracingEnabled != 0 )
  {
    v7.PartitionCount = a3->PartitionCount;
    VgpuTrace(1, v5, a1, L"DxgkDdiSetGpuPartitionCount", (wchar_t *)L"%d", v7.PartitionCount);
    DxgkLogInternalTriageEvent(
      (_DWORD)a1,
      0x20000,
      -1,
      (unsigned int)L"Setting partition count to %1 returns %2.",
      a3->PartitionCount,
      v5,
      0,
      0,
      0);
  }
  return (unsigned int)v5;
}

// ==================== 0x140231d7c: DxgkDdiSetVirtualGpuVmBus ====================
__int64 __fastcall DxgkDdiSetVirtualGpuVmBus(ADAPTER_RENDER **a1, DXG_VIRTUAL_GPU_TYPE a2, _LUID *a3, _DWORD *a4)
{
  DXGK_VIRTUAL_GPU *VirtualGpuByLuid; // rax
  int v7; // ebx
  __int64 v9; // [rsp+28h] [rbp-30h]

  VirtualGpuByLuid = ADAPTER_RENDER::FindVirtualGpuByLuid(a1[397], a2, a3);
  if ( VirtualGpuByLuid != nullptr )
  {
    v7 = (*(__int64 (__fastcall **)(DXGK_VIRTUAL_GPU *, _DWORD *))(*(_QWORD *)VirtualGpuByLuid + 24LL))(
           VirtualGpuByLuid,
           a4);
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 2261;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Failed to find vGPU by LUID", 2261, 0, 0, 0, 0);
    v7 = -1073741811;
  }
  if ( bTracingEnabled != 0 )
  {
    LODWORD(v9) = *a4;
    VgpuTrace(1, v7, a1, L"DxgkDdiSetVirtualGpuVmBus", (wchar_t *)L"%d", v9);
    DxgkLogInternalTriageEvent(
      (_DWORD)a1,
      196613,
      *a4,
      (unsigned int)L"VM initialization is configuring assignment of vGPU, returning %1",
      v7,
      0,
      0,
      0,
      0);
  }
  return (unsigned int)v7;
}

// ==================== 0x14023bd20: CreateClientVmBusChannel(void *,_DEVICE_OBJECT *,_GUID,_GUID,_UNICODE_STRING const *,_VMB_CHANNEL_STATE_CHANGE_CALLBACKS *,void (*)(VMBCHANNEL__ *,VMBPACKETCOMPLETION__ *,void *,uint,uint),void (*)(VMBCHANNEL__ *,uint),VMBCHANNEL__ * *) ====================
__int64 __fastcall CreateClientVmBusChannel(
        void *a1,
        _DEVICE_OBJECT *a2,
        _GUID *a3,
        _GUID *a4,
        const _UNICODE_STRING *a5,
        struct _VMB_CHANNEL_STATE_CHANGE_CALLBACKS *a6,
        void (*a7)(struct VMBCHANNEL__ *, struct VMBPACKETCOMPLETION__ *, void *, unsigned int, unsigned int),
        void (*a8)(struct VMBCHANNEL__ *, unsigned int),
        struct VMBCHANNEL__ **a9)
{
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v17; // edi
  __int64 v18; // rcx
  __int64 v19; // r8
  struct VMBCHANNEL__ *v20; // [rsp+50h] [rbp-31h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-29h] BYREF
  __int64 v22; // [rsp+60h] [rbp-21h]
  char v23; // [rsp+68h] [rbp-19h]
  struct _VMB_CHANNEL_STATE_CHANGE_CALLBACKS *v24; // [rsp+70h] [rbp-11h]
  void (*v25)(struct VMBCHANNEL__ *, struct VMBPACKETCOMPLETION__ *, void *, unsigned int, unsigned int); // [rsp+78h] [rbp-9h]

  v21 = 0xFFFFFFFF;
  v24 = a6;
  v25 = a7;
  v22 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2135;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2135);
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v21, 2135);
  *a9 = nullptr;
  v13 = EnsureClientVmBusInterface();
  if ( v13 >= 0 )
  {
    v20 = nullptr;
    v17 = ((__int64 (__fastcall *)(_DEVICE_OBJECT *, _QWORD, struct VMBCHANNEL__ **))qword_14016C4A0)(a2, 0, &v20);
    if ( v17 < 0 )
      goto LABEL_14;
    ((void (__fastcall *)(struct VMBCHANNEL__ *, __int64))qword_14016C510)(v20, 0x20000);
    ((void (__fastcall *)(struct VMBCHANNEL__ *, __int64, __int64))qword_14016C588)(v20, 256, 256);
    ((void (__fastcall *)(struct VMBCHANNEL__ *, struct _VMB_CHANNEL_STATE_CHANGE_CALLBACKS *))qword_14016C520)(
      v20,
      v24);
    ((void (__fastcall *)(struct VMBCHANNEL__ *, void (*)(struct VMBCHANNEL__ *, struct VMBPACKETCOMPLETION__ *, void *, unsigned int, unsigned int), _QWORD))qword_14016C518)(
      v20,
      v25,
      0);
    ((void (__fastcall *)(struct VMBCHANNEL__ *, void *))qword_14016C568)(v20, a1);
    v17 = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *, _GUID *, _GUID *, _QWORD))qword_14016C590)(v20, a3, a4, 0);
    if ( v17 < 0
      || (((void (__fastcall *)(struct VMBCHANNEL__ *, _QWORD))qword_14016C558)(v20, 0),
          ((void (__fastcall *)(struct VMBCHANNEL__ *, const _UNICODE_STRING *))qword_14016C500)(v20, a5),
          (v17 = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *))qword_14016C4D0)(v20)) < 0) )
    {
LABEL_14:
      if ( v20 != nullptr )
      {
        WdLogSingleEntry1(2, v17);
        WdLogGlobalForLineNumber = 15476;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Failed to create host VM bus channel. Status: 0x%I64x",
          v17,
          0,
          0,
          0,
          0);
        DestroyVmBusChannel(v20);
      }
      else
      {
        VmBusInterfaceDereference();
      }
    }
    else
    {
      ((void (__fastcall *)(struct VMBCHANNEL__ *))qword_14016C580)(v20);
      *a9 = v20;
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v21);
    return (unsigned int)v17;
  }
  else
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v21);
    return (unsigned int)v13;
  }
}

// ==================== 0x14023c084: CreateServerVmBusChannel(void *,void *,_DEVICE_OBJECT *,_GUID,_GUID,_UNICODE_STRING const *,_VMB_CHANNEL_STATE_CHANGE_CALLBACKS *,void (*)(VMBCHANNEL__ *,VMBPACKETCOMPLETION__ *,void *,uint,uint),void (*)(VMBCHANNEL__ *,uint),uint,VMBCHANNEL__ * *) ====================
__int64 __fastcall CreateServerVmBusChannel(
        void *a1,
        void *a2,
        _DEVICE_OBJECT *a3,
        __m128i *a4,
        _GUID *a5,
        const _UNICODE_STRING *a6,
        struct _VMB_CHANNEL_STATE_CHANGE_CALLBACKS *a7,
        void (*a8)(struct VMBCHANNEL__ *, struct VMBPACKETCOMPLETION__ *, void *, unsigned int, unsigned int),
        void (*a9)(struct VMBCHANNEL__ *, unsigned int),
        unsigned int a10,
        struct VMBCHANNEL__ **a11)
{
  __int64 v12; // rsi
  __int64 v15; // rdx
  int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  struct VMBCHANNEL__ *v23; // [rsp+58h] [rbp-49h] BYREF
  __m128i v24; // [rsp+68h] [rbp-39h] BYREF
  __m128i v25; // [rsp+78h] [rbp-29h] BYREF
  unsigned int v26; // [rsp+88h] [rbp-19h] BYREF
  __int64 v27; // [rsp+90h] [rbp-11h]
  char v28; // [rsp+98h] [rbp-9h]

  v26 = 0xFFFFFFFF;
  v12 = (__int64)a3;
  v27 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v28 = 1;
    v26 = 2135;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2135);
  }
  else
  {
    v28 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v26, 2135);
  *a11 = nullptr;
  v16 = EnsureServerVmBusInterface();
  if ( v16 < 0 )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
    if ( v28 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v26);
    return (unsigned int)v16;
  }
  LOBYTE(v15) = 1;
  v23 = nullptr;
  LODWORD(v12) = ((__int64 (__fastcall *)(__int64, __int64, struct VMBCHANNEL__ **))qword_14016C4A0)(v12, v15, &v23);
  if ( (int)v12 < 0 )
  {
LABEL_20:
    VmBusInterfaceDereference();
    goto LABEL_21;
  }
  LODWORD(v12) = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *, void *))qword_14016C728)(v23, a1);
  if ( (int)v12 < 0 )
    goto LABEL_19;
  LODWORD(v12) = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *, __int64))qword_14016C510)(v23, 0x20000);
  if ( (int)v12 < 0 )
    goto LABEL_19;
  ((void (__fastcall *)(struct VMBCHANNEL__ *, void *))qword_14016C568)(v23, a2);
  v25 = *a4;
  v24 = (__m128i)*a5;
  LODWORD(v12) = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *, __m128i *, __m128i *))qword_14016C718)(v23, &v25, &v24);
  if ( (int)v12 < 0 )
    goto LABEL_19;
  LODWORD(v12) = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *, struct _VMB_CHANNEL_STATE_CHANGE_CALLBACKS *))qword_14016C520)(
                   v23,
                   a7);
  if ( (int)v12 < 0 )
    goto LABEL_19;
  LODWORD(v12) = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *, void (*)(struct VMBCHANNEL__ *, struct VMBPACKETCOMPLETION__ *, void *, unsigned int, unsigned int), void (*)(struct VMBCHANNEL__ *, unsigned int)))qword_14016C518)(
                   v23,
                   a8,
                   a9);
  if ( (int)v12 < 0 )
    goto LABEL_19;
  ((void (__fastcall *)(struct VMBCHANNEL__ *, __int64))qword_14016C700)(v23, 2);
  ((void (__fastcall *)(struct VMBCHANNEL__ *, const _UNICODE_STRING *))qword_14016C500)(v23, a6);
  if ( a10 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *, _QWORD, _QWORD))qword_14016C708)(v23, a10, 0);
    v12 = v20;
    if ( v20 < 0 )
    {
      WdLogSingleEntry1(2, v20);
      WdLogGlobalForLineNumber = 15369;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Failed to reserve IO space: 0x%I64x", v12, 0, 0, 0, 0);
      goto LABEL_19;
    }
  }
  LODWORD(v12) = ((__int64 (__fastcall *)(struct VMBCHANNEL__ *))qword_14016C4D0)(v23);
  if ( (int)v12 < 0 )
  {
LABEL_19:
    WdLogSingleEntry1(2, (int)v12);
    WdLogGlobalForLineNumber = 15386;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Failed to create Host VmBus channel 0x%I64x",
      (int)v12,
      0,
      0,
      0,
      0);
    ((void (__fastcall *)(struct VMBCHANNEL__ *))qword_14016C4A8)(v23);
    if ( (int)v12 >= 0 )
      goto LABEL_21;
    goto LABEL_20;
  }
  ((void (__fastcall *)(struct VMBCHANNEL__ *))qword_14016C580)(v23);
  *a11 = v23;
LABEL_21:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
  if ( v28 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v26);
  return (unsigned int)v12;
}

// ==================== 0x14023d414: DxgkpSendTestVmBusCommand(DXGADAPTER *,_D3DKMT_DRT_VMBUS_COMMAND *) ====================
__int64 __fastcall DxgkpSendTestVmBusCommand(DXGADAPTER *a1, struct _D3DKMT_DRT_VMBUS_COMMAND *a2)
{
  __int64 v4; // rsi
  _BYTE *Pool2; // r15
  DXG_VMBUS_CHANNEL_BASE *v6; // r13
  char v7; // r8
  __int64 v8; // rax
  const wchar_t *v9; // r9
  int v10; // ecx
  int v11; // ecx
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  const wchar_t *v14; // r9
  size_t v15; // r8
  char *v16; // rdx
  unsigned int v17; // eax
  _BYTE *v18; // rbx
  unsigned int v19; // edx
  DXGGLOBAL *v20; // rax
  DXGSESSIONDATA *v21; // rbx
  unsigned int v22; // eax
  unsigned int v23; // eax
  int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  struct _KPROCESS *v27; // rbx
  struct DXGPROCESS *v28; // rax
  struct DXGPROCESS *v29; // r13
  DXGGLOBAL *v30; // rax
  struct _EX_RUNDOWN_REF **v31; // rbx
  unsigned int v32; // eax
  unsigned int v33; // eax
  DXGGLOBAL *v34; // rax
  DXGSESSIONDATA *v35; // rbx
  unsigned int v36; // eax
  unsigned int v37; // eax
  int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  struct _KPROCESS *v41; // rbx
  struct DXGPROCESS *v42; // rax
  struct DXGPROCESS *v43; // r13
  DXGGLOBAL *v44; // rax
  struct _EX_RUNDOWN_REF **v45; // rbx
  unsigned int v46; // eax
  unsigned int v47; // eax
  void *v48; // rdx
  __int64 v49; // rax
  int v50; // eax
  int v51; // ecx
  int v52; // r8d
  void *v53; // rdx
  PVOID v54; // rbx
  int v55; // ecx
  int v56; // ecx
  int v57; // ecx
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rbx
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v61; // eax
  int v62; // eax
  unsigned int v63; // eax
  unsigned int v64; // eax
  struct _KPROCESS *v65; // rbx
  struct DXGPROCESS *ProcessDxgProcess; // rax
  struct DXGPROCESS *v67; // r13
  DXGGLOBAL *v68; // rax
  struct _EX_RUNDOWN_REF **v69; // rbx
  unsigned int v70; // eax
  unsigned int v71; // eax
  DXGGLOBAL *v72; // rax
  DXGSESSIONDATA *v73; // rbx
  unsigned int v74; // eax
  unsigned int v75; // eax
  int v76; // eax
  unsigned int v77; // eax
  unsigned int v78; // eax
  struct _KPROCESS *v79; // rbx
  struct DXGPROCESS *v80; // rax
  struct DXGPROCESS *v81; // r13
  DXGGLOBAL *v82; // rax
  struct _EX_RUNDOWN_REF **v83; // rbx
  unsigned int v84; // eax
  unsigned int v85; // eax
  void *v86; // rcx
  NTSTATUS v87; // eax
  void *v88; // rdx
  int v89; // ecx
  int v90; // r8d
  void *v91; // rdx
  size_t v92; // rcx
  char *v93; // r9
  char v95; // [rsp+50h] [rbp-3F8h]
  unsigned int v96; // [rsp+54h] [rbp-3F4h] BYREF
  void *Src; // [rsp+58h] [rbp-3F0h]
  void *v98; // [rsp+60h] [rbp-3E8h]
  PVOID Object; // [rsp+68h] [rbp-3E0h] BYREF
  PVOID v100; // [rsp+70h] [rbp-3D8h] BYREF
  PVOID v101; // [rsp+78h] [rbp-3D0h] BYREF
  PVOID v102; // [rsp+80h] [rbp-3C8h] BYREF
  PVOID v103; // [rsp+88h] [rbp-3C0h] BYREF
  _BYTE v104[16]; // [rsp+90h] [rbp-3B8h] BYREF
  _BYTE v105[16]; // [rsp+A0h] [rbp-3A8h] BYREF
  _BYTE v106[16]; // [rsp+B0h] [rbp-398h] BYREF
  _BYTE v107[16]; // [rsp+C0h] [rbp-388h] BYREF
  _BYTE v108[16]; // [rsp+D0h] [rbp-378h] BYREF
  _BYTE v109[16]; // [rsp+E0h] [rbp-368h] BYREF
  _BYTE v110[16]; // [rsp+F0h] [rbp-358h] BYREF
  _BYTE v111[16]; // [rsp+100h] [rbp-348h] BYREF
  void *v112[2]; // [rsp+110h] [rbp-338h] BYREF
  unsigned int v113; // [rsp+120h] [rbp-328h]
  struct _KAPC_STATE ApcState; // [rsp+230h] [rbp-218h] BYREF
  char v115; // [rsp+260h] [rbp-1E8h]
  struct _KAPC_STATE v116; // [rsp+268h] [rbp-1E0h] BYREF
  char v117; // [rsp+298h] [rbp-1B0h]
  struct _KAPC_STATE v118; // [rsp+2A0h] [rbp-1A8h] BYREF
  char v119; // [rsp+2D0h] [rbp-178h]
  struct _KAPC_STATE v120; // [rsp+2D8h] [rbp-170h] BYREF
  char v121; // [rsp+308h] [rbp-140h]
  _BYTE v122[128]; // [rsp+310h] [rbp-138h] BYREF
  _BYTE v123[128]; // [rsp+390h] [rbp-B8h] BYREF

  LODWORD(v4) = 0;
  Pool2 = nullptr;
  v98 = nullptr;
  Src = nullptr;
  v96 = 0;
  v6 = nullptr;
  v7 = 0;
  v95 = 0;
  *(__m128i *)v112 = 0;
  v113 = 0;
  if ( a2 == nullptr )
  {
    WdLogSingleEntry0(2);
    v8 = 16394;
    v9 = L"NULL vmbus command";
LABEL_3:
    WdLogGlobalForLineNumber = v8;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v9, v8, 0, 0, 0, 0);
    LODWORD(v4) = -1073741811;
LABEL_181:
    WdLogSingleEntry1(4, (int)v4);
    WdLogGlobalForLineNumber = 16758;
    goto LABEL_182;
  }
  v10 = *((_DWORD *)a2 + 3);
  if ( v10 == 0 )
  {
    v6 = *((DXG_VMBUS_CHANNEL_BASE **)DXGGLOBAL::GetGlobal() + 210);
    if ( v6 == nullptr )
    {
      WdLogSingleEntry0(2);
      v8 = 16406;
      goto LABEL_14;
    }
LABEL_15:
    v7 = 1;
    v95 = 1;
    goto LABEL_16;
  }
  v11 = v10 - 1;
  if ( v11 == 0 )
  {
    if ( a1 == nullptr )
    {
      WdLogSingleEntry0(2);
      v8 = 16416;
      v9 = L"Adapter is expected";
      goto LABEL_3;
    }
    v6 = (DXGADAPTER *)((char *)a1 + 4712);
    if ( a1 == (DXGADAPTER *)-4712LL )
    {
      WdLogSingleEntry0(2);
      v8 = 16424;
LABEL_14:
      v9 = L"Invalid VM bus channel";
      goto LABEL_3;
    }
    goto LABEL_15;
  }
  if ( (unsigned int)(v11 - 1) >= 2 )
  {
    WdLogSingleEntry0(2);
    v8 = 16436;
    v9 = L"Invalid channel type";
    goto LABEL_3;
  }
LABEL_16:
  v12 = *((_QWORD *)a2 + 3);
  if ( v12 == 0 )
    goto LABEL_34;
  if ( *((_QWORD *)a2 + 2) == 0 )
  {
    WdLogSingleEntry0(2);
    v8 = 16450;
    v9 = L"Invalid input buffer";
    goto LABEL_3;
  }
  if ( v7 != 0 )
  {
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v112, v6, *((_DWORD *)a2 + 6), nullptr, nullptr, nullptr);
    if ( v112[0] == nullptr )
      goto LABEL_182;
    if ( a1 != nullptr )
      *((_QWORD *)v112[1] + 1) = *(_QWORD *)((char *)a1 + 4820);
    Pool2 = v112[0];
  }
  else
  {
    if ( v12 > 0x80 )
    {
      Pool2 = (_BYTE *)ExAllocatePool2(64, v12, 1265072196);
      v98 = Pool2;
      if ( Pool2 == nullptr )
      {
        WdLogSingleEntry0(6);
        v13 = 16478;
        v14 = L"Failed to allocate pInputBuffer";
        goto LABEL_29;
      }
      goto LABEL_30;
    }
    Pool2 = v122;
  }
  v98 = Pool2;
LABEL_30:
  v15 = *((_QWORD *)a2 + 3);
  v16 = *((char **)a2 + 2);
  if ( &v16[v15] < v16 || (unsigned __int64)&v16[v15] > MmUserProbeAddress )
    *(_BYTE *)MmUserProbeAddress = 0;
  memmove(Pool2, v16, v15);
LABEL_34:
  if ( *((_QWORD *)a2 + 5) == 0 || *((_QWORD *)a2 + 4) == 0 )
  {
    v18 = Src;
    goto LABEL_41;
  }
  v17 = (*((_DWORD *)a2 + 10) + 7) & 0xFFFFFFF8;
  v96 = v17;
  if ( v17 > 0x80 )
  {
    v18 = (_BYTE *)ExAllocatePool2(64, v17, 1265072196);
    Src = v18;
    if ( v18 != nullptr )
      goto LABEL_41;
    WdLogSingleEntry0(6);
    v13 = 16511;
    v14 = L"Failed to allocate pOutputBuffer";
LABEL_29:
    WdLogGlobalForLineNumber = v13;
    DxgkLogInternalTriageEvent(0, 262145, -1, (_DWORD)v14, v13, 0, 0, 0, 0);
    LODWORD(v4) = -1073741801;
    goto LABEL_181;
  }
  v18 = v123;
  Src = v123;
LABEL_41:
  if ( v18 != nullptr || *((_QWORD *)a2 + 5) != 0 )
  {
    v54 = nullptr;
    v55 = *((_DWORD *)a2 + 3);
    if ( v55 != 0 )
    {
      v56 = v55 - 1;
      if ( v56 != 0 )
      {
        v57 = v56 - 1;
        if ( v57 != 0 )
        {
          if ( v57 != 1 )
          {
            WdLogSingleEntry0(2);
            v8 = 16714;
            goto LABEL_47;
          }
          v101 = nullptr;
          Global = DXGGLOBAL::GetGlobal();
          SessionData = DXGGLOBAL::GetSessionData(Global);
          if ( SessionData == nullptr )
          {
            CurrentProcessSessionId = PsGetCurrentProcessSessionId();
            LODWORD(v4) = -1073741790;
            WdLogSingleEntry2(2, CurrentProcessSessionId, -1073741790);
            WdLogGlobalForLineNumber = 16699;
            v61 = PsGetCurrentProcessSessionId();
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
              v61,
              -1073741790,
              0,
              0,
              0);
          }
          if ( (int)v4 >= 0 )
          {
            v62 = DXGSESSIONDATA::ReferenceDwmProcess(SessionData, (struct _EPROCESS **)&v101);
            v4 = v62;
            if ( v62 < 0 )
            {
              v63 = PsGetCurrentProcessSessionId();
              WdLogSingleEntry2(2, v63, v4);
              WdLogGlobalForLineNumber = 16699;
              v64 = PsGetCurrentProcessSessionId();
              DxgkLogInternalTriageEvent(
                0,
                0x40000,
                -1,
                (unsigned int)L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
                v64,
                v4,
                0,
                0,
                0);
            }
            if ( (int)v4 >= 0 )
            {
              DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v106);
              DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v106);
              v65 = (struct _KPROCESS *)v101;
              ProcessDxgProcess = (struct DXGPROCESS *)PsGetProcessDxgProcess(v101);
              v67 = ProcessDxgProcess;
              if ( ProcessDxgProcess != nullptr && (*((_DWORD *)ProcessDxgProcess + 102) & 0x800) == 0 )
              {
                DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v110, ProcessDxgProcess);
                DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v110);
                DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v106);
                v119 = 0;
                CPROCESSATTACHHELPER::Attach(&v118, v65);
                KeEnterCriticalRegion();
                if ( *((_DWORD *)v67 + 122) != 0 && (*((_DWORD *)v67 + 102) & 4) != 0 )
                {
                  v68 = DXGGLOBAL::GetGlobal();
                  v69 = (struct _EX_RUNDOWN_REF **)DXGGLOBAL::GetSessionData(v68);
                  if ( v69 == nullptr )
                  {
                    LODWORD(v4) = -1073741811;
                    v70 = PsGetCurrentProcessSessionId();
                    WdLogSingleEntry2(2, v70, -1073741811);
                    WdLogGlobalForLineNumber = 16699;
                    v71 = PsGetCurrentProcessSessionId();
                    DxgkLogInternalTriageEvent(
                      0,
                      0x40000,
                      -1,
                      (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
                      v71,
                      -1073741811,
                      0,
                      0,
                      0);
                  }
                  if ( (int)v4 >= 0 )
                    LODWORD(v4) = DXGSESSIONDATA::VailSendRemoteObjectTestCommand(
                                    v69,
                                    Pool2,
                                    *((unsigned int *)a2 + 6),
                                    Src,
                                    &v96,
                                    1);
                }
                KeLeaveCriticalRegion();
                CPROCESSATTACHHELPER::Detach((CPROCESSATTACHHELPER *)&v118);
                DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v110);
              }
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v106);
            }
          }
          if ( v101 != nullptr )
          {
            ObfDereferenceObject(v101);
            v101 = nullptr;
          }
        }
        else
        {
          v102 = nullptr;
          v72 = DXGGLOBAL::GetGlobal();
          v73 = DXGGLOBAL::GetSessionData(v72);
          if ( v73 == nullptr )
          {
            v74 = PsGetCurrentProcessSessionId();
            LODWORD(v4) = -1073741790;
            WdLogSingleEntry2(2, v74, -1073741790);
            WdLogGlobalForLineNumber = 16683;
            v75 = PsGetCurrentProcessSessionId();
            DxgkLogInternalTriageEvent(
              0,
              0x40000,
              -1,
              (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
              v75,
              -1073741790,
              0,
              0,
              0);
          }
          if ( (int)v4 >= 0 )
          {
            v76 = DXGSESSIONDATA::ReferenceDwmProcess(v73, (struct _EPROCESS **)&v102);
            v4 = v76;
            if ( v76 < 0 )
            {
              v77 = PsGetCurrentProcessSessionId();
              WdLogSingleEntry2(2, v77, v4);
              WdLogGlobalForLineNumber = 16683;
              v78 = PsGetCurrentProcessSessionId();
              DxgkLogInternalTriageEvent(
                0,
                0x40000,
                -1,
                (unsigned int)L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
                v78,
                v4,
                0,
                0,
                0);
            }
            if ( (int)v4 >= 0 )
            {
              DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v107);
              DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v107);
              v79 = (struct _KPROCESS *)v102;
              v80 = (struct DXGPROCESS *)PsGetProcessDxgProcess(v102);
              v81 = v80;
              if ( v80 != nullptr && (*((_DWORD *)v80 + 102) & 0x800) == 0 )
              {
                DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v111, v80);
                DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v111);
                DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v107);
                v121 = 0;
                CPROCESSATTACHHELPER::Attach(&v120, v79);
                KeEnterCriticalRegion();
                if ( *((_DWORD *)v81 + 122) != 0 && (*((_DWORD *)v81 + 102) & 4) != 0 )
                {
                  v82 = DXGGLOBAL::GetGlobal();
                  v83 = (struct _EX_RUNDOWN_REF **)DXGGLOBAL::GetSessionData(v82);
                  if ( v83 == nullptr )
                  {
                    LODWORD(v4) = -1073741811;
                    v84 = PsGetCurrentProcessSessionId();
                    WdLogSingleEntry2(2, v84, -1073741811);
                    WdLogGlobalForLineNumber = 16683;
                    v85 = PsGetCurrentProcessSessionId();
                    DxgkLogInternalTriageEvent(
                      0,
                      0x40000,
                      -1,
                      (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
                      v85,
                      -1073741811,
                      0,
                      0,
                      0);
                  }
                  if ( (int)v4 >= 0 )
                    LODWORD(v4) = DXGSESSIONDATA::VailSendCompositionObjectTestCommand(
                                    v83,
                                    Pool2,
                                    *((unsigned int *)a2 + 6),
                                    Src,
                                    &v96,
                                    1);
                }
                KeLeaveCriticalRegion();
                CPROCESSATTACHHELPER::Detach((CPROCESSATTACHHELPER *)&v120);
                DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v111);
              }
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v107);
            }
          }
          if ( v102 != nullptr )
          {
            ObfDereferenceObject(v102);
            v102 = nullptr;
          }
        }
        goto LABEL_167;
      }
    }
    if ( v95 == 0 )
    {
      WdLogSingleEntry0(1);
      v49 = 16613;
      goto LABEL_94;
    }
    if ( *((_QWORD *)a2 + 3) == 56 && *((_DWORD *)Pool2 + 4) == 1016 )
    {
      v86 = *((void **)Pool2 + 5);
      if ( v86 != nullptr )
      {
        v103 = nullptr;
        v87 = ObReferenceObjectByHandle(v86, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &v103, nullptr);
        v54 = v103;
        LODWORD(v4) = v87;
        if ( v87 < 0 )
          goto LABEL_167;
        *((_QWORD *)Pool2 + 5) = v103;
      }
    }
    if ( bTracingEnabled != 0 )
    {
      if ( *((_DWORD *)a2 + 3) != 0 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
        {
          v88 = &EventVmBusSendCommandBegin;
          goto LABEL_156;
        }
      }
      else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
      {
        v88 = &EventVmBusSendCommandGlobalBegin;
LABEL_156:
        McTemplateK0pxq_EtwWriteTransfer((unsigned int)&DxgkControlGuid_Context, (_DWORD)v88, v7, 0, 0, 0);
      }
    }
    LODWORD(v4) = DXG_VMBUS_CHANNEL_BASE::SendVmBusMessage(v6, v112[1], v113, Src, &v96);
    if ( (int)v4 < 0 && v54 != nullptr )
      ObfDereferenceObject(v54);
    if ( bTracingEnabled != 0 )
    {
      if ( *((_DWORD *)a2 + 3) != 0 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
        {
          v91 = &EventVmBusSendCommandEnd;
          goto LABEL_166;
        }
      }
      else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
      {
        v91 = &EventVmBusSendCommandGlobalEnd;
LABEL_166:
        McTemplateK0pxqt_EtwWriteTransfer(v89, (_DWORD)v91, v90, 0, 0, 0, v4);
      }
    }
LABEL_167:
    v18 = Src;
    if ( Src == nullptr && v96 != 0 )
    {
      WdLogSingleEntry1((unsigned int)((_DWORD)Src + 3), v96);
      WdLogGlobalForLineNumber = 16722;
    }
    goto LABEL_170;
  }
  v19 = *((_DWORD *)a2 + 3);
  if ( v19 >= 2 )
  {
    if ( v19 == 2 )
    {
      v100 = nullptr;
      v34 = DXGGLOBAL::GetGlobal();
      v35 = DXGGLOBAL::GetSessionData(v34);
      if ( v35 == nullptr )
      {
        v36 = PsGetCurrentProcessSessionId();
        LODWORD(v4) = -1073741790;
        WdLogSingleEntry2(2, v36, -1073741790);
        WdLogGlobalForLineNumber = 16561;
        v37 = PsGetCurrentProcessSessionId();
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
          v37,
          -1073741790,
          0,
          0,
          0);
      }
      if ( (int)v4 >= 0 )
      {
        v38 = DXGSESSIONDATA::ReferenceDwmProcess(v35, (struct _EPROCESS **)&v100);
        v4 = v38;
        if ( v38 < 0 )
        {
          v39 = PsGetCurrentProcessSessionId();
          WdLogSingleEntry2(2, v39, v4);
          WdLogGlobalForLineNumber = 16561;
          v40 = PsGetCurrentProcessSessionId();
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
            v40,
            v4,
            0,
            0,
            0);
        }
        if ( (int)v4 >= 0 )
        {
          DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v105);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v105);
          v41 = (struct _KPROCESS *)v100;
          v42 = (struct DXGPROCESS *)PsGetProcessDxgProcess(v100);
          v43 = v42;
          if ( v42 != nullptr && (*((_DWORD *)v42 + 102) & 0x800) == 0 )
          {
            DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v109, v42);
            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v109);
            DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v105);
            v117 = 0;
            CPROCESSATTACHHELPER::Attach(&v116, v41);
            KeEnterCriticalRegion();
            if ( *((_DWORD *)v43 + 122) != 0 && (*((_DWORD *)v43 + 102) & 4) != 0 )
            {
              v44 = DXGGLOBAL::GetGlobal();
              v45 = (struct _EX_RUNDOWN_REF **)DXGGLOBAL::GetSessionData(v44);
              if ( v45 == nullptr )
              {
                LODWORD(v4) = -1073741811;
                v46 = PsGetCurrentProcessSessionId();
                WdLogSingleEntry2(2, v46, -1073741811);
                WdLogGlobalForLineNumber = 16561;
                v47 = PsGetCurrentProcessSessionId();
                DxgkLogInternalTriageEvent(
                  0,
                  0x40000,
                  -1,
                  (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
                  v47,
                  -1073741811,
                  0,
                  0,
                  0);
              }
              if ( (int)v4 >= 0 )
                LODWORD(v4) = DXGSESSIONDATA::VailSendCompositionObjectTestCommand(
                                v45,
                                Pool2,
                                *((unsigned int *)a2 + 6),
                                nullptr,
                                nullptr,
                                0);
            }
            KeLeaveCriticalRegion();
            CPROCESSATTACHHELPER::Detach((CPROCESSATTACHHELPER *)&v116);
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v109);
          }
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v105);
        }
      }
      if ( v100 != nullptr )
      {
        ObfDereferenceObject(v100);
        v100 = nullptr;
      }
    }
    else
    {
      if ( v19 != 3 )
      {
        WdLogSingleEntry0(2);
        v8 = 16592;
LABEL_47:
        v9 = L"Invalid channel type for transmit.";
        goto LABEL_3;
      }
      Object = nullptr;
      v20 = DXGGLOBAL::GetGlobal();
      v21 = DXGGLOBAL::GetSessionData(v20);
      if ( v21 == nullptr )
      {
        v22 = PsGetCurrentProcessSessionId();
        LODWORD(v4) = -1073741790;
        WdLogSingleEntry2(2, v22, -1073741790);
        WdLogGlobalForLineNumber = 16577;
        v23 = PsGetCurrentProcessSessionId();
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
          v23,
          -1073741790,
          0,
          0,
          0);
      }
      if ( (int)v4 >= 0 )
      {
        v24 = DXGSESSIONDATA::ReferenceDwmProcess(v21, (struct _EPROCESS **)&Object);
        v4 = v24;
        if ( v24 < 0 )
        {
          v25 = PsGetCurrentProcessSessionId();
          WdLogSingleEntry2(2, v25, v4);
          WdLogGlobalForLineNumber = 16577;
          v26 = PsGetCurrentProcessSessionId();
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
            v26,
            v4,
            0,
            0,
            0);
        }
        if ( (int)v4 >= 0 )
        {
          DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v104);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v104);
          v27 = (struct _KPROCESS *)Object;
          v28 = (struct DXGPROCESS *)PsGetProcessDxgProcess(Object);
          v29 = v28;
          if ( v28 != nullptr && (*((_DWORD *)v28 + 102) & 0x800) == 0 )
          {
            DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v108, v28);
            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v108);
            DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v104);
            v115 = 0;
            CPROCESSATTACHHELPER::Attach(&ApcState, v27);
            KeEnterCriticalRegion();
            if ( *((_DWORD *)v29 + 122) != 0 && (*((_DWORD *)v29 + 102) & 4) != 0 )
            {
              v30 = DXGGLOBAL::GetGlobal();
              v31 = (struct _EX_RUNDOWN_REF **)DXGGLOBAL::GetSessionData(v30);
              if ( v31 == nullptr )
              {
                LODWORD(v4) = -1073741811;
                v32 = PsGetCurrentProcessSessionId();
                WdLogSingleEntry2(2, v32, -1073741811);
                WdLogGlobalForLineNumber = 16577;
                v33 = PsGetCurrentProcessSessionId();
                DxgkLogInternalTriageEvent(
                  0,
                  0x40000,
                  -1,
                  (unsigned int)L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
                  v33,
                  -1073741811,
                  0,
                  0,
                  0);
              }
              if ( (int)v4 >= 0 )
                LODWORD(v4) = DXGSESSIONDATA::VailSendRemoteObjectTestCommand(
                                v31,
                                Pool2,
                                *((unsigned int *)a2 + 6),
                                nullptr,
                                nullptr,
                                0);
            }
            KeLeaveCriticalRegion();
            CPROCESSATTACHHELPER::Detach((CPROCESSATTACHHELPER *)&ApcState);
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v108);
          }
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v104);
        }
      }
      if ( Object != nullptr )
      {
        ObfDereferenceObject(Object);
        Object = nullptr;
      }
    }
    v18 = Src;
    goto LABEL_170;
  }
  if ( bTracingEnabled != 0 )
  {
    if ( v19 != 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) == 0 )
        goto LABEL_92;
      v48 = &EventVmBusSendCommandHostToVmAsync;
    }
    else
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) == 0 )
        goto LABEL_92;
      v48 = &EventVmBusSendCommandGlobalAsync;
    }
    McTemplateK0pxq_EtwWriteTransfer((unsigned int)&DxgkControlGuid_Context, (_DWORD)v48, v7, 0, 0, 0);
  }
LABEL_92:
  if ( v95 == 0 )
  {
    WdLogSingleEntry0(1);
    v49 = 16542;
LABEL_94:
    WdLogGlobalForLineNumber = v49;
    DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"FALSE", v49, 0, 0, 0, 0);
    goto LABEL_182;
  }
  v50 = DXG_VMBUS_CHANNEL_BASE::SendVmBusMessageAsync(v6, v112[1], v113);
  LODWORD(v4) = v50;
  if ( bTracingEnabled != 0 )
  {
    if ( *((_DWORD *)a2 + 3) != 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
      {
        v53 = &EventVmBusSendCommandEnd;
        goto LABEL_101;
      }
    }
    else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
    {
      v53 = &EventVmBusSendCommandGlobalEnd;
LABEL_101:
      McTemplateK0pxqt_EtwWriteTransfer(v51, (_DWORD)v53, v52, 0, 0, 0, v50);
    }
  }
LABEL_170:
  if ( (int)v4 < 0 )
    goto LABEL_181;
  v92 = *((_QWORD *)a2 + 5);
  if ( v96 < v92 )
  {
    WdLogSingleEntry2(4, *((_QWORD *)a2 + 5), v96);
    WdLogGlobalForLineNumber = 16733;
    LODWORD(v4) = -1073741823;
    goto LABEL_181;
  }
  if ( v18 != nullptr )
  {
    v93 = *((char **)a2 + 4);
    if ( v93 != nullptr && v92 != 0 )
    {
      if ( (unsigned __int64)&v93[v92] > MmUserProbeAddress || &v93[v92] <= v93 )
        *(_BYTE *)MmUserProbeAddress = 0;
      memmove(v93, v18, v92);
    }
  }
LABEL_182:
  if ( Pool2 != nullptr && Pool2 != v122 && Pool2 != v112[0] )
    ExFreePoolWithTag(Pool2, 0);
  if ( Src != nullptr && Src != v123 )
    ExFreePoolWithTag(Src, 0);
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v112);
  return (unsigned int)v4;
}

// ==================== 0x14023e7f8: EnsureClientVmBusInterface(void) ====================
__int64 __fastcall EnsureClientVmBusInterface()
{
  DXGGLOBAL *Global; // rax
  unsigned int v1; // edi
  DXGGLOBAL *v2; // rax
  NTSTATUS DeviceObjectPointer; // eax
  __int64 v4; // rsi
  PIRP v5; // rax
  IRP *v6; // rdx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS Status; // eax
  __int64 v9; // rbx
  DXGGLOBAL *v10; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+50h] [rbp+7h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp+17h] BYREF
  struct _KEVENT Event; // [rsp+70h] [rbp+27h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+B0h] [rbp+67h] BYREF
  PFILE_OBJECT FileObject; // [rsp+B8h] [rbp+6Fh] BYREF

  Global = DXGGLOBAL::GetGlobal();
  DXGPUSHLOCK::AcquireExclusive((DXGGLOBAL *)((char *)Global + 928));
  v1 = 0;
  if ( g_VgpuVmBusInterfaceRefCount != 0 )
  {
    ((void (__fastcall *)(__int64))qword_14016C490)(qword_14016C488);
    ++g_VgpuVmBusInterfaceRefCount;
    v2 = DXGGLOBAL::GetGlobal();
    *((_QWORD *)v2 + 117) = 0;
    ExReleasePushLockExclusiveEx((char *)v2 + 928, 0);
  }
  else
  {
    memset(&g_VgpuVmBusInterface, 0, 0x318u);
    DeviceObject = nullptr;
    FileObject = nullptr;
    DestinationString = 0;
    RtlInitUnicodeString(&DestinationString, L"\\Device\\VMBus\\kmcl_interface");
    DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0x1F01FFu, &FileObject, &DeviceObject);
    v4 = DeviceObjectPointer;
    if ( DeviceObjectPointer >= 0 )
    {
      memset(&Event, 0, sizeof(Event));
      IoStatusBlock = 0;
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v5 = IoBuildSynchronousFsdRequest(0x1Bu, DeviceObject, nullptr, 0, nullptr, &Event, &IoStatusBlock);
      v6 = v5;
      if ( v5 != nullptr )
      {
        CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
        CurrentStackLocation[-1].MinorFunction = 8;
        CurrentStackLocation[-1].Parameters.Create.SecurityContext = (PIO_SECURITY_CONTEXT)&KMCL_CLIENT_INTERFACE_TYPE;
        CurrentStackLocation[-1].Parameters.Create.Options = 65896;
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (LONGLONG)&g_VgpuVmBusInterface;
        CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = nullptr;
        v6->IoStatus.Status = -1073741637;
        Status = IofCallDriver(DeviceObject, v6);
        if ( Status == 259 )
        {
          Status = KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
          if ( Status == 0 )
            Status = IoStatusBlock.Status;
        }
        if ( Status >= 0 )
        {
          g_VgpuVmBusInterfaceRefCount = 1;
        }
        else
        {
          v9 = Status;
          WdLogSingleEntry1(2, Status);
          WdLogGlobalForLineNumber = 17078;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"IoCallDriver failed: 0x%I64x", v9, 0, 0, 0, 0);
        }
      }
      else
      {
        WdLogSingleEntry1(2, -1073741670);
        WdLogGlobalForLineNumber = 17050;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"IoBuildSynchronousFsdRequest failed: 0x%I64x",
          -1073741670,
          0,
          0,
          0,
          0);
      }
    }
    else
    {
      WdLogSingleEntry1(2, DeviceObjectPointer);
      WdLogGlobalForLineNumber = 17027;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"IoGetDeviceObjectPointer failed: 0x%I64x",
        v4,
        0,
        0,
        0,
        0);
    }
    v10 = DXGGLOBAL::GetGlobal();
    *((_QWORD *)v10 + 117) = 0;
    ExReleasePushLockExclusiveEx((char *)v10 + 928, 0);
    v1 = v4;
  }
  KeLeaveCriticalRegion();
  return v1;
}

// ==================== 0x14023ed80: GlobalVmBusStatChangeCallback(DXGADAPTER *,void *) ====================
__int64 __fastcall GlobalVmBusStatChangeCallback(DXGADAPTER *a1, unsigned __int8 *a2)
{
  DXGDODPRESENT *v4; // rcx
  _BYTE v6[40]; // [rsp+50h] [rbp-28h] BYREF

  if ( a1 == nullptr )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 13664;
    DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"pDxgAdapter != NULL", 13664, 0, 0, 0, 0);
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v6, a1, 1u);
  if ( *((_DWORD *)a1 + 50) == 1 && *((_QWORD *)a1 + 397) == 0 )
  {
    v4 = *(DXGDODPRESENT **)(*((_QWORD *)a1 + 396) + 464LL);
    if ( v4 != nullptr )
      DXGDODPRESENT::NotifyGlobalVmBusStatusChange(v4, *a2);
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v6);
  return 0;
}

// ==================== 0x14023ee40: HandleAsyncCommandError(DXGADAPTER_VMBUS_PACKET *,long,uint,DXGERRORHANDLETYPE) ====================
void __fastcall HandleAsyncCommandError(
        struct DXGADAPTER_VMBUS_PACKET *a1,
        int a2,
        unsigned int a3,
        enum DXGERRORHANDLETYPE a4)
{
  __int64 v5; // r12
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned int v9; // r14d
  DXGPROCESS *v10; // r8
  DXGPROCESS *v11; // r8
  DXGPROCESS *v12; // r8
  int v13; // ecx
  int v14; // r8d
  __int64 v15; // [rsp+28h] [rbp-38h]
  _BYTE v16[16]; // [rsp+50h] [rbp-10h] BYREF
  DXGDEVICE *v17; // [rsp+90h] [rbp+30h] BYREF

  v5 = a2;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 13) + 339LL) != 0 )
  {
    v7 = *((_QWORD *)a1 + 17);
    v8 = *(unsigned int *)(v7 + 16);
    if ( (*(_DWORD *)(v7 + 12) & 0x100) != 0 )
    {
      v9 = 0;
      switch ( a4 )
      {
        case 1:
          v10 = *((DXGPROCESS **)a1 + 11);
          v17 = nullptr;
          DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v16, a3, v10, &v17, false, true);
          if ( v17 == nullptr )
          {
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v16);
            return;
          }
          v9 = *(_DWORD *)(*((_QWORD *)v17 + 2) + 468LL);
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v16);
          break;
        case 2:
          v11 = *((DXGPROCESS **)a1 + 11);
          v17 = nullptr;
          DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v16, a3, v11, &v17, false, true);
          if ( v17 == nullptr )
          {
            DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v16);
            return;
          }
          v9 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v17 + 2) + 16LL) + 468LL);
          DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v16);
          break;
        case 0:
          v12 = *((DXGPROCESS **)a1 + 11);
          v17 = nullptr;
          DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v16, a3, v12, &v17);
          if ( v17 == nullptr )
          {
            ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v16);
            return;
          }
          v9 = a3;
          ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v16);
          break;
        default:
          break;
      }
      WdLogSingleEntry4(2, v5, *((_QWORD *)a1 + 11), v9, v8);
      v15 = *((_QWORD *)a1 + 11);
      WdLogGlobalForLineNumber = 1010;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"Async command failed: 0x%I64x, 0x%I64x, 0x%I64x 0x%I64x",
        v5,
        v15,
        v9,
        v8,
        0);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
        McTemplateK0pqq_EtwWriteTransfer(
          v13,
          (unsigned int)&EventVmBusAsyncCommandFailure,
          v14,
          *((_QWORD *)a1 + 11),
          v9,
          v5);
      if ( v9 != 0 )
      {
        v17 = (DXGDEVICE *)(v9 | 0x1900000000LL);
        DxgkMarkDeviceAsError(&v17);
      }
    }
  }
}

// ==================== 0x140245288: VmBusInterfaceDereference(void) ====================
void __fastcall VmBusInterfaceDereference()
{
  DXGGLOBAL *Global; // rax
  DXGGLOBAL *v1; // rax

  Global = DXGGLOBAL::GetGlobal();
  DXGPUSHLOCK::AcquireExclusive((DXGGLOBAL *)((char *)Global + 928));
  if ( g_VgpuVmBusInterfaceRefCount != 0 )
  {
    --g_VgpuVmBusInterfaceRefCount;
    ((void (__fastcall *)(__int64))qword_14016C498)(qword_14016C488);
    if ( g_VgpuVmBusInterfaceRefCount == 0 )
      memset(&g_VgpuVmBusInterface, 0, 0x318u);
  }
  v1 = DXGGLOBAL::GetGlobal();
  *((_QWORD *)v1 + 117) = 0;
  ExReleasePushLockExclusiveEx((char *)v1 + 928, 0);
  KeLeaveCriticalRegion();
}

// ==================== 0x14025305c: VmBusSubmitSignalToHwQueueHelper(DXGPROCESS *,bool,uint,uint,uint const *,uint const *,unsigned __int64 const *,uint *,uint *,unsigned __int64 *) ====================
__int64 __fastcall VmBusSubmitSignalToHwQueueHelper(
        DXGPROCESS *a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        const unsigned int *a5,
        const unsigned int *a6,
        const unsigned __int64 *a7,
        unsigned int *a8,
        unsigned int *a9,
        unsigned __int64 *a10)
{
  unsigned int i; // edi
  unsigned int v12; // eax
  __int64 v13; // r9
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rdi
  unsigned int v17; // r8d
  unsigned int v18; // eax
  unsigned int v19; // r11d
  __int64 v20; // r10
  unsigned int v21; // ecx
  DXGSYNCOBJECT *v22; // rcx
  unsigned int HostHandle; // eax
  unsigned int v24; // eax
  unsigned int v25; // r8d
  __int64 v26; // r9
  unsigned int v27; // ecx
  int v28; // ecx
  __int64 v29; // rax
  const unsigned __int64 *v30; // rdx
  DXGPROCESS *v32; // [rsp+70h] [rbp+8h]

  v32 = a1;
  if ( a7 == nullptr || a6 == nullptr )
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 9160;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"MonitoredFenceValueArray or ObjectHandleArray not specified for submit signal to HwQueue",
      9160,
      0,
      0,
      0,
      0);
    return 3221225485LL;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= a4 )
    {
      v16 = 0;
      while ( 1 )
      {
        if ( (unsigned int)v16 >= a3 )
          return 0;
        v17 = a6[v16];
        v18 = (v17 >> 6) & 0xFFFFFF;
        v19 = *((_DWORD *)a1 + 74);
        if ( v18 < v19
          && (v20 = *((_QWORD *)a1 + 35), v21 = *(_DWORD *)(v20 + 16LL * v18 + 8), a6[v16] >> 30 == ((v21 >> 5) & 3))
          && (v21 & 0x2000) == 0
          && (v21 & 0x1F) == 8 )
        {
          v22 = *(DXGSYNCOBJECT **)(v20 + 16LL * v18);
        }
        else
        {
          v22 = nullptr;
        }
        if ( v22 != nullptr )
        {
          HostHandle = DXGSYNCOBJECT::GetHostHandle(v22, v17, v17);
          goto LABEL_36;
        }
        v24 = (v17 >> 6) & 0xFFFFFF;
        v25 = v17 >> 30;
        if ( v24 >= v19 )
          goto LABEL_33;
        v26 = *((_QWORD *)v32 + 35);
        v27 = *(_DWORD *)(v26 + 16LL * v24 + 8);
        if ( v25 != ((v27 >> 5) & 3) )
          goto LABEL_33;
        if ( (v27 & 0x2000) != 0 )
          goto LABEL_33;
        v28 = v27 & 0x1F;
        if ( v28 == 0 )
          goto LABEL_33;
        if ( v28 != 11 )
          break;
        v29 = *(_QWORD *)(v26 + 16LL * v24);
LABEL_34:
        if ( v29 == 0 )
        {
          WdLogSingleEntry1(2, a6[v16]);
          WdLogGlobalForLineNumber = 9211;
          DxgkLogInternalTriageEvent(
            0,
            0x40000,
            -1,
            (unsigned int)L"Invalid sync object handle 0x%I64x",
            a6[v16],
            0,
            0,
            0,
            0);
          return 3221225485LL;
        }
        HostHandle = *(_DWORD *)(v29 + 44);
LABEL_36:
        a9[v16] = HostHandle;
        if ( a2 != 0 )
        {
          v30 = &a7[v16];
          if ( (unsigned __int64)v30 >= MmUserProbeAddress )
            v30 = (const unsigned __int64 *)MmUserProbeAddress;
          RtlCopyVolatileMemory(&a10[v16], v30, 8u);
        }
        else
        {
          a10[v16] = a7[v16];
        }
        v16 = (unsigned int)(v16 + 1);
        a1 = v32;
      }
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
LABEL_33:
      v29 = 0;
      goto LABEL_34;
    }
    v12 = (a5[i] >> 6) & 0xFFFFFF;
    if ( v12 >= *((_DWORD *)a1 + 74) )
      goto LABEL_11;
    v13 = *((_QWORD *)a1 + 35);
    if ( ((a5[i] >> 25) & 0x60) != (*(_BYTE *)(v13 + 16LL * v12 + 8) & 0x60) )
      goto LABEL_11;
    if ( (*(_DWORD *)(v13 + 16LL * v12 + 8) & 0x2000) != 0 )
      goto LABEL_11;
    v14 = *(_DWORD *)(v13 + 16LL * v12 + 8) & 0x1F;
    if ( v14 == 0 )
      goto LABEL_11;
    if ( v14 != 15 )
    {
      WdLogSingleEntry0(2);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Handle type mismatch", 318, 0, 0, 0, 0);
LABEL_11:
      v15 = 0;
      goto LABEL_12;
    }
    v15 = *(_QWORD *)(v13 + 16LL * v12);
LABEL_12:
    if ( v15 == 0 )
      break;
    a8[i] = *(_DWORD *)(v15 + 28);
    a1 = v32;
  }
  WdLogSingleEntry1(2, a5[i]);
  WdLogGlobalForLineNumber = 9176;
  DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid HwQueue handle: 0x%I64x", a5[i], 0, 0, 0, 0);
  return 3221225485LL;
}

// ==================== 0x140259b10: DpiIsRfxVgpuDevice ====================
bool __fastcall DpiIsRfxVgpuDevice(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  return v1 != 0
      && *(_DWORD *)(v1 + 16) == 1953656900
      && (unsigned int)(*(_DWORD *)(v1 + 20) - 2) <= 1
      && *(_BYTE *)(v1 + 2718) != 0;
}

// ==================== 0x14026d4d0: DpiDoInterfaceDereferenceGpuP ====================
LONG_PTR __fastcall DpiDoInterfaceDereferenceGpuP(_QWORD *a1)
{
  PVOID Object; // [rsp+38h] [rbp+10h] BYREF

  Object = nullptr;
  DpiGetVirtualGpuType(a1, (_DEVICE_OBJECT **)&Object);
  return ObfDereferenceObject(Object);
}

// ==================== 0x14026d530: DpiDoInterfaceReferenceGpuP ====================
LONG_PTR __fastcall DpiDoInterfaceReferenceGpuP(_QWORD *a1)
{
  PVOID Object; // [rsp+38h] [rbp+10h] BYREF

  Object = nullptr;
  DpiGetVirtualGpuType(a1, (_DEVICE_OBJECT **)&Object);
  return ObfReferenceObject(Object);
}

// ==================== 0x14026d7a0: DpiFdoHandleQueryPartitioningDeviceInterface ====================
__int64 __fastcall DpiFdoHandleQueryPartitioningDeviceInterface(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        _QWORD *a4,
        __int64 a5)
{
  __int64 v6; // rbx
  _QWORD *PartitionedInterfaceContextPointer; // rax

  v6 = *(_QWORD *)(a1 + 64);
  if ( bTracingEnabled != 0 )
    VgpuTrace(1, 0, (void *)v6, L"DpiFdoHandleQueryPartitioningDeviceInterface", nullptr);
  if ( a5 != 0 )
  {
    if ( a3 == 1 )
    {
      if ( a2 >= 0x20u )
      {
        KeEnterCriticalRegion();
        if ( *(_BYTE *)(v6 + 484) != 0 )
          DpiCheckForOutstandingD3Requests(v6);
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 168), 1u);
        memmove(a4, &unk_14016A268, 0x20u);
        PartitionedInterfaceContextPointer = (_QWORD *)DpiGetPartitionedInterfaceContextPointer(v6, a5);
        a4[1] = PartitionedInterfaceContextPointer;
        DpiDoInterfaceReferenceGpuP(PartitionedInterfaceContextPointer);
        if ( *(_BYTE *)(v6 + 484) != 0 )
          DpiEnableD3Requests(*(_QWORD *)(v6 + 24));
        ExReleaseResourceLite(*(PERESOURCE *)(v6 + 168));
        KeLeaveCriticalRegion();
        return 0;
      }
      else
      {
        WdLogSingleEntry1(2, 0);
        WdLogGlobalForLineNumber = 932;
        return 3221225507LL;
      }
    }
    else
    {
      WdLogSingleEntry1(3, 0);
      WdLogGlobalForLineNumber = 923;
      return 3221225659LL;
    }
  }
  else
  {
    WdLogSingleEntry1(3, 0);
    WdLogGlobalForLineNumber = 910;
    return 3221225485LL;
  }
}

// ==================== 0x14026e0bc: DpiGetPartitionedInterfaceContextPointer ====================
__int64 __fastcall DpiGetPartitionedInterfaceContextPointer(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 UnicodeSubstring; // rax
  __int64 v6; // rcx
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"\\GPUPARAV");
  LOBYTE(v4) = 1;
  UnicodeSubstring = RtlFindUnicodeSubstring(a2, &DestinationString, v4);
  v6 = a1 + 5520;
  if ( UnicodeSubstring != 0 )
    return a1 + 5552;
  return v6;
}

// ==================== 0x1403bd040: VmBusProcessPacket(void *) ====================
void __fastcall VmBusProcessPacket(PWORK_QUEUE_ITEM WorkItem)
{
  PWORKER_THREAD_ROUTINE WorkerRoutine; // r8
  struct _LIST_ENTRY *Blink; // rsi
  char v4; // r14
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *v6; // rax
  PWORKER_THREAD_ROUTINE v7; // rbp
  char v8; // r15
  struct _LIST_ENTRY *v9; // r13
  __int64 v10; // r9
  unsigned int v11; // r12d
  struct _LIST_ENTRY *v12; // rax
  unsigned int v13; // eax
  __int64 v14; // rdi
  const struct DXG_VMBUS_COMMAND_TABLE __near *const *v15; // rdi
  _LUID *Parameter; // rax
  __int64 *v17; // r14
  WORKER_THREAD_ROUTINE *v18; // rax
  char v19; // si
  unsigned __int8 v20; // al
  int v21; // ecx
  int v22; // r8d
  DXGGLOBAL *Global; // rax
  __int64 v24; // rax
  __int64 WorkerRoutine_low; // rax
  const wchar_t *v26; // r9
  __int64 Flink_low; // rdi
  __int64 v28; // rdi
  __int64 v29; // rax
  char v30; // [rsp+A8h] [rbp+10h]
  char v31; // [rsp+B0h] [rbp+18h]
  char v32; // [rsp+B8h] [rbp+20h]

  WorkerRoutine = WorkItem[2].WorkerRoutine;
  Blink = WorkItem[4].List.Blink;
  v4 = 0;
  if ( WorkerRoutine != nullptr )
  {
    v24 = *((_QWORD *)WorkerRoutine + 13);
    v7 = (PWORKER_THREAD_ROUTINE)((char *)WorkerRoutine + 176);
    WorkItem[3].List.Blink = (struct _LIST_ENTRY *)v24;
    LODWORD(WorkItem[4].Parameter) = *(_DWORD *)(v24 + 392);
    Flink = *((struct _LIST_ENTRY **)WorkerRoutine + 12);
    WorkItem[3].List.Flink = Flink;
  }
  else
  {
    Flink = WorkItem[3].List.Flink;
    if ( Flink != nullptr )
    {
      v6 = Flink[37].Flink;
      WorkItem[3].List.Blink = v6;
      v7 = (PWORKER_THREAD_ROUTINE)&v6[10];
      LODWORD(WorkItem[4].Parameter) = v6[24].Blink;
    }
    else
    {
      v7 = WorkItem[3].WorkerRoutine;
    }
  }
  v8 = 0;
  v9 = Blink->Flink;
  v10 = 2;
  v11 = SBYTE4(Blink->Blink);
  v30 = 0;
  v31 = 0;
  v32 = 0;
  if ( *((_BYTE *)v7 + 69) != 0 )
  {
LABEL_80:
    if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 304882) == 0 )
      *((_BYTE *)v7 + 69) = 1;
LABEL_30:
    if ( v8 == 0 )
      VmBusCompletePacket((struct VMBPACKETCOMPLETION__ *)WorkItem[4].List.Flink, nullptr, 0);
    if ( bTracingEnabled != 0 )
    {
      if ( v11 == 1 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
          McTemplateK0pxqt_EtwWriteTransfer(
            v21,
            (unsigned int)&EventVmBusProcessPacketGlobalWorkerEnd,
            v22,
            &WorkItem[3].List.Blink[10],
            (char)v9,
            v30,
            v8);
      }
      else if ( v11 == 2 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
          McTemplateK0pxqt_EtwWriteTransfer(
            v21,
            (unsigned int)&EventVmBusProcessPacketHostToVmWorkerEnd,
            v22,
            &WorkItem[3].List.Blink[10],
            (char)v9,
            v31,
            v8);
      }
      else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
      {
        McTemplateK0pxqt_EtwWriteTransfer(
          v21,
          (unsigned int)&EventVmBusProcessPacketWorkerEnd,
          v22,
          &WorkItem[3].List.Blink[10],
          (char)v9,
          v32,
          v8);
      }
    }
    Global = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 160), WorkItem);
    return;
  }
  v12 = WorkItem[3].List.Blink;
  if ( v12 != nullptr && BYTE3(v12[21].Flink) != 0 )
  {
    if ( v11 > 1 && *((_DWORD *)v7 + 12) == 1 )
    {
      WdLogSingleEntry0(2);
      WorkerRoutine_low = 414;
      goto LABEL_41;
    }
  }
  else if ( *((_DWORD *)v7 + 12) != v11 )
  {
    WdLogSingleEntry0(2);
    WorkerRoutine_low = 421;
LABEL_41:
    WdLogGlobalForLineNumber = WorkerRoutine_low;
    v26 = L"The command is sent to invalid channel";
LABEL_79:
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v26, WorkerRoutine_low, 0, 0, 0, 0);
    goto LABEL_80;
  }
  if ( Flink == nullptr && WorkerRoutine != nullptr )
    WorkItem[3].List.Flink = *((struct _LIST_ENTRY **)WorkerRoutine + 12);
  _InterlockedIncrement(&g_VgpuNumWorkItemProcessed);
  v13 = (unsigned int)WorkItem[4].WorkerRoutine;
  if ( v11 == 1 )
  {
    if ( v13 >= 0x18 )
    {
      if ( bTracingEnabled != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
      {
        McTemplateK0pxq_EtwWriteTransfer(
          (unsigned int)&DxgkControlGuid_Context,
          (unsigned int)&EventVmBusProcessPacketGlobalWorkerBegin,
          (_DWORD)WorkerRoutine,
          &WorkItem[3].List.Blink[10],
          (char)Blink->Flink,
          (char)Blink[1].Flink);
        v10 = 2;
      }
      Flink_low = SLODWORD(Blink[1].Flink);
      v30 = (char)Blink[1].Flink;
      if ( (unsigned int)(Flink_low - 1000) <= 0x16 )
      {
        v15 = &DXG_HOST_GLOBAL_VMBUS::VmBusCommandTableVmToHost + 2 * (int)Flink_low - 2000;
        goto LABEL_20;
      }
      WdLogSingleEntry1(2, Flink_low);
      v26 = L"Invalid VM to Host command is passed: %I64n";
      WdLogGlobalForLineNumber = 451;
LABEL_78:
      WorkerRoutine_low = SLODWORD(Blink[1].Flink);
      goto LABEL_79;
    }
    WdLogSingleEntry1(2, LODWORD(WorkItem[4].WorkerRoutine));
    WdLogGlobalForLineNumber = 441;
    goto LABEL_68;
  }
  if ( v11 > 1 )
  {
    if ( v13 >= 0x18 )
    {
      if ( bTracingEnabled != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
      {
        McTemplateK0pxq_EtwWriteTransfer(
          (unsigned int)&DxgkControlGuid_Context,
          (unsigned int)&EventVmBusProcessPacketHostToVmWorkerBegin,
          (_DWORD)WorkerRoutine,
          &WorkItem[3].List.Blink[10],
          (char)Blink->Flink,
          (char)Blink[1].Flink);
        v10 = 2;
      }
      v28 = SLODWORD(Blink[1].Flink);
      v31 = (char)Blink[1].Flink;
      if ( (unsigned int)v28 <= 6 )
      {
        v15 = (const struct DXG_VMBUS_COMMAND_TABLE __near *const *)((char *)&DXG_GUEST_GLOBAL_VMBUS::VmBusCommandTableHostToVm
                                                                   + 16 * v28);
        v19 = 0;
        goto LABEL_23;
      }
      WdLogSingleEntry1(2, v28);
      WdLogGlobalForLineNumber = 534;
      goto LABEL_77;
    }
    WdLogSingleEntry1(2, LODWORD(WorkItem[4].WorkerRoutine));
    WdLogGlobalForLineNumber = 524;
LABEL_68:
    WorkerRoutine_low = LODWORD(WorkItem[4].WorkerRoutine);
    v26 = L"Invalid packet size: %I64n";
    goto LABEL_79;
  }
  if ( v13 < 0x18 )
  {
    WdLogSingleEntry1(2, LODWORD(WorkItem[4].WorkerRoutine));
    WdLogGlobalForLineNumber = 461;
    goto LABEL_68;
  }
  v14 = SLODWORD(Blink[1].Flink);
  v32 = (char)Blink[1].Flink;
  if ( (unsigned int)v14 > 0x44 )
  {
    WdLogSingleEntry1(2, v14);
    WdLogGlobalForLineNumber = 467;
LABEL_77:
    v26 = L"Invalid command is passed: %I64n";
    goto LABEL_78;
  }
  v15 = &DXG_HOST_VIRTUALGPU_VMBUS::VmBusCommandTableVgpuToHost + 2 * v14;
  if ( WorkItem[2].WorkerRoutine == nullptr )
  {
    Parameter = (_LUID *)WorkItem[3].Parameter;
    if ( Parameter == nullptr )
    {
      WdLogSingleEntry0(2);
      WorkerRoutine_low = 481;
      v26 = L"Invalid extended header";
      WdLogGlobalForLineNumber = 481;
      goto LABEL_79;
    }
    v17 = (__int64 *)&Parameter[1];
    v18 = (WORKER_THREAD_ROUTINE *)DXGVIRTUALMACHINE::AcquireVirtualGpuByLuid(
                                     (DXGVIRTUALMACHINE *)WorkItem[3].List.Blink,
                                     Parameter + 1);
    WorkItem[2].WorkerRoutine = v18;
    if ( v18 == nullptr )
    {
      WdLogSingleEntry1(2, *v17);
      WorkerRoutine_low = *v17;
      v26 = L"Failed to find virtual GPU by luid: 0x%I64x";
      WdLogGlobalForLineNumber = 487;
      goto LABEL_79;
    }
    v4 = 1;
  }
  if ( bTracingEnabled != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
    McTemplateK0pxq_EtwWriteTransfer(
      (unsigned int)&DxgkControlGuid_Context,
      (unsigned int)&EventVmBusProcessPacketWorkerBegin,
      (_DWORD)WorkerRoutine,
      &WorkItem[3].List.Blink[10],
      (char)Blink->Flink,
      (char)Blink[1].Flink);
LABEL_20:
  v19 = 0;
  if ( BYTE3(WorkItem[3].List.Blink[21].Flink) == 0
    || BYTE4(WorkItem[4].Parameter) != 0
    || (HIDWORD(WorkItem[4].List.Blink->Blink) & 0x100) != 0 )
  {
LABEL_23:
    if ( LODWORD(WorkItem[4].WorkerRoutine) < *((_DWORD *)v15 + 3) )
    {
      WdLogSingleEntry1(2, LODWORD(WorkItem[4].WorkerRoutine));
      v29 = LODWORD(WorkItem[4].WorkerRoutine);
      WdLogGlobalForLineNumber = 544;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Invalid packet size: %I64n", v29, 0, 0, 0, 0);
      v19 = 1;
    }
    else
    {
      if ( *((_BYTE *)v15 + 8) != 0 )
        v20 = VmBusExecuteCommandInProcessContext(
                (struct DXGADAPTER_VMBUS_PACKET *)WorkItem,
                *(unsigned __int8 (**)(struct DXGADAPTER_VMBUS_PACKET *))v15);
      else
        v20 = (*(__int64 (__fastcall **)(PWORK_QUEUE_ITEM, struct _LIST_ENTRY *, PWORKER_THREAD_ROUTINE, __int64))v15)(
                WorkItem,
                Flink,
                WorkerRoutine,
                v10);
      v8 = v20;
    }
    if ( v4 != 0 )
      DXGK_VIRTUAL_GPU_PARAV::ReleaseVirtualGpuReference((DXGK_VIRTUAL_GPU_PARAV *)WorkItem[2].WorkerRoutine);
    if ( v19 == 0 )
      goto LABEL_30;
    goto LABEL_80;
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100000000LL) != 0 )
    McTemplateK0pxq_EtwWriteTransfer(
      (unsigned int)&DxgkControlGuid_Context,
      (unsigned int)&EventVmBusSecondaryWorkItem,
      (_DWORD)WorkerRoutine,
      (_DWORD)v7,
      (char)v9,
      0);
  BYTE4(WorkItem[4].Parameter) = 1;
  if ( v4 != 0 )
    DXGK_VIRTUAL_GPU_PARAV::ReleaseVirtualGpuReference((DXGK_VIRTUAL_GPU_PARAV *)WorkItem[2].WorkerRoutine);
  WorkItem[2].WorkerRoutine = nullptr;
  WorkItem->WorkerRoutine = (PWORKER_THREAD_ROUTINE)VmBusProcessPacket;
  WorkItem->Parameter = WorkItem;
  WorkItem->List.Flink = nullptr;
  ExQueueWorkItem(WorkItem, CustomPriorityWorkQueue|MaximumWorkQueue|0x8);
}

// ==================== 0x1403bd764: VmBusExecuteCommandInProcessContext(DXGADAPTER_VMBUS_PACKET *,uchar (*)(DXGADAPTER_VMBUS_PACKET *)) ====================
unsigned __int8 __fastcall VmBusExecuteCommandInProcessContext(
        struct DXGADAPTER_VMBUS_PACKET *a1,
        unsigned __int8 (__fastcall *a2)(struct DXGADAPTER_VMBUS_PACKET *))
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  unsigned __int8 v6; // r14
  BOOLEAN v7; // r15
  unsigned int v8; // eax
  __int64 v9; // rbx
  int v10; // ecx
  struct _EX_RUNDOWN_REF *v11; // rbx
  unsigned __int8 v12; // al
  __int64 v14; // rax
  const wchar_t *v15; // r9
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-89h]
  _QWORD v19[6]; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v20[24]; // [rsp+80h] [rbp-29h] BYREF
  struct _KAPC_STATE ApcState; // [rsp+98h] [rbp-11h] BYREF

  v2 = *((_QWORD *)a1 + 12);
  v3 = *((_QWORD *)a1 + 17);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(*(PRKPROCESS *)(v2 + 56), &ApcState);
  v6 = 0;
  v7 = 0;
  if ( *(_DWORD *)(v3 + 8) != 0 )
  {
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v20, (DXGPROCESS *)v2);
    v8 = (*(_DWORD *)(v3 + 8) >> 6) & 0xFFFFFF;
    if ( v8 < *(_DWORD *)(v2 + 296) )
    {
      v9 = *(_QWORD *)(v2 + 280);
      if ( ((*(_DWORD *)(v3 + 8) >> 25) & 0x60) == (*(_BYTE *)(v9 + 16LL * v8 + 8) & 0x60)
        && (*(_DWORD *)(v9 + 16LL * v8 + 8) & 0x2000) == 0 )
      {
        v10 = *(_DWORD *)(v9 + 16LL * v8 + 8) & 0x1F;
        if ( v10 != 0 )
        {
          if ( v10 == 12 )
          {
            v11 = *(struct _EX_RUNDOWN_REF **)(v9 + 16LL * v8);
            if ( v11 == nullptr )
              goto LABEL_9;
            v7 = ExAcquireRundownProtection(v11 + 30);
            if ( v7 != 0 )
              goto LABEL_9;
            WdLogSingleEntry1(2, *(unsigned int *)(v3 + 8));
            v14 = *(unsigned int *)(v3 + 8);
            v15 = L"Failed to acquire process rundown protection: 0x%I64x";
            WdLogGlobalForLineNumber = 313;
          }
          else
          {
            WdLogSingleEntry0(2);
            v14 = 318;
            v15 = L"Handle type mismatch";
            WdLogGlobalForLineNumber = 318;
          }
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v15, v14, 0, 0, 0, 0);
        }
      }
    }
    v11 = nullptr;
LABEL_9:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
    goto LABEL_10;
  }
  if ( *(_BYTE *)(v3 + 12) != 0 )
    goto LABEL_21;
  v16 = *(_DWORD *)(v3 + 16);
  if ( v16 > 0x30 )
    goto LABEL_21;
  v17 = 0x1000000000104LL;
  if ( !_bittest64(&v17, (unsigned __int8)v16) )
    goto LABEL_21;
  v11 = *((struct _EX_RUNDOWN_REF **)a1 + 12);
LABEL_10:
  if ( v11 == nullptr )
  {
LABEL_21:
    WdLogSingleEntry1(2, *(unsigned int *)(v3 + 8));
    v18 = *(unsigned int *)(v3 + 8);
    WdLogGlobalForLineNumber = 334;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Invalid process handle specified: 0x%I64x",
      v18,
      0,
      0,
      0,
      0);
    goto LABEL_18;
  }
  memset(v19, 0, sizeof(v19));
  CEnsureCurrentDxgProcess::AttachToProcess((CEnsureCurrentDxgProcess *)v19, (DXGPROCESS *)v11, 0);
  if ( v19[1] != 0 )
  {
    *((_QWORD *)a1 + 11) = v11;
    if ( a2 == DXG_HOST_VIRTUALGPU_VMBUS::VmBusSignalSyncObject )
      v12 = DXG_HOST_VIRTUALGPU_VMBUS::VmBusSignalSyncObject(a1);
    else
      v12 = a2(a1);
    v6 = v12;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 347;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"Setting current DXGPROCESS failed", 347, 0, 0, 0, 0);
  }
  CEnsureCurrentDxgProcess::~CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)v19);
  if ( v7 != 0 )
    ExReleaseRundownProtection(v11 + 30);
LABEL_18:
  KeUnstackDetachProcess(&ApcState);
  return v6;
}

// ==================== 0x1403c8568: DxgkAttemptOpmVmBusRedirect ====================
__int64 __fastcall DxgkAttemptOpmVmBusRedirect(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        size_t a5,
        void *a6,
        unsigned int *a7,
        _DWORD *a8)
{
  unsigned int v10; // edi
  _DWORD *v12; // r14
  DXGGLOBAL *Global; // rax
  DXG_GUEST_GLOBAL_VMBUS *v14; // rsi
  DXGGLOBAL *v15; // rax
  size_t Size; // [rsp+30h] [rbp-51h]
  char v18[8]; // [rsp+48h] [rbp-39h] BYREF
  _LUID v19; // [rsp+50h] [rbp-31h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-29h]
  __m128i v21; // [rsp+68h] [rbp-19h] BYREF
  _BYTE v22[32]; // [rsp+78h] [rbp-9h] BYREF
  unsigned int v23; // [rsp+D8h] [rbp+57h] BYREF

  v23 = a3;
  v10 = 0;
  v18[0] = 0;
  v21 = *(__m128i *)<lambda_dabb7636a7de3e1505e7175194f20edb>::<lambda_dabb7636a7de3e1505e7175194f20edb>(
                      &v19,
                      &v23,
                      v18);
  DXGKCALLONEXIT<<lambda_b257937bd0f16e64a5442e34ce092156> >(v22, &v21);
  v12 = a8;
  *a8 = -1073741823;
  Global = DXGGLOBAL::GetGlobal();
  if ( DXGGLOBAL::IsVmConnectedToHost(Global) != 0 )
  {
    v14 = *((DXG_GUEST_GLOBAL_VMBUS **)DXGGLOBAL::GetGlobal() + 210);
    if ( v14 != nullptr )
    {
      v21.m128i_i64[0] = a1;
      v19 = 0;
      v20 = 0;
      v21.m128i_i64[1] = a2;
      v15 = DXGGLOBAL::GetGlobal();
      if ( (int)REMOTEMONITORMAPPING::FindMappingFromGuestId(
                  (DXGGLOBAL *)((char *)v15 + 305272),
                  (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_GUEST *)&v21,
                  (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_HOST *)&v19) >= 0 )
      {
        v10 = 1;
        LODWORD(Size) = a5;
        v18[0] = 1;
        *v12 = DXG_GUEST_GLOBAL_VMBUS::VmBusSendOpmRequest(v14, v19, v20, v23, a4, Size, a6, a7);
      }
    }
  }
  `DXGKCALLONEXIT<<lambda_acaeb438d1c620c319ae548f139558b3> >'::`2'::DXGKCALLONEXIT::~DXGKCALLONEXIT(v22);
  return v10;
}

// ==================== 0x1403fc270: VgpuTraceFrequentRead(uchar,long,void *,ushort const *,ushort const *,...) ====================
void VgpuTraceFrequentRead(char a1, char a2, void *a3, const unsigned __int16 *a4, wchar_t *Format, ...)
{
  int v5; // ebx
  int v9; // ecx
  int v10; // r8d
  wchar_t Dst[256]; // [rsp+50h] [rbp-238h] BYREF
  va_list ArgList; // [rsp+2B8h] [rbp+30h] BYREF

  va_start(ArgList, Format);
  v5 = (int)a3;
  memset(Dst, 0, sizeof(Dst));
  v10 = (int)Format;
  if ( Format != nullptr )
    vswprintf_s(Dst, 0x100u, Format, ArgList);
  if ( a1 != 0 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
      McTemplateK0pzzq_EtwWriteTransfer(
        v9,
        (unsigned int)&EventGpuPartitioningStart,
        v10,
        v5,
        (__int64)a4,
        (__int64)Dst,
        0);
  }
  else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0pzzq_EtwWriteTransfer(
      v9,
      (unsigned int)&EventGpuPartitioningEnd,
      v10,
      v5,
      (__int64)a4,
      (__int64)Dst,
      a2);
  }
}

// ==================== 0x140404800: DxgCreateLiveDumpWithWdLogs(ulong,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64,_WD_LIVEREPORT_FLAGS) ====================
__int64 __fastcall DxgCreateLiveDumpWithWdLogs(__int64 a1, __int64 a2, __int64 a3)
{
  return DxgCreateLiveDumpWithWdLogs2(a1, a2, a3);
}

// ==================== 0x140404838: DxgCreateLiveDumpWithWdLogs2(ulong,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64,DXGK_LIVEREPORT_FLAGS) ====================
__int64 __fastcall DxgCreateLiveDumpWithWdLogs2(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rbp
  __int64 v8; // r14
  void *v9; // rax
  void *v10; // rbx
  unsigned int v11; // eax
  int v12; // eax
  __int64 v13; // rdi

  v6 = WdDbgReportCreate(0, a1, a2, a3, a4, a5, (_BYTE)a6);
  if ( v6 != 0 )
  {
    v8 = (TdrCollectBugcheckSecondaryDumpData(nullptr, 0xFFFFFFFF, true, a6 & 0x100000000LL) + 4095) & 0xFFFFF000;
    v9 = operator new[]((unsigned int)v8, 0x4B677844u, (enum DXGK_POOL_FLAGS)256);
    v10 = v9;
    if ( v9 != nullptr )
    {
      v11 = TdrCollectBugcheckSecondaryDumpData(v9, v8, true, a6 & 0x100000000LL);
      if ( (unsigned __int8)WdDbgReportSecondaryData(v6, v10, v11) == 0 )
      {
        WdLogSingleEntry0(2);
        WdLogGlobalForLineNumber = 11512;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"WdDbgReportSecondaryData returned FALSE while building live dump.",
          11512,
          0,
          0,
          0,
          0);
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
    }
    else
    {
      WdLogSingleEntry1(6, v8);
      WdLogGlobalForLineNumber = 11519;
      DxgkLogInternalTriageEvent(
        0,
        262145,
        -1,
        (unsigned int)L"Out of memory allocating live dump data (size 0x%I64x)",
        v8,
        0,
        0,
        0,
        0);
    }
    v12 = WdDbgReportComplete(v6);
    v13 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry1(2, v12);
      WdLogGlobalForLineNumber = 11526;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"WdDbgReportComplete returned failed status while building live dump. Status = 0x%I64x",
        v13,
        0,
        0,
        0,
        0);
    }
    return (unsigned int)v13;
  }
  else
  {
    WdLogSingleEntry0(2);
    WdLogGlobalForLineNumber = 11499;
    DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"WdDbgReportCreate failed", 11499, 0, 0, 0, 0);
    return 3221225473LL;
  }
}

// ==================== 0x140414790: VgpuTraceFrequentWrite(uchar,long,void *,ushort const *,ushort const *,...) ====================
void VgpuTraceFrequentWrite(char a1, char a2, void *a3, const unsigned __int16 *a4, wchar_t *Format, ...)
{
  int v5; // ebx
  int v9; // ecx
  int v10; // r8d
  wchar_t Dst[256]; // [rsp+50h] [rbp-238h] BYREF
  va_list ArgList; // [rsp+2B8h] [rbp+30h] BYREF

  va_start(ArgList, Format);
  v5 = (int)a3;
  memset(Dst, 0, sizeof(Dst));
  v10 = (int)Format;
  if ( Format != nullptr )
    vswprintf_s(Dst, 0x100u, Format, ArgList);
  if ( a1 != 0 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
      McTemplateK0pzzq_EtwWriteTransfer(
        v9,
        (unsigned int)&EventGpuPartitioningStart,
        v10,
        v5,
        (__int64)a4,
        (__int64)Dst,
        0);
  }
  else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0pzzq_EtwWriteTransfer(
      v9,
      (unsigned int)&EventGpuPartitioningEnd,
      v10,
      v5,
      (__int64)a4,
      (__int64)Dst,
      a2);
  }
}

// ==================== 0x14042bb28: EnsureServerVmBusInterface(void) ====================
__int64 __fastcall EnsureServerVmBusInterface()
{
  DXGGLOBAL *Global; // rax
  unsigned int v1; // edi
  DXGGLOBAL *v2; // rax
  NTSTATUS DeviceObjectPointer; // eax
  __int64 v4; // rsi
  PIRP v5; // rax
  IRP *v6; // rdx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS Status; // eax
  __int64 v9; // rbx
  DXGGLOBAL *v10; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp+7h] BYREF
  struct _KEVENT Event; // [rsp+70h] [rbp+17h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+C0h] [rbp+67h] BYREF
  PFILE_OBJECT FileObject; // [rsp+C8h] [rbp+6Fh] BYREF

  Global = DXGGLOBAL::GetGlobal();
  DXGPUSHLOCK::AcquireExclusive((DXGGLOBAL *)((char *)Global + 928));
  v1 = 0;
  if ( g_VgpuVmBusInterfaceRefCount != 0 )
  {
    ((void (__fastcall *)(__int64))qword_14016C490)(qword_14016C488);
    ++g_VgpuVmBusInterfaceRefCount;
    v2 = DXGGLOBAL::GetGlobal();
    *((_QWORD *)v2 + 117) = 0;
    ExReleasePushLockExclusiveEx((char *)v2 + 928, 0);
  }
  else
  {
    memset(&g_VgpuVmBusInterface, 0, 0x318u);
    DeviceObject = nullptr;
    FileObject = nullptr;
    DestinationString = 0;
    RtlInitUnicodeString(&DestinationString, L"\\Device\\RootVMBus\\kmcl_interface");
    DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0x1F01FFu, &FileObject, &DeviceObject);
    v4 = DeviceObjectPointer;
    if ( DeviceObjectPointer >= 0 )
    {
      memset(&Event, 0, sizeof(Event));
      IoStatusBlock = 0;
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v5 = IoBuildSynchronousFsdRequest(0x1Bu, DeviceObject, nullptr, 0, nullptr, &Event, &IoStatusBlock);
      v6 = v5;
      if ( v5 != nullptr )
      {
        CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
        CurrentStackLocation[-1].MinorFunction = 8;
        CurrentStackLocation[-1].Parameters.Create.SecurityContext = (PIO_SECURITY_CONTEXT)&KMCL_PRIVATE_SERVER_INTERFACE_TYPE;
        CurrentStackLocation[-1].Parameters.Create.Options = 66328;
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (LONGLONG)&g_VgpuVmBusInterface;
        CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = nullptr;
        v6->IoStatus.Status = -1073741637;
        Status = IofCallDriver(DeviceObject, v6);
        if ( Status == 259 )
        {
          Status = KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
          if ( Status == 0 )
            Status = IoStatusBlock.Status;
        }
        if ( Status >= 0 )
        {
          g_VgpuVmBusInterfaceRefCount = 1;
        }
        else
        {
          v9 = Status;
          WdLogSingleEntry1(2, Status);
          WdLogGlobalForLineNumber = 16982;
          DxgkLogInternalTriageEvent(0, 0x40000, -1, (unsigned int)L"IoCallDriver failed: 0x%I64x", v9, 0, 0, 0, 0);
        }
      }
      else
      {
        WdLogSingleEntry1(2, -1073741670);
        WdLogGlobalForLineNumber = 16954;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"IoBuildSynchronousFsdRequest failed: 0x%I64x",
          -1073741670,
          0,
          0,
          0,
          0);
      }
    }
    else
    {
      WdLogSingleEntry1(2, DeviceObjectPointer);
      WdLogGlobalForLineNumber = 16931;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"IoGetDeviceObjectPointer failed: 0x%I64x",
        v4,
        0,
        0,
        0,
        0);
    }
    if ( FileObject != nullptr )
      ObfDereferenceObject(FileObject);
    v10 = DXGGLOBAL::GetGlobal();
    *((_QWORD *)v10 + 117) = 0;
    ExReleasePushLockExclusiveEx((char *)v10 + 928, 0);
    v1 = v4;
  }
  KeLeaveCriticalRegion();
  return v1;
}

// ==================== 0x140436b74: DestroyVmBusChannel(VMBCHANNEL__ *) ====================
void __fastcall DestroyVmBusChannel(struct VMBCHANNEL__ *a1)
{
  if ( a1 != nullptr )
  {
    ((void (*)(void))qword_14016C4C8)();
    ((void (__fastcall *)(struct VMBCHANNEL__ *))qword_14016C4A8)(a1);
    VmBusInterfaceDereference();
  }
}

// ==================== 0x14043b4dc: DpiFdoGetVirtualGpuType ====================
__int64 __fastcall DpiFdoGetVirtualGpuType(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  __int64 v3; // rcx
  unsigned int v4; // ebx
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 184);
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"\\GPUPARAV");
  v3 = *(_QWORD *)(v1 + 48);
  v4 = 0;
  if ( v3 == 0 )
    return 0;
  LOBYTE(v2) = 1;
  LOBYTE(v4) = RtlFindUnicodeSubstring(v3 + 88, &DestinationString, v2) != 0;
  return v4;
}


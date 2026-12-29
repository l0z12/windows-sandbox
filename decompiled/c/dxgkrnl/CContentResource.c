// Binary: dxgkrnl.sys
// Group:  CContentResource.c
// Functions: 2

// ==================== 0x14005e2a0: CContentResource::RebindCompositionSurfaceBuffer(CCompositionSwapchainBuffer *) ====================
__int64 __fastcall CContentResource::RebindCompositionSurfaceBuffer(
        CContentResource *this,
        CCompositionSwapchainBuffer *a2)
{
  int v3; // ebx
  CompositionSurfaceObject *v4; // rcx
  int v6; // eax
  CCompositionSurface *v7; // rdi
  __int64 v8; // rcx
  __int64 Win32kImportTable; // rax
  CCompositionSurface *v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  v4 = *((CompositionSurfaceObject **)this + 6);
  if ( v4 != nullptr )
  {
    v11 = nullptr;
    v6 = CompositionSurfaceObject::LockForWrite(v4, &v11);
    v7 = v11;
    v3 = v6;
    if ( v6 >= 0 )
    {
      v3 = CCompositionSurface::UnBind(v11, 1);
      if ( v3 >= 0 )
      {
        *((_QWORD *)this + 7) = 0;
        if ( a2 != nullptr
          && (*((_DWORD *)a2 + 72) == 0 || (v3 = CCompositionSurface::Bind(v7, a2, (unsigned __int64 *)this + 7)) >= 0) )
        {
          Win32kImportTable = DxgkGetWin32kImportTable(v8);
          (*(void (__fastcall **)(CContentResource *, _QWORD, _QWORD, bool, _DWORD))(Win32kImportTable + 192))(
            this,
            *((_QWORD *)v7 - 2),
            *((_QWORD *)this + 7),
            (*((_DWORD *)a2 + 46) & 0x40) != 0,
            *((_DWORD *)a2 + 72));
        }
      }
    }
    if ( v7 != nullptr )
      CCompositionSurface::UnlockAndRelease(v7);
  }
  return (unsigned int)v3;
}

// ==================== 0x140067ef4: CContentResource::ClearCompositionSurfaceBinding(CDisableScanoutToken * *) ====================
__int64 __fastcall CContentResource::ClearCompositionSurfaceBinding(CContentResource *this, CDisableScanoutToken **a2)
{
  int v2; // edi
  __int64 Win32kImportTable; // rax
  unsigned __int64 v6; // rbp

  v2 = 0;
  if ( *((_QWORD *)this + 6) != 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable(this);
    (*(void (__fastcall **)(CContentResource *, _QWORD))(Win32kImportTable + 336))(
      this,
      *(_QWORD *)(*((_QWORD *)this + 6) + 24LL));
    v6 = *((_QWORD *)this + 7);
    v2 = CContentResource::RebindCompositionSurfaceBuffer(this, nullptr);
    if ( v2 >= 0 )
      v2 = CDisableScanoutToken::Create(*((CompositionSurfaceObject **)this + 6), v6, a2);
    ObfDereferenceObject(*((PVOID *)this + 6));
    *((_QWORD *)this + 6) = 0;
  }
  return (unsigned int)v2;
}


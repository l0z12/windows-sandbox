// Binary: dxgkrnl.sys
// Group:  DXG_HOST_COMPOSITIONOBJECTCHANNEL.c
// Functions: 5

// ==================== 0x1401d4a40: DXG_HOST_COMPOSITIONOBJECTCHANNEL::BindCompositionSurfaceCallback(_DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE *,_DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE_RETURN *) ====================
__int64 __fastcall DXG_HOST_COMPOSITIONOBJECTCHANNEL::BindCompositionSurfaceCallback(
        DXG_HOST_COMPOSITIONOBJECTCHANNEL *this,
        struct _DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE *a2,
        struct _DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE_RETURN *a3)
{
  struct _DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE_RETURN *v3; // r13
  __int64 RemoteBundleObject; // rsi
  DxgkCompositionObject *v7; // r15
  int v8; // ecx
  DXGPROCESS *Current; // rax
  struct DXGFASTMUTEX *v10; // rax
  DxgkCompositionObject *v11; // rax
  struct _KPROCESS *v12; // rdx
  __int64 v13; // rbx
  char v14; // r12
  __int64 v15; // rcx
  HANDLE v16; // rcx
  NTSTATUS v17; // esi
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // r13
  _QWORD *v21; // rax
  __int64 v22; // rax
  bool v23; // zf
  __int64 v24; // r8
  int v25; // eax
  __int64 v26; // rbx
  HANDLE v27; // rcx
  __int64 Object; // [rsp+20h] [rbp-E0h]
  __int64 v30; // [rsp+30h] [rbp-D0h]
  __int64 v31; // [rsp+38h] [rbp-C8h]
  PVOID v33; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v34[16]; // [rsp+60h] [rbp-A0h] BYREF
  struct _KAPC_STATE ApcState; // [rsp+70h] [rbp-90h] BYREF
  char v36; // [rsp+A0h] [rbp-60h]
  HANDLE Handle[32]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = a3;
  LODWORD(RemoteBundleObject) = -1073741811;
  v7 = nullptr;
  memset(Handle, 0, sizeof(Handle));
  v8 = 31;
  if ( *((_DWORD *)a2 + 47) < 0x1Fu )
    v8 = *((_DWORD *)a2 + 47);
  *((_DWORD *)a2 + 47) = v8;
  Current = DXGPROCESS::GetCurrent();
  if ( (*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 232LL))() != 0 )
  {
    v10 = (struct DXGFASTMUTEX *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v34, v10, 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v34);
    v11 = (DxgkCompositionObject *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 1) + 72LL))(
                                     *((_QWORD *)this + 1),
                                     *((unsigned int *)a2 + 3),
                                     17);
    if ( v11 != nullptr )
    {
      v7 = v11;
      DxgkCompositionObject::AddRef(v11);
    }
    else
    {
      WdLogSingleEntry2(3, *((unsigned int *)a2 + 3), -1073741811);
      WdLogGlobalForLineNumber = 378;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v34);
  }
  else
  {
    WdLogSingleEntry1(3, -1073741811);
    WdLogGlobalForLineNumber = 383;
  }
  if ( v7 == nullptr )
    goto LABEL_34;
  v12 = *((struct _KPROCESS **)this + 5);
  v36 = 0;
  CPROCESSATTACHHELPER::Attach(&ApcState, v12);
  RemoteBundleObject = (int)DxgkExtractRemoteBundleObject(
                              *((_DWORD *)a2 + 334),
                              *((_DWORD *)a2 + 47) + 1,
                              Handle,
                              *((struct _EPROCESS **)this + 3));
  CPROCESSATTACHHELPER::Detach((CPROCESSATTACHHELPER *)&ApcState);
  if ( (int)RemoteBundleObject < 0 )
  {
    WdLogSingleEntry1(3, RemoteBundleObject);
    WdLogGlobalForLineNumber = 485;
  }
  else
  {
    v13 = 0;
    v14 = DXGVAILOBJECT::IsIFlipFeatureEnabled() != 0;
    while ( 1 )
    {
      v15 = *((unsigned int *)a2 + 47);
      if ( (unsigned int)v13 >= (unsigned int)v15 )
        break;
      v16 = Handle[v13];
      *((_QWORD *)a2 + 4 * (unsigned int)v13 + 24) = v16;
      if ( v14 != 0 )
      {
        v33 = nullptr;
        v17 = ObReferenceObjectByHandle(v16, 0xF0000u, g_pDxgkSharedAllocationObjectType, 1, &v33, nullptr);
        if ( v17 < 0 || (v18 = *((_QWORD *)v33 + 2)) == 0 || *(_DWORD *)(v18 + 132) != 1 )
        {
          if ( v33 != nullptr )
            ObfDereferenceObject(v33);
          LODWORD(RemoteBundleObject) = -1073741811;
          goto LABEL_27;
        }
        v14 &= (*(_DWORD *)(*(_QWORD *)(v18 + 136) - 44LL) & 0x2000) != 0;
        ObfDereferenceObject(v33);
      }
      v13 = (unsigned int)(v13 + 1);
    }
    v19 = *((_DWORD *)a2 + 44);
    v20 = *((_QWORD *)a2 + 4);
    *((_QWORD *)a2 + 150) = Handle[v15];
    *((_DWORD *)a2 + 44) = v19
                         ^ ((unsigned __int8)v19
                          ^ (unsigned __int8)(16 * v14))
                         & 0x10
                         ^ ((unsigned __int8)(v19 ^ (v19 ^ (16 * v14)) & 0x10)
                          ^ (unsigned __int8)(v14 << 6))
                         & 0x40;
    v21 = (_QWORD *)WdLogNewEntry5_WdTrace();
    v21[3] = *((unsigned int *)a2 + 3);
    v21[4] = v7;
    v21[5] = *((int *)a2 + 4);
    v21[6] = *((_QWORD *)a2 + 4);
    v22 = *((_QWORD *)v7 + 4);
    v23 = *((_DWORD *)a2 + 4) == 0;
    WdLogGlobalForLineNumber = 450;
    LOBYTE(v24) = !v23;
    v25 = (*(__int64 (__fastcall **)(_QWORD *, char *, __int64, char *))(v22 + 24))(
            (_QWORD *)v7 + 4,
            (char *)a2 + 24,
            v24,
            (char *)a3 + 16);
    RemoteBundleObject = v25;
    if ( v25 >= 0 )
    {
      if ( v20 != *((_QWORD *)a3 + 2) )
      {
        WdLogSingleEntry4(3, *((unsigned int *)a2 + 3), v7, *((_QWORD *)a2 + 4), *((_QWORD *)a3 + 2));
        WdLogGlobalForLineNumber = 471;
      }
      v3 = a3;
    }
    else
    {
      WdLogSingleEntry5(2, *((unsigned int *)a2 + 3), v7, *((int *)a2 + 4), *((_QWORD *)a2 + 4), v25);
      v31 = *((_QWORD *)a2 + 4);
      v30 = *((int *)a2 + 4);
      Object = *((unsigned int *)a2 + 3);
      WdLogGlobalForLineNumber = 462;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"PairedBind(0x%I64x = 0x%I64x, 0x%I64x, 0x%I64x) failed. Returning 0x%I64x",
        Object,
        (__int64)v7,
        v30,
        v31,
        RemoteBundleObject);
      v3 = a3;
    }
LABEL_27:
    v26 = 0;
    if ( *((_DWORD *)a2 + 47) != -1 )
    {
      do
      {
        v27 = Handle[v26];
        if ( v27 != nullptr )
          ObCloseHandle(v27, 1);
        v26 = (unsigned int)(v26 + 1);
      }
      while ( (unsigned int)v26 < *((_DWORD *)a2 + 47) + 1 );
    }
  }
  DxgkCompositionObject::Release(v7);
  if ( (int)RemoteBundleObject < 0 )
  {
LABEL_34:
    WdLogSingleEntry2(3, *((unsigned int *)a2 + 3), (int)RemoteBundleObject);
    WdLogGlobalForLineNumber = 494;
  }
  *((_DWORD *)v3 + 1) = RemoteBundleObject;
  return (unsigned int)RemoteBundleObject;
}

// ==================== 0x1401d5108: DXG_HOST_COMPOSITIONOBJECTCHANNEL::CreateCompositionSurfaceCallback(_DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE *,_DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE_RETURN *) ====================
__int64 __fastcall DXG_HOST_COMPOSITIONOBJECTCHANNEL::CreateCompositionSurfaceCallback(
        DXG_HOST_COMPOSITIONOBJECTCHANNEL *this,
        struct _DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE *a2,
        struct _DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE_RETURN *a3,
        char a4)
{
  CompositionSurfaceObject *v6; // rdi
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rbx
  HANDLE v12; // rdi
  __int64 CurrentProcess; // rax
  int v14; // eax
  int v15; // eax
  struct _KPROCESS *v16; // rdx
  CompositionSurfaceObject *v18; // [rsp+50h] [rbp-59h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-51h] BYREF
  HANDLE v20; // [rsp+60h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES v21; // [rsp+68h] [rbp-41h] BYREF
  struct _KAPC_STATE ApcState; // [rsp+98h] [rbp-11h] BYREF
  char v23; // [rsp+C8h] [rbp+1Fh]

  v21.SecurityDescriptor = *((PVOID *)this + 6);
  v20 = nullptr;
  Handle = nullptr;
  *(_QWORD *)&v21.Length = 48;
  v18 = nullptr;
  v6 = nullptr;
  memset(&v21.RootDirectory, 0, 24);
  v21.SecurityQualityOfService = nullptr;
  v7 = CompositionSurfaceObject::Create(0, &v21, 3u, a4, &v20);
  v9 = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry1(3, v7);
    WdLogGlobalForLineNumber = 227;
    goto LABEL_11;
  }
  v10 = CompositionSurfaceObject::ResolveHandle(v20, 2u, v8, &v18);
  v9 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry1(3, v10);
    WdLogGlobalForLineNumber = 242;
LABEL_7:
    v6 = v18;
    goto LABEL_11;
  }
  v11 = *((_QWORD *)this + 4);
  v12 = v20;
  CurrentProcess = PsGetCurrentProcess();
  v14 = ObDuplicateObject(CurrentProcess, v12, v11, &Handle, 0, 0, 6, 1);
  v9 = v14;
  if ( v14 < 0 )
  {
    WdLogSingleEntry1(3, v14);
    WdLogGlobalForLineNumber = 258;
    goto LABEL_7;
  }
  v6 = v18;
  v15 = (*(__int64 (__fastcall **)(_QWORD, CompositionSurfaceObject *, __int64))(**((_QWORD **)this + 1) + 56LL))(
          *((_QWORD *)this + 1),
          v18,
          17);
  if ( v15 != 0 )
  {
    *((_DWORD *)a3 + 3) = v15;
    v6 = nullptr;
    *((_QWORD *)a3 + 2) = Handle;
    goto LABEL_13;
  }
  v9 = 0xC0000017;
  WdLogSingleEntry1(6, -1073741801);
  WdLogGlobalForLineNumber = 277;
  DxgkLogInternalTriageEvent(
    0,
    262145,
    -1,
    (unsigned int)L"AllocateHandle failed. Returning 0x%I64x",
    -1073741801,
    0,
    0,
    0,
    0);
LABEL_11:
  if ( Handle != nullptr )
  {
    v16 = *((struct _KPROCESS **)this + 4);
    v23 = 0;
    CPROCESSATTACHHELPER::Attach(&ApcState, v16);
    ObCloseHandle(Handle, 1);
    CPROCESSATTACHHELPER::Detach((CPROCESSATTACHHELPER *)&ApcState);
  }
LABEL_13:
  if ( v20 != nullptr )
    ObCloseHandle(v20, 1);
  if ( v6 != nullptr )
    DxgkCompositionObject::Release(v6);
  *((_DWORD *)a3 + 1) = v9;
  return v9;
}

// ==================== 0x1401d5a44: DXG_HOST_COMPOSITIONOBJECTCHANNEL::Initialize(DXGVMBUSCHANNEL *) ====================
__int64 __fastcall DXG_HOST_COMPOSITIONOBJECTCHANNEL::Initialize(struct _EPROCESS **this, DXGVMBUSCHANNEL *a2)
{
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  int v6; // ebx
  struct _EPROCESS *CurrentProcess; // rax
  int v8; // eax

  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGSESSIONMGR::GetSessionData(*((DXGSESSIONMGR **)Global + 122));
  if ( SessionData != nullptr )
  {
    v6 = DXGSESSIONDATA::ReferenceDwmProcess(SessionData, this + 3);
    if ( v6 >= 0 )
    {
      CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess();
      *(this + 4) = CurrentProcess;
      ObfReferenceObject(CurrentProcess);
      v8 = DXGVMBUSCHANNEL::RegisterSubscriber(a2, 0x706D6F63u, (struct IDXGCHANNELSUBSCRIBER *)this, this + 1);
      v6 = v8;
      if ( v8 < 0 )
      {
        WdLogSingleEntry1(3, v8);
        WdLogGlobalForLineNumber = 54;
      }
    }
  }
  else
  {
    v6 = -1073741790;
    WdLogSingleEntry1(3, -1073741790);
    WdLogGlobalForLineNumber = 43;
  }
  return (unsigned int)v6;
}

// ==================== 0x1401d6f70: DXG_HOST_COMPOSITIONOBJECTCHANNEL::ReleaseCompositionSurfaceReferenceCallback(_DXGCOMPOSITIONMESSAGE_RELEASECOMPOSITIONSURFACEREFERENCE *,_DXGCOMPOSITIONMESSAGE_RELEASECOMPOSITIONSURFACEREFERENCE_RETURN *) ====================
__int64 __fastcall DXG_HOST_COMPOSITIONOBJECTCHANNEL::ReleaseCompositionSurfaceReferenceCallback(
        DXG_HOST_COMPOSITIONOBJECTCHANNEL *this,
        struct _DXGCOMPOSITIONMESSAGE_RELEASECOMPOSITIONSURFACEREFERENCE *a2,
        struct _DXGCOMPOSITIONMESSAGE_RELEASECOMPOSITIONSURFACEREFERENCE_RETURN *a3)
{
  unsigned int v5; // ebx
  void *v6; // rax

  v5 = 0xC000000D;
  v6 = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 1) + 64LL))(
                 *((_QWORD *)this + 1),
                 *((unsigned int *)a2 + 3),
                 17);
  if ( v6 != nullptr )
  {
    ObfDereferenceObject(v6);
    v5 = 0;
  }
  else
  {
    WdLogSingleEntry2(3, *((unsigned int *)a2 + 3), -1073741811);
    WdLogGlobalForLineNumber = 332;
  }
  *((_DWORD *)a3 + 1) = v5;
  return v5;
}

// ==================== 0x1401d7ddc: DXG_HOST_COMPOSITIONOBJECTCHANNEL::UnbindCompositionSurfaceCallback(_DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE *,_DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE_RETURN *) ====================
__int64 __fastcall DXG_HOST_COMPOSITIONOBJECTCHANNEL::UnbindCompositionSurfaceCallback(
        DXG_HOST_COMPOSITIONOBJECTCHANNEL *this,
        struct _DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE *a2,
        struct _DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE_RETURN *a3)
{
  int v6; // ebx
  DxgkCompositionObject *v7; // rdi
  BOOL v8; // esi
  DXGPROCESS *Current; // rax
  struct DXGFASTMUTEX *v10; // rax
  __int64 v11; // rcx
  unsigned int *v12; // r14
  DxgkCompositionObject *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rax
  bool v16; // zf
  __int64 v17; // rdx
  int v18; // eax
  _BYTE v20[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-28h] BYREF

  v6 = -1073741811;
  v7 = nullptr;
  v8 = false;
  DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v21);
  Current = DXGPROCESS::GetCurrent();
  if ( Current != nullptr )
  {
    if ( (*((_DWORD *)Current + 102) & 0x800) == 0 )
      v8 = (*(__int64 (**)(void))(*((_QWORD *)Current + 11) + 232LL))() != 0;
  }
  else
  {
    WdLogSingleEntry1(2, -1073741811);
    WdLogGlobalForLineNumber = 520;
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
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
  if ( !v8 )
  {
    WdLogSingleEntry1(3, -1073741811);
    WdLogGlobalForLineNumber = 553;
    v12 = (unsigned int *)((char *)a2 + 12);
LABEL_15:
    WdLogSingleEntry3(3, *v12, *((int *)a2 + 4), v6);
    WdLogGlobalForLineNumber = 579;
    goto LABEL_16;
  }
  v10 = (struct DXGFASTMUTEX *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v20, v10, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v20);
  v11 = *((_QWORD *)this + 1);
  v12 = (unsigned int *)((char *)a2 + 12);
  v13 = (DxgkCompositionObject *)(*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v11 + 72LL))(
                                   v11,
                                   *((unsigned int *)a2 + 3),
                                   17);
  if ( v13 != nullptr )
  {
    v7 = v13;
    DxgkCompositionObject::AddRef(v13);
  }
  else
  {
    WdLogSingleEntry2(3, *v12, -1073741811);
    WdLogGlobalForLineNumber = 548;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
  if ( v7 == nullptr )
    goto LABEL_15;
  v14 = (_QWORD *)WdLogNewEntry5_WdTrace();
  v14[3] = *v12;
  v14[4] = v7;
  v14[5] = *((int *)a2 + 4);
  v15 = *((_QWORD *)v7 + 4);
  v16 = *((_DWORD *)a2 + 4) == 0;
  WdLogGlobalForLineNumber = 561;
  LOBYTE(v17) = !v16;
  v18 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v15 + 32))((_QWORD *)v7 + 4, v17);
  v6 = v18;
  if ( v18 < 0 )
  {
    WdLogSingleEntry4(3, *v12, v7, *((int *)a2 + 4), v18);
    WdLogGlobalForLineNumber = 569;
  }
  DxgkCompositionObject::Release(v7);
  if ( v6 < 0 )
    goto LABEL_15;
LABEL_16:
  *((_DWORD *)a3 + 1) = v6;
  return (unsigned int)v6;
}


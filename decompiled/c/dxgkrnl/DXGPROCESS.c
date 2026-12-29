// Binary: dxgkrnl.sys
// Group:  DXGPROCESS.c
// Functions: 4

// ==================== 0x140056ea0: DXGPROCESS::GetGpuPreferenceDListState(uint) ====================
__int64 __fastcall DXGPROCESS::GetGpuPreferenceDListState(DXGPROCESS *this, unsigned int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(*((_QWORD *)this + 6) + 8LL * a2);
  if ( v2 != 0 )
    return *(unsigned int *)(v2 + 104);
  WdLogSingleEntry1(3, a2);
  WdLogGlobalForLineNumber = 1000;
  return 0;
}

// ==================== 0x140211190: DXGPROCESS::GetVirtualGpuDevice(ADAPTER_RENDER *) ====================
DXGDEVICE *__fastcall DXGPROCESS::GetVirtualGpuDevice(DXGPROCESS *this, ADAPTER_RENDER *a2)
{
  DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  DXGADAPTER *v5; // rcx
  int v6; // eax
  char *v8; // rbx
  int Device; // eax
  unsigned int v10; // [rsp+78h] [rbp+10h] BYREF

  RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(this, *(_DWORD *)(*((_QWORD *)a2 + 2) + 240LL));
  if ( RenderAdapterInfo == nullptr )
  {
    v5 = *((DXGADAPTER **)a2 + 2);
    v10 = 0;
    v6 = DXGADAPTER::CreateHandle(v5, this, &v10);
    if ( v6 < 0 )
    {
      WdLogSingleEntry1(3, v6);
      WdLogGlobalForLineNumber = 3123;
      return nullptr;
    }
    RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(this, *(_DWORD *)(*((_QWORD *)a2 + 2) + 240LL));
  }
  v8 = (char *)RenderAdapterInfo + 72;
  if ( *((_QWORD *)RenderAdapterInfo + 9) == 0 )
  {
    Device = ADAPTER_RENDER::CreateDevice(
               *((ADAPTER_RENDER **)RenderAdapterInfo + 10),
               (DXGDEVICE **)RenderAdapterInfo + 9,
               0,
               (DXGDEVICECLIENT_TYPE)3,
               nullptr,
               0,
               0,
               0,
               nullptr,
               nullptr,
               1u);
    if ( Device < 0 )
    {
      WdLogSingleEntry1(3, Device);
      WdLogGlobalForLineNumber = 3145;
      return nullptr;
    }
  }
  return *(DXGDEVICE **)v8;
}

// ==================== 0x140211b80: DXGPROCESS::ReferenceVailObject(void) ====================
struct DXGVAILOBJECT *__fastcall DXGPROCESS::ReferenceVailObject(struct _KTHREAD **this)
{
  DxgkCompositionObject *v2; // rcx

  if ( *(this + 16) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 1415;
    DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"IsMutexOwner()", 1415, 0, 0, 0, 0);
  }
  v2 = *(this + 72);
  if ( v2 == nullptr )
    return nullptr;
  DxgkCompositionObject::AddRef(v2);
  return *(this + 72);
}

// ==================== 0x14021259c: DXGPROCESS::SetVailObject(DXGVAILOBJECT *) ====================
void __fastcall DXGPROCESS::SetVailObject(DXGPROCESS *this, DXGVAILOBJECT *a2)
{
  DXGVAILOBJECT *v4; // rcx

  v4 = *((DXGVAILOBJECT **)this + 72);
  if ( a2 != v4 )
  {
    if ( v4 != nullptr )
    {
      DXGVAILOBJECT::SetHandleProcess(v4, nullptr);
      DxgkCompositionObject::Release(*((DxgkCompositionObject **)this + 72));
      *((_QWORD *)this + 72) = 0;
    }
    if ( a2 != nullptr )
    {
      *((_QWORD *)this + 72) = a2;
      DxgkCompositionObject::AddRef(a2);
      DXGVAILOBJECT::SetHandleProcess(*((DXGVAILOBJECT **)this + 72), *((struct _EPROCESS **)this + 7));
    }
  }
}


// Binary: dxgkrnl.sys
// Group:  DXGPROCESSVMWP.c
// Functions: 5

// ==================== 0x140069288: DXGPROCESSVMWP::DecrementNumVmProcesses(void) ====================
void __fastcall DXGPROCESSVMWP::DecrementNumVmProcesses(DXGVIRTUALMACHINE **this)
{
  DXGVIRTUALMACHINE::DecrementNumVmProcesses(*(this + 74));
}

// ==================== 0x14007cac0: DXGPROCESSVMWP::~DXGPROCESSVMWP(void) ====================
void __fastcall DXGPROCESSVMWP::~DXGPROCESSVMWP(DXGPROCESSVMWP *this, unsigned int a2)
{
  DXGVIRTUALMACHINE *v3; // rcx

  *(_QWORD *)this = &DXGPROCESSVMWP::`vftable';
  v3 = *((DXGVIRTUALMACHINE **)this + 74);
  if ( v3 != nullptr )
    DXGVIRTUALMACHINE::`scalar deleting destructor'(v3, a2);
  DXGPROCESS::~DXGPROCESS(this);
}

// ==================== 0x14007cba0: DXGPROCESSVMWP::DestroyVmWpProcess(void) ====================
void __fastcall DXGPROCESSVMWP::DestroyVmWpProcess(DXGPROCESSVMWP *this)
{
  DXGVIRTUALMACHINE *v1; // rbx
  void *v3; // rcx
  void *v4; // rcx

  v1 = *((DXGVIRTUALMACHINE **)this + 74);
  if ( v1 != nullptr )
  {
    v3 = *((void **)v1 + 34);
    if ( v3 != nullptr )
    {
      ObfDereferenceObject(v3);
      *((_QWORD *)v1 + 34) = 0;
    }
    v4 = *((void **)v1 + 35);
    if ( v4 != nullptr )
    {
      ObfDereferenceObject(v4);
      *((_QWORD *)v1 + 35) = 0;
    }
    DXGVIRTUALMACHINE::DestroyVirtualMachine(v1);
    *((_QWORD *)this + 74) = 0;
  }
}

// ==================== 0x140211720: DXGPROCESSVMWP::InitializeVmwpProcess(void *,DXGPROCESS *,_EPROCESS *,_EPROCESS *,uchar,DXGVIRTUALMACHINE *) ====================
__int64 __fastcall DXGPROCESSVMWP::InitializeVmwpProcess(
        DXGPROCESSVMWP *this,
        void *a2,
        DXGPROCESS *a3,
        struct _EPROCESS *a4,
        struct _EPROCESS *Object,
        unsigned __int8 a6,
        DXGVIRTUALMACHINE *a7)
{
  DXGVIRTUALMACHINE *v11; // rax
  DXGVIRTUALMACHINE *v12; // rax
  __int64 v14; // rax
  __int64 v15; // rax

  if ( *((_BYTE *)this + 616) == 0 )
  {
    if ( a7 != nullptr )
    {
      *((_QWORD *)this + 74) = a7;
      *((_QWORD *)a7 + 7) = this;
    }
    else
    {
      v11 = (DXGVIRTUALMACHINE *)operator new(0x210u, 0x4B677844u, (DXGK_POOL_FLAGS)64);
      if ( v11 != nullptr )
        v12 = DXGVIRTUALMACHINE::DXGVIRTUALMACHINE(v11, this);
      else
        v12 = nullptr;
      *((_QWORD *)this + 74) = v12;
    }
    if ( *((_QWORD *)this + 74) == 0 )
    {
      WdLogSingleEntry0(6);
      WdLogGlobalForLineNumber = 5848;
      DxgkLogInternalTriageEvent(0, 262145, -1, (unsigned int)L"Failed to allocate DXGVIRTUALMACHINE", 5848, 0, 0, 0, 0);
      return 3221225495LL;
    }
    if ( a2 != nullptr )
    {
      if ( *((_BYTE *)this + 616) != 0 )
      {
        WdLogSingleEntry0(1);
        WdLogGlobalForLineNumber = 5854;
        DxgkLogInternalTriageEvent(0, 262146, -1, (unsigned int)L"m_bInitialized == FALSE", 5854, 0, 0, 0, 0);
      }
      v14 = *((_QWORD *)this + 74);
      *((_QWORD *)this + 75) = a3;
      *(_QWORD *)(v14 + 280) = a4;
      ObfReferenceObject(a4);
      if ( a6 != 0 )
        *(_BYTE *)(*((_QWORD *)this + 74) + 336LL) = 1;
      if ( Object != nullptr )
      {
        v15 = *((_QWORD *)this + 74);
        *((_DWORD *)this + 102) |= 0x400u;
        *(_QWORD *)(v15 + 272) = Object;
        ObfReferenceObject(Object);
      }
      *((_BYTE *)this + 616) = 1;
    }
  }
  return 0;
}

// ==================== 0x140211d84: DXGPROCESSVMWP::ResetVirtualMachine(void) ====================
void __fastcall DXGPROCESSVMWP::ResetVirtualMachine(DXGPROCESSVMWP *this)
{
  DXGVIRTUALMACHINE *v2; // rcx
  int v3; // eax
  __int64 v4; // rbx

  v2 = *((DXGVIRTUALMACHINE **)this + 74);
  if ( v2 != nullptr )
    DXGVIRTUALMACHINE::ResetVirtualMachine(v2, 0);
  v3 = DXGPROCESS::DeferredInitialize(this, 1u);
  if ( v3 < 0 )
  {
    v4 = v3;
    WdLogSingleEntry1(2, v3);
    WdLogGlobalForLineNumber = 5900;
    DxgkLogInternalTriageEvent(
      0,
      0x40000,
      -1,
      (unsigned int)L"Failed to create VidMm and VidSch processes: 0x%I64x",
      v4,
      0,
      0,
      0,
      0);
    *((_BYTE *)this + 616) = 0;
  }
}


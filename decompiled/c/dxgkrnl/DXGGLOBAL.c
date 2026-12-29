// Binary: dxgkrnl.sys
// Group:  DXGGLOBAL.c
// Functions: 1

// ==================== 0x1401f7590: DXGGLOBAL::EnsureVmBusInterface(void) ====================
__int64 __fastcall DXGGLOBAL::EnsureVmBusInterface(DXGGLOBAL *this)
{
  char *v1; // rbp
  char v3; // r15
  unsigned int v4; // edx
  DXG_VMBUS_CHANNEL_BASE *v5; // rcx
  __int64 v6; // rcx
  PMDL PagesForMdl; // rax
  _MDL **v8; // r14
  __int64 v9; // rax
  const wchar_t *v10; // r9
  unsigned int v11; // esi
  PVOID MappedSystemVa; // rax
  int v13; // eax
  __int64 v14; // r12
  const wchar_t *v15; // r9
  int GpadlFromMdl; // eax
  DXG_GUEST_GLOBAL_VMBUS *v17; // rcx

  v1 = (char *)this + 456;
  v3 = 0;
  DXGPUSHLOCK::AcquireExclusive((DXGGLOBAL *)((char *)this + 456));
  if ( *((_QWORD *)this + 210) != 0 )
  {
    v8 = (_MDL **)((char *)this + 1720);
  }
  else
  {
    v3 = 1;
    v5 = (DXG_VMBUS_CHANNEL_BASE *)operator new(0x48u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
    if ( v5 == nullptr )
    {
      *((_QWORD *)this + 210) = 0;
      v8 = (_MDL **)((char *)this + 1720);
      v11 = 0xC0000017;
      goto LABEL_19;
    }
    DXG_VMBUS_CHANNEL_BASE::DXG_VMBUS_CHANNEL_BASE(v5, (enum DXGKVMB_COMMANDCHANNELTYPE)2);
    *((_QWORD *)this + 210) = v6;
    PagesForMdl = MmAllocatePagesForMdlEx(0, (PHYSICAL_ADDRESS)-1LL, 0, 0x808u, MmNonCached, 0);
    v8 = (_MDL **)((char *)this + 1720);
    *((_QWORD *)this + 215) = PagesForMdl;
    if ( PagesForMdl == nullptr )
    {
      WdLogSingleEntry0(2);
      v9 = 6074;
      v10 = L"MmAllocatePagesForMdlEx failed";
LABEL_5:
      WdLogGlobalForLineNumber = v9;
      DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v10, v9, 0, 0, 0, 0);
      v11 = 0xC0000017;
      goto LABEL_19;
    }
    if ( (PagesForMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = PagesForMdl->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, nullptr, 0, 0x40000010u);
    *((_QWORD *)this + 214) = MappedSystemVa;
    if ( MappedSystemVa == nullptr )
    {
      WdLogSingleEntry0(2);
      v9 = 6081;
      v10 = L"MmGetSystemAddressForMdlSafe failed";
      goto LABEL_5;
    }
  }
  v13 = DXG_GUEST_GLOBAL_VMBUS::EnsureVmBusChannel(*((DXG_GUEST_GLOBAL_VMBUS **)this + 210));
  v11 = v13;
  if ( v13 >= 0 )
  {
    if ( *((_DWORD *)this + 427) != 0 )
      goto LABEL_23;
    GpadlFromMdl = DXG_GUEST_GLOBAL_VMBUS::CreateGpadlFromMdl(
                     *((DXG_GUEST_GLOBAL_VMBUS **)this + 210),
                     *v8,
                     (unsigned int *)this + 427);
    v11 = GpadlFromMdl;
    if ( GpadlFromMdl >= 0 )
      goto LABEL_23;
    v14 = GpadlFromMdl;
    WdLogSingleEntry1(2, GpadlFromMdl);
    v15 = L"CreateGpadlFromMdl failed: 0x%I64x";
    WdLogGlobalForLineNumber = 6111;
  }
  else
  {
    v14 = v13;
    WdLogSingleEntry1(2, v13);
    v15 = L"Failed to create global VM bus channel, returning 0x%I64x";
    WdLogGlobalForLineNumber = 6099;
  }
  DxgkLogInternalTriageEvent(0, 0x40000, -1, (_DWORD)v15, v14, 0, 0, 0, 0);
  if ( v3 != 0 )
  {
LABEL_19:
    if ( *v8 != nullptr )
    {
      MmFreePagesFromMdl(*v8);
      ExFreePoolWithTag(*v8, 0);
      *((_QWORD *)this + 214) = 0;
      *v8 = nullptr;
    }
    v17 = *((DXG_GUEST_GLOBAL_VMBUS **)this + 210);
    if ( v17 != nullptr )
    {
      DXG_GUEST_GLOBAL_VMBUS::`scalar deleting destructor'(v17, v4);
      *((_QWORD *)this + 210) = 0;
    }
  }
LABEL_23:
  *((_QWORD *)v1 + 1) = 0;
  ExReleasePushLockExclusiveEx(v1, 0);
  KeLeaveCriticalRegion();
  return v11;
}


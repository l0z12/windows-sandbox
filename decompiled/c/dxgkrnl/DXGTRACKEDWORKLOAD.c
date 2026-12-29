// Binary: dxgkrnl.sys
// Group:  DXGTRACKEDWORKLOAD.c
// Functions: 1

// ==================== 0x140223e54: DXGTRACKEDWORKLOAD::GetAvailableIndex(DXGDEVICE *,COREDEVICEACCESS *,unsigned __int64,unsigned __int64 *,uint *,int *) ====================
__int64 __fastcall DXGTRACKEDWORKLOAD::GetAvailableIndex(
        DXGTRACKEDWORKLOAD *this,
        DXGDEVICE *a2,
        COREDEVICEACCESS *a3,
        __int64 a4,
        unsigned __int64 *a5,
        unsigned int *a6,
        int *a7)
{
  DXGTRACKEDWORKLOAD *v8; // rcx
  __int64 v9; // rdi
  DXGDEVICE *v10; // r8
  unsigned __int64 v11; // r11
  int IndexHelper; // eax

  *a7 = 0;
  LODWORD(v9) = DXGTRACKEDWORKLOAD::GetIndexHelper(this, a6);
  if ( (int)v9 < 0 )
  {
    LODWORD(v9) = DXGTRACKEDWORKLOAD::ProcessActiveInstancePairs(v8, v10, v10, v11, a5);
    if ( (int)v9 >= 0 )
    {
      *a7 = 1;
      IndexHelper = DXGTRACKEDWORKLOAD::GetIndexHelper(this, a6);
      v9 = IndexHelper;
      if ( IndexHelper < 0 )
      {
        WdLogSingleEntry2(2, this, IndexHelper);
        WdLogGlobalForLineNumber = 1436;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"TrackedWorkload 0x%I64x: Unable to find available entry, returning 0x%I64x",
          (__int64)this,
          v9,
          0,
          0,
          0);
      }
    }
  }
  return (unsigned int)v9;
}


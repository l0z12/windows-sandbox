// Binary: dxgkrnl.sys
// Group:  DXGVAIL.c
// Functions: 1

// ==================== 0x140227760: DXGVAIL::Delete(void *) ====================
__int64 __fastcall DXGVAIL::Delete(DXGVAIL *this, void (__fastcall ***a2)(_QWORD, __int64))
{
  if ( a2 != nullptr )
    (**a2)(a2, 1);
  return 0;
}


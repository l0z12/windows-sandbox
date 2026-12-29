// Binary: hostnetsvc.dll
// Group:  HnsService.c
// Functions: 1

// ==================== 0x18006920c: HnsService::WaitForVmSwitch(void) ====================
char __fastcall HnsService::WaitForVmSwitch(HnsService *this)
{
  ULONGLONG TickCount64; // rsi
  char v2; // bl
  unsigned int VmSwitchInitState; // edi
  DWORD v4; // eax
  unsigned int v5; // r8d
  HnsService *v6; // rcx
  DWORD v7; // edi
  __int64 v9; // [rsp+38h] [rbp-29h] BYREF
  int v10; // [rsp+40h] [rbp-21h] BYREF
  __int64 v11; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v12[32]; // [rsp+58h] [rbp-9h] BYREF
  __int64 *v13; // [rsp+78h] [rbp+17h]
  __int64 v14; // [rsp+80h] [rbp+1Fh]
  int *v15; // [rsp+88h] [rbp+27h]
  __int64 v16; // [rsp+90h] [rbp+2Fh]
  char *v17; // [rsp+98h] [rbp+37h]
  __int64 v18; // [rsp+A0h] [rbp+3Fh]

  TickCount64 = GetTickCount64();
  v2 = 0;
  while ( GetTickCount64() - TickCount64 <= 0x493E0 )
  {
    v11 = 0;
    VmSwitchInitState = NetMgmtGetVmSwitchInitState(&v11);
    if ( *(_DWORD *)qword_180414590 > 4u )
    {
      v17 = (char *)&v9 + 4;
      v15 = &v10;
      v13 = &v9;
      v18 = 4;
      v16 = 4;
      v14 = 4;
      tlgWriteTransfer_EventWriteTransfer(
        qword_180414590,
        &unk_18037B5E5,
        0,
        0,
        5,
        v12,
        __PAIR64__(HIDWORD(v11), VmSwitchInitState),
        v11);
    }
    if ( VmSwitchInitState == 0 )
      return 1;
    v4 = WaitForSingleObject(qword_1804145B0, 0x1F4u);
    v6 = (HnsService *)qword_180414590;
    v7 = v4;
    if ( *(_DWORD *)qword_180414590 > 4u )
    {
      LODWORD(v9) = v4;
      v14 = 4;
      v13 = &v9;
      tlgWriteTransfer_EventWriteTransfer(qword_180414590, &unk_18037B5C1, 0, 0, 3, v12, v9, v10);
    }
    if ( v7 == 0 )
      return v2;
    HnsService::SetStatus(v6, 2u, v5);
  }
  return v2;
}


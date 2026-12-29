// Binary: dxgkrnl.sys
// Group:  DXGCHANNELENDPOINTPROXY.c
// Functions: 1

// ==================== 0x14022bee0: DXGCHANNELENDPOINTPROXY::Create(uint,IDXGCHANNELSUBSCRIBER *,DXGVMBUSCHANNEL *,DXGCHANNELENDPOINTPROXY * *) ====================
static __int64 __fastcall DXGCHANNELENDPOINTPROXY::Create(
        int a1,
        struct IDXGCHANNELSUBSCRIBER *a2,
        DXGVMBUSCHANNEL *a3,
        DXGCHANNELENDPOINTPROXY **a4)
{
  unsigned int v8; // ebx
  _DWORD *v9; // rax
  _DWORD *v10; // rcx

  v8 = 0xC0000001;
  v9 = operator new(0x98u, 0x4B677844u, (DXGK_POOL_FLAGS)256);
  v10 = v9;
  if ( v9 != nullptr )
  {
    v9[8] = 1;
    *(_QWORD *)v9 = &DXGCHANNELENDPOINTPROXY::`vftable'{for `IDXGCHANNEL'};
    *((_QWORD *)v9 + 1) = &DXGCHANNELENDPOINTPROXY::`vftable'{for `IDXGEXPANDHANDLETABLECALLBACK'};
    *((_QWORD *)v9 + 5) = 0;
    *((_QWORD *)v9 + 6) = 0;
    *((_QWORD *)v9 + 7) = 0;
    *((_QWORD *)v9 + 8) = 0;
    *((_QWORD *)v9 + 10) = 0;
    *((_QWORD *)v9 + 11) = 0;
    *((_QWORD *)v9 + 12) = 0;
    v9[26] = 0;
    v9[27] = 82;
    v9[28] = 78;
    v9[30] = 0x2000;
    *((_QWORD *)v9 + 16) = 0;
    *((_QWORD *)v9 + 17) = 0;
    *((_QWORD *)v9 + 18) = 0;
    *((_QWORD *)v9 + 3) = v9 + 4;
    *((_QWORD *)v9 + 2) = v9 + 4;
  }
  else
  {
    v10 = nullptr;
  }
  if ( a2 != nullptr )
  {
    v10[9] = a1;
    v8 = 0;
    *((_QWORD *)v10 + 17) = a2;
    *((_QWORD *)v10 + 16) = a3;
    *a4 = (DXGCHANNELENDPOINTPROXY *)v10;
  }
  else if ( v10 != nullptr )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  return v8;
}


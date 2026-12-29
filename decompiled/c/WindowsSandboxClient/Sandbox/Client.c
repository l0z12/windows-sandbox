// Binary: WindowsSandboxClient.exe
// Group:  Sandbox/Client.c
// Functions: 1

// ==================== 0x140024300: Sandbox::Client::MonitorAreaEnumProc(HMONITOR__ *,HDC__ *,tagRECT *,__int64) ====================
__int64 __fastcall Sandbox::Client::MonitorAreaEnumProc(HMONITOR a1, HDC a2, LPRECT a3, _DWORD *a4)
{
  struct tagMONITORINFO mi; // [rsp+20h] [rbp-88h] BYREF

  memset_0(&mi.rcMonitor, 0, 0x64u);
  mi.cbSize = 104;
  if ( GetMonitorInfoW(a1, &mi) )
    *a4 += (mi.rcMonitor.bottom - mi.rcMonitor.top) * (mi.rcMonitor.right - mi.rcMonitor.left);
  return 1;
}


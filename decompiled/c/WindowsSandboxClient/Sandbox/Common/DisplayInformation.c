// Binary: WindowsSandboxClient.exe
// Group:  Sandbox/Common/DisplayInformation.c
// Functions: 1

// ==================== 0x140022910: Sandbox::Common::DisplayInformation::MonitorEnumProc(HMONITOR__ *,HDC__ *,tagRECT *,__int64) ====================
__int64 __fastcall Sandbox::Common::DisplayInformation::MonitorEnumProc(
        HMONITOR a1,
        HDC a2,
        LPRECT a3,
        utl::vector<class Sandbox::Common::DisplayInformation, class utl::allocator<class Sandbox::Common::DisplayInformation>> *a4)
{
  void *v5; // rax
  _DWORD mi[28]; // [rsp+20h] [rbp-88h] BYREF

  mi[0] = 104;
  if ( GetMonitorInfoW(a1, (LPMONITORINFO)mi) )
  {
    v5 = *((void **)a4 + 1);
    if ( v5 == *((void **)a4 + 2) )
    {
      utl::vector<Sandbox::Common::DisplayInformation,utl::allocator<Sandbox::Common::DisplayInformation>>::_PushBackOne2<Sandbox::Common::DisplayInformation const &>(
        a4,
        (const struct Sandbox::Common::DisplayInformation *)mi);
    }
    else
    {
      qmemcpy(v5, mi, 104);
      *((_QWORD *)a4 + 1) += 104LL;
    }
  }
  return 1;
}


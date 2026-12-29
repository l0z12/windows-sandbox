// Binary: WindowsSandbox.exe
// Group:  Sandbox/Common/SystemDisplays.c
// Functions: 2

// ==================== 0x14001b708: Sandbox::Common::SystemDisplays::~SystemDisplays(void) ====================
void __fastcall Sandbox::Common::SystemDisplays::~SystemDisplays(Sandbox::Common::SystemDisplays *this)
{
  void *v2; // rcx

  v2 = *(void **)this;
  if ( v2 != (void *)-1LL )
  {
    *((_QWORD *)this + 1) = v2;
    operator delete(v2);
  }
}

// ==================== 0x14001c250: Sandbox::Common::SystemDisplays::Refresh(void) ====================
__int64 __fastcall Sandbox::Common::SystemDisplays::Refresh(Sandbox::Common::SystemDisplays *this)
{
  unsigned __int64 SystemMetrics; // rcx
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  const char *v9; // r9
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_QWORD *)this + 1) = *(_QWORD *)this;
  SystemMetrics = GetSystemMetrics(80);
  v3 = 0x4EC4EC4EC4EC4EC5LL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3);
  if ( SystemMetrics > v3 )
  {
    v4 = SystemMetrics;
    v5 = 7 * (v3 >> 2) + 8;
    if ( v5 >= SystemMetrics )
      v4 = v5;
    if ( v4 > 0x13B13B13B13B13BLL )
      v4 = 0x13B13B13B13B13BLL;
    if ( SystemMetrics > v4
      || !utl::vector<Sandbox::Common::DisplayInformation,utl::allocator<Sandbox::Common::DisplayInformation>>::_SetCapacity(
            this,
            v4) )
    {
      v6 = 0x8007000E;
      v7 = 134;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (unsigned int)"windows\\containers\\DisposableVM\\common\\SclDisplay.h",
        (const char *)v6,
        v10);
      return v6;
    }
  }
  if ( !EnumDisplayMonitors(
          nullptr,
          nullptr,
          (MONITORENUMPROC)Sandbox::Common::DisplayInformation::MonitorEnumProc,
          (LPARAM)this) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x8B,
             (unsigned int)"windows\\containers\\DisposableVM\\common\\SclDisplay.h",
             v9);
  if ( *(_QWORD *)this == *((_QWORD *)this + 1) )
  {
    v6 = 0x800704E0;
    v7 = 141;
    goto LABEL_9;
  }
  return 0;
}


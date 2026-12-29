// Binary: vmicrdv.dll
// Group:  ICEventMonitor.c
// Functions: 5

// ==================== 0x180016814: ICEventMonitor::Finalize(void) ====================
void __fastcall ICEventMonitor::Finalize(ICEventMonitor *this)
{
  void *v2; // rcx

  v2 = *((void **)this + 1);
  if ( v2 != nullptr )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 1) = 0;
  }
  if ( *(_QWORD *)this != 0 )
  {
    CloseHandle(*(HANDLE *)this);
    *(_QWORD *)this = 0;
  }
}

// ==================== 0x18001685c: ICEventMonitor::WaitForEvent(void *,bool,uint) ====================
bool __fastcall ICEventMonitor::WaitForEvent(void **this, void *a2, bool a3, unsigned int a4)
{
  bool result; // al
  unsigned int v6; // [rsp+30h] [rbp-28h] BYREF
  void *v7[2]; // [rsp+38h] [rbp-20h] BYREF

  v7[0] = *(this + 1);
  v7[1] = a2;
  v6 = 0;
  result = ICEventMonitor::WaitInternal((ICEventMonitor *)this, 2u, v7, a3, a4, &v6);
  if ( result && v7[v6] != a2 )
    return false;
  return result;
}

// ==================== 0x1800168dc: ICEventMonitor::WaitForEvents(uint,void * *,bool,uint,uint &) ====================
bool __fastcall ICEventMonitor::WaitForEvents(
        ICEventMonitor *this,
        unsigned int a2,
        void **a3,
        bool a4,
        unsigned int a5,
        unsigned int *a6)
{
  __int64 v7; // rbp
  bool result; // al
  void *v11[10]; // [rsp+30h] [rbp-88h] BYREF

  v7 = a2;
  memset_0(v11, 0, sizeof(v11));
  if ( (_DWORD)v7 != 0 )
    memcpy_0(v11, a3, 8LL * (unsigned int)v7);
  v11[v7] = *((void **)this + 1);
  result = ICEventMonitor::WaitInternal(this, v7 + 1, v11, a4, 0xEA60u, a6);
  if ( result && v11[*a6] == *((void **)this + 1) )
    return false;
  return result;
}

// ==================== 0x1800169b8: ICEventMonitor::WaitInternal(uint,void * *,bool,uint,uint &) ====================
bool __fastcall ICEventMonitor::WaitInternal(
        const FILETIME *this,
        unsigned int a2,
        void **a3,
        char a4,
        DWORD dwMilliseconds,
        unsigned int *a6)
{
  LONG v6; // ebp
  __int64 v9; // rsi
  bool v11; // bl
  DWORD v12; // edi
  DWORD v13; // eax
  HANDLE v14; // rcx
  DWORD v15; // ecx
  char *v17; // [rsp+20h] [rbp-B8h]
  struct _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-A8h] BYREF
  HANDLE Handles[10]; // [rsp+40h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v6 = 0;
  SystemTimeAsFileTime = 0;
  v9 = a2;
  *a6 = 0xFFFFFFFF;
  do
  {
    v11 = false;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v12 = WaitForMultipleObjects(v9, a3, false, dwMilliseconds);
    if ( v12 != 258 )
      break;
    if ( a4 == 0 )
      goto LABEL_19;
    if ( this != (const FILETIME *)-16LL )
      v6 = CompareFileTime(this + 2, &SystemTimeAsFileTime);
    if ( v6 <= 0 )
      goto LABEL_19;
    memset_0(Handles, 0, sizeof(Handles));
    if ( (_DWORD)v9 != 0 )
      memcpy_0(Handles, a3, 8 * v9);
    Handles[v9] = (HANDLE)*this;
    v13 = WaitForMultipleObjects(v9 + 1, Handles, false, 0xFFFFFFFF);
    v12 = v13;
    if ( v13 >= (int)v9 + 1 )
    {
      v11 = false;
      break;
    }
    v14 = Handles[v13];
    v11 = v14 == (HANDLE)*this;
  }
  while ( v14 == (HANDLE)*this );
  if ( v12 == 258 )
  {
LABEL_19:
    v15 = 258;
    goto LABEL_20;
  }
  if ( v12 == -1 )
  {
    SetLastError(0x45Du);
    wil::details::in1diag3::Log_GetLastErrorMsg(
      retaddr,
      (void *)0x189,
      (unsigned int)"onecore\\vm\\ic\\framework\\iceventmonitor.cpp",
      "Wait failed",
      v17);
    return v11;
  }
  if ( v12 >= (unsigned int)v9 )
  {
    v11 = false;
    SetLastError(0x45Du);
    LODWORD(v17) = v12;
    wil::details::in1diag3::Log_GetLastErrorMsg(
      retaddr,
      (void *)0x195,
      (unsigned int)"onecore\\vm\\ic\\framework\\iceventmonitor.cpp",
      "Unexpected wait status, sts=0x%X",
      v17);
    return v11;
  }
  v11 = true;
  *a6 = v12;
  v15 = 0;
LABEL_20:
  SetLastError(v15);
  return v11;
}

// ==================== 0x180016b9c: ICEventMonitor::WaitUntilRunnable(uint) ====================
bool __fastcall ICEventMonitor::WaitUntilRunnable(ICEventMonitor *this, DWORD a2)
{
  void *v2; // rax
  bool result; // al
  unsigned int v5; // [rsp+30h] [rbp-28h] BYREF
  void *v6[2]; // [rsp+38h] [rbp-20h] BYREF

  v2 = *((void **)this + 1);
  v5 = 0;
  v6[0] = v2;
  v6[1] = *(void **)this;
  result = ICEventMonitor::WaitInternal((const FILETIME *)this, 2u, v6, 0, a2, &v5);
  if ( result )
    return v6[v5] == *(void **)this;
  return result;
}


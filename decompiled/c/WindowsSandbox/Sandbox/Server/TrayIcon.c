// Binary: WindowsSandbox.exe
// Group:  Sandbox/Server/TrayIcon.c
// Functions: 3

// ==================== 0x14000c7b8: Sandbox::Server::TrayIcon::~TrayIcon(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Sandbox::Server::TrayIcon::~TrayIcon(Sandbox::Server::TrayIcon *this)
{
  HWND v2; // rbx
  const char *v3; // r9
  int LastError; // eax
  int v5; // ebx
  AtlThunkData_t *v6; // rcx
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+408h] [rbp+0h]

  *(_QWORD *)this = &Sandbox::Server::TrayIcon::`vftable';
  v2 = *((HWND *)this + 1);
  if ( v2 == nullptr )
    goto LABEL_5;
  memset_0(&Data, 0, sizeof(Data));
  Data.cbSize = 976;
  Data.uTimeout = 4;
  Data.hWnd = v2;
  Data.guidItem = *(GUID *)((char *)this + 72);
  Data.uFlags = 32;
  if ( Shell_NotifyIconW(2u, &Data)
    || (LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x12F,
                      (unsigned int)"windows\\containers\\disposablevm\\exe\\trayicon.cpp",
                      v3),
        v5 = LastError,
        LastError >= 0) )
  {
LABEL_5:
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7A,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\trayicon.cpp",
      (const char *)(unsigned int)LastError,
      Data.cbSize);
  }
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x40,
      (unsigned int)"windows\\containers\\disposablevm\\exe\\TrayIcon.h",
      (const char *)(unsigned int)v5,
      Data.cbSize);
  v6 = *((AtlThunkData_t **)this + 5);
  if ( v6 != nullptr )
    AtlThunk_FreeData(v6);
}

// ==================== 0x1400104d0: Sandbox::Server::TrayIcon::ProcessWindowMessage(HWND__ *,uint,unsigned __int64,__int64,__int64 &,ulong) ====================
__int64 __fastcall Sandbox::Server::TrayIcon::ProcessWindowMessage(
        HWND *this,
        HWND a2,
        int a3,
        __int16 a4,
        __int64 a5,
        __int64 *a6,
        unsigned int a7)
{
  HWND Parent; // rax
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a7 == 0 )
  {
    switch ( a3 )
    {
      case 0x10:
LABEL_11:
        *a6 = 0;
        return 1;
      case 0x111:
        if ( a4 == -32765 )
        {
          Parent = GetParent(*(this + 1));
          if ( !PostMessageW(Parent, 0x43Cu, 0, 0) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x19D,
              (unsigned int)"windows\\containers\\disposablevm\\exe\\trayicon.cpp",
              v8);
        }
        goto LABEL_11;
      case 0x8000:
        if ( a5 == 123 || a5 == 516 )
          Sandbox::Server::TrayIcon::ShowContextMenu((Sandbox::Server::TrayIcon *)this);
        goto LABEL_11;
      default:
        break;
    }
  }
  return 0;
}

// ==================== 0x1400204f4: Sandbox::Server::TrayIcon::ShowContextMenu(void) ====================
void __fastcall Sandbox::Server::TrayIcon::ShowContextMenu(HWND *this)
{
  HMENU PopupMenu; // rbx
  struct tagPOINT Point; // [rsp+58h] [rbp+10h] BYREF

  Point = 0;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu != nullptr )
  {
    InsertMenuW(PopupMenu, 0xFFFFFFFF, 0x400u, 0x8003u, L"Exit");
    SetForegroundWindow(*(this + 1));
    GetCursorPos(&Point);
    TrackPopupMenu(PopupMenu, 0x20u, Point.x, Point.y, 0, *(this + 1), nullptr);
    DestroyMenu(PopupMenu);
  }
}


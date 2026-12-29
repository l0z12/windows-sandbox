// Binary: WindowsSandboxClient.exe
// Group:  ATL/CComObjectStack.c
// Functions: 2

// ==================== 0x14000bf70: [thunk]:ATL::CComObjectStack<Sandbox::Client::RemoteSession>::Release`adjustor{48}' (void) ====================
__int64 __fastcall ATL::CComObjectStack<Sandbox::Client::RemoteSession>::Release(
        __int64 a1,
        HMENU a2,
        void *a3,
        HWND a4)
{
  return ATL::CAxFrameWindow::SetMenu((ATL::CAxFrameWindow *)(a1 - 48), a2, a3, a4);
}

// ==================== 0x140013480: ATL::CComObjectStack<Sandbox::Client::RemoteSession>::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComObjectStack<Sandbox::Client::RemoteSession>::QueryInterface(
        ATL::CComObjectStack<class Sandbox::Client::RemoteSession> *this,
        const _GUID *a2,
        void **a3)
{
  return 2147500034LL;
}


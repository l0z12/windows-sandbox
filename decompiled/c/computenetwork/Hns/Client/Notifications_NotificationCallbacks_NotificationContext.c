// Binary: computenetwork.dll
// Group:  Hns/Client/Notifications_NotificationCallbacks_NotificationContext.c
// Functions: 1

// ==================== 0x18000475c: Hns::Client::Notifications::NotificationCallbacks::NotificationContext::~NotificationContext(void) ====================
void __fastcall Hns::Client::Notifications::NotificationCallbacks::NotificationContext::~NotificationContext(
        Hns::Client::Notifications::NotificationCallbacks::NotificationContext *this)
{
  struct _TP_WORK *v2; // rcx
  struct _TP_WAIT *v3; // rdi
  char *v4; // rcx
  struct _TP_WAIT *v5; // rdi
  char *v6; // rcx

  v2 = *((struct _TP_WORK **)this + 10);
  if ( v2 != nullptr )
    CloseThreadpoolWork(v2);
  v3 = *((struct _TP_WAIT **)this + 6);
  if ( v3 != nullptr )
  {
    SetThreadpoolWait(*((PTP_WAIT *)this + 6), nullptr, nullptr);
    WaitForThreadpoolWaitCallbacks(v3, true);
    CloseThreadpoolWait(v3);
  }
  v4 = *((char **)this + 5);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  v5 = *((struct _TP_WAIT **)this + 4);
  if ( v5 != nullptr )
  {
    SetThreadpoolWait(*((PTP_WAIT *)this + 4), nullptr, nullptr);
    WaitForThreadpoolWaitCallbacks(v5, true);
    CloseThreadpoolWait(v5);
  }
  v6 = *((char **)this + 3);
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
}


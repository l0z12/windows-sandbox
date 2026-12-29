// Binary: vmicrdv.dll
// Group:  ICAsyncCtrl.c
// Functions: 2

// ==================== 0x180017708: ICAsyncCtrl::~ICAsyncCtrl(void) ====================
void __fastcall ICAsyncCtrl::~ICAsyncCtrl(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 != nullptr )
  {
    CloseHandle(v2);
    *this = nullptr;
  }
}

// ==================== 0x180017738: ICAsyncCtrl::Initialize(void) ====================
char __fastcall ICAsyncCtrl::Initialize(ICAsyncCtrl *this)
{
  HANDLE EventW; // rcx
  char result; // al

  *(_OWORD *)((char *)this + 8) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  *(_QWORD *)this = EventW;
  result = 0;
  if ( EventW != nullptr )
  {
    *((_QWORD *)this + 4) = EventW;
    return 1;
  }
  return result;
}


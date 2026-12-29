// Binary: IsolationProxy.exe
// Group:  IsoSession/DevInstanceInfo.c
// Functions: 1

// ==================== 0x140008a14: IsoSession::DevInstanceInfo::~DevInstanceInfo(void) ====================
void __fastcall IsoSession::DevInstanceInfo::~DevInstanceInfo(IsoSession::DevInstanceInfo *this)
{
  std::wstring::~wstring((IsoSession::DevInstanceInfo *)((char *)this + 112));
  std::wstring::~wstring((IsoSession::DevInstanceInfo *)((char *)this + 80));
  std::wstring::~wstring(this);
}


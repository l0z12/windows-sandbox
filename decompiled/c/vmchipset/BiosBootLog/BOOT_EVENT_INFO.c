// Binary: vmchipset.dll
// Group:  BiosBootLog/BOOT_EVENT_INFO.c
// Functions: 1

// ==================== 0x18004e650: BiosBootLog::BOOT_EVENT_INFO::~BOOT_EVENT_INFO(void) ====================
void __fastcall BiosBootLog::BOOT_EVENT_INFO::~BOOT_EVENT_INFO(BiosBootLog::BOOT_EVENT_INFO *this)
{
  std::wstring::~wstring((BiosBootLog::BOOT_EVENT_INFO *)((char *)this + 72));
  std::wstring::~wstring((BiosBootLog::BOOT_EVENT_INFO *)((char *)this + 40));
}


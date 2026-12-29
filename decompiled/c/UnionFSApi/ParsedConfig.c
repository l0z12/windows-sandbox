// Binary: UnionFSApi.dll
// Group:  ParsedConfig.c
// Functions: 1

// ==================== 0x18001028c: ParsedConfig::~ParsedConfig(void) ====================
void __fastcall ParsedConfig::~ParsedConfig(ParsedConfig *this)
{
  std::vector<std::pair<std::wstring,unsigned short>>::~vector<std::pair<std::wstring,unsigned short>>((ParsedConfig *)((char *)this + 48));
  std::vector<std::wstring>::~vector<std::wstring>((ParsedConfig *)((char *)this + 24));
}


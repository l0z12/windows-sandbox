// Binary: CmService.dll
// Group:  Schema/Process/ProcessParameters.c
// Functions: 1

// ==================== 0x18016403c: Schema::Process::ProcessParameters::~ProcessParameters(void) ====================
void __fastcall Schema::Process::ProcessParameters::~ProcessParameters(Schema::Process::ProcessParameters *this)
{
  void **v1; // rbx

  v1 = (void **)((char *)this + 152);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
    (Schema::Process::ProcessParameters *)((char *)this + 152),
    (Schema::Process::ProcessParameters *)((char *)this + 152),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> **)(*((_QWORD *)this + 19) + 8LL));
  operator delete(*v1, (const std::nothrow_t *)0x60);
  std::wstring::~wstring((Schema::Process::ProcessParameters *)((char *)this + 120));
  std::wstring::~wstring((Schema::Process::ProcessParameters *)((char *)this + 88));
  std::vector<std::wstring>::_Tidy((Schema::Process::ProcessParameters *)((char *)this + 64));
  std::wstring::~wstring((Schema::Process::ProcessParameters *)((char *)this + 32));
  std::wstring::~wstring(this);
}


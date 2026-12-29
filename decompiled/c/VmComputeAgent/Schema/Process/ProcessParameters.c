// Binary: VmComputeAgent.exe
// Group:  Schema/Process/ProcessParameters.c
// Functions: 2

// ==================== 0x1400410b0: Schema::Process::ProcessParameters::ProcessParameters(void) ====================
// Hidden C++ exception states: #wind=5
struct Schema::Process::ProcessParameters *__fastcall Schema::Process::ProcessParameters::ProcessParameters(
        Schema::Process::ProcessParameters *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 7;
  *((_WORD *)this + 16) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 7;
  *((_WORD *)this + 44) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 7;
  *((_WORD *)this + 60) = 0;
  v2 = (_QWORD *)((char *)this + 152);
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  v3 = operator new(0x60u);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *v2 = v3;
  *((_DWORD *)this + 42) = 0;
  *((_BYTE *)this + 172) = 0;
  *(_QWORD *)((char *)this + 174) = 0;
  *((_WORD *)this + 90) = 0;
  return this;
}

// ==================== 0x140041440: Schema::Process::ProcessParameters::~ProcessParameters(void) ====================
void __fastcall Schema::Process::ProcessParameters::~ProcessParameters(Schema::Process::ProcessParameters *this)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
    (Schema::Process::ProcessParameters *)((char *)this + 152),
    (Schema::Process::ProcessParameters *)((char *)this + 152));
  std::wstring::~wstring((Schema::Process::ProcessParameters *)((char *)this + 120));
  std::wstring::~wstring((Schema::Process::ProcessParameters *)((char *)this + 88));
  std::vector<std::wstring>::_Tidy((Schema::Process::ProcessParameters *)((char *)this + 64));
  std::wstring::~wstring((Schema::Process::ProcessParameters *)((char *)this + 32));
  std::wstring::~wstring(this);
}


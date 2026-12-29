// Binary: WindowsSandbox.exe
// Group:  WindowsSandbox/Config/Configuration.c
// Functions: 4

// ==================== 0x14000ac80: WindowsSandbox::Config::Configuration::Configuration(WindowsSandbox::Config::Configuration &&) ====================
struct WindowsSandbox::Config::Configuration *__fastcall WindowsSandbox::Config::Configuration::Configuration(
        WindowsSandbox::Config::Configuration *this,
        struct WindowsSandbox::Config::Configuration *a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // r9

  v2 = *((_QWORD *)a2 + 1);
  v3 = *(_QWORD *)a2;
  v4 = *((_QWORD *)a2 + 2);
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 1) = 0;
  *(_QWORD *)a2 = 0;
  *((_QWORD *)this + 1) = v2;
  *(_QWORD *)this = v3;
  *((_QWORD *)this + 2) = v4;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  *(_OWORD *)((char *)this + 40) = *(_OWORD *)((char *)a2 + 40);
  *((_QWORD *)a2 + 5) = 0;
  *((_QWORD *)a2 + 6) = 7;
  *((_WORD *)a2 + 12) = 0;
  *((_DWORD *)this + 14) = *((_DWORD *)a2 + 14);
  *((_DWORD *)this + 15) = *((_DWORD *)a2 + 15);
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 16);
  *((_DWORD *)this + 17) = *((_DWORD *)a2 + 17);
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
  *((_DWORD *)this + 19) = *((_DWORD *)a2 + 19);
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 20);
  *((_DWORD *)this + 21) = *((_DWORD *)a2 + 21);
  *((_DWORD *)this + 22) = *((_DWORD *)a2 + 22);
  *((_DWORD *)this + 23) = *((_DWORD *)a2 + 23);
  *((_OWORD *)this + 6) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_QWORD *)a2 + 14) = 0;
  *((_QWORD *)a2 + 15) = 7;
  *((_WORD *)a2 + 48) = 0;
  *((_DWORD *)this + 32) = *((_DWORD *)a2 + 32);
  *((_DWORD *)this + 33) = *((_DWORD *)a2 + 33);
  *((_DWORD *)this + 34) = *((_DWORD *)a2 + 34);
  *((_DWORD *)this + 35) = *((_DWORD *)a2 + 35);
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_OWORD *)this + 9) = *((_OWORD *)a2 + 9);
  *((_OWORD *)this + 10) = *((_OWORD *)a2 + 10);
  *((_QWORD *)a2 + 20) = 0;
  *((_QWORD *)a2 + 21) = 7;
  *((_WORD *)a2 + 72) = 0;
  *((_DWORD *)this + 44) = *((_DWORD *)a2 + 44);
  *((_DWORD *)this + 45) = *((_DWORD *)a2 + 45);
  *((_DWORD *)this + 46) = *((_DWORD *)a2 + 46);
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_OWORD *)this + 12) = *((_OWORD *)a2 + 12);
  *((_OWORD *)this + 13) = *((_OWORD *)a2 + 13);
  *((_QWORD *)a2 + 26) = 0;
  *((_QWORD *)a2 + 27) = 7;
  *((_WORD *)a2 + 96) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_OWORD *)this + 14) = *((_OWORD *)a2 + 14);
  *((_OWORD *)this + 15) = *((_OWORD *)a2 + 15);
  *((_QWORD *)a2 + 30) = 0;
  *((_QWORD *)a2 + 31) = 7;
  *((_WORD *)a2 + 112) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_OWORD *)this + 16) = *((_OWORD *)a2 + 16);
  *((_OWORD *)this + 17) = *((_OWORD *)a2 + 17);
  *((_QWORD *)a2 + 34) = 0;
  *((_QWORD *)a2 + 35) = 7;
  *((_WORD *)a2 + 128) = 0;
  *((_DWORD *)this + 72) = *((_DWORD *)a2 + 72);
  *((_DWORD *)this + 73) = *((_DWORD *)a2 + 73);
  return this;
}

// ==================== 0x14000aedc: WindowsSandbox::Config::Configuration::Configuration(void) ====================
WindowsSandbox::Config::Configuration *__fastcall WindowsSandbox::Config::Configuration::Configuration(
        WindowsSandbox::Config::Configuration *this)
{
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 7;
  *((_WORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_QWORD *)this + 15) = 7;
  *((_QWORD *)this + 14) = 0;
  *((_WORD *)this + 48) = 0;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 21) = 7;
  *((_QWORD *)this + 20) = 0;
  *((_WORD *)this + 72) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 27) = 7;
  *((_QWORD *)this + 26) = 0;
  *((_WORD *)this + 96) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_QWORD *)this + 31) = 7;
  *((_QWORD *)this + 30) = 0;
  *((_WORD *)this + 112) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_QWORD *)this + 35) = 7;
  *((_QWORD *)this + 34) = 0;
  *((_WORD *)this + 128) = 0;
  *((_QWORD *)this + 36) = 0;
  return this;
}

// ==================== 0x14000bbb0: WindowsSandbox::Config::Configuration::~Configuration(void) ====================
void __fastcall WindowsSandbox::Config::Configuration::~Configuration(WindowsSandbox::Config::Configuration *this)
{
  std::wstring::~wstring((WindowsSandbox::Config::Configuration *)((char *)this + 256));
  std::wstring::~wstring((WindowsSandbox::Config::Configuration *)((char *)this + 224));
  std::wstring::~wstring((WindowsSandbox::Config::Configuration *)((char *)this + 192));
  std::wstring::~wstring((WindowsSandbox::Config::Configuration *)((char *)this + 144));
  std::wstring::~wstring((WindowsSandbox::Config::Configuration *)((char *)this + 96));
  std::wstring::~wstring((WindowsSandbox::Config::Configuration *)((char *)this + 24));
  std::vector<WindowsSandbox::Config::MappedFolder>::_Tidy(this);
}

// ==================== 0x140017b74: WindowsSandbox::Config::Configuration::operator=(WindowsSandbox::Config::Configuration &&) ====================
WindowsSandbox::Config::Configuration *__fastcall WindowsSandbox::Config::Configuration::operator=(
        WindowsSandbox::Config::Configuration *this,
        WindowsSandbox::Config::Configuration *a2)
{
  if ( this != a2 )
  {
    std::vector<WindowsSandbox::Config::MappedFolder>::_Tidy(this);
    *(_QWORD *)this = *(_QWORD *)a2;
    *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
    *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
    *(_QWORD *)a2 = 0;
    *((_QWORD *)a2 + 1) = 0;
    *((_QWORD *)a2 + 2) = 0;
  }
  std::wstring::operator=(
    (WindowsSandbox::Config::Configuration *)((char *)this + 24),
    (WindowsSandbox::Config::Configuration *)((char *)a2 + 24));
  *((_DWORD *)this + 14) = *((_DWORD *)a2 + 14);
  *((_DWORD *)this + 15) = *((_DWORD *)a2 + 15);
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 16);
  *((_DWORD *)this + 17) = *((_DWORD *)a2 + 17);
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
  *((_DWORD *)this + 19) = *((_DWORD *)a2 + 19);
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 20);
  *((_DWORD *)this + 21) = *((_DWORD *)a2 + 21);
  *((_DWORD *)this + 22) = *((_DWORD *)a2 + 22);
  *((_DWORD *)this + 23) = *((_DWORD *)a2 + 23);
  std::wstring::operator=(
    (WindowsSandbox::Config::Configuration *)((char *)this + 96),
    (WindowsSandbox::Config::Configuration *)((char *)a2 + 96));
  *((_DWORD *)this + 32) = *((_DWORD *)a2 + 32);
  *((_DWORD *)this + 33) = *((_DWORD *)a2 + 33);
  *((_DWORD *)this + 34) = *((_DWORD *)a2 + 34);
  *((_DWORD *)this + 35) = *((_DWORD *)a2 + 35);
  std::wstring::operator=(
    (WindowsSandbox::Config::Configuration *)((char *)this + 144),
    (WindowsSandbox::Config::Configuration *)((char *)a2 + 144));
  *((_DWORD *)this + 44) = *((_DWORD *)a2 + 44);
  *((_DWORD *)this + 45) = *((_DWORD *)a2 + 45);
  *((_DWORD *)this + 46) = *((_DWORD *)a2 + 46);
  std::wstring::operator=(
    (WindowsSandbox::Config::Configuration *)((char *)this + 192),
    (WindowsSandbox::Config::Configuration *)((char *)a2 + 192));
  std::wstring::operator=(
    (WindowsSandbox::Config::Configuration *)((char *)this + 224),
    (WindowsSandbox::Config::Configuration *)((char *)a2 + 224));
  std::wstring::operator=(
    (WindowsSandbox::Config::Configuration *)((char *)this + 256),
    (WindowsSandbox::Config::Configuration *)((char *)a2 + 256));
  *((_DWORD *)this + 72) = *((_DWORD *)a2 + 72);
  *((_DWORD *)this + 73) = *((_DWORD *)a2 + 73);
  return this;
}


// Binary: VmComputeAgent.exe
// Group:  Vml/VmFile.c
// Functions: 2

// ==================== 0x1400848ec: Vml::VmFile::~VmFile(void) ====================
void __fastcall Vml::VmFile::~VmFile(void **this)
{
  void *v1; // rax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *this;
  *this = (void *)-1LL;
  if ( v1 != (void *)-1LL && !CloseHandle(v1) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x308,
      (unsigned int)"onecore\\vm\\common\\vml\\VmFiles.h",
      v2);
}

// ==================== 0x140087cc4: Vml::VmFile::Create(ushort const *,ulong,ulong,ulong,ulong,_SECURITY_ATTRIBUTES *,void *) ====================
__int64 __fastcall Vml::VmFile::Create(
        Vml::VmFile *this,
        const unsigned __int16 *a2,
        DWORD a3,
        DWORD a4,
        DWORD dwShareMode,
        unsigned int a6)
{
  unsigned int v7; // edi
  HANDLE FileW; // rax
  DWORD LastError; // eax
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0;
  FileW = CreateFileW(a2, a3, dwShareMode, nullptr, a4, a6 | 0x100000, nullptr);
  *(_QWORD *)this = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    if ( LastError != 2 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x35A,
        (unsigned int)"onecore\\vm\\common\\vml\\VmFiles.h",
        (const char *)LastError,
        dwCreationDisposition);
  }
  else
  {
    return 1;
  }
  return v7;
}


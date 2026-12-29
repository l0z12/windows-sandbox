// Binary: VmComputeAgent.exe
// Group:  ComputeService/ContainerUtilities.c
// Functions: 22

// ==================== 0x14008b424: ComputeService::ContainerUtilities::NormalizeMappedDirectory(Schema::Containers::Resources::MappedDirectory const &) ====================
// Hidden C++ exception states: #wind=3
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall ComputeService::ContainerUtilities::NormalizeMappedDirectory(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        __int64 a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // r8
  struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v5; // rax
  char v6; // bl
  _BYTE v8[32]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v9[48]; // [rsp+48h] [rbp-30h] BYREF

  std::wstring::wstring(
    a1,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a2);
  *((_DWORD *)a1 + 8) = *(_DWORD *)(a2 + 32);
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)a1 + 40),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 40));
  *((_BYTE *)a1 + 72) = *(_BYTE *)(a2 + 72);
  *((_BYTE *)a1 + 73) = *(_BYTE *)(a2 + 73);
  if ( *((_DWORD *)a1 + 8) == 1 )
  {
    v4 = a1;
    if ( *((_QWORD *)a1 + 3) > 7u )
      v4 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1;
    Vml::FormatString((Vml *)v8, L"\\\\?\\VMSMB\\VSMB-{dcc079ae-60ba-4d07-847c-3493609c0870}\\%ls", v4);
    v5 = (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v8;
    v6 = 11;
  }
  else
  {
    v5 = std::wstring::wstring(
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
           a1);
    v6 = 5;
  }
  std::wstring::operator=(a1, v5);
  if ( (v6 & 4) != 0 )
  {
    v6 &= ~4u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  }
  if ( (v6 & 2) != 0 )
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
  *((_DWORD *)a1 + 8) = 0;
  return a1;
}

// ==================== 0x1400d46e0: ComputeService::ContainerUtilities::CleanupWindowsContainer(ComputeService::Management::BaseContainerState *) ====================
void __fastcall ComputeService::ContainerUtilities::CleanupWindowsContainer(
        HANDLE *this,
        ComputeService::Management::BaseContainerState *a2)
{
  int v3; // eax
  unsigned int v4; // r8d
  NTSTATUS TemporaryObject; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rsi
  DWORD LastError; // ebx
  HANDLE v11; // rsi
  DWORD v12; // ebx
  const char *v13; // r9
  int v14[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (((unsigned __int64)*this + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    *(_OWORD *)v14 = 0;
    v15 = 0;
    try
    {
      Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)v14, 18);
      v3 = WcCleanupContainer(*this, 0);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, (void *)0x2CE, v4, (const char *)(unsigned int)v3, v14[0]);
      TemporaryObject = NtMakeTemporaryObject(*this);
      if ( TemporaryObject < 0 )
        wil::details::in1diag3::_Log_NtStatus(
          retaddr,
          (void *)0x2D2,
          v7,
          (const char *)(unsigned int)TemporaryObject,
          v14[0]);
      v9 = (__int64)*(this + 1);
      if ( v9 != 0 )
      {
        LastError = GetLastError();
        WcReleaseContainerTerminationNotification(v9);
        SetLastError(LastError);
      }
      *(this + 1) = nullptr;
      v11 = *this;
      if ( (char *)*this - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        v12 = GetLastError();
        CloseHandle(v11);
        SetLastError(v12);
      }
      *this = nullptr;
      Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)v14, v6, v7, v8);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x2D8,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
        v13);
    }
  }
}

// ==================== 0x1400d4e60: ComputeService::ContainerUtilities::CreateHvSocketAddressInfo(_GUID const &,_GUID const &,_GUID const &,bool) ====================
// Hidden C++ exception states: #wind=3
_QWORD *__fastcall ComputeService::ContainerUtilities::CreateHvSocketAddressInfo(
        _QWORD *a1,
        const _GUID *a2,
        __m128i *a3,
        __m128i *a4,
        char a5)
{
  const unsigned __int16 *v9; // r8
  const WCHAR *v10; // rcx
  const char *v11; // r9
  char *FileW; // r10
  const char *v13; // r9
  DWORD BytesReturned; // [rsp+50h] [rbp-71h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+58h] [rbp-69h] BYREF
  __m128i v17; // [rsp+68h] [rbp-59h]
  __m128i InBuffer[3]; // [rsp+78h] [rbp-49h] BYREF
  BOOL v19; // [rsp+A8h] [rbp-19h]
  unsigned __int16 *v20[4]; // [rsp+B0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+57h]

  Vml::GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20,
    a2,
    0);
  *(_OWORD *)lpFileName = 0;
  v17 = (__m128i)_xmm;
  LOWORD(lpFileName[0]) = 0;
  v9 = (const unsigned __int16 *)v20;
  if ( v20[3] > (unsigned __int16 *)7 )
    v9 = v20[0];
  Vml::FormatString(
    (Vml *)lpFileName,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)L"\\\\.\\HvSocketSystem\\AddressInfo\\{%s}",
    v9);
  *a1 = 0;
  v10 = (const WCHAR *)lpFileName;
  if ( v17.m128i_i64[1] > 7uLL )
    v10 = lpFileName[0];
  FileW = (char *)CreateFileW(v10, 0xC0000000, 0, nullptr, 1u, 0, nullptr);
  *a1 = FileW;
  if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x46F,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
      v11);
  InBuffer[0] = (__m128i)*a2;
  InBuffer[1] = *a3;
  InBuffer[2] = *a4;
  v19 = a5 != 0;
  BytesReturned = 0;
  if ( !DeviceIoControl(FileW, 0x21C004u, InBuffer, 0x34u, nullptr, 0, &BytesReturned, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x480,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
      v13);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
  return a1;
}

// ==================== 0x1400d605c: ComputeService::ContainerUtilities::QueryContainerNamespacePath(void *) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall ComputeService::ContainerUtilities::QueryContainerNamespacePath(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        __int64 a2)
{
  unsigned int ContainerObjectRootPath; // eax
  unsigned __int16 v5; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rdx
  int v7; // eax
  unsigned __int16 v8; // r8
  int v10; // [rsp+20h] [rbp-38h]
  int v11; // [rsp+20h] [rbp-38h]
  char *v12; // [rsp+30h] [rbp-28h]
  unsigned __int64 v13; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  LODWORD(v12) = 1;
  if ( a2 != 0 )
  {
    LODWORD(v13) = 0;
    ContainerObjectRootPath = WcGetContainerObjectRootPath(a2, 0, &v13);
    LOBYTE(v10) = ContainerObjectRootPath != -2147024774;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x40A,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
      (const char *)ContainerObjectRootPath,
      v10,
      (bool)"Error querying container object root",
      v12);
    std::wstring::resize(this, (unsigned int)v13, v5);
    v6 = this;
    if ( *((_QWORD *)this + 3) > 7u )
      v6 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    v7 = WcGetContainerObjectRootPath(a2, v6, &v13);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x410,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
        (const char *)(unsigned int)v7,
        v11);
    std::wstring::resize(this, (unsigned int)(v13 - 1), v8);
  }
  return this;
}

// ==================== 0x1400d617c: ComputeService::ContainerUtilities::QueryContainerRegistryPath(void *,ushort *) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall ComputeService::ContainerUtilities::QueryContainerRegistryPath(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        __int64 a2,
        __int64 a3)
{
  unsigned int ContainerRegistryRootPath; // eax
  unsigned __int16 v7; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // r8
  int v9; // eax
  int v11; // [rsp+20h] [rbp-48h]
  int v12; // [rsp+20h] [rbp-48h]
  const char *v13; // [rsp+30h] [rbp-38h]
  unsigned __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  LODWORD(v13) = 0;
  LODWORD(v14) = 0;
  ContainerRegistryRootPath = WcGetContainerRegistryRootPath(a2, a3, 0, &v14);
  LOBYTE(v11) = ContainerRegistryRootPath != -2147024774;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x442,
    (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
    (const char *)ContainerRegistryRootPath,
    v11,
    (bool)"Error querying container registry root",
    v13);
  std::wstring::wstring(this, (unsigned int)v14, v7);
  v8 = this;
  if ( *((_QWORD *)this + 3) > 7u )
    v8 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  v9 = WcGetContainerRegistryRootPath(a2, a3, v8, &v14);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x449,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
      (const char *)(unsigned int)v9,
      v12);
  return this;
}

// ==================== 0x1400d626c: ComputeService::ContainerUtilities::QueryContainerServiceSessionId(void *) ====================
__int64 __fastcall ComputeService::ContainerUtilities::QueryContainerServiceSessionId(
        ComputeService::ContainerUtilities *this,
        void *a2)
{
  int ContainerServiceSessionId; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = 0;
  ContainerServiceSessionId = WcGetContainerServiceSessionId(this, &v4);
  if ( ContainerServiceSessionId < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x427,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
      (const char *)(unsigned int)ContainerServiceSessionId,
      v4);
  return v4;
}

// ==================== 0x1400d62d0: ComputeService::ContainerUtilities::QuerySiloContainerIdentifier(void *) ====================
_GUID *__fastcall ComputeService::ContainerUtilities::QuerySiloContainerIdentifier(
        ComputeService::ContainerUtilities *this,
        _GUID *__return_ptr retstr,
        void *a3)
{
  int ContainerIdentifier; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_OWORD *)this = 0;
  ContainerIdentifier = WcGetContainerIdentifier(retstr, this, a3);
  if ( ContainerIdentifier < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3EF,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
      (const char *)(unsigned int)ContainerIdentifier,
      v6);
  return (_GUID *)this;
}

// ==================== 0x1400d6704: ComputeService::ContainerUtilities::SetContainerMemoryResourceControls(void *,vmstd::optional<__int64> const &) ====================
void __fastcall ComputeService::ContainerUtilities::SetContainerMemoryResourceControls(
        HANDLE hJob,
        _BYTE *a2,
        const vmstd::optional<__int64> *a3)
{
  const char *v5; // r9
  _BYTE JobObjectInformation[16]; // [rsp+20h] [rbp-A8h] BYREF
  int v7; // [rsp+30h] [rbp-98h]
  __int64 v8; // [rsp+98h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  if ( a2[8] != 0 )
  {
    memset_0(JobObjectInformation, 0, 0x90u);
    v8 = *(_QWORD *)a2 << 20;
    v7 = 512;
    if ( !SetInformationJobObject(hJob, JobObjectExtendedLimitInformation, JobObjectInformation, 0x90u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x3CC,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
        v5);
  }
}

// ==================== 0x1400d67c0: ComputeService::ContainerUtilities::SetContainerProcessorResourceControls(void *,vmstd::optional<uint> const &,vmstd::optional<__int64> const &,vmstd::optional<__int64> const &) ====================
void __fastcall ComputeService::ContainerUtilities::SetContainerProcessorResourceControls(
        HANDLE hJob,
        vmstd::optional<unsigned int> *this,
        const vmstd::optional<unsigned int> *a3,
        const vmstd::optional<__int64> *a4)
{
  const char *v8; // r9
  int v9; // ecx
  __int64 v10; // rcx
  int v11; // eax
  const char *v12; // r9
  unsigned int v13; // eax
  __int64 *v14; // r9
  unsigned int v15; // eax
  __int64 *v16; // r9
  unsigned int v17; // eax
  __int64 *v18; // r9
  _EVENT_DESCRIPTOR v19; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  if ( *((_BYTE *)this + 4) != 0 )
  {
    if ( !InitOnceExecuteOnce(
            &Vml::gm_PhysicalProcessorInfoInit,
            (PINIT_ONCE_FN)<lambda_416112f8a69568f1ffa65c20bf1b41eb>::<lambda_invoker_cdecl>,
            nullptr,
            nullptr) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x167,
        (unsigned int)"onecore\\vm\\common\\vml\\VmPhysicalProcessorInfo.h",
        v8);
    if ( *((_BYTE *)this + 4) == 0 )
      __fastfail(5u);
    if ( *(_DWORD *)this == 0 || *(_DWORD *)this > dword_14017607C )
    {
      v15 = wil::verify_hresult<long>((wil *)0x80070057LL, dword_14017607C);
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x382,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
        (const char *)v15,
        *(int *)&v19.Id);
      *(_QWORD *)&v19.Id = *vmstd::optional<unsigned int>::operator*(this);
      ComputeService::Reporting::LogAndThrowComputeError<__int64>(
        *(ComputeService::Reporting **)&v19.Id,
        &MSVCOMP_INVALID_CONTAINER_PROCESSOR_COUNT,
        &v19,
        v16);
    }
    LODWORD(v19.Keyword) = 5;
    v9 = 1;
    if ( 10000 * (unsigned __int64)*(unsigned int *)this / dword_14017607C != 0 )
      v9 = 10000 * (unsigned __int64)*(unsigned int *)this / dword_14017607C;
    HIDWORD(v19.Keyword) = v9;
  }
  else if ( *((_BYTE *)a3 + 8) != 0 )
  {
    if ( *(_QWORD *)a3 > 0x2710u )
    {
      v17 = wil::verify_hresult<long>((wil *)0x80070057LL, (int)this);
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x38C,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
        (const char *)v17,
        *(int *)&v19.Id);
      *(_QWORD *)&v19.Id = *vmstd::optional<__int64>::operator*(a3);
      ComputeService::Reporting::LogAndThrowComputeError<__int64>(
        *(ComputeService::Reporting **)&v19.Id,
        &MSVCOMP_INVALID_CONTAINER_PROCESSOR_WEIGHT,
        &v19,
        v18);
    }
    v10 = 8LL * *(_QWORD *)a3;
    LODWORD(v19.Keyword) = 3;
    HIDWORD(v19.Keyword) = v10 / 10000 + 1;
  }
  else
  {
    if ( *((_BYTE *)a4 + 8) == 0 )
      return;
    if ( (unsigned __int64)(*(_QWORD *)a4 - 1LL) > 0x270F )
    {
      v13 = wil::verify_hresult<long>((wil *)0x80070057LL, (int)this);
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x39C,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
        (const char *)v13,
        *(int *)&v19.Id);
      *(_QWORD *)&v19.Id = *vmstd::optional<__int64>::operator*(a4);
      ComputeService::Reporting::LogAndThrowComputeError<__int64>(
        *(ComputeService::Reporting **)&v19.Id,
        &MSVCOMP_INVALID_CONTAINER_PROCESSOR_LIMIT,
        &v19,
        v14);
    }
    v11 = *(_DWORD *)a4;
    LODWORD(v19.Keyword) = 5;
    HIDWORD(v19.Keyword) = v11;
  }
  if ( !SetInformationJobObject(hJob, MaxJobObjectInfoClass|JobObjectBasicProcessIdList, &v19.Keyword, 8u) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x3B0,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
      v12);
}

// ==================== 0x1400d8708: ComputeService::ContainerUtilities::QueryCriticalProcessExitInfo(void *) ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall ComputeService::ContainerUtilities::QueryCriticalProcessExitInfo(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        HANDLE hJob)
{
  const char *v3; // r9
  unsigned __int64 v4; // r8
  __int128 JobObjectInformation; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int16 Src[8]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v8; // [rsp+60h] [rbp-20h]
  int v9; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  JobObjectInformation = 0;
  *(_OWORD *)Src = 0;
  v8 = 0;
  v9 = 0;
  if ( !QueryInformationJobObject(hJob, (JOBOBJECTINFOCLASS)50, &JobObjectInformation, 0x34u, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x159,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerjobinfo.cpp",
      v3);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  *((_DWORD *)this + 8) = 0;
  *(_OWORD *)((char *)this + 36) = 0;
  v4 = -1;
  do
    ++v4;
  while ( Src[v4 + 2] != 0 );
  std::wstring::assign(this, &Src[2], v4);
  *((_DWORD *)this + 8) = *(_DWORD *)Src;
  *(_OWORD *)((char *)this + 36) = JobObjectInformation;
  return this;
}

// ==================== 0x1400d8804: ComputeService::ContainerUtilities::QueryJobLifetimeStats(void *,unsigned __int64 &,ulong &) ====================
void __fastcall ComputeService::ContainerUtilities::QueryJobLifetimeStats(
        HANDLE hJob,
        _QWORD *a2,
        unsigned __int64 *a3,
        unsigned int *a4)
{
  const char *v7; // r9
  const char *v8; // r9
  _QWORD JobObjectInformation[4]; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v10; // [rsp+50h] [rbp-C8h]
  _BYTE v11[136]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+E8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  memset(JobObjectInformation, 0, sizeof(JobObjectInformation));
  v10 = 0;
  if ( !QueryInformationJobObject(hJob, JobObjectBasicAccountingInformation, JobObjectInformation, 0x30u, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x137,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerjobinfo.cpp",
      v7);
  *(_DWORD *)a3 = DWORD1(v10);
  memset_0(v11, 0, 0x90u);
  if ( !QueryInformationJobObject(hJob, JobObjectExtendedLimitInformation, v11, 0x90u, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x141,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerjobinfo.cpp",
      v8);
  *a2 = v12;
}

// ==================== 0x1400d8904: ComputeService::ContainerUtilities::QueryJobPids(void *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ComputeService::ContainerUtilities::QueryJobPids(__int64 a1, void *a2)
{
  unsigned int v4; // edi
  DWORD v5; // r15d
  _QWORD *v6; // rax
  int v7; // r12d
  void *i; // rbp
  _DWORD *v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  const char *v12; // r9
  int v14; // [rsp+34h] [rbp-64h] BYREF
  __int64 v15; // [rsp+38h] [rbp-60h]
  _BYTE v16[16]; // [rsp+40h] [rbp-58h] BYREF
  _DWORD *v17; // [rsp+50h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v15 = a1;
  v4 = 0;
  v5 = 1024;
  v17 = nullptr;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  v6 = operator new(0x20u);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *(_QWORD *)a1 = v6;
  v7 = 1;
  for ( i = nullptr; ; i = v9 )
  {
    v9 = operator new[](v5);
    memset_0(v9, 0, v5);
    v7 |= 2u;
    v17 = v9;
    if ( i != nullptr )
      operator delete(i, v10);
    if ( QueryInformationJobObject(a2, JobObjectBasicProcessIdList, v9, v5, nullptr) )
      break;
    if ( GetLastError() != 234 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xB0,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerjobinfo.cpp",
        v12);
    v5 = 8 * *v9 + 8;
  }
  if ( v9[1] != 0 )
  {
    do
    {
      v14 = v9[2 * v4 + 2];
      std::set<unsigned long>::insert<0,0>(a1, v16, &v14);
      ++v4;
    }
    while ( v4 < v9[1] );
  }
  operator delete(v9, v11);
  return a1;
}

// ==================== 0x1400d8a6c: ComputeService::ContainerUtilities::QueryJobPrivateWorkingSet(void *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ComputeService::ContainerUtilities::QueryJobPrivateWorkingSet(HANDLE JobHandle, void *a2)
{
  __int64 v3; // rsi
  __int64 *v4; // rbx
  char *v5; // rdi
  const char *v6; // r9
  __int64 **v7; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  void *v10; // rcx
  _QWORD *v11; // rbx
  void *v12; // rcx
  WINBOOL Result; // [rsp+38h] [rbp-59h] BYREF
  void *v15[2]; // [rsp+40h] [rbp-51h] BYREF
  char *v16; // [rsp+50h] [rbp-41h]
  _BYTE ProcessInformation[96]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v3 = 0;
  *(_OWORD *)v15 = 0;
  ComputeService::ContainerUtilities::QueryJobPids((__int64)v15, JobHandle);
  v4 = *(__int64 **)v15[0];
  while ( *((_BYTE *)v4 + 25) == 0 )
  {
    v5 = (char *)OpenProcess(0x1000u, false, *((_DWORD *)v4 + 7));
    v16 = v5;
    if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      Result = 0;
      if ( !IsProcessInJob(v5, JobHandle, &Result) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0xDC,
          (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerjobinfo.cpp",
          v6);
      if ( Result != 0 )
      {
        memset_0(ProcessInformation, 0, 0x70u);
        if ( NtQueryInformationProcess(v5, ProcessVmCounters, ProcessInformation, 0x70u, nullptr) >= 0 )
          v3 += v18;
      }
    }
    if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v5);
    v7 = (__int64 **)v4[2];
    if ( *((_BYTE *)v7 + 25) != 0 )
    {
      for ( i = (__int64 *)v4[1]; *((_BYTE *)i + 25) == 0 && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v4 = i;
      v4 = i;
    }
    else
    {
      v4 = (__int64 *)v4[2];
      for ( j = *v7; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        v4 = j;
    }
  }
  v10 = v15[0];
  v11 = *((_QWORD **)v15[0] + 1);
  if ( *((_BYTE *)v11 + 25) == 0 )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<unsigned long>>::_Erase_tree<std::allocator<std::_Tree_node<unsigned long,void *>>>(
        (std::_Tree_val<struct std::_Tree_simple_types<unsigned long>> *)v15,
        (struct std::allocator<struct std::_Tree_node<unsigned long, void *>> *)v15,
        (struct std::_Tree_node<unsigned long, void *> *)v11[2]);
      v12 = v11;
      v11 = (_QWORD *)*v11;
      operator delete(v12, 0x20u);
    }
    while ( *((_BYTE *)v11 + 25) == 0 );
    v10 = v15[0];
  }
  operator delete(v10, 0x20u);
  return v3;
}

// ==================== 0x1400d8c44: ComputeService::ContainerUtilities::QueryProcessList(void *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ComputeService::ContainerUtilities::QueryProcessList(__int64 a1, void *a2)
{
  _QWORD v4[10]; // [rsp+28h] [rbp-50h] BYREF

  *(_OWORD *)a1 = 0;
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v4[0] = &std::_Func_impl_no_alloc<<lambda_5427e75ebf269a5520e7f7f7523dc178>,void,_SYSTEM_PROCESS_INFORMATION *>::`vftable';
  v4[1] = a1;
  v4[7] = v4;
  ComputeService::ContainerUtilities::Details::ForEachProcessInfo(a2);
  return a1;
}

// ==================== 0x1400da27c: ComputeService::ContainerUtilities::AddMappedPipe(void *,Config::Containers::MappedPipe const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::ContainerUtilities::AddMappedPipe(
        ComputeService::ContainerUtilities *this,
        const unsigned __int16 *a2,
        const struct Config::Containers::MappedPipe *a3)
{
  char *v3; // rbx
  const unsigned __int16 *v5; // rdx
  _OWORD v6[2]; // [rsp+20h] [rbp-60h] BYREF
  _OWORD v7[2]; // [rsp+40h] [rbp-40h] BYREF
  int v8; // [rsp+60h] [rbp-20h]

  v3 = (char *)a2;
  v6[0] = 0;
  v6[1] = _xmm;
  LOWORD(v6[0]) = 0;
  v7[0] = 0;
  v7[1] = _xmm;
  LOWORD(v7[0]) = 0;
  v8 = 0;
  if ( v6 != (_OWORD *)a2 )
  {
    if ( *((_QWORD *)a2 + 3) > 7u )
      a2 = *(const unsigned __int16 **)a2;
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6,
      a2,
      *((_QWORD *)v3 + 2));
  }
  v5 = (const unsigned __int16 *)(v3 + 32);
  if ( v7 != (_OWORD *)(v3 + 32) )
  {
    if ( *((_QWORD *)v3 + 7) > 7u )
      v5 = *(const unsigned __int16 **)v5;
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7,
      v5,
      *((_QWORD *)v3 + 6));
  }
  v8 = 0;
  ComputeService::ContainerUtilities::AddMappedPipe(this, v6, a3);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
}

// ==================== 0x1400da358: ComputeService::ContainerUtilities::AddMappedPipe(void *,Schema::Containers::Resources::MappedPipe const &) ====================
// Hidden C++ exception states: #wind=9
void __fastcall ComputeService::ContainerUtilities::AddMappedPipe(
        ComputeService::ContainerUtilities *this,
        _DWORD *a2,
        const struct Schema::Containers::Resources::MappedPipe *a3)
{
  _QWORD *v3; // rsi
  char *v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  unsigned __int16 **v9; // rax
  char v10; // di
  __int64 v11; // r8
  char *v12; // r9
  const WCHAR *v13; // rcx
  __int64 v14; // rdx
  signed __int64 v15; // r9
  const unsigned __int16 *v16; // rdx
  unsigned __int64 v17; // r8
  __int64 v18; // r8
  char *v19; // r9
  const wchar_t *v20; // rcx
  __int64 v21; // rdx
  signed __int64 v22; // r9
  unsigned __int64 v23; // r8
  const unsigned __int16 *v24; // rax
  const unsigned __int16 *v25; // rdx
  const struct std::allocator<enum gsl::byte> *v26; // r8
  _BOOL8 v27; // rcx
  void *v28; // rax
  __int128 *v29; // rax
  unsigned __int16 *v30; // rdx
  HANDLE *v31; // rax
  gsl::details *v32; // rcx
  unsigned __int64 v33; // rdx
  const char *v34; // rax
  HANDLE hObject[2]; // [rsp+30h] [rbp-99h] BYREF
  unsigned __int16 *v36[2]; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int64 v37[2]; // [rsp+50h] [rbp-79h]
  _OWORD v38[2]; // [rsp+60h] [rbp-69h] BYREF
  _BYTE v39[32]; // [rsp+80h] [rbp-49h] BYREF
  gsl::details *v40[2]; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-19h]
  __int128 v42; // [rsp+B8h] [rbp-11h] BYREF
  __int128 v43; // [rsp+C8h] [rbp-1h]
  __int128 v44; // [rsp+D8h] [rbp+Fh] BYREF
  void *v45; // [rsp+E8h] [rbp+1Fh]
  unsigned __int64 v46; // [rsp+F0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v3 = a2;
  LODWORD(hObject[0]) = 0;
  v5 = (char *)(a2 + 8);
  v6 = 9;
  if ( a2[16] == 1 )
  {
    Vml::FormatString((Vml *)v38, L"\\\\?\\VMSMB\\VSMB-{dcc079ae-60ba-4d07-847c-3493609c0870}\\%ls", L"IPC$\\");
    LODWORD(hObject[0]) = 9;
    v7 = *((_QWORD *)v5 + 2);
    if ( *((_QWORD *)v5 + 3) > 7u )
      v5 = *(char **)v5;
    v8 = std::wstring::append(
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38,
           (const unsigned __int16 *const)v5,
           v7);
    *(_OWORD *)v36 = *(_OWORD *)v8;
    *(_OWORD *)v37 = *((_OWORD *)v8 + 1);
    *((_QWORD *)v8 + 2) = 0;
    *((_QWORD *)v8 + 3) = 7;
    *(_WORD *)v8 = 0;
    v9 = v36;
    v10 = 27;
  }
  else
  {
    v9 = (unsigned __int16 **)std::wstring::wstring(
                                (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39,
                                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 8));
    v10 = 4;
  }
  v42 = 0;
  v43 = 0u;
  v42 = *(_OWORD *)v9;
  v43 = *((_OWORD *)v9 + 1);
  v9[2] = nullptr;
  v9[3] = (unsigned __int16 *)7;
  *(_WORD *)v9 = 0;
  if ( (v10 & 4) != 0 )
  {
    v10 &= ~4u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
  }
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36);
  }
  if ( (v10 & 1) != 0 )
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38);
  v44 = 0;
  v45 = nullptr;
  v46 = 7;
  LOWORD(v44) = 0;
  v11 = 9;
  if ( (unsigned __int64)v43 < 9 )
    v11 = v43;
  v12 = (char *)&v42;
  if ( *((_QWORD *)&v43 + 1) > 7u )
    v12 = (char *)v42;
  v13 = L"\\\\.\\pipe\\";
  v14 = v11;
  if ( v11 == 0 )
    goto LABEL_22;
  v15 = v12 - (char *)L"\\\\.\\pipe\\";
  do
  {
    if ( *(const WCHAR *)((char *)v13 + v15) != *v13 )
      goto LABEL_22;
    ++v13;
    --v14;
  }
  while ( v14 != 0 );
  if ( v11 == 9 )
  {
    v16 = L"\\Device\\NamedPipe\\";
    v17 = 18;
  }
  else
  {
LABEL_22:
    v6 = 10;
    v18 = 10;
    if ( (unsigned __int64)v43 < 0xA )
      v18 = v43;
    v19 = (char *)&v42;
    if ( *((_QWORD *)&v43 + 1) > 7u )
      v19 = (char *)v42;
    v20 = L"\\\\?\\VMSMB\\";
    v21 = v18;
    if ( v18 == 0 )
      goto LABEL_60;
    v22 = v19 - (char *)L"\\\\?\\VMSMB\\";
    do
    {
      if ( *(const wchar_t *)((char *)v20 + v22) != *v20 )
        goto LABEL_60;
      ++v20;
      --v21;
    }
    while ( v21 != 0 );
    if ( v18 != 10 )
    {
LABEL_60:
      v34 = (const char *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v42);
      wil::details::in1diag3::Throw_Win32Msg(
        retaddr,
        (void *)0x295,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerstorage.cpp",
        (const char *)0x57,
        (unsigned int)"%ws",
        v34);
    }
    v16 = L"\\Device\\vmsmb\\";
    v17 = 14;
  }
  std::wstring::assign(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v44,
    v16,
    v17);
  *(_OWORD *)v36 = 0;
  *(__m128i *)v37 = 0;
  if ( (unsigned __int64)v43 < v6 )
    std::_String_val<std::_Simple_types<char>>::_Xran();
  v23 = -1;
  if ( (_QWORD)v43 - v6 != -1 )
    v23 = v43 - v6;
  v24 = (const unsigned __int16 *)&v42;
  if ( *((_QWORD *)&v43 + 1) > 7u )
    v24 = (const unsigned __int16 *)v42;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36,
    &v24[v6],
    v23);
  v25 = (const unsigned __int16 *)v36;
  if ( v37[1] > 7 )
    v25 = v36[0];
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v44,
    v25,
    v37[0]);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36);
  *(_OWORD *)v40 = 0;
  v41 = 0;
  std::vector<enum gsl::byte>::vector<enum gsl::byte>(
    (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v40,
    0xCu,
    v26);
  v27 = this != nullptr;
  *((_DWORD *)v40[0] + 2) = v27;
  v28 = (void *)v3[2];
  if ( v3[3] > 7u )
    v3 = (_QWORD *)*v3;
  hObject[0] = v28;
  if ( v28 == (void *)-1LL )
    goto LABEL_59;
  hObject[1] = v3;
  if ( v3 == nullptr && v28 != nullptr )
    goto LABEL_59;
  *(__m128i *)v36 = *(__m128i *)hObject;
  ComputeService::ContainerUtilities::IoctlBuffer<_FILE_PIPE_CREATE_SYMLINK_INPUT,unsigned short>::Append<unsigned short>(
    v40,
    hObject,
    v36);
  *(_DWORD *)v40[0] = hObject[0];
  v29 = &v44;
  if ( v46 > 7 )
    v29 = (__int128 *)v44;
  v27 = (_BOOL8)v45;
  hObject[0] = v45;
  if ( v45 == (void *)-1LL || (hObject[1] = v29, v29 == nullptr) && v45 != nullptr )
  {
LABEL_59:
    gsl::details::terminate((gsl::details *)v27);
    goto LABEL_60;
  }
  *(__m128i *)v36 = *(__m128i *)hObject;
  ComputeService::ContainerUtilities::IoctlBuffer<_FILE_PIPE_CREATE_SYMLINK_INPUT,unsigned short>::Append<unsigned short>(
    v40,
    hObject,
    v36);
  *((_DWORD *)v40[0] + 1) = hObject[0];
  v38[0] = 0u;
  v30 = (unsigned __int16 *)(unsigned __int16)(LOWORD(v40[1]) - LOWORD(v40[0]));
  v36[0] = v30;
  v36[1] = (unsigned __int16 *)v40[0];
  if ( v40[0] == nullptr && v30 != nullptr )
  {
    gsl::details::terminate(nullptr);
    JUMPOUT(0x1400DA81CLL);
  }
  v31 = (HANDLE *)ComputeService::ContainerUtilities::OpenContainerNpfs((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)hObject);
  ComputeService::ContainerUtilities::SynchronousFsControl(*v31, 0x11004Cu);
  if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hObject[0]);
  v32 = v40[0];
  if ( v40[0] != nullptr )
  {
    v33 = v41 - (unsigned __int64)v40[0];
    if ( v41 - (unsigned __int64)v40[0] >= 0x1000 )
    {
      v33 += 39LL;
      v32 = *((gsl::details **)v40[0] - 1);
      if ( (unsigned __int64)(v40[0] - v32 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v32, v33);
        __debugbreak();
      }
    }
    operator delete(v32, v33);
    *(__m128i *)v40 = 0;
    v41 = 0;
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v44);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v42);
}

// ==================== 0x1400daa84: ComputeService::ContainerUtilities::`anonymous namespace'::CreateBindFltContainerPath ====================
// Hidden C++ exception states: #wind=2
void __fastcall ComputeService::ContainerUtilities::`anonymous namespace'::CreateBindFltContainerPath(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        __int64 **a4,
        unsigned __int8 *a5)
{
  const WCHAR *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  const WCHAR *v11; // rdx
  __int64 v12; // rcx
  int *v13; // rax
  LPCWSTR *v14; // r9
  int v15; // eax
  int v16; // [rsp+20h] [rbp-41h]
  HANDLE hObject; // [rsp+40h] [rbp-21h] BYREF
  LPCWSTR pszPath[3]; // [rsp+48h] [rbp-19h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-1h]
  int v20[6]; // [rsp+68h] [rbp+7h] BYREF
  unsigned __int64 v21; // [rsp+80h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]

  if ( *((_QWORD *)a3 + 3) > 7u )
    a3 = *(const WCHAR **)a3;
  ComputeService::Storage::ResolveDirectoryPath(v20, a3);
  if ( (unsigned __int64)a4[3] > 7 )
    a4 = (__int64 **)*a4;
  if ( *((_QWORD *)a2 + 3) > 7u )
    a2 = *(const WCHAR **)a2;
  ComputeService::Storage::ConvertContainerPathToHostPath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPath,
    a2,
    a4);
  v8 = (const WCHAR *)pszPath;
  if ( v19 > 7 )
    v8 = pszPath[0];
  if ( !PathFileExistsW(v8) )
  {
    v11 = (const WCHAR *)pszPath;
    if ( v19 > 7 )
      v11 = pszPath[0];
    ComputeService::Storage::CreateDirectoryChainInJobFake(&hObject, v11, v9, v10, a5[1], *a5);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
  }
  v12 = (*a5 != 0) | 0x20u;
  if ( a5[2] == 0 )
    v12 = *a5 != 0;
  v13 = v20;
  if ( v21 > 7 )
    LODWORD(v13) = v20[0];
  v14 = pszPath;
  if ( v19 > 7 )
    v14 = (LPCWSTR *)pszPath[0];
  v16 = (int)v13;
  v15 = BfSetupFilterInternal(v12, a1, v9, v14);
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x93,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerstorage.cpp",
      (const char *)(unsigned int)v15,
      v16);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPath);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
}

// ==================== 0x1400dabd4: ComputeService::ContainerUtilities::`anonymous namespace'::CreateMappedDirectoryRoot ====================
// Hidden C++ exception states: #wind=4
void __fastcall ComputeService::ContainerUtilities::`anonymous namespace'::CreateMappedDirectoryRoot(_QWORD *a1)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // r8
  _QWORD *v3; // rcx
  void **v4; // rax
  NTSTATUS v5; // eax
  _QWORD *v6; // rcx
  void **v7; // rax
  NTSTATUS v8; // eax
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-69h] BYREF
  HANDLE v10[2]; // [rsp+50h] [rbp-39h] BYREF
  HANDLE hObject[2]; // [rsp+60h] [rbp-29h] BYREF
  struct _UNICODE_STRING Name; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v13[2]; // [rsp+80h] [rbp-9h] BYREF
  __int64 v14; // [rsp+90h] [rbp+7h]
  unsigned __int64 v15; // [rsp+98h] [rbp+Fh]
  _QWORD v16[2]; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+27h]
  unsigned __int64 v18; // [rsp+B8h] [rbp+2Fh]
  __m128i v19; // [rsp+C0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v1 = a1;
  v2 = a1;
  if ( a1[3] > 7u )
    v2 = (_QWORD *)*a1;
  Vml::FormatString((Vml *)v16, L"%s\\ContainerMappedDirectories", v2);
  v3 = v16;
  if ( v18 > 7 )
    v3 = (_QWORD *)v16[0];
  HIWORD(v10[0]) = 0;
  v10[1] = v3;
  LOWORD(v10[0]) = 2 * v17;
  *(_DWORD *)((char *)v10 + 2) = (unsigned __int16)(2 * v17);
  Name = *(struct _UNICODE_STRING *)v10;
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 80;
  ObjectAttributes.ObjectName = &Name;
  v10[0] = nullptr;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)v10);
  v5 = NtCreateDirectoryObject(v4, 0xF000Fu, &ObjectAttributes);
  if ( v5 != -1073741771 )
  {
    if ( v5 < 0 )
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0x4C,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerstorage.cpp",
        (const char *)(unsigned int)v5,
        ObjectAttributes.Length);
    if ( v1[3] > 7u )
      v1 = (_QWORD *)*v1;
    Vml::FormatString((Vml *)v13, L"%s\\GLOBAL??\\ContainerMappedDirectories", v1);
    v6 = v13;
    if ( v15 > 7 )
      v6 = (_QWORD *)v13[0];
    HIWORD(hObject[0]) = 0;
    hObject[1] = v6;
    LOWORD(hObject[0]) = 2 * v14;
    *(_DWORD *)((char *)hObject + 2) = (unsigned __int16)(2 * v14);
    v19 = *(__m128i *)hObject;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.Attributes = 16;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v19;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    hObject[0] = nullptr;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)hObject);
    v8 = NtCreateSymbolicLinkObject(v7, 0xFFFFFu, &ObjectAttributes, &Name);
    if ( v8 < 0 )
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0x57,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerstorage.cpp",
        (const char *)(unsigned int)v8,
        ObjectAttributes.Length);
    if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(hObject[0]);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
  }
  if ( (unsigned __int64)v10[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v10[0]);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
}

// ==================== 0x1400dadec: ComputeService::ContainerUtilities::`anonymous namespace'::CreateSymlinkContainerPath ====================
// Hidden C++ exception states: #wind=5
void __fastcall ComputeService::ContainerUtilities::`anonymous namespace'::CreateSymlinkContainerPath(
        __int64 a1,
        const WCHAR *a2,
        char *a3,
        ComputeService::Storage *a4,
        char a5,
        char a6)
{
  unsigned __int16 *v6; // rbx
  char *v7; // rsi
  ComputeService::Storage *v10; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // r9
  char IsDriveLetter; // r15
  __int128 *v13; // rcx
  unsigned __int16 *v14; // r9
  _QWORD *v15; // r8
  struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v16; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v17; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v18; // rax
  unsigned __int16 **v19; // r9
  _QWORD *v20; // r8
  struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v21; // rax
  __int128 *v22; // rcx
  void **v23; // rax
  NTSTATUS v24; // eax
  const unsigned __int16 *v25; // r9
  int v26; // eax
  int v27; // eax
  const unsigned __int16 *v28; // r8
  NTSTATUS PermanentObject; // eax
  int v30; // [rsp+20h] [rbp-E0h]
  const char *v31; // [rsp+28h] [rbp-D8h]
  unsigned __int16 v32[8]; // [rsp+30h] [rbp-D0h] BYREF
  UUID Uuid; // [rsp+40h] [rbp-C0h] BYREF
  _GUID v34[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v35[32]; // [rsp+70h] [rbp-90h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  int v37; // [rsp+C0h] [rbp-40h] BYREF
  HANDLE Object; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v39[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v40; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v41; // [rsp+E8h] [rbp-18h]
  __int128 v42; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v43; // [rsp+100h] [rbp+0h]
  unsigned __int64 v44; // [rsp+108h] [rbp+8h]
  __int128 v45; // [rsp+110h] [rbp+10h] BYREF
  __int64 v46; // [rsp+120h] [rbp+20h]
  unsigned __int64 v47; // [rsp+128h] [rbp+28h]
  _QWORD v48[3]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int64 v49; // [rsp+148h] [rbp+48h]
  __m128i v50; // [rsp+150h] [rbp+50h] BYREF
  struct _UNICODE_STRING Name; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v6 = (unsigned __int16 *)a4;
  v7 = a3;
  LOBYTE(v32[0]) = 0;
  v10 = a4;
  if ( *((_QWORD *)a4 + 3) > 7u )
    v10 = *(ComputeService::Storage **)a4;
  IsDriveLetter = ComputeService::Storage::IsDriveLetter(v10, v32, a3);
  v45 = 0;
  v46 = 0;
  v47 = 7;
  LOWORD(v45) = 0;
  if ( *((_QWORD *)v7 + 3) > 7u )
    v7 = *(char **)v7;
  ComputeService::Storage::GetFinalDirectoryPaths(
    (PCWSTR)v7,
    (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v45,
    nullptr,
    v11);
  v13 = &v45;
  if ( v47 > 7 )
    v13 = (__int128 *)v45;
  Uuid.Data3 = 0;
  *(_QWORD *)Uuid.Data4 = v13;
  LOWORD(Uuid.Data1) = 2 * v46;
  *(unsigned int *)((char *)&Uuid.Data1 + 2) = (unsigned __int16)(2 * v46);
  Name = (struct _UNICODE_STRING)Uuid;
  *(_OWORD *)v39 = 0;
  v40 = 0;
  v41 = 7;
  LOWORD(v39[0]) = 0;
  v42 = 0;
  v43 = 0;
  v44 = 7;
  LOWORD(v42) = 0;
  ComputeService::ContainerUtilities::QueryContainerNamespacePath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48,
    a1);
  if ( IsDriveLetter != 0 )
  {
    if ( LOBYTE(v32[0]) == 67 )
      wil::details::in1diag3::Throw_Win32Msg(
        retaddr,
        (void *)0xBA,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerstorage.cpp",
        (const char *)0xD,
        (unsigned int)"Cannot map a host path to the container's C: drive",
        v31);
    v14 = v6;
    if ( *((_QWORD *)v6 + 3) > 7u )
      v14 = *(unsigned __int16 **)v6;
    v15 = v48;
    if ( v49 > 7 )
      v15 = (_QWORD *)v48[0];
    v16 = Vml::FormatString((Vml *)v34, L"%s\\GLOBAL??\\%s", v15, v14);
    std::wstring::operator=(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v42,
      v16);
    v17 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34;
  }
  else
  {
    ComputeService::ContainerUtilities::`anonymous namespace'::CreateMappedDirectoryRoot(v48);
    Uuid = 0;
    UuidCreate(&Uuid);
    v34[0] = Uuid;
    v18 = Vml::GuidToString(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
            v34,
            0);
    std::wstring::operator=(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v39,
      v18);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
    v19 = v39;
    if ( v41 > 7 )
      v19 = (unsigned __int16 **)v39[0];
    v20 = v48;
    if ( v49 > 7 )
      v20 = (_QWORD *)v48[0];
    v21 = Vml::FormatString((Vml *)v35, L"%s\\ContainerMappedDirectories\\%s", v20, v19);
    std::wstring::operator=(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v42,
      v21);
    v17 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35;
  }
  std::wstring::~wstring(v17);
  v22 = &v42;
  if ( v44 > 7 )
    v22 = (__int128 *)v42;
  Uuid.Data3 = 0;
  *(_QWORD *)Uuid.Data4 = v22;
  LOWORD(Uuid.Data1) = 2 * v43;
  *(unsigned int *)((char *)&Uuid.Data1 + 2) = (unsigned __int16)(2 * v43);
  v50 = (__m128i)Uuid;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  memset(&ObjectAttributes.Attributes, 0, 24);
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v50;
  Object = nullptr;
  v23 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)&Object);
  v24 = NtCreateSymbolicLinkObject(v23, 0xFFFFFu, &ObjectAttributes, &Name);
  if ( v24 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xD3,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerstorage.cpp",
      (const char *)(unsigned int)v24,
      v30);
  if ( a1 != 0 )
  {
    if ( a5 != 0 )
    {
      v37 = 1179817;
      v26 = NtSetInformationSymbolicLink(Object, 2, &v37, 4);
      if ( v26 < 0 )
        wil::details::in1diag3::_Throw_NtStatus(
          retaddr,
          (void *)0xDF,
          (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerstorage.cpp",
          (const char *)(unsigned int)v26,
          v30);
    }
    if ( a6 != 0 )
    {
      v37 = 1;
      v27 = NtSetInformationSymbolicLink(Object, 1, &v37, 4);
      if ( v27 < 0 )
        wil::details::in1diag3::_Throw_NtStatus(
          retaddr,
          (void *)0xE7,
          (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerstorage.cpp",
          (const char *)(unsigned int)v27,
          v30);
    }
  }
  if ( v40 != 0 )
  {
    v28 = (const unsigned __int16 *)v39;
    if ( v41 > 7 )
      v28 = v39[0];
    if ( *((_QWORD *)v6 + 3) > 7u )
      v6 = *(unsigned __int16 **)v6;
    if ( *((_QWORD *)a2 + 3) > 7u )
      a2 = *(const WCHAR **)a2;
    ComputeService::Storage::CreateMappedDirectoryLink(a2, v6, v28, v25);
  }
  PermanentObject = NtMakePermanentObject(Object);
  if ( PermanentObject < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerstorage.cpp",
      (const char *)(unsigned int)PermanentObject,
      v30);
  if ( (char *)Object - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(Object);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v42);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45);
}

// ==================== 0x1400db200: ComputeService::ContainerUtilities::DetachFilterFromVolume(ushort const *,_WC_NESTING_MODE) ====================
void __fastcall ComputeService::ContainerUtilities::DetachFilterFromVolume(
        PCWSTR pszPathIn,
        const unsigned __int16 *a2,
        enum _WC_NESTING_MODE a3)
{
  _QWORD *v3; // rcx
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  CommonUtilities::CombineFilePath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4,
    pszPathIn,
    L".\\");
  v3 = v4;
  if ( v4[3] > 7u )
    v3 = (_QWORD *)v4[0];
  WcDetachFilterEx(v3, 0);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
}

// ==================== 0x1400db250: ComputeService::ContainerUtilities::`anonymous namespace'::GetHashPath ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall ComputeService::ContainerUtilities::`anonymous namespace'::GetHashPath(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        _GUID *a2)
{
  const void *v3; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rax
  _BYTE v6[32]; // [rsp+28h] [rbp-38h] BYREF
  _GUID v7; // [rsp+48h] [rbp-18h] BYREF

  v7.Data1 = 0xCE0CFDA6;
  v7.Data2 = 0xDD62u;
  v7.Data3 = 0x4C2Eu;
  *(_DWORD *)v7.Data4 = 1672683180;
  *(_DWORD *)&v7.Data4[4] = 1542531290;
  v3 = (const void *)(2 * a2[1].Data1);
  if ( *(_QWORD *)a2[1].Data4 > 7u )
    a2 = *(_GUID **)&a2->Data1;
  v7 = *Vml::CreateType5Guid((Vml *)v6, (__m128i *)&v7, a2, v3);
  v4 = Vml::GuidToString(
         (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6,
         &v7,
         0);
  if ( *((_QWORD *)v4 + 3) > 7u )
    v4 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v4;
  CommonUtilities::CombineFilePath(this, L"C:\\", (PCWSTR)v4);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
  return this;
}

// ==================== 0x1400db314: ComputeService::ContainerUtilities::OpenContainerNpfs(void *) ====================
// Hidden C++ exception states: #wind=4
wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *__fastcall ComputeService::ContainerUtilities::OpenContainerNpfs(
        wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *this,
        __int64 a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *ContainerNamespacePath; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rax
  __int128 *v5; // rcx
  void **v6; // rax
  NTSTATUS v7; // eax
  int AllocationSize; // [rsp+20h] [rbp-E0h]
  _BYTE v10[32]; // [rsp+70h] [rbp-90h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  _WORD v12[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v13; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v14; // [rsp+E0h] [rbp-20h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  ContainerNamespacePath = ComputeService::ContainerUtilities::QueryContainerNamespacePath(
                             (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
                             a2);
  v4 = std::wstring::append(ContainerNamespacePath, L"\\Device\\NamedPipe", 0x11u);
  v13 = 0;
  v14 = 0u;
  v13 = *(_OWORD *)v4;
  v14 = *((_OWORD *)v4 + 1);
  *((_QWORD *)v4 + 2) = 0;
  *((_QWORD *)v4 + 3) = 7;
  *(_WORD *)v4 = 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  v5 = &v13;
  if ( *((_QWORD *)&v14 + 1) > 7u )
    v5 = (__int128 *)v13;
  v12[3] = 0;
  *(_QWORD *)&v12[4] = v5;
  v12[0] = 2 * v14;
  *(_DWORD *)&v12[1] = (unsigned __int16)(2 * v14);
  *(_QWORD *)&ObjectAttributes.Length = 48;
  *(_QWORD *)&ObjectAttributes.Attributes = 64;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v12;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  IoStatusBlock = 0;
  *(_QWORD *)this = 0;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(this);
  v7 = NtCreateFile(v6, 0x40000000u, &ObjectAttributes, &IoStatusBlock, nullptr, 0x80u, 3u, 3u, 0, nullptr, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x216,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerstorage.cpp",
      (const char *)(unsigned int)v7,
      AllocationSize);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v13);
  return this;
}


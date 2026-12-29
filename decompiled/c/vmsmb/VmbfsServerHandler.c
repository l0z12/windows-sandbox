// Binary: vmsmb.dll
// Group:  VmbfsServerHandler.c
// Functions: 5

// ==================== 0x18002679c: VmbfsServerHandler::~VmbfsServerHandler(void) ====================
void __fastcall VmbfsServerHandler::~VmbfsServerHandler(VmbfsServerHandler *this)
{
  char *v2; // rcx

  *(_QWORD *)this = &VmbfsServerHandler::`vftable';
  VmbfsServerHandler::CloseVmbfsFile(this);
  v2 = *((char **)this + 10);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  std::wstring::~wstring((VmbfsServerHandler *)((char *)this + 48));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
}

// ==================== 0x1800267f4: VmbfsServerHandler::CloseVmbfsFile(void) ====================
void __fastcall VmbfsServerHandler::CloseVmbfsFile(VmbfsServerHandler *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rsi
  char *v3; // rbp
  DWORD LastError; // ebx
  _WORD *v5; // rax

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 8);
  if ( this != (VmbfsServerHandler *)-8LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  if ( (unsigned __int64)(*((_QWORD *)this + 10) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC164u) != 0 )
      VmlDebugTrace(0xC164u, L"VmbfsClose('%s')");
    v3 = *((char **)this + 10);
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      LastError = GetLastError();
      CloseHandle(v3);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 10) = -1;
    v5 = (_WORD *)((char *)this + 48);
    if ( *((_QWORD *)this + 9) > 7u )
      v5 = *((_WORD **)this + 6);
    *((_QWORD *)this + 8) = 0;
    *v5 = 0;
  }
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
}

// ==================== 0x180026920: VmbfsServerHandler::OnVmbfsFileInfoRequest(ushort const *,ushort const *,VMBFS_SERVER_FILE_INFO *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall VmbfsServerHandler::OnVmbfsFileInfoRequest(
        VmbfsServerHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct VMBFS_SERVER_FILE_INFO *a4)
{
  struct _RTL_CRITICAL_SECTION *v7; // rbx
  unsigned __int64 v8; // r8
  bool v9; // r15
  int v10; // edx
  NTSTATUS v11; // eax
  const char *v12; // r9
  char v13; // al
  __int64 result; // rax
  unsigned int v15; // eax
  int FileInformationClass; // [rsp+20h] [rbp-A8h]
  int FileInformationClassa; // [rsp+20h] [rbp-A8h]
  _QWORD v18[4]; // [rsp+38h] [rbp-90h] BYREF
  __int128 FileInformation; // [rsp+58h] [rbp-70h] BYREF
  __int64 v20; // [rsp+68h] [rbp-60h]
  void **v21; // [rsp+70h] [rbp-58h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v21 = &Vml::VmAutoLock::`vftable';
  v7 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 8);
  if ( this != (VmbfsServerHandler *)-8LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  try
  {
    if ( *(_QWORD *)(*((_QWORD *)this + 14) + 8LL) == *(_QWORD *)(*((_QWORD *)this + 14) + 16LL) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xDE,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vmbfsserverhandler.cpp",
        (const char *)0x80070032LL,
        FileInformationClass);
    memset(v18, 0, sizeof(v18));
    v8 = -1;
    do
      ++v8;
    while ( a3[v8] != 0 );
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18,
      a3,
      v8);
    v9 = VmbfsServerHandler::OpenVmbfsFile(
           this,
           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
    if ( !v9 )
    {
      v15 = wil::verify_hresult<long>((wil *)0x80070002LL, v10);
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0xE2,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vmbfsserverhandler.cpp",
        (const char *)v15,
        (int)"%ws",
        (const char *)a3);
    }
    IoStatusBlock = 0;
    FileInformation = 0;
    v20 = 0;
    v11 = NtQueryInformationFile(
            *((HANDLE *)this + 10),
            &IoStatusBlock,
            &FileInformation,
            0x18u,
            FileStandardInformation);
    if ( v11 < 0 )
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0xEB,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vmbfsserverhandler.cpp",
        (const char *)(unsigned int)v11,
        FileInformationClassa);
    if ( BYTE5(v20) != 0 )
    {
      v13 = 1;
    }
    else
    {
      *((_BYTE *)a4 + 1) = 1;
      *((_QWORD *)a4 + 1) = *((_QWORD *)&FileInformation + 1);
      v13 = 0;
    }
    *(_BYTE *)a4 = v13;
    if ( v7 != nullptr )
      LeaveCriticalSection(v7);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xFA,
                           (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vmbfsserverhandler.cpp",
                           v12);
  }
  return result;
}

// ==================== 0x1800271f0: VmbfsServerHandler::OnVmbfsReadFileRdmaRequest(ushort const *,ushort const *,unsigned __int64,uint,uint,unsigned __int64,uint *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall VmbfsServerHandler::OnVmbfsReadFileRdmaRequest(
        VmbfsServerHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int64 a7,
        unsigned int *a8)
{
  struct _RTL_CRITICAL_SECTION *v11; // rbx
  unsigned __int64 v12; // r8
  bool v13; // di
  const char *v14; // r9
  __int64 result; // rax
  const char *v16; // rdi
  unsigned int v17; // eax
  bool v18; // [rsp+30h] [rbp-78h]
  unsigned int *v19; // [rsp+38h] [rbp-70h]
  _QWORD v20[4]; // [rsp+48h] [rbp-60h] BYREF
  void **v21; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v21 = &Vml::VmAutoLock::`vftable';
  v11 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 8);
  if ( this != (VmbfsServerHandler *)-8LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  memset(v20, 0, sizeof(v20));
  v12 = -1;
  do
    ++v12;
  while ( a3[v12] != 0 );
  try
  {
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20,
      a3,
      v12);
    v13 = VmbfsServerHandler::OpenVmbfsFile(
            this,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
    if ( v13 )
    {
      v16 = (char *)this + 48;
      if ( *((_QWORD *)this + 9) > 7u )
        v16 = *(const char **)v16;
      v17 = VMBusPipeIO::RdmaFile(
              (VMBusPipeIO *)(*((_QWORD *)this + 11) + 112LL),
              *((void **)this + 10),
              a6,
              a7,
              a5,
              a4,
              v18,
              a8);
      LODWORD(v19) = a5;
      wil::details::in1diag3::Throw_IfFailedMsg(
        retaddr,
        (void *)0x204,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vmbfsserverhandler.cpp",
        (const char *)v17,
        (int)"%ws %llx %x",
        v16,
        a4,
        v19);
      if ( v11 != nullptr )
        LeaveCriticalSection(v11);
      result = 0;
    }
    else
    {
      if ( v11 != nullptr )
        LeaveCriticalSection(v11);
      result = 2147942402LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x208,
                           (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vmbfsserverhandler.cpp",
                           v14);
  }
  return result;
}

// ==================== 0x180027390: VmbfsServerHandler::OnVmbfsReadFileRequest(ushort const *,ushort const *,unsigned __int64,uint,void *,uint *) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall VmbfsServerHandler::OnVmbfsReadFileRequest(
        VmbfsServerHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        void *a4,
        unsigned int nNumberOfBytesToRead,
        void *lpBuffer,
        unsigned int *a7)
{
  struct _RTL_CRITICAL_SECTION *v10; // rdi
  unsigned __int64 v11; // r8
  bool v12; // bl
  const char *v13; // r9
  __int64 result; // rax
  HANDLE Event; // rbx
  const char *v16; // r9
  HANDLE v17; // rbx
  DWORD LastError; // eax
  const char *v19; // r9
  const char *v20; // rax
  unsigned int v21; // r8d
  __int128 v22; // [rsp+40h] [rbp-A8h] BYREF
  __m128i v23; // [rsp+50h] [rbp-98h]
  struct _OVERLAPPED Overlapped; // [rsp+60h] [rbp-88h] BYREF
  DWORD NumberOfBytesRead; // [rsp+80h] [rbp-68h] BYREF
  HANDLE hObject[3]; // [rsp+88h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  hObject[1] = &Vml::VmAutoLock::`vftable';
  v10 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 8);
  hObject[2] = (char *)this + 8;
  if ( this != (VmbfsServerHandler *)-8LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v22 = 0;
  v23 = 0;
  v11 = -1;
  do
    ++v11;
  while ( a3[v11] != 0 );
  try
  {
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22,
      a3,
      v11);
    v12 = VmbfsServerHandler::OpenVmbfsFile(
            this,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22);
    if ( v12 )
    {
      hObject[0] = nullptr;
      Event = CreateEventExW(nullptr, nullptr, 0, 0x1F0003u);
      if ( Event == nullptr )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1C88,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
          v16);
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        hObject,
        Event);
      Overlapped.Internal = 0;
      Overlapped.InternalHigh = 0;
      Overlapped.Pointer = a4;
      v17 = hObject[0];
      Overlapped.hEvent = (HANDLE)((unsigned __int64)hObject[0] | 1);
      NumberOfBytesRead = 0;
      if ( !ReadFile(*((HANDLE *)this + 10), lpBuffer, nNumberOfBytesToRead, &NumberOfBytesRead, &Overlapped) )
      {
        LastError = GetLastError();
        v19 = (const char *)LastError;
        if ( LastError == 997 )
        {
          if ( GetOverlappedResult(*((HANDLE *)this + 10), &Overlapped, &NumberOfBytesRead, true) )
            v19 = nullptr;
          else
            v19 = (const char *)GetLastError();
        }
        v20 = (char *)this + 48;
        if ( *((_QWORD *)this + 9) > 7u )
          v20 = *(const char **)v20;
        wil::details::in1diag3::Throw_IfWin32ErrorMsg(
          retaddr,
          (void *)0x1BA,
          (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vmbfsserverhandler.cpp",
          v19,
          (unsigned int)"%ws %llx %x",
          v20,
          a4,
          nNumberOfBytesToRead,
          v22,
          *(_OWORD *)&v23);
      }
      *a7 = NumberOfBytesRead;
      if ( v17 != nullptr && !CloseHandle(v17) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v21, v13);
      if ( v10 != nullptr )
        LeaveCriticalSection(v10);
      result = 0;
    }
    else
    {
      if ( v10 != nullptr )
        LeaveCriticalSection(v10);
      result = 2147942402LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C0,
                           (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\vdev\\vmbfsserverhandler.cpp",
                           v13);
  }
  return result;
}


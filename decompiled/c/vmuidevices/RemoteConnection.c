// Binary: vmuidevices.dll
// Group:  RemoteConnection.c
// Functions: 6

// ==================== 0x18003b5c4: RemoteConnection::~RemoteConnection(void) ====================
void __fastcall RemoteConnection::~RemoteConnection(RemoteConnection *this)
{
  *(_QWORD *)this = &RemoteConnection::`vftable';
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((RemoteConnection *)((char *)this + 56));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((RemoteConnection *)((char *)this + 48));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
}

// ==================== 0x18003b64c: RemoteConnection::ChangeMode(int,int) ====================
__int64 __fastcall RemoteConnection::ChangeMode(RemoteConnection *this)
{
  int v2; // ebx

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(0xC0DAu, L"Attempting to change mode of a remote connection.\n");
  v2 = RemoteConnection::DoAccessChecks(this);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 7) + 136LL))(
           *((_QWORD *)this + 7),
           *((unsigned int *)this + 24),
           0,
           0);
    if ( v2 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"Unable to set connection control state (0x%x).\n", (unsigned int)v2);
  }
  return (unsigned int)v2;
}

// ==================== 0x18003b6dc: RemoteConnection::DoAccessChecks(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall RemoteConnection::DoAccessChecks(RemoteConnection *this)
{
  unsigned int v2; // esi
  int v3; // ebp
  int v4; // eax
  void *v5; // rdx
  int v7; // [rsp+30h] [rbp-48h] BYREF
  __int128 v8; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v9[32]; // [rsp+48h] [rbp-30h] BYREF

  std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  v8 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v8, (struct _RTL_CRITICAL_SECTION *)((char *)this + 8));
  v2 = 0;
  v7 = 0;
  *(_QWORD *)((char *)this + 100) = 0;
  if ( *((_DWORD *)this + 28) != 0 )
  {
    v3 = 1;
LABEL_11:
    v2 = v3;
    goto LABEL_12;
  }
  if ( *((_DWORD *)this + 27) == 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, int *))(**((_QWORD **)this + 6) + 24LL))(
           *((_QWORD *)this + 6),
           &AuthFAccessObjectTypeVirtualMachine,
           1,
           &v7);
    v3 = v4;
    if ( v4 >= 0 )
    {
      if ( v4 == 0 || (int)AuthorizationUtilities::GetAccessCheckResult(*((AuthorizationUtilities **)this + 8), v5) >= 0 )
      {
        *((_DWORD *)this + 26) = 1;
        *((_DWORD *)this + 25) = 1;
      }
    }
    else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
    {
      VmlDebugTrace(0x40DAu, L"Failed to check ACL for remote connection.\n");
    }
    goto LABEL_11;
  }
  *((_DWORD *)this + 25) = 1;
  *((_DWORD *)this + 26) = 1;
LABEL_12:
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v8);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  return v2;
}

// ==================== 0x18003b7ec: RemoteConnection::GetRemoteConnectionProperties(_REMOTE_CONNECTION_PROPERTIES *) ====================
void __fastcall RemoteConnection::GetRemoteConnectionProperties(RemoteConnection *this, struct _FILETIME *a2)
{
  a2[1].dwLowDateTime = *((_DWORD *)this + 24);
  a2[1].dwHighDateTime = *((_DWORD *)this + 26);
  SystemTimeToFileTime((const SYSTEMTIME *)((char *)this + 116), a2);
}

// ==================== 0x18003b810: RemoteConnection::Initialize(IAfSecurityInfo *,Vml::VmGuid,IRDP4VS *,ulong,void *) ====================
__int64 __fastcall RemoteConnection::Initialize(
        RemoteConnection *this,
        AuthorizationUtilities *a2,
        __int128 *a3,
        struct IVideoVdev *a4,
        int a5,
        struct IAfSecurityInfo *a6)
{
  struct IAfAclAuthorizationContext **v10; // r9
  int AclContextFromToken; // edi
  bool v12; // zf
  __int128 v13; // xmm0
  __int64 v14; // rax
  __int64 v16; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(0xC0DAu, L"Initializing RemoteConnection.\n");
  Vml::VmComPtr<IVideoVdev>::Reset((RemoteConnection *)((char *)this + 56), a4);
  *((_QWORD *)this + 8) = a6;
  if ( a6 == nullptr )
    *((_DWORD *)this + 27) = 1;
  if ( *((_DWORD *)this + 27) == 0 )
  {
    AclContextFromToken = AuthorizationUtilities::CreateAclContextFromToken(a2, a6, (char *)this + 48, v10);
    if ( AclContextFromToken < 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
        VmlDebugTrace(0x40DAu, L"Failed to create ACL authorization context for remote connection.\n");
      goto LABEL_12;
    }
  }
  AclContextFromToken = RemoteConnection::DoAccessChecks(this);
  if ( AclContextFromToken < 0 )
  {
LABEL_12:
    v14 = *((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = 0;
    v16 = v14;
    Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v16);
    Vml::VmComPtr<IVideoVdev>::Reset((RemoteConnection *)((char *)this + 56), nullptr);
    return (unsigned int)AclContextFromToken;
  }
  v12 = *((_DWORD *)this + 25) == 0;
  v13 = *a3;
  *((_DWORD *)this + 24) = a5;
  *(__int128 *)((char *)this + 72) = v13;
  if ( v12 )
  {
    AclContextFromToken = -2147024891;
    goto LABEL_12;
  }
  return (unsigned int)AclContextFromToken;
}

// ==================== 0x18003b920: RemoteConnection::Terminate(ulong,long) ====================
__int64 __fastcall RemoteConnection::Terminate(RemoteConnection *this)
{
  unsigned int *v2; // rbx
  int v3; // edi

  v2 = (unsigned int *)((char *)this + 96);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(0xC0DAu, L"Terminating RemoteConnection %d.\n", *v2);
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**((_QWORD **)this + 7) + 48LL))(
         *((_QWORD *)this + 7),
         *v2,
         5,
         5000);
  if ( v3 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x80DAu) != 0 )
    VmlDebugTrace(0x80DAu, L"Unable to gracefully terminate client connection %d (0x%x).\n", *v2, (unsigned int)v3);
  return (unsigned int)v3;
}


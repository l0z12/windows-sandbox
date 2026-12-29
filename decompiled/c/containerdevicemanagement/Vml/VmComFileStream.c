// Binary: containerdevicemanagement.dll
// Group:  Vml/VmComFileStream.c
// Functions: 20

// ==================== 0x18001dfd0: Vml::VmComFileStream::VmComFileStream(Vml::VmComFileStream const &) ====================
// Hidden C++ exception states: #wind=2
Vml::VmComFileStream *__fastcall Vml::VmComFileStream::VmComFileStream(
        Vml::VmComFileStream *this,
        const Vml::VmComFileStream *a2)
{
  HANDLE CurrentProcess; // rbx
  void *v5; // rdi
  HANDLE v6; // rax
  const char *v7; // r9
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *((_QWORD *)this + 1) = &Vml::VmComFileStream::`vbtable';
  Vml::VmSharableObject::VmSharableObject((Vml::VmComFileStream *)((char *)this + 56));
  *((_QWORD *)this + 2) = 0;
  if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(2) != 0 )
      VmlDebugTrace(
        2,
        L"A derivative of VmModuleBase has not been constructed!\n"
         "   This usually occurs because a portion of the VML has been\n"
         "   used in a component that is not built from one of the VML\n"
         "   module classes.\n");
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA9,
      (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
      v9);
  }
  (*(void (__fastcall **)(struct Vml::VmModuleBase *))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(Vml::VmModuleBase::gm_ModuleBase);
  *(_QWORD *)this = &Vml::VmComFileStream::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &Vml::VmComFileStream::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &Vml::VmComFileStream::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)this + 4) = -1;
  if ( *((_QWORD *)a2 + 4) != -1 )
  {
    CurrentProcess = GetCurrentProcess();
    v5 = *((void **)a2 + 4);
    v6 = GetCurrentProcess();
    if ( !DuplicateHandle(v6, v5, CurrentProcess, (LPHANDLE)this + 4, 0, false, 2u) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x238,
        (unsigned int)"onecore\\vm\\common\\vml\\VmFiles.h",
        v7);
  }
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  *((_DWORD *)this + 12) = *((_DWORD *)a2 + 12);
  return this;
}

// ==================== 0x18001e130: Vml::VmComFileStream::VmComFileStream(ushort const *,ulong,ulong,ulong) ====================
// Hidden C++ exception states: #wind=2
Vml::VmComFileStream *__fastcall Vml::VmComFileStream::VmComFileStream(
        Vml::VmComFileStream *this,
        const unsigned __int16 *a2,
        DWORD a3,
        DWORD a4,
        DWORD dwShareMode)
{
  HANDLE FileW; // rax
  DWORD LastError; // eax
  unsigned int v11; // r8d
  int v12; // eax
  const char *v14; // r9
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_QWORD *)this + 1) = &Vml::VmComFileStream::`vbtable';
  Vml::VmSharableObject::VmSharableObject((Vml::VmComFileStream *)((char *)this + 56));
  *((_QWORD *)this + 2) = 0;
  if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(2) != 0 )
      VmlDebugTrace(
        2,
        L"A derivative of VmModuleBase has not been constructed!\n"
         "   This usually occurs because a portion of the VML has been\n"
         "   used in a component that is not built from one of the VML\n"
         "   module classes.\n");
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA9,
      (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
      v14);
  }
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, __int64))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    1);
  *(_QWORD *)this = &Vml::VmComFileStream::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &Vml::VmComFileStream::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &Vml::VmComFileStream::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)this + 4) = -1;
  FileW = CreateFileW(a2, a3, dwShareMode, nullptr, a4, 0x100080u, nullptr);
  *((_QWORD *)this + 4) = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    if ( LastError == 2 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x296, v11, (const char *)2, dwCreationDisposition);
    wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x35A, v11, (const char *)LastError, dwCreationDisposition);
  }
  *((_QWORD *)this + 5) = 0;
  if ( (dwShareMode & 3) == 3 )
  {
    v12 = 64;
  }
  else if ( (dwShareMode & 2) != 0 )
  {
    v12 = 48;
  }
  else
  {
    v12 = 32;
    if ( (dwShareMode & 1) == 0 )
      v12 = 16;
  }
  *((_DWORD *)this + 12) = v12;
  if ( (a3 & 0x50000000) != 0 )
    v12 |= 2u;
  *((_DWORD *)this + 12) = v12;
  return this;
}

// ==================== 0x18001efd4: Vml::VmComFileStream::~VmComFileStream(void) ====================
void __fastcall Vml::VmComFileStream::~VmComFileStream(Vml::VmComFileStream *this)
{
  void *v1; // rax
  const char *v2; // r9
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &Vml::VmComFileStream::`vftable'{for `Vml::VmComObject'};
  *((_QWORD *)this + 3) = &Vml::VmComFileStream::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &Vml::VmComFileStream::`vftable'{for `Vml::VmSharableObject'};
  v1 = *((void **)this + 4);
  *((_QWORD *)this + 4) = -1;
  if ( v1 != (void *)-1LL && !CloseHandle(v1) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x308,
      (unsigned int)"onecore\\vm\\common\\vml\\VmFiles.h",
      v2);
  if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(2) != 0 )
      VmlDebugTrace(
        2,
        L"A derivative of VmModuleBase has not been constructed!\n"
         "   This usually occurs because a portion of the VML has been\n"
         "   used in a component that is not built from one of the VML\n"
         "   module classes.\n");
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA9,
      (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
      v3);
  }
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, _QWORD))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    0);
}

// ==================== 0x18001fe80: Vml::VmComFileStream::AddRef(void) ====================
unsigned int __fastcall Vml::VmComFileStream::AddRef(Vml::VmComFileStream *this)
{
  __int64 v1; // rdx
  Vml::VmComFileStream *v2; // rcx

  v1 = *((_QWORD *)this - 1);
  v2 = (Vml::VmComFileStream *)((char *)this - 24);
  if ( v1 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  else
    return Vml::VmComFileStream::InnerAddRef(v2);
}

// ==================== 0x180020d70: Vml::VmComFileStream::Clone(IStream * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmComFileStream::Clone(Vml::VmComFileStream *this, IStream **a2)
{
  Vml::VmSharableObject *v4; // rdi
  Vml::VmComFileStream *v5; // rax
  const type_info *v6; // rdx
  Vml::VmComFileStream *v7; // rbx
  const char *v8; // r9
  __int64 result; // rax
  unsigned int v10; // eax
  int v11; // edx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v14; // [rsp+38h] [rbp+10h]

  try
  {
    v4 = nullptr;
    if ( a2 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x727,
        (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
        (const char *)0x80004003LL,
        v12);
    *a2 = nullptr;
    v14 = operator new(0x88u);
    memset_0(v14, 0, 0x88u);
    v5 = Vml::VmComFileStream::VmComFileStream((Vml::VmComFileStream *)v14, (Vml::VmComFileStream *)((char *)this - 24));
    v7 = v5;
    if ( v5 != nullptr )
      v4 = (Vml::VmComFileStream *)((char *)v5 + *(int *)(*((_QWORD *)v5 + 1) + 4LL) + 8);
    Vml::VmSharableObject::AddUserInternal(v4, v6);
    *a2 = (IStream *)(((unsigned __int64)v7 + 24) & -(__int64)(v7 != nullptr));
    result = 0;
  }
  catch ( ... )
  {
    v10 = wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x72D,
            (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
            v8);
    return (unsigned int)Vml::VmlStgResultFromHResult((Vml *)v10, v11);
  }
  return result;
}

// ==================== 0x180020f40: Vml::VmComFileStream::Commit(ulong) ====================
__int64 __fastcall Vml::VmComFileStream::Commit(HANDLE *this)
{
  const char *v1; // r9
  const char *v3; // r9
  unsigned int v4; // eax
  int v5; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !FlushFileBuffers(*(this + 1)) )
  {
    try
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x5CC,
        (unsigned int)"onecore\\vm\\common\\vml\\VmFiles.h",
        v1);
    }
    catch ( ... )
    {
      v4 = wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x632,
             (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
             v3);
      return (unsigned int)Vml::VmlStgResultFromHResult((Vml *)v4, v5);
    }
  }
  return 0;
}

// ==================== 0x180020f90: Vml::VmComFileStream::CopyTo(IStream *,_ULARGE_INTEGER,_ULARGE_INTEGER *,_ULARGE_INTEGER *) ====================
__int64 __fastcall Vml::VmComFileStream::CopyTo(
        Vml::VmComFileStream *this,
        IStream *a2,
        _ULARGE_INTEGER a3,
        _ULARGE_INTEGER *a4)
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(32771) != 0 )
    VmlDebugTrace(
      32771,
      L"%hs(%u) : call to unimplemented method %hs\n",
      "onecore\\vm\\common\\vml\\VmComStorage.h",
      1548,
      "Vml::VmComFileStream::CopyTo");
  return 2147680510LL;
}

// ==================== 0x180022850: Vml::VmComFileStream::InnerAddRef(void) ====================
__int64 __fastcall Vml::VmComFileStream::InnerAddRef(Vml::VmComFileStream *this)
{
  char *v1; // r9
  signed __int64 v2; // rax
  signed __int64 v3; // r11
  int v4; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v8; // [rsp+30h] [rbp+8h]

  if ( this != nullptr )
    v1 = (char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 24;
  else
    v1 = (char *)16;
  v2 = *(_QWORD *)v1;
  while ( 1 )
  {
    v3 = v2;
    if ( (v2 & 0x7000000) == 0x2000000 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xCD5,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        v1);
    HIDWORD(v8) = HIDWORD(v2);
    if ( (v2 & 0xFFFFFF) == 0 || (v2 & 0xFFFFFF) == 0xFFFFFF )
      break;
    v4 = v2 & 0xFF000000 | (v2 + 1) & 0xFFFFFF;
    LODWORD(v8) = v4;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)v1, v8, v2);
    if ( v2 == v3 )
      return v4 & 0xFFFFFF;
  }
  return (unsigned int)(*(__int64 (__fastcall **)(Vml::VmComFileStream *))(*(_QWORD *)this + 32LL))(this);
}

// ==================== 0x180022900: Vml::VmComFileStream::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall Vml::VmComFileStream::InnerQueryInterface(Vml::VmComFileStream *this, const _GUID *a2, void **a3)
{
  if ( a3 == nullptr )
    return 2147500035LL;
  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( (a2->Data1 != 0xC733A30u
       || a2->Data2 != 0x2A1Cu
       || a2->Data3 != 0x11CEu
       || *(_QWORD *)a2->Data4 != 0x3D774400AA00E5ADLL)
      && (a2->Data1 != 0xCu || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL) )
    {
      *a3 = nullptr;
      return 2147500034LL;
    }
    this = (Vml::VmComFileStream *)(((unsigned __int64)this + 24) & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(Vml::VmComFileStream *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}

// ==================== 0x1800229a0: Vml::VmComFileStream::InnerRelease(void) ====================
unsigned int __fastcall Vml::VmComFileStream::InnerRelease(Vml::VmComFileStream *this)
{
  Vml::VmSharableObject *v2; // rcx

  v2 = nullptr;
  if ( this != nullptr )
    v2 = (Vml::VmComFileStream *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  if ( (*((_QWORD *)v2 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v2);
  else
    return (*(unsigned int (__fastcall **)(Vml::VmComFileStream *))(*(_QWORD *)this + 40LL))(this);
}

// ==================== 0x1800229e0: Vml::VmComFileStream::LockRegion(_ULARGE_INTEGER,_ULARGE_INTEGER,ulong) ====================
__int64 __fastcall Vml::VmComFileStream::LockRegion(HANDLE *this, _ULARGE_INTEGER a2, _ULARGE_INTEGER a3, int a4)
{
  const char *v4; // r9
  DWORD LastError; // eax
  unsigned int v6; // r8d
  __int64 result; // rax
  unsigned int v8; // eax
  unsigned int v9; // eax
  int v10; // edx
  DWORD nNumberOfBytesToLockHigh; // [rsp+20h] [rbp-48h]
  DWORD nNumberOfBytesToLockHigha; // [rsp+20h] [rbp-48h]
  struct _OVERLAPPED Overlapped; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( ((a4 - 2) & 0xFFFFFFFD) != 0 )
  {
    v8 = wil::verify_hresult<long>((wil *)0x80030001LL, a2.LowPart);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x681,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
      (const char *)v8,
      nNumberOfBytesToLockHigh);
  }
  Overlapped.Internal = 0;
  Overlapped.InternalHigh = 0;
  Overlapped.hEvent = nullptr;
  Overlapped.Pointer = (PVOID)a2.QuadPart;
  if ( !LockFileEx(*(this + 1), 2u, 0, a3.LowPart, a3.HighPart, &Overlapped) )
  {
    LastError = GetLastError();
    if ( LastError != 997 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x462,
        v6,
        (const char *)LastError,
        nNumberOfBytesToLockHigha);
  }
  result = 0;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      v9 = wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x68A,
             (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
             v4);
      result = (unsigned int)Vml::VmlStgResultFromHResult((Vml *)v9, v10);
      continue;
    }
    break;
  }
  return result;
}

// ==================== 0x180023ea0: Vml::VmComFileStream::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall Vml::VmComFileStream::QueryInterface(Vml::VmComFileStream *this, const _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  Vml::VmComFileStream *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (Vml::VmComFileStream *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return Vml::VmComFileStream::InnerQueryInterface(v4, a2, a3);
}

// ==================== 0x180024270: Vml::VmComFileStream::Read(void *,ulong,ulong *) ====================
__int64 __fastcall Vml::VmComFileStream::Read(Vml::VmComFileStream *this, void *a2, DWORD a3, unsigned int *a4)
{
  unsigned int v7; // ebx
  const char *v8; // r9
  DWORD LastError; // eax
  unsigned int v10; // r8d
  DWORD v11; // eax
  __int64 result; // rax
  unsigned int v13; // eax
  int v14; // edx
  int lpOverlapped; // [rsp+20h] [rbp-68h]
  unsigned int lpOverlappeda; // [rsp+20h] [rbp-68h]
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-58h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v7 = 0;
  if ( a4 != nullptr )
    *a4 = 0;
  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4FD,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
      (const char *)0x80004003LL,
      lpOverlapped);
  NumberOfBytesRead = a3;
  Overlapped.Internal = 0;
  Overlapped.InternalHigh = 0;
  Overlapped.hEvent = nullptr;
  Overlapped.Pointer = *((PVOID *)this + 2);
  if ( ReadFile(*((HANDLE *)this + 1), a2, a3, &NumberOfBytesRead, &Overlapped) || (LastError = GetLastError()) == 997 )
  {
    v11 = NumberOfBytesRead;
  }
  else
  {
    if ( LastError != 38 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x3D3, v10, (const char *)LastError, lpOverlappeda);
    v11 = 0;
  }
  *((_QWORD *)this + 2) += v11;
  if ( a4 != nullptr )
    *a4 = v11;
  LOBYTE(v7) = v11 != a3;
  result = v7;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      v13 = wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x510,
              (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
              v8);
      NumberOfBytesRead = Vml::VmlStgResultFromHResult((Vml *)v13, v14);
      result = NumberOfBytesRead;
      continue;
    }
    break;
  }
  return result;
}

// ==================== 0x180025bc0: Vml::VmComFileStream::Release(void) ====================
unsigned int __fastcall Vml::VmComFileStream::Release(Vml::VmComFileStream *this)
{
  _QWORD *v1; // rdx
  __int64 v2; // rcx
  Vml::VmSharableObject *v3; // rcx

  v1 = (_QWORD *)((char *)this - 24);
  v2 = *((_QWORD *)this - 1);
  if ( v2 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (Vml::VmSharableObject *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8);
  if ( (*((_QWORD *)v3 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v3);
  else
    return (*(unsigned int (__fastcall **)(_QWORD *))(*v1 + 40LL))(v1);
}

// ==================== 0x180025c10: Vml::VmComFileStream::Revert(void) ====================
__int64 __fastcall Vml::VmComFileStream::Revert(Vml::VmComFileStream *this)
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(32771) != 0 )
    VmlDebugTrace(
      32771,
      L"%hs(%u) : call to unimplemented method %hs\n",
      "onecore\\vm\\common\\vml\\VmComStorage.h",
      1610,
      "Vml::VmComFileStream::Revert");
  return 2147680510LL;
}

// ==================== 0x180025c60: Vml::VmComFileStream::Seek(_LARGE_INTEGER,ulong,_ULARGE_INTEGER *) ====================
__int64 __fastcall Vml::VmComFileStream::Seek(HANDLE *this, _LARGE_INTEGER a2, int a3, _ULARGE_INTEGER *a4)
{
  int v8; // edx
  const char *v9; // r9
  union _LARGE_INTEGER v10; // rcx
  _LARGE_INTEGER v12; // rcx
  __int64 result; // rax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  int v18; // edx
  union _LARGE_INTEGER FileSize; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  FileSize.QuadPart = 0;
  if ( !GetFileSizeEx(*(this + 1), &FileSize) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x55C,
      (unsigned int)"onecore\\vm\\common\\vml\\VmFiles.h",
      v9);
  v10.QuadPart = (LONGLONG)*(this + 2);
  if ( a3 != 0 )
  {
    if ( a3 != 1 )
    {
      if ( a3 != 2 )
      {
        v14 = wil::verify_hresult<long>((wil *)0x80030057LL, v8);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x5A1,
          (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
          (const char *)v14,
          FileSize.LowPart);
      }
      v10 = FileSize;
    }
    if ( a2.QuadPart >= 0 )
    {
      if ( ~v10.QuadPart < (unsigned __int64)a2.QuadPart )
      {
        v16 = wil::verify_hresult<long>((wil *)0x80030019LL, v8);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x59A,
          (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
          (const char *)v16,
          FileSize.LowPart);
      }
    }
    else if ( -a2.QuadPart > (unsigned __int64)v10.QuadPart )
    {
      v15 = wil::verify_hresult<long>((wil *)0x80030019LL, v8);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x592,
        (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
        (const char *)v15,
        FileSize.LowPart);
    }
    v12.QuadPart = a2.QuadPart + v10.QuadPart;
  }
  else
  {
    v12 = a2;
  }
  *(this + 2) = (HANDLE)v12.QuadPart;
  if ( a4 != nullptr )
    *a4 = (_ULARGE_INTEGER)v12.QuadPart;
  result = 0;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      v17 = wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x5AE,
              (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
              v9);
      FileSize.LowPart = Vml::VmlStgResultFromHResult((Vml *)v17, v18);
      result = FileSize.LowPart;
      continue;
    }
    break;
  }
  return result;
}

// ==================== 0x180025ee0: Vml::VmComFileStream::SetSize(_ULARGE_INTEGER) ====================
__int64 __fastcall Vml::VmComFileStream::SetSize(HANDLE *this, _ULARGE_INTEGER a2)
{
  const char *v4; // r9
  const char *v5; // r9
  const char *v6; // r9
  __int64 result; // rax
  unsigned int v8; // eax
  int v9; // edx
  union _LARGE_INTEGER NewFilePointer; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  NewFilePointer.QuadPart = 0;
  if ( !SetFilePointerEx(*(this + 1), 0, &NewFilePointer, 1u) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x58F,
      (unsigned int)"onecore\\vm\\common\\vml\\VmFiles.h",
      v4);
  if ( a2.QuadPart != NewFilePointer.QuadPart && !SetFilePointerEx(*(this + 1), (LARGE_INTEGER)a2.QuadPart, nullptr, 0) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x5B4,
      (unsigned int)"onecore\\vm\\common\\vml\\VmFiles.h",
      v5);
  if ( !SetEndOfFile(*(this + 1)) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x574,
      (unsigned int)"onecore\\vm\\common\\vml\\VmFiles.h",
      v6);
  if ( a2.QuadPart != NewFilePointer.QuadPart && !SetFilePointerEx(*(this + 1), NewFilePointer, nullptr, 0) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x5B4,
      (unsigned int)"onecore\\vm\\common\\vml\\VmFiles.h",
      v6);
  result = 0;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      v8 = wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x5DF,
             (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
             v6);
      NewFilePointer.LowPart = Vml::VmlStgResultFromHResult((Vml *)v8, v9);
      result = NewFilePointer.LowPart;
      continue;
    }
    break;
  }
  return result;
}

// ==================== 0x180026350: Vml::VmComFileStream::Stat(tagSTATSTG *,ulong) ====================
__int64 __fastcall Vml::VmComFileStream::Stat(HANDLE *this, union _LARGE_INTEGER *a2, char a3)
{
  int v6; // edx
  const char *v7; // r9
  int v8; // edx
  const char *v9; // r9
  union _LARGE_INTEGER v10; // rax
  __int64 result; // rax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  int v16; // edx
  union _LARGE_INTEGER FileSize; // [rsp+20h] [rbp-48h] BYREF
  __int128 FileInformation; // [rsp+28h] [rbp-40h] BYREF
  __int128 v19; // [rsp+38h] [rbp-30h]
  __int64 v20; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  FileInformation = 0;
  v19 = 0;
  v20 = 0;
  FileSize.QuadPart = 0;
  if ( a2 == nullptr )
  {
    v12 = wil::verify_hresult<long>((wil *)0x80030009LL, 0);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6EA,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
      (const char *)v12,
      FileSize.LowPart);
  }
  memset_0(a2, 0, 0x50u);
  if ( (a3 & 1) == 0 )
  {
    v13 = wil::verify_hresult<long>((wil *)0x800300FFLL, v6);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6F1,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
      (const char *)v13,
      FileSize.LowPart);
  }
  if ( !GetFileInformationByHandleEx(*(this + 1), FileBasicInfo, &FileInformation, 0x28u) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x6F4,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
      v7);
  if ( !GetFileSizeEx(*(this + 1), &FileSize) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x6F6,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
      v9);
  v10 = FileSize;
  if ( FileSize.QuadPart < 0 )
  {
    v14 = wil::verify_hresult<long>((wil *)0x800300FDLL, v8);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6FA,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
      (const char *)v14,
      FileSize.LowPart);
  }
  a2[1].LowPart = 2;
  a2[2] = v10;
  a2[3].QuadPart = v19;
  *(_OWORD *)&a2[4].LowPart = FileInformation;
  a2[6].LowPart = *((_DWORD *)this + 6);
  result = 0;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      v15 = wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x706,
              (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
              v9);
      FileSize.LowPart = Vml::VmlStgResultFromHResult((Vml *)v15, v16);
      result = FileSize.LowPart;
      continue;
    }
    break;
  }
  return result;
}

// ==================== 0x180026c40: Vml::VmComFileStream::UnlockRegion(_ULARGE_INTEGER,_ULARGE_INTEGER,ulong) ====================
__int64 __fastcall Vml::VmComFileStream::UnlockRegion(HANDLE *this, _ULARGE_INTEGER a2, _ULARGE_INTEGER a3, int a4)
{
  const char *v4; // r9
  DWORD LastError; // eax
  unsigned int v6; // r8d
  __int64 result; // rax
  unsigned int v8; // eax
  unsigned int v9; // eax
  int v10; // edx
  int lpOverlapped; // [rsp+20h] [rbp-48h]
  unsigned int lpOverlappeda; // [rsp+20h] [rbp-48h]
  struct _OVERLAPPED Overlapped; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( ((a4 - 2) & 0xFFFFFFFD) != 0 )
  {
    v8 = wil::verify_hresult<long>((wil *)0x80030001LL, a2.LowPart);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6BE,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
      (const char *)v8,
      lpOverlapped);
  }
  Overlapped.Internal = 0;
  Overlapped.InternalHigh = 0;
  Overlapped.hEvent = nullptr;
  Overlapped.Pointer = (PVOID)a2.QuadPart;
  if ( !UnlockFileEx(*(this + 1), 0, a3.LowPart, a3.HighPart, &Overlapped) )
  {
    LastError = GetLastError();
    if ( LastError != 997 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x49E, v6, (const char *)LastError, lpOverlappeda);
  }
  result = 0;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      v9 = wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x6C5,
             (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
             v4);
      result = (unsigned int)Vml::VmlStgResultFromHResult((Vml *)v9, v10);
      continue;
    }
    break;
  }
  return result;
}

// ==================== 0x180027e60: Vml::VmComFileStream::Write(void const *,ulong,ulong *) ====================
__int64 __fastcall Vml::VmComFileStream::Write(Vml::VmComFileStream *this, const void *a2, DWORD a3, unsigned int *a4)
{
  DWORD LastError; // eax
  unsigned int v7; // r8d
  const char *v8; // r9
  DWORD v9; // ecx
  __int64 result; // rax
  unsigned int v11; // eax
  int lpOverlapped; // [rsp+20h] [rbp-58h]
  unsigned int lpOverlappeda; // [rsp+20h] [rbp-58h]
  DWORD NumberOfBytesWritten; // [rsp+30h] [rbp-48h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( a4 != nullptr )
    *a4 = 0;
  if ( a2 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x546,
      (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
      (const char *)0x80004003LL,
      lpOverlapped);
  NumberOfBytesWritten = a3;
  Overlapped.Internal = 0;
  Overlapped.InternalHigh = 0;
  Overlapped.hEvent = nullptr;
  Overlapped.Pointer = *((PVOID *)this + 2);
  if ( WriteFile(*((HANDLE *)this + 1), a2, a3, &NumberOfBytesWritten, &Overlapped) )
  {
    if ( !GetOverlappedResult(*((HANDLE *)this + 1), &Overlapped, &NumberOfBytesWritten, false) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x9DA,
        (unsigned int)"onecore\\vm\\common\\vml\\VmFiles.h",
        v8);
  }
  else
  {
    LastError = GetLastError();
    if ( LastError != 997 )
      wil::details::in1diag3::Throw_Win32(retaddr, (void *)0x9CF, v7, (const char *)LastError, lpOverlappeda);
  }
  v9 = NumberOfBytesWritten;
  *((_QWORD *)this + 2) += NumberOfBytesWritten;
  if ( a4 != nullptr )
    *a4 = v9;
  result = 0;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      v11 = wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x559,
              (unsigned int)"onecore\\vm\\common\\vml\\VmComStorage.h",
              v8);
      NumberOfBytesWritten = Vml::VmlStgResultFromHResult((Vml *)v11);
      result = NumberOfBytesWritten;
      continue;
    }
    break;
  }
  return result;
}


// Binary: VmComputeAgent.exe
// Group:  SocketTransport.c
// Functions: 12

// ==================== 0x14005f084: SocketTransport::SocketTransport(void) ====================
// Hidden C++ exception states: #wind=6
SocketTransport *__fastcall SocketTransport::SocketTransport(SocketTransport *this)
{
  _QWORD *v2; // rax

  *(_QWORD *)this = &SocketTransport::`vftable';
  *((_DWORD *)this + 2) = 3;
  *((_BYTE *)this + 12) = 0;
  inet_pton(2, "127.0.0.1", (char *)this + 16);
  *((_WORD *)this + 10) = 27015;
  *((_DWORD *)this + 6) = 4;
  *((_BYTE *)this + 28) = 0;
  inet_pton(23, "::1", (char *)this + 32);
  *((_WORD *)this + 24) = 27015;
  *((_DWORD *)this + 13) = 2;
  *((_BYTE *)this + 56) = 0;
  *(_OWORD *)((char *)this + 60) = *(_OWORD *)&Resource::Common::RequestType_EnumData_RemovedInVersion;
  *(_OWORD *)((char *)this + 76) = *(_OWORD *)&Resource::Common::RequestType_EnumData_RemovedInVersion;
  *((_BYTE *)this + 92) = 0;
  *(_QWORD *)((char *)this + 100) = 0;
  *((_WORD *)this + 54) = 0;
  *((_BYTE *)this + 110) = 0;
  *((_QWORD *)this + 14) = -1;
  *((_QWORD *)this + 15) = -1;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 23) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_DWORD *)this + 52) = 0;
  InitializeSRWLock((PSRWLOCK)this + 25);
  InitializeConditionVariable((PCONDITION_VARIABLE)this + 27);
  *((_QWORD *)this + 28) = 0;
  *((_BYTE *)this + 232) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 0;
  v2 = operator new(0x38u);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *((_QWORD *)this + 30) = v2;
  *((_QWORD *)this + 32) = &HyperVTransportConnectedPeer::`vftable';
  *((_DWORD *)this + 66) = 2;
  *((_QWORD *)this + 38) = &TcpTransportConnectedPeer::`vftable';
  *((_DWORD *)this + 78) = 3;
  *((_QWORD *)this + 41) = &Tcp6TransportConnectedPeer::`vftable';
  *((_DWORD *)this + 84) = 4;
  *((_QWORD *)this + 46) = 0;
  *((_QWORD *)this + 47) = 0;
  *((_BYTE *)this + 384) = 0;
  return this;
}

// ==================== 0x14005f54c: SocketTransport::~SocketTransport(void) ====================
void __fastcall SocketTransport::~SocketTransport(SocketTransport *this)
{
  char *v2; // rcx
  unsigned __int64 v3; // rdx
  char *v4; // r8
  char *v5; // rcx
  struct _TP_IO *v6; // rcx
  struct _TP_IO *v7; // rcx
  SOCKET v8; // rcx
  SOCKET v9; // rcx

  *(_QWORD *)this = &SocketTransport::`vftable';
  SocketTransport::Close(this);
  if ( *((_BYTE *)this + 384) != 0 )
    WSACleanup();
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::shared_ptr<CExec::ProcessTracker>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned long const,std::shared_ptr<CExec::ProcessTracker>>,void *>>>(
    (SocketTransport *)((char *)this + 240),
    (SocketTransport *)((char *)this + 240),
    *(struct std::_Tree_node<struct std::pair<unsigned long const, class std::shared_ptr<struct CExec::ProcessTracker>>, void *> **)(*((_QWORD *)this + 30) + 8LL));
  operator delete(*((void **)this + 30), 0x38u);
  v2 = *((char **)this + 19);
  if ( v2 != nullptr )
  {
    v3 = *((_QWORD *)this + 21) - (_QWORD)v2;
    if ( v3 >= 0x1000 )
    {
      v4 = *((char **)v2 - 1);
      v3 += 39LL;
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v5, v3);
        __debugbreak();
      }
      v2 = v4;
    }
    operator delete(v2, v3);
    *((_QWORD *)this + 19) = 0;
    *((_QWORD *)this + 20) = 0;
    *((_QWORD *)this + 21) = 0;
  }
  v6 = *((struct _TP_IO **)this + 17);
  if ( v6 != nullptr )
    CloseThreadpoolIo(v6);
  v7 = *((struct _TP_IO **)this + 16);
  if ( v7 != nullptr )
    CloseThreadpoolIo(v7);
  v8 = *((_QWORD *)this + 15);
  if ( v8 != -1 )
    closesocket(v8);
  v9 = *((_QWORD *)this + 14);
  if ( v9 != -1 )
    closesocket(v9);
  *(_QWORD *)this = &Transport::`vftable';
}

// ==================== 0x14005fb70: SocketTransport::Close(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SocketTransport::Close(SocketTransport *this)
{
  bool v2; // r8
  char v3; // bl
  int v4; // edx
  void *v5; // rcx
  SOCKET v6; // r14
  DWORD LastError; // ebx
  struct _TP_IO *v8; // rcx
  struct _TP_IO *v9; // r14
  DWORD v10; // ebx
  struct _TP_IO *v11; // r14
  DWORD v12; // ebx
  SOCKET v13; // r14
  DWORD v14; // ebx
  SocketTransport *v15; // [rsp+28h] [rbp-E0h] BYREF
  PipeTransport *v16; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v17[42]; // [rsp+38h] [rbp-D0h] BYREF

  memset_0(v17, 0, sizeof(v17));
  v15 = this;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 256, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
    "SocketTransport_Close",
    v2);
  v17[0] = &ComputeService::Diagnostics::TraceProvider::SocketTransport_Close::`vftable';
  ComputeService::Diagnostics::TraceProvider::SocketTransport_Close::StartActivity<SocketTransport *>(
    (ComputeService::Diagnostics::TraceProvider::SocketTransport_Close *)v17,
    &v15);
  v3 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 25);
  *((_DWORD *)this + 52) = GetCurrentThreadId();
  if ( *((_DWORD *)this + 57) != 9 )
  {
    v3 = 1;
    *((_DWORD *)this + 57) = 9;
    while ( *((_DWORD *)this + 56) != 0 )
    {
      *((_DWORD *)this + 52) = 0;
      SleepConditionVariableSRW((PCONDITION_VARIABLE)this + 27, (PSRWLOCK)this + 25, 0xFFFFFFFF, 0);
      *((_DWORD *)this + 52) = GetCurrentThreadId();
    }
    v16 = this;
    ComputeService::Diagnostics::TraceProvider::Transport_IoSummary<PipeTransport *,unsigned __int64 &,unsigned __int64 &>(
      &v16,
      (unsigned __int64 *)this + 47,
      (unsigned __int64 *)this + 46);
  }
  *((_DWORD *)this + 52) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 25);
  if ( v3 != 0 )
  {
    v5 = *((void **)this + 15);
    if ( v5 != (void *)-1LL )
    {
      if ( *((_QWORD *)this + 17) != 0 )
        CancelIoEx(v5, nullptr);
      v6 = *((_QWORD *)this + 15);
      if ( v6 != -1 )
      {
        LastError = GetLastError();
        closesocket(v6);
        SetLastError(LastError);
      }
      *((_QWORD *)this + 15) = -1;
    }
    v8 = *((struct _TP_IO **)this + 17);
    if ( v8 != nullptr )
    {
      WaitForThreadpoolIoCallbacks(v8, false);
      v9 = *((struct _TP_IO **)this + 17);
      if ( v9 != nullptr )
      {
        v10 = GetLastError();
        CloseThreadpoolIo(v9);
        SetLastError(v10);
      }
      *((_QWORD *)this + 17) = 0;
    }
    if ( *((_QWORD *)this + 16) != 0 )
    {
      CancelIoEx(*((HANDLE *)this + 14), nullptr);
      WaitForThreadpoolIoCallbacks(*((PTP_IO *)this + 16), false);
      v11 = *((struct _TP_IO **)this + 16);
      if ( v11 != nullptr )
      {
        v12 = GetLastError();
        CloseThreadpoolIo(v11);
        SetLastError(v12);
      }
      *((_QWORD *)this + 16) = 0;
    }
    v13 = *((_QWORD *)this + 14);
    if ( v13 != -1 )
    {
      v14 = GetLastError();
      closesocket(v13);
      SetLastError(v14);
    }
    *((_QWORD *)this + 14) = -1;
    AcquireSRWLockExclusive((PSRWLOCK)this + 25);
    *((_DWORD *)this + 52) = GetCurrentThreadId();
    if ( *((_BYTE *)this + 232) != 0 )
    {
      *((_DWORD *)this + 57) = 3;
      *((_BYTE *)this + 110) = 0;
      *((_BYTE *)this + 109) = 0;
    }
    *((_DWORD *)this + 52) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 25);
  }
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 256, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
    v4);
  v17[0] = &ComputeService::Diagnostics::TraceProvider::SocketTransport_Close::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 256, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 256, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
}

// ==================== 0x14005fea0: SocketTransport::Configure(TransportConfig *) ====================
// Hidden C++ exception states: #wind=3
void __fastcall SocketTransport::Configure(SocketTransport *this, struct TransportConfig *a2)
{
  int v4; // eax
  int v5; // eax
  size_t v6; // rdx
  unsigned int v7; // eax
  int v8; // r8d
  int v9; // ecx
  SOCKET v10; // rbx
  unsigned int v11; // eax
  unsigned int Error; // eax
  unsigned int v13; // eax
  unsigned int g; // [rsp+20h] [rbp-E0h]
  unsigned int ga; // [rsp+20h] [rbp-E0h]
  unsigned int gb; // [rsp+20h] [rbp-E0h]
  unsigned int gc; // [rsp+20h] [rbp-E0h]
  _QWORD v18[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v19; // [rsp+68h] [rbp-98h]
  int v21; // [rsp+78h] [rbp-88h] BYREF
  DWORD cbBytesReturned; // [rsp+7Ch] [rbp-84h] BYREF
  _DWORD vInBuffer[4]; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v24[4]; // [rsp+90h] [rbp-70h] BYREF
  struct WSAData WSAData; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  memset_0(&WSAData, 0, sizeof(WSAData));
  vInBuffer[0] = -1254720015;
  vInBuffer[1] = 298830764;
  vInBuffer[2] = -2147431787;
  vInBuffer[3] = -1834923937;
  v24[0] = 631375801;
  v24[1] = 1180753395;
  v24[2] = -445191794;
  v24[3] = 1040610444;
  cbBytesReturned = 0;
  v21 = 0;
  if ( *(_DWORD *)a2 == 2 )
  {
    *(_OWORD *)((char *)this + 52) = *(_OWORD *)a2;
    *(_OWORD *)((char *)this + 68) = *((_OWORD *)a2 + 1);
    *(_QWORD *)((char *)this + 84) = *((_QWORD *)a2 + 4);
    *((_DWORD *)this + 23) = *((_DWORD *)a2 + 10);
    *((_DWORD *)this + 25) = 34;
    *((_DWORD *)this + 26) = 1;
  }
  else
  {
    if ( *(_DWORD *)a2 == 3 )
    {
      *(__m128i *)((char *)this + 8) = *(__m128i *)a2;
      *((_DWORD *)this + 25) = 2;
    }
    else
    {
      if ( *(_DWORD *)a2 != 4 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xC6,
          (unsigned int)"onecore\\vm\\compute\\common\\transport\\sockettransport.cpp",
          (const char *)0x57,
          g);
      *(_OWORD *)((char *)this + 24) = *(_OWORD *)a2;
      *((_QWORD *)this + 5) = *((_QWORD *)a2 + 2);
      *((_DWORD *)this + 12) = *((_DWORD *)a2 + 6);
      *((_DWORD *)this + 25) = 23;
    }
    *((_DWORD *)this + 26) = 6;
  }
  *((_DWORD *)this + 24) = *(_DWORD *)a2;
  *((_BYTE *)this + 108) = *((_BYTE *)a2 + 4);
  AcquireSRWLockExclusive((PSRWLOCK)this + 25);
  *((_DWORD *)this + 52) = GetCurrentThreadId();
  v4 = *((_DWORD *)this + 57);
  v21 = v4;
  if ( v4 != 0 )
  {
    if ( v4 != 2 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xE2,
        (unsigned int)"onecore\\vm\\compute\\common\\transport\\sockettransport.cpp",
        (const char *)0x139F,
        g);
    *((_BYTE *)this + 232) = 1;
    v5 = 3;
  }
  else
  {
    v5 = 1;
  }
  *((_DWORD *)this + 57) = v5;
  *((_DWORD *)this + 52) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 25);
  v18[0] = this;
  v18[1] = &v21;
  v19 = 256;
  if ( *((_DWORD *)this + 25) == 34 )
  {
    *((_DWORD *)this + 44) = 52;
    v6 = 104;
  }
  else if ( *((_DWORD *)this + 25) == 2 )
  {
    *((_DWORD *)this + 44) = 32;
    v6 = 64;
  }
  else
  {
    *((_DWORD *)this + 44) = 44;
    v6 = 88;
  }
  std::vector<unsigned char>::resize((SocketTransport *)((char *)this + 152), v6);
  v7 = WSAStartup(0x202u, &WSAData);
  if ( v7 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x105,
      (unsigned int)"onecore\\vm\\compute\\common\\transport\\sockettransport.cpp",
      (const char *)v7,
      g);
  *((_BYTE *)this + 384) = 1;
  if ( *((_DWORD *)this + 25) == 34 )
  {
    v8 = 1;
    v9 = 34;
  }
  else
  {
    v8 = 6;
    v9 = 2;
    if ( *((_DWORD *)this + 25) != 2 )
      v9 = 23;
  }
  v10 = WSASocketW(v9, 1, v8, nullptr, 0, 0);
  if ( v10 == -1 )
  {
    Error = WSAGetLastError();
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x11B,
      (unsigned int)"onecore\\vm\\compute\\common\\transport\\sockettransport.cpp",
      (const char *)Error,
      ga);
  }
  if ( WSAIoctl(v10, 0xC8000006, vInBuffer, 0x10u, (char *)this + 184, 8u, &cbBytesReturned, nullptr, nullptr) != 0 )
  {
    v13 = WSAGetLastError();
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x128,
      (unsigned int)"onecore\\vm\\compute\\common\\transport\\sockettransport.cpp",
      (const char *)v13,
      gb);
  }
  if ( WSAIoctl(v10, 0xC8000006, v24, 0x10u, (char *)this + 192, 8u, &cbBytesReturned, nullptr, nullptr) != 0 )
  {
    v11 = WSAGetLastError();
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x135,
      (unsigned int)"onecore\\vm\\compute\\common\\transport\\sockettransport.cpp",
      (const char *)v11,
      gc);
  }
  HIBYTE(v19) = 0;
  wil::details::ScopeExitFnGuard<<lambda_f7ca47784f5b5f848b74f9c6192a0e9e> >::operator()(v18);
  closesocket(v10);
}

// ==================== 0x1400602e0: SocketTransport::ConnectedPeer(void) ====================
// Hidden C++ exception states: #wind=1
RTL_SRWLOCK *__fastcall SocketTransport::ConnectedPeer(RTL_SRWLOCK *this)
{
  char *v2; // rdi
  RTL_SRWLOCK *result; // rax
  unsigned int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)(this + 25);
  AcquireSRWLockExclusive(this + 25);
  *((_DWORD *)v2 + 2) = GetCurrentThreadId();
  if ( *((_DWORD *)this + 57) != 6 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x4FB,
      (unsigned int)"onecore\\vm\\compute\\common\\transport\\sockettransport.cpp",
      (const char *)0x139F,
      v4);
  *((_DWORD *)v2 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v2);
  if ( *((_DWORD *)this + 24) == 2 )
    return this + 32;
  result = this + 41;
  if ( *((_DWORD *)this + 24) == 3 )
    return this + 38;
  return result;
}

// ==================== 0x140060610: SocketTransport::Disconnect(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall SocketTransport::Disconnect(SocketTransport *this)
{
  bool v2; // r8
  bool v3; // r14
  unsigned int Error; // eax
  unsigned int v5; // r8d
  char v7; // si
  bool v8[8]; // [rsp+28h] [rbp-E0h] BYREF
  SocketTransport *v9; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v10[42]; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  memset_0(v10, 0, sizeof(v10));
  v9 = this;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 256, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "SocketTransport_Disconnect",
    v2);
  v10[0] = &ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect::`vftable';
  ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect::StartActivity<SocketTransport *>(
    (ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect *)v10,
    &v9);
  v3 = false;
  v8[0] = false;
  AcquireSRWLockExclusive((PSRWLOCK)this + 25);
  *((_DWORD *)this + 52) = GetCurrentThreadId();
  if ( *((_DWORD *)this + 57) == 6 )
  {
    *((_DWORD *)this + 57) = 7;
    ++*((_DWORD *)this + 56);
    *((_DWORD *)this + 52) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 25);
    ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect::SocketTransport_DisconnectShutdown((ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect *)v10);
    if ( shutdown(*((_QWORD *)this + 15), 1) != 0 )
    {
      Error = WSAGetLastError();
      wil::details::in1diag3::Log_Win32(retaddr, (void *)0x482, v5, (const char *)Error, *(unsigned int *)v8);
    }
    AcquireSRWLockExclusive((PSRWLOCK)this + 25);
    *((_DWORD *)this + 52) = GetCurrentThreadId();
    if ( (*((_DWORD *)this + 56))-- == 1 )
      WakeAllConditionVariable((PCONDITION_VARIABLE)this + 27);
  }
  if ( *((_BYTE *)this + 109) != 0 )
  {
    v7 = *((_BYTE *)this + 110);
    *((_BYTE *)this + 110) = 1;
    v3 = v7 == 0;
    v8[0] = v7 == 0;
  }
  *((_DWORD *)this + 52) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 25);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD, SocketTransport *))(**((_QWORD **)this + 18) + 24LL))(*((_QWORD *)this + 18), this);
  v9 = this;
  ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect::Stop<SocketTransport *,bool &>(
    (ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect *)v10,
    &v9,
    v8);
  v10[0] = &ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 256, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 256, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
}

// ==================== 0x14006082c: SocketTransport::GracefulDisconnect(void) ====================
void __fastcall SocketTransport::GracefulDisconnect(RTL_SRWLOCK *this)
{
  char *v1; // rdi
  int v3; // ebx

  v1 = (char *)(this + 25);
  AcquireSRWLockExclusive(this + 25);
  *((_DWORD *)v1 + 2) = GetCurrentThreadId();
  v3 = *((_DWORD *)this + 57);
  *((_DWORD *)v1 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v1);
  if ( v3 != 8 )
    (*((void (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 5))(this);
}

// ==================== 0x140061320: SocketTransport::IoCompletionCallback(_TP_CALLBACK_INSTANCE *,void *,void *,ulong,unsigned __int64,_TP_IO *) ====================
// Hidden C++ exception states: #wind=4
void __fastcall SocketTransport::IoCompletionCallback(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PVOID *Overlapped,
        ULONG IoResult,
        ULONG_PTR NumberOfBytesTransferred,
        PTP_IO Io)
{
  ULONG v6; // r14d
  const TransportIoContextType *v9; // r13
  bool v10; // r15
  bool v11; // r8
  const char *v12; // r9
  int v13; // edx
  struct std::shared_ptr<class TransportIoContext> *v14; // rax
  volatile signed __int32 *v15; // rbx
  PVOID Ptr; // rcx
  void (__fastcall *v17)(PVOID, RTL_SRWLOCK *, __m128i *); // rax
  struct std::shared_ptr<class TransportIoContext> *v18; // rax
  volatile signed __int32 *v19; // rbx
  struct std::shared_ptr<class TransportIoContext> *v20; // rax
  volatile signed __int32 *v21; // rbx
  const char *v22; // r9
  volatile signed __int32 *v23; // rbx
  _BYTE v24[8]; // [rsp+38h] [rbp-1E0h] BYREF
  volatile signed __int32 *v25; // [rsp+40h] [rbp-1D8h]
  _BYTE v26[8]; // [rsp+48h] [rbp-1D0h] BYREF
  volatile signed __int32 *v27; // [rsp+50h] [rbp-1C8h]
  _BYTE v28[8]; // [rsp+58h] [rbp-1C0h] BYREF
  volatile signed __int32 *v29; // [rsp+60h] [rbp-1B8h]
  struct TransportIoContext *v30; // [rsp+68h] [rbp-1B0h] BYREF
  SocketTransport *v31; // [rsp+70h] [rbp-1A8h] BYREF
  unsigned int v32; // [rsp+78h] [rbp-1A0h] BYREF
  __m128i v33; // [rsp+80h] [rbp-198h] BYREF
  _QWORD v34[42]; // [rsp+90h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v6 = IoResult;
  v32 = IoResult;
  v31 = (SocketTransport *)Context;
  v9 = (const TransportIoContextType *)(Overlapped - 11);
  v30 = (struct TransportIoContext *)(Overlapped - 11);
  v33 = 0;
  v10 = false;
  memset_0(v34, 0, sizeof(v34));
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v34,
    "SocketTransport_IoComplete",
    v11);
  try
  {
    v34[0] = &ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete::`vftable';
    ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete::StartActivity<SocketTransport const * &,TransportIoContext const * &,enum TransportIoContextType const &,unsigned long const &,unsigned long const &>(
      (ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete *)v34,
      &v31,
      &v30,
      v9 + 4,
      &v32,
      (const unsigned int *)&NumberOfBytesTransferred);
    if ( *(Overlapped - 1) != Context )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x5BF,
        (unsigned int)"onecore\\vm\\compute\\common\\transport\\sockettransport.cpp",
        v12);
    *((_DWORD *)Overlapped - 10) = v6;
    v13 = NumberOfBytesTransferred;
    *((_DWORD *)Overlapped - 11) = NumberOfBytesTransferred;
    switch ( *((_DWORD *)Overlapped - 18) )
    {
      case 1:
        AcquireSRWLockExclusive(Context + 25);
        LODWORD(Context[26].Ptr) = GetCurrentThreadId();
        v20 = (struct std::shared_ptr<class TransportIoContext> *)SocketTransport::MapRemove(Context, v28, v9);
        std::shared_ptr<TransportIoContext>::operator=((std::shared_ptr<class TransportIoContext> *)&v33, v20);
        v21 = v29;
        if ( v29 != nullptr )
        {
          if ( _InterlockedExchangeAdd(v29 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v21)(v21);
            if ( _InterlockedExchangeAdd(v21 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 8LL))(v21);
          }
          v6 = v32;
        }
        SocketTransport::ProcessConnectCompletion((SocketTransport *)Context, v6);
        LODWORD(Context[26].Ptr) = 0;
        ReleaseSRWLockExclusive(Context + 25);
        (**(void (__fastcall ***)(PVOID, RTL_SRWLOCK *, __m128i *))Context[18].Ptr)(Context[18].Ptr, Context, &v33);
        goto LABEL_25;
      case 2:
        AcquireSRWLockExclusive(Context + 25);
        LODWORD(Context[26].Ptr) = GetCurrentThreadId();
        v18 = (struct std::shared_ptr<class TransportIoContext> *)SocketTransport::MapRemove(Context, v26, v9);
        std::shared_ptr<TransportIoContext>::operator=((std::shared_ptr<class TransportIoContext> *)&v33, v18);
        v19 = v27;
        if ( v27 != nullptr && _InterlockedExchangeAdd(v27 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v19)(v19);
          if ( _InterlockedExchangeAdd(v19 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
        }
        Context[47].Ptr = (char *)Context[47].Ptr + NumberOfBytesTransferred;
        LODWORD(Context[26].Ptr) = 0;
        ReleaseSRWLockExclusive(Context + 25);
        Ptr = Context[18].Ptr;
        v17 = *(void (__fastcall **)(PVOID, RTL_SRWLOCK *, __m128i *))(*(_QWORD *)Ptr + 8LL);
        break;
      case 3:
        if ( v6 == 0 )
          v10 = v13 == 0;
        AcquireSRWLockExclusive(Context + 25);
        LODWORD(Context[26].Ptr) = GetCurrentThreadId();
        v14 = (struct std::shared_ptr<class TransportIoContext> *)SocketTransport::MapRemove(Context, v24, v9);
        std::shared_ptr<TransportIoContext>::operator=((std::shared_ptr<class TransportIoContext> *)&v33, v14);
        v15 = v25;
        if ( v25 != nullptr && _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
          if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
        }
        Context[46].Ptr = (char *)Context[46].Ptr + NumberOfBytesTransferred;
        LODWORD(Context[26].Ptr) = 0;
        ReleaseSRWLockExclusive(Context + 25);
        Ptr = Context[18].Ptr;
        v17 = *(void (__fastcall **)(PVOID, RTL_SRWLOCK *, __m128i *))(*(_QWORD *)Ptr + 16LL);
        break;
      default:
LABEL_25:
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v34,
          v13);
        v34[0] = &ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete::`vftable';
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v34);
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v34);
        goto LABEL_34;
    }
    v17(Ptr, Context, &v33);
    goto LABEL_25;
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0x60A,
      (unsigned int)"onecore\\vm\\compute\\common\\transport\\sockettransport.cpp",
      v22);
  }
LABEL_34:
  if ( v10 )
    SocketTransport::GracefulDisconnect(Context);
  v23 = (volatile signed __int32 *)v33.m128i_i64[1];
  if ( v33.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v33.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v23)(v23);
    if ( _InterlockedExchangeAdd(v23 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 8LL))(v23);
  }
}

// ==================== 0x140061874: SocketTransport::MapRemove(TransportIoContext *) ====================
_QWORD *__fastcall SocketTransport::MapRemove(__int64 a1, _QWORD *a2, unsigned __int64 a3)
{
  const char *v4; // r9
  __int64 *v5; // rcx
  __int64 *v6; // rdx
  __int64 *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (const char *)(a1 + 240);
  v5 = *(__int64 **)(a1 + 240);
  v6 = v5;
  v7 = (__int64 *)v5[1];
  while ( *((_BYTE *)v7 + 25) == 0 )
  {
    if ( v7[4] >= a3 )
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( *((_BYTE *)v6 + 25) != 0 || a3 < v6[4] || v6 == v5 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x701,
      (unsigned int)"onecore\\vm\\compute\\common\\transport\\sockettransport.cpp",
      v4);
  *a2 = 0;
  a2[1] = 0;
  v8 = v6[6];
  if ( v8 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  v9 = v6[5];
  *a2 = v9;
  a2[1] = v6[6];
  if ( *(_QWORD *)(v9 + 80) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x704,
      (unsigned int)"onecore\\vm\\compute\\common\\transport\\sockettransport.cpp",
      v4);
  *(_QWORD *)(v9 + 80) = 0;
  std::map<TransportIoContext *,std::shared_ptr<TransportIoContext>>::_Erase_unchecked(v4);
  return a2;
}

// ==================== 0x140061948: SocketTransport::MapRemoveAndComplete(TransportIoContext *) ====================
void __fastcall SocketTransport::MapRemoveAndComplete(RTL_CONDITION_VARIABLE *this, struct TransportIoContext *a2)
{
  struct TransportIoContext *v4; // [rsp+20h] [rbp-18h] BYREF

  *((_QWORD *)a2 + 10) = 0;
  v4 = a2;
  std::map<TransportIoContext *,std::shared_ptr<TransportIoContext>>::erase(
    (std::_Tree<class std::_Tmap_traits<class TransportIoContext *, class std::shared_ptr<class TransportIoContext>, struct std::less<class TransportIoContext *>, class std::allocator<struct std::pair<class TransportIoContext * const, class std::shared_ptr<class TransportIoContext>>>, 0>> *)(this + 30),
    &v4);
  if ( (*((_DWORD *)this + 56))-- == 1 )
    WakeAllConditionVariable(this + 27);
}

// ==================== 0x140061e1c: SocketTransport::ProcessConnectCompletion(ulong) ====================
// Hidden C++ exception states: #wind=2
void __fastcall SocketTransport::ProcessConnectCompletion(SocketTransport *this, int a2)
{
  enum SocketTransport::TransportState *v4; // rdi
  bool v5; // r8
  int v6; // edx
  const char *v7; // r9
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned int Error; // eax
  unsigned int v12; // r8d
  __int64 v13; // rdx
  unsigned int v14; // eax
  unsigned int v15; // r8d
  unsigned int optlen; // [rsp+20h] [rbp-E0h]
  unsigned int optlena; // [rsp+20h] [rbp-E0h]
  char v18[4]; // [rsp+30h] [rbp-D0h] BYREF
  char optval[8]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v20[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  *(_DWORD *)v18 = a2;
  v4 = (enum SocketTransport::TransportState *)((char *)this + 228);
  if ( *((_DWORD *)this + 57) != 9 )
    *v4 = a2 != 0 ? 8 : 6;
  memset_0(v20, 0, sizeof(v20));
  *(_QWORD *)optval = this;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 256, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v20,
    "SocketTransport_ProcessConnect",
    v5);
  v20[0] = &ComputeService::Diagnostics::TraceProvider::SocketTransport_ProcessConnect::`vftable';
  ComputeService::Diagnostics::TraceProvider::SocketTransport_ProcessConnect::StartActivity<SocketTransport *,unsigned long &,enum SocketTransport::TransportState &>(
    (ComputeService::Diagnostics::TraceProvider::SocketTransport_ProcessConnect *)v20,
    (SocketTransport **)optval,
    (unsigned int *)v18,
    v4);
  if ( a2 == 0 && *v4 != 9 )
  {
    if ( !SetFileCompletionNotificationModes(*((HANDLE *)this + 15), 1u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x63B,
        (unsigned int)"onecore\\vm\\compute\\common\\transport\\sockettransport.cpp",
        v7);
    v8 = *((_DWORD *)this + 24);
    if ( *((_BYTE *)this + 108) != 0 )
    {
      v9 = *((_QWORD *)this + 19);
      v10 = *((unsigned int *)this + 44);
      if ( v8 == 2 )
      {
        *((__m128i *)this + 17) = *(__m128i *)(v10 + v9 + 4);
        *((__m128i *)this + 18) = *(__m128i *)(v10 + v9 + 20);
      }
      else if ( v8 == 3 )
      {
        *((_DWORD *)this + 80) = *(_DWORD *)(v10 + v9 + 4);
        *((_WORD *)this + 162) = *(_WORD *)(v10 + v9 + 2);
      }
      else
      {
        *(__m128i *)((char *)this + 344) = *(__m128i *)(v10 + v9 + 8);
        *((_WORD *)this + 180) = *(_WORD *)(v10 + v9 + 2);
      }
      *(_QWORD *)optval = *((_QWORD *)this + 14);
      if ( setsockopt(*((_QWORD *)this + 15), 0xFFFF, 28683, optval, 8) == 0 )
        goto LABEL_22;
      Error = WSAGetLastError();
      v13 = 1638;
    }
    else
    {
      if ( v8 == 2 )
      {
        *((__m128i *)this + 17) = *(__m128i *)((char *)this + 60);
        *((__m128i *)this + 18) = *(__m128i *)((char *)this + 76);
      }
      else if ( v8 == 3 )
      {
        *((_DWORD *)this + 80) = *((_DWORD *)this + 4);
        *((_WORD *)this + 162) = *((_WORD *)this + 10);
      }
      else
      {
        *(__m128i *)((char *)this + 344) = *((__m128i *)this + 2);
        *((_WORD *)this + 180) = *((_WORD *)this + 24);
      }
      if ( setsockopt(*((_QWORD *)this + 15), 0xFFFF, 28688, nullptr, 0) == 0 )
        goto LABEL_22;
      Error = WSAGetLastError();
      v13 = 1675;
    }
    wil::details::in1diag3::Log_Win32(retaddr, (void *)v13, v12, (const char *)Error, optlen);
LABEL_22:
    if ( *((_DWORD *)this + 24) == 2 )
    {
      *(_DWORD *)v18 = 0;
      if ( setsockopt(*((_QWORD *)this + 15), 0xFFFF, 4097, v18, 4) != 0 )
      {
        v14 = WSAGetLastError();
        wil::details::in1diag3::Log_Win32(retaddr, (void *)0x69C, v15, (const char *)v14, optlena);
      }
    }
  }
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 256, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v20,
    v6);
  v20[0] = &ComputeService::Diagnostics::TraceProvider::SocketTransport_ProcessConnect::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 256, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 256, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
}

// ==================== 0x140062700: SocketTransport::SetCallbacks(TransportCallbacks *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SocketTransport::SetCallbacks(RTL_SRWLOCK *this, struct TransportCallbacks *a2)
{
  char *v4; // rdi
  int v5; // ecx
  int v6; // eax
  unsigned int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (char *)(this + 25);
  AcquireSRWLockExclusive(this + 25);
  *((_DWORD *)v4 + 2) = GetCurrentThreadId();
  v5 = *((_DWORD *)this + 57);
  if ( v5 != 0 )
  {
    if ( v5 != 1 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x162,
        (unsigned int)"onecore\\vm\\compute\\common\\transport\\sockettransport.cpp",
        (const char *)0x139F,
        v7);
    *((_BYTE *)this + 232) = 1;
    v6 = 3;
  }
  else
  {
    v6 = 2;
  }
  *((_DWORD *)this + 57) = v6;
  *((_DWORD *)v4 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v4);
  *((_QWORD *)this + 18) = a2;
}


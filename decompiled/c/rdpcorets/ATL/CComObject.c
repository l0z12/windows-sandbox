// Binary: rdpcorets.dll
// Group:  ATL/CComObject.c
// Functions: 52

// ==================== 0x18001cd70: ATL::CComObject<CUMRDPListenerInet>::Release(void) ====================
__int64 __fastcall ATL::CComObject<CUMRDPListenerInet>::Release(ATL::CComObject<CUMRDPListenerInet> *this)
{
  unsigned int v2; // edi
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = ATL::SafeDecrementReferenceMultiThread((volatile int *)this + 6);
  if ( v2 == 0 )
  {
    ATL::ModuleLockHelper::ModuleLockHelper((ATL::ModuleLockHelper *)&v4);
    if ( this != nullptr )
      (*(void (__fastcall **)(ATL::CComObject<CUMRDPListenerInet> *, __int64))(*(_QWORD *)this + 56LL))(this, 1);
    (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  }
  return v2;
}

// ==================== 0x180024930: ATL::CComObject<CUMRDPListenerNPDebug>::AddRef(void) ====================
unsigned int __fastcall ATL::CComObject<CUMRDPListenerNPDebug>::AddRef(
        ATL::CComObject<class CUMRDPListenerNPDebug> *this)
{
  return ATL::SafeIncrementReferenceMultiThread((volatile int *)this + 6);
}

// ==================== 0x1800265f0: ATL::CComObject<CUMRDPListenerInet>::QueryInterface(_GUID const &,void * *) ====================
// attributes: thunk
__int64 __fastcall ATL::CComObject<CUMRDPListenerInet>::QueryInterface(
        CUMRDPListenerInet *this,
        const _GUID *a2,
        char **a3)
{
  return CUMRDPListenerInet::_InternalQueryInterface(this, a2, a3);
}

// ==================== 0x1800396a8: ATL::CComObject<CUMRDPListenerNPDebug>::CComObject<CUMRDPListenerNPDebug>(void *) ====================
ATL::CComObject<CUMRDPListenerNPDebug> *__fastcall ATL::CComObject<CUMRDPListenerNPDebug>::CComObject<CUMRDPListenerNPDebug>(
        ATL::CComObject<CUMRDPListenerNPDebug> *this,
        void *a2)
{
  ATL::CAtlModule *v3; // rcx

  CUMRDPListenerBase::CUMRDPListenerBase(this);
  *((_QWORD *)this + 527) = 0;
  *((_QWORD *)this + 529) = 0;
  *((_QWORD *)this + 530) = 0;
  *((_DWORD *)this + 1062) = 0;
  *((_QWORD *)this + 528) = &CTSSimpleArray<_PIPE_LISTENER_ENTRY *,16>::`vftable';
  memset_0((char *)this + 448, 0, 0xEB8u);
  v3 = ATL::_pAtlModule;
  *(_QWORD *)this = &ATL::CComObject<CUMRDPListenerNPDebug>::`vftable'{for `IUMRDPListener'};
  *((_QWORD *)this + 1) = &ATL::CComObject<CUMRDPListenerNPDebug>::`vftable'{for `IWRdsProtocolListener'};
  *((_QWORD *)this + 2) = &ATL::CComObject<CUMRDPListenerNPDebug>::`vftable'{for `IWTSRedirectedAuthenticationKeyList'};
  *((_QWORD *)this + 54) = &ATL::CComObject<CUMRDPListenerNPDebug>::`vftable'{for `IWRdsProtocolDebugListener'};
  *((_QWORD *)this + 55) = &ATL::CComObject<CUMRDPListenerNPDebug>::`vftable'{for `IRDPENCNamedPipeConnectorCallbacksEx'};
  (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)v3 + 8LL))(v3);
  return this;
}

// ==================== 0x180039754: ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::CComObject<CUMRDPListenerReverseConnectTcpUdp>(void *) ====================
ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *__fastcall ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::CComObject<CUMRDPListenerReverseConnectTcpUdp>(
        ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *this,
        void *a2)
{
  void (__fastcall ***v3)(_QWORD, GUID *); // rcx
  ATL::CAtlModule *v4; // rcx

  CUMRDPListenerBase::CUMRDPListenerBase(this);
  *((_QWORD *)this + 55) = 0;
  *((_QWORD *)this + 56) = 0;
  *((_QWORD *)this + 57) = 0;
  *((_QWORD *)this + 58) = 0;
  *((_QWORD *)this + 59) = 0;
  *((_QWORD *)this + 60) = 0;
  v3 = *((void (__fastcall ****)(_QWORD, GUID *))this + 53);
  if ( v3 != nullptr )
    (**v3)(v3, &IID_IRdpUDPReverseConnectEvents);
  v4 = ATL::_pAtlModule;
  *(_QWORD *)this = &ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::`vftable'{for `IUMRDPListener'};
  *((_QWORD *)this + 1) = &ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::`vftable'{for `IWRdsProtocolListener'};
  *((_QWORD *)this + 2) = &ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::`vftable'{for `IWTSRedirectedAuthenticationKeyList'};
  *((_QWORD *)this + 54) = &ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::`vftable';
  (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)v4 + 8LL))(v4);
  return this;
}

// ==================== 0x180039800: ATL::CComObject<CUMRDPListenerVMBus>::CComObject<CUMRDPListenerVMBus>(void *) ====================
ATL::CComObject<CUMRDPListenerVMBus> *__fastcall ATL::CComObject<CUMRDPListenerVMBus>::CComObject<CUMRDPListenerVMBus>(
        ATL::CComObject<CUMRDPListenerVMBus> *this,
        void *a2)
{
  ATL::CAtlModule *v3; // rcx

  CUMRDPListenerBase::CUMRDPListenerBase(this);
  *((_QWORD *)this + 54) = 0;
  *((_QWORD *)this + 55) = 0;
  *((_QWORD *)this + 56) = 0;
  *((_QWORD *)this + 57) = 0;
  *((_QWORD *)this + 58) = 0;
  *((_QWORD *)this + 59) = 0;
  *((_QWORD *)this + 60) = &CTSSimpleArray<CUMRDPListenerVMBus::DATACHANNEL_CONTEXT,16>::`vftable';
  *((_QWORD *)this + 61) = 0;
  *((_QWORD *)this + 62) = 0;
  *((_DWORD *)this + 126) = 0;
  *((_QWORD *)this + 64) = -1;
  *(_QWORD *)this = &ATL::CComObject<CUMRDPListenerVMBus>::`vftable'{for `IUMRDPListener'};
  *((_QWORD *)this + 1) = &ATL::CComObject<CUMRDPListenerVMBus>::`vftable'{for `IWRdsProtocolListener'};
  *((_QWORD *)this + 65) = 0;
  v3 = ATL::_pAtlModule;
  *((_QWORD *)this + 2) = &ATL::CComObject<CUMRDPListenerVMBus>::`vftable'{for `IWTSRedirectedAuthenticationKeyList'};
  (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)v3 + 8LL))(v3);
  return this;
}

// ==================== 0x180039dcc: ATL::CComObject<CUMRDPListenerHvSocket>::~CComObject<CUMRDPListenerHvSocket>(void) ====================
void __fastcall ATL::CComObject<CUMRDPListenerHvSocket>::~CComObject<CUMRDPListenerHvSocket>(
        ATL::CComObject<CUMRDPListenerHvSocket> *this)
{
  *((_DWORD *)this + 6) = -1073741823;
  *(_QWORD *)this = &ATL::CComObject<CUMRDPListenerHvSocket>::`vftable'{for `IUMRDPListener'};
  *((_DWORD *)this + 31) = 1;
  *((_QWORD *)this + 1) = &ATL::CComObject<CUMRDPListenerHvSocket>::`vftable'{for `IWRdsProtocolListener'};
  *((_QWORD *)this + 2) = &ATL::CComObject<CUMRDPListenerHvSocket>::`vftable'{for `IWTSRedirectedAuthenticationKeyList'};
  *((_QWORD *)this + 54) = &ATL::CComObject<CUMRDPListenerHvSocket>::`vftable';
  (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CUMRDPListenerHvSocket::~CUMRDPListenerHvSocket(this);
}

// ==================== 0x180039e38: ATL::CComObject<CUMRDPListenerInet>::~CComObject<CUMRDPListenerInet>(void) ====================
void __fastcall ATL::CComObject<CUMRDPListenerInet>::~CComObject<CUMRDPListenerInet>(
        ATL::CComObject<CUMRDPListenerInet> *this)
{
  *((_DWORD *)this + 6) = -1073741823;
  *(_QWORD *)this = &ATL::CComObject<CUMRDPListenerInet>::`vftable'{for `IUMRDPListener'};
  *((_DWORD *)this + 31) = 1;
  *((_QWORD *)this + 1) = &ATL::CComObject<CUMRDPListenerInet>::`vftable'{for `IWRdsProtocolListener'};
  *((_QWORD *)this + 2) = &ATL::CComObject<CUMRDPListenerInet>::`vftable'{for `IWTSRedirectedAuthenticationKeyList'};
  *((_QWORD *)this + 54) = &ATL::CComObject<CUMRDPListenerInet>::`vftable'{for `IRDPENCConnectorCallbacks'};
  *((_QWORD *)this + 55) = &ATL::CComObject<CUMRDPListenerInet>::`vftable'{for `IWebSocketServerConnectionCallbacks'};
  *((_QWORD *)this + 56) = &ATL::CComObject<CUMRDPListenerInet>::`vftable'{for `IRegistryMonitorNotificationSink'};
  *((_QWORD *)this + 57) = &ATL::CComObject<CUMRDPListenerInet>::`vftable'{for `IServerListenerTest'};
  (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CUMRDPListenerInet::~CUMRDPListenerInet(this);
}

// ==================== 0x180039ed0: ATL::CComObject<CUMRDPListenerNPDebug>::~CComObject<CUMRDPListenerNPDebug>(void) ====================
void __fastcall ATL::CComObject<CUMRDPListenerNPDebug>::~CComObject<CUMRDPListenerNPDebug>(
        ATL::CComObject<CUMRDPListenerNPDebug> *this)
{
  *((_DWORD *)this + 6) = -1073741823;
  *(_QWORD *)this = &ATL::CComObject<CUMRDPListenerNPDebug>::`vftable'{for `IUMRDPListener'};
  *((_DWORD *)this + 31) = 1;
  *((_QWORD *)this + 1) = &ATL::CComObject<CUMRDPListenerNPDebug>::`vftable'{for `IWRdsProtocolListener'};
  *((_QWORD *)this + 2) = &ATL::CComObject<CUMRDPListenerNPDebug>::`vftable'{for `IWTSRedirectedAuthenticationKeyList'};
  *((_QWORD *)this + 54) = &ATL::CComObject<CUMRDPListenerNPDebug>::`vftable'{for `IWRdsProtocolDebugListener'};
  *((_QWORD *)this + 55) = &ATL::CComObject<CUMRDPListenerNPDebug>::`vftable'{for `IRDPENCNamedPipeConnectorCallbacksEx'};
  (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CUMRDPListenerNPDebug::~CUMRDPListenerNPDebug(this);
}

// ==================== 0x180039f4c: ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::~CComObject<CUMRDPListenerReverseConnectTcpUdp>(void) ====================
void __fastcall ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::~CComObject<CUMRDPListenerReverseConnectTcpUdp>(
        ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *this)
{
  *((_DWORD *)this + 6) = -1073741823;
  *(_QWORD *)this = &ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::`vftable'{for `IUMRDPListener'};
  *((_DWORD *)this + 31) = 1;
  *((_QWORD *)this + 1) = &ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::`vftable'{for `IWRdsProtocolListener'};
  *((_QWORD *)this + 2) = &ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::`vftable'{for `IWTSRedirectedAuthenticationKeyList'};
  *((_QWORD *)this + 54) = &ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::`vftable';
  (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CUMRDPListenerReverseConnectTcpUdp::~CUMRDPListenerReverseConnectTcpUdp(this);
}

// ==================== 0x180039fb8: ATL::CComObject<CUMRDPListenerVMBus>::~CComObject<CUMRDPListenerVMBus>(void) ====================
void __fastcall ATL::CComObject<CUMRDPListenerVMBus>::~CComObject<CUMRDPListenerVMBus>(
        ATL::CComObject<CUMRDPListenerVMBus> *this)
{
  *((_DWORD *)this + 6) = -1073741823;
  *(_QWORD *)this = &ATL::CComObject<CUMRDPListenerVMBus>::`vftable'{for `IUMRDPListener'};
  *((_DWORD *)this + 31) = 1;
  *((_QWORD *)this + 1) = &ATL::CComObject<CUMRDPListenerVMBus>::`vftable'{for `IWRdsProtocolListener'};
  *((_QWORD *)this + 2) = &ATL::CComObject<CUMRDPListenerVMBus>::`vftable'{for `IWTSRedirectedAuthenticationKeyList'};
  (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CUMRDPListenerVMBus::~CUMRDPListenerVMBus(this);
}

// ==================== 0x18003b6f0: [thunk]:ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::AddRef`adjustor{8}' (void) ====================
unsigned int __fastcall ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::AddRef(__int64 a1)
{
  return ATL::CComObject<CUMRDPListenerNPDebug>::AddRef((ATL::CComObject<class CUMRDPListenerNPDebug> *)(a1 - 8));
}

// ==================== 0x18003b700: [thunk]:ATL::CComObject<CUMRDPListenerHvSocket>::AddRef`adjustor{16}' (void) ====================
unsigned int __fastcall ATL::CComObject<CUMRDPListenerHvSocket>::AddRef(__int64 a1)
{
  return ATL::CComObject<CUMRDPListenerNPDebug>::AddRef((ATL::CComObject<class CUMRDPListenerNPDebug> *)(a1 - 16));
}

// ==================== 0x18003b710: [thunk]:ATL::CComObject<CUMRDPListenerNPDebug>::AddRef`adjustor{432}' (void) ====================
unsigned int __fastcall ATL::CComObject<CUMRDPListenerNPDebug>::AddRef(__int64 a1)
{
  return ATL::CComObject<CUMRDPListenerNPDebug>::AddRef((ATL::CComObject<class CUMRDPListenerNPDebug> *)(a1 - 432));
}

// ==================== 0x18003b730: [thunk]:ATL::CComObject<CUMRDPListenerInet>::AddRef`adjustor{440}' (void) ====================
unsigned int __fastcall ATL::CComObject<CUMRDPListenerInet>::AddRef(__int64 a1)
{
  return ATL::CComObject<CUMRDPListenerNPDebug>::AddRef((ATL::CComObject<class CUMRDPListenerNPDebug> *)(a1 - 440));
}

// ==================== 0x18003b750: [thunk]:ATL::CComObject<CUMRDPListenerInet>::AddRef`adjustor{456}' (void) ====================
unsigned int __fastcall ATL::CComObject<CUMRDPListenerInet>::AddRef(__int64 a1)
{
  return ATL::CComObject<CUMRDPListenerNPDebug>::AddRef((ATL::CComObject<class CUMRDPListenerNPDebug> *)(a1 - 456));
}

// ==================== 0x18003ed70: ATL::CComObject<CUMRDPListenerHvSocket>::CreateInstance(ATL::CComObject<CUMRDPListenerHvSocket> * *) ====================
static __int64 __fastcall ATL::CComObject<CUMRDPListenerHvSocket>::CreateInstance(
        ATL::CComObject<CUMRDPListenerHvSocket> **a1)
{
  unsigned int v3; // edi
  CUMRDPListenerBase *v4; // rax
  ATL::CComObject<CUMRDPListenerHvSocket> *v5; // rbx
  ATL::CAtlModule *v6; // rcx
  int v7; // eax

  if ( a1 == nullptr )
    return 2147500035LL;
  *a1 = nullptr;
  v3 = 0x8007000E;
  v4 = (CUMRDPListenerBase *)operator new(0x1C8u);
  v5 = v4;
  if ( v4 != nullptr )
  {
    CUMRDPListenerBase::CUMRDPListenerBase(v4);
    *((_QWORD *)v5 + 55) = 0;
    *((_QWORD *)v5 + 56) = 0;
    v6 = ATL::_pAtlModule;
    *(_QWORD *)v5 = &ATL::CComObject<CUMRDPListenerHvSocket>::`vftable'{for `IUMRDPListener'};
    *((_QWORD *)v5 + 1) = &ATL::CComObject<CUMRDPListenerHvSocket>::`vftable'{for `IWRdsProtocolListener'};
    *((_QWORD *)v5 + 2) = &ATL::CComObject<CUMRDPListenerHvSocket>::`vftable'{for `IWTSRedirectedAuthenticationKeyList'};
    *((_QWORD *)v5 + 54) = &ATL::CComObject<CUMRDPListenerHvSocket>::`vftable';
    (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)v6 + 8LL))(v6);
    v7 = ATL::CComSafeDeleteCriticalSection::Init((ATL::CComObject<CUMRDPListenerHvSocket> *)((char *)v5 + 32));
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(ATL::CComObject<CUMRDPListenerHvSocket> *))(*(_QWORD *)v5 + 40LL))(v5);
    v3 = 0;
    if ( v7 < 0 )
      v3 = v7;
    if ( v3 == 0 )
      goto LABEL_11;
    (*(void (__fastcall **)(ATL::CComObject<CUMRDPListenerHvSocket> *, __int64))(*(_QWORD *)v5 + 56LL))(v5, 1);
  }
  v5 = nullptr;
LABEL_11:
  *a1 = v5;
  return v3;
}

// ==================== 0x18003ee64: ATL::CComObject<CUMRDPListenerInet>::CreateInstance(ATL::CComObject<CUMRDPListenerInet> * *) ====================
static __int64 __fastcall ATL::CComObject<CUMRDPListenerInet>::CreateInstance(ATL::CComObject<CUMRDPListenerInet> **a1)
{
  unsigned int v3; // edi
  CUMRDPListenerInet *v4; // rax
  ATL::CComObject<CUMRDPListenerInet> *v5; // rbx
  ATL::CAtlModule *v6; // rcx
  int v7; // eax

  if ( a1 == nullptr )
    return 2147500035LL;
  *a1 = nullptr;
  v3 = 0x8007000E;
  v4 = (CUMRDPListenerInet *)operator new(0x680u);
  v5 = v4;
  if ( v4 != nullptr )
  {
    CUMRDPListenerInet::CUMRDPListenerInet(v4);
    v6 = ATL::_pAtlModule;
    *(_QWORD *)v5 = &ATL::CComObject<CUMRDPListenerInet>::`vftable'{for `IUMRDPListener'};
    *((_QWORD *)v5 + 1) = &ATL::CComObject<CUMRDPListenerInet>::`vftable'{for `IWRdsProtocolListener'};
    *((_QWORD *)v5 + 2) = &ATL::CComObject<CUMRDPListenerInet>::`vftable'{for `IWTSRedirectedAuthenticationKeyList'};
    *((_QWORD *)v5 + 54) = &ATL::CComObject<CUMRDPListenerInet>::`vftable'{for `IRDPENCConnectorCallbacks'};
    *((_QWORD *)v5 + 55) = &ATL::CComObject<CUMRDPListenerInet>::`vftable'{for `IWebSocketServerConnectionCallbacks'};
    *((_QWORD *)v5 + 56) = &ATL::CComObject<CUMRDPListenerInet>::`vftable'{for `IRegistryMonitorNotificationSink'};
    *((_QWORD *)v5 + 57) = &ATL::CComObject<CUMRDPListenerInet>::`vftable'{for `IServerListenerTest'};
    (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)v6 + 8LL))(v6);
    v7 = ATL::CComSafeDeleteCriticalSection::Init((ATL::CComObject<CUMRDPListenerInet> *)((char *)v5 + 32));
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(ATL::CComObject<CUMRDPListenerInet> *))(*(_QWORD *)v5 + 40LL))(v5);
    v3 = 0;
    if ( v7 < 0 )
      v3 = v7;
    if ( v3 == 0 )
      goto LABEL_11;
    (*(void (__fastcall **)(ATL::CComObject<CUMRDPListenerInet> *, __int64))(*(_QWORD *)v5 + 56LL))(v5, 1);
  }
  v5 = nullptr;
LABEL_11:
  *a1 = v5;
  return v3;
}

// ==================== 0x18003ef70: ATL::CComObject<CUMRDPListenerNPDebug>::CreateInstance(ATL::CComObject<CUMRDPListenerNPDebug> * *) ====================
static __int64 __fastcall ATL::CComObject<CUMRDPListenerNPDebug>::CreateInstance(
        ATL::CComObject<CUMRDPListenerNPDebug> **a1)
{
  unsigned int v3; // edi
  ATL::CComObject<CUMRDPListenerNPDebug> *v4; // rax
  void *v5; // rdx
  ATL::CComObject<CUMRDPListenerNPDebug> *v6; // rax
  ATL::CComObject<CUMRDPListenerNPDebug> *v7; // rbx
  int v8; // eax

  if ( a1 == nullptr )
    return 2147500035LL;
  *a1 = nullptr;
  v3 = 0x8007000E;
  v4 = (ATL::CComObject<CUMRDPListenerNPDebug> *)operator new(0x10A0u);
  if ( v4 != nullptr )
  {
    v6 = ATL::CComObject<CUMRDPListenerNPDebug>::CComObject<CUMRDPListenerNPDebug>(v4, v5);
    v7 = v6;
    if ( v6 == nullptr )
      goto LABEL_12;
    v8 = ATL::CComSafeDeleteCriticalSection::Init((ATL::CComObject<CUMRDPListenerNPDebug> *)((char *)v6 + 32));
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(ATL::CComObject<CUMRDPListenerNPDebug> *))(*(_QWORD *)v7 + 40LL))(v7);
    v3 = 0;
    if ( v8 < 0 )
      v3 = v8;
    v6 = v7;
    if ( v3 == 0 )
      goto LABEL_12;
    (*(void (__fastcall **)(ATL::CComObject<CUMRDPListenerNPDebug> *, __int64))(*(_QWORD *)v7 + 56LL))(v7, 1);
  }
  v6 = nullptr;
LABEL_12:
  *a1 = v6;
  return v3;
}

// ==================== 0x18003f014: ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::CreateInstance(ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> * *) ====================
static __int64 __fastcall ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::CreateInstance(
        ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> **a1)
{
  unsigned int v3; // edi
  ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *v4; // rax
  void *v5; // rdx
  ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *v6; // rax
  ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *v7; // rbx
  int v8; // eax

  if ( a1 == nullptr )
    return 2147500035LL;
  *a1 = nullptr;
  v3 = 0x8007000E;
  v4 = (ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *)operator new(0x1E8u);
  if ( v4 != nullptr )
  {
    v6 = ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::CComObject<CUMRDPListenerReverseConnectTcpUdp>(v4, v5);
    v7 = v6;
    if ( v6 == nullptr )
      goto LABEL_12;
    v8 = ATL::CComSafeDeleteCriticalSection::Init((ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *)((char *)v6 + 32));
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *))(*(_QWORD *)v7 + 40LL))(v7);
    v3 = 0;
    if ( v8 < 0 )
      v3 = v8;
    v6 = v7;
    if ( v3 == 0 )
      goto LABEL_12;
    (*(void (__fastcall **)(ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *, __int64))(*(_QWORD *)v7 + 56LL))(
      v7,
      1);
  }
  v6 = nullptr;
LABEL_12:
  *a1 = v6;
  return v3;
}

// ==================== 0x18003f0b8: ATL::CComObject<CUMRDPListenerVMBus>::CreateInstance(ATL::CComObject<CUMRDPListenerVMBus> * *) ====================
static __int64 __fastcall ATL::CComObject<CUMRDPListenerVMBus>::CreateInstance(
        ATL::CComObject<CUMRDPListenerVMBus> **a1)
{
  unsigned int v3; // edi
  ATL::CComObject<CUMRDPListenerVMBus> *v4; // rax
  void *v5; // rdx
  ATL::CComObject<CUMRDPListenerVMBus> *v6; // rax
  ATL::CComObject<CUMRDPListenerVMBus> *v7; // rbx
  int v8; // eax

  if ( a1 == nullptr )
    return 2147500035LL;
  *a1 = nullptr;
  v3 = 0x8007000E;
  v4 = (ATL::CComObject<CUMRDPListenerVMBus> *)operator new(0x258u);
  if ( v4 != nullptr )
  {
    v6 = ATL::CComObject<CUMRDPListenerVMBus>::CComObject<CUMRDPListenerVMBus>(v4, v5);
    v7 = v6;
    if ( v6 == nullptr )
      goto LABEL_12;
    v8 = ATL::CComSafeDeleteCriticalSection::Init((ATL::CComObject<CUMRDPListenerVMBus> *)((char *)v6 + 32));
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(ATL::CComObject<CUMRDPListenerVMBus> *))(*(_QWORD *)v7 + 40LL))(v7);
    v3 = 0;
    if ( v8 < 0 )
      v3 = v8;
    v6 = v7;
    if ( v3 == 0 )
      goto LABEL_12;
    (*(void (__fastcall **)(ATL::CComObject<CUMRDPListenerVMBus> *, __int64))(*(_QWORD *)v7 + 56LL))(v7, 1);
  }
  v6 = nullptr;
LABEL_12:
  *a1 = v6;
  return v3;
}

// ==================== 0x18004c760: ATL::CComObject<CUMRDPListenerHvSocket>::QueryInterface(_GUID const &,void * *) ====================
int __fastcall ATL::CComObject<CUMRDPListenerHvSocket>::QueryInterface(
        ATL::CComObject<CUMRDPListenerHvSocket> *this,
        const _GUID *a2,
        void **a3)
{
  return ATL::AtlInternalQueryInterface(
           this,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CUMRDPListenerHvSocket::_GetEntries'::`2'::_entries,
           a2,
           a3);
}

// ==================== 0x18004c780: [thunk]:ATL::CComObject<CUMRDPListenerHvSocket>::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
int __fastcall ATL::CComObject<CUMRDPListenerHvSocket>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComObject<CUMRDPListenerHvSocket>::QueryInterface(
           (ATL::CComObject<CUMRDPListenerHvSocket> *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x18004c790: [thunk]:ATL::CComObject<CUMRDPListenerHvSocket>::QueryInterface`adjustor{16}' (_GUID const &,void * *) ====================
int __fastcall ATL::CComObject<CUMRDPListenerHvSocket>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComObject<CUMRDPListenerHvSocket>::QueryInterface(
           (ATL::CComObject<CUMRDPListenerHvSocket> *)(a1 - 16),
           a2,
           a3);
}

// ==================== 0x18004c7a0: [thunk]:ATL::CComObject<CUMRDPListenerHvSocket>::QueryInterface`adjustor{432}' (_GUID const &,void * *) ====================
int __fastcall ATL::CComObject<CUMRDPListenerHvSocket>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComObject<CUMRDPListenerHvSocket>::QueryInterface(
           (ATL::CComObject<CUMRDPListenerHvSocket> *)(a1 - 432),
           a2,
           a3);
}

// ==================== 0x18004c7c0: [thunk]:ATL::CComObject<CUMRDPListenerInet>::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComObject<CUMRDPListenerInet>::QueryInterface(__int64 a1, const _GUID *a2, char **a3)
{
  return ATL::CComObject<CUMRDPListenerInet>::QueryInterface((CUMRDPListenerInet *)(a1 - 8), a2, a3);
}

// ==================== 0x18004c7d0: [thunk]:ATL::CComObject<CUMRDPListenerInet>::QueryInterface`adjustor{16}' (_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComObject<CUMRDPListenerInet>::QueryInterface(__int64 a1, const _GUID *a2, char **a3)
{
  return ATL::CComObject<CUMRDPListenerInet>::QueryInterface((CUMRDPListenerInet *)(a1 - 16), a2, a3);
}

// ==================== 0x18004c7e0: [thunk]:ATL::CComObject<CUMRDPListenerInet>::QueryInterface`adjustor{432}' (_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComObject<CUMRDPListenerInet>::QueryInterface(__int64 a1, const _GUID *a2, char **a3)
{
  return ATL::CComObject<CUMRDPListenerInet>::QueryInterface((CUMRDPListenerInet *)(a1 - 432), a2, a3);
}

// ==================== 0x18004c800: [thunk]:ATL::CComObject<CUMRDPListenerInet>::QueryInterface`adjustor{440}' (_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComObject<CUMRDPListenerInet>::QueryInterface(__int64 a1, const _GUID *a2, char **a3)
{
  return ATL::CComObject<CUMRDPListenerInet>::QueryInterface((CUMRDPListenerInet *)(a1 - 440), a2, a3);
}

// ==================== 0x18004c820: [thunk]:ATL::CComObject<CUMRDPListenerInet>::QueryInterface`adjustor{456}' (_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComObject<CUMRDPListenerInet>::QueryInterface(__int64 a1, const _GUID *a2, char **a3)
{
  return ATL::CComObject<CUMRDPListenerInet>::QueryInterface((CUMRDPListenerInet *)(a1 - 456), a2, a3);
}

// ==================== 0x18004c840: ATL::CComObject<CUMRDPListenerNPDebug>::QueryInterface(_GUID const &,void * *) ====================
int __fastcall ATL::CComObject<CUMRDPListenerNPDebug>::QueryInterface(
        ATL::CComObject<CUMRDPListenerNPDebug> *this,
        const _GUID *a2,
        void **a3)
{
  return ATL::AtlInternalQueryInterface(
           this,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CUMRDPListenerNPDebug::_GetEntries'::`2'::_entries,
           a2,
           a3);
}

// ==================== 0x18004c860: [thunk]:ATL::CComObject<CUMRDPListenerNPDebug>::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
int __fastcall ATL::CComObject<CUMRDPListenerNPDebug>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComObject<CUMRDPListenerNPDebug>::QueryInterface(
           (ATL::CComObject<CUMRDPListenerNPDebug> *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x18004c870: [thunk]:ATL::CComObject<CUMRDPListenerNPDebug>::QueryInterface`adjustor{16}' (_GUID const &,void * *) ====================
int __fastcall ATL::CComObject<CUMRDPListenerNPDebug>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComObject<CUMRDPListenerNPDebug>::QueryInterface(
           (ATL::CComObject<CUMRDPListenerNPDebug> *)(a1 - 16),
           a2,
           a3);
}

// ==================== 0x18004c880: [thunk]:ATL::CComObject<CUMRDPListenerNPDebug>::QueryInterface`adjustor{432}' (_GUID const &,void * *) ====================
int __fastcall ATL::CComObject<CUMRDPListenerNPDebug>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComObject<CUMRDPListenerNPDebug>::QueryInterface(
           (ATL::CComObject<CUMRDPListenerNPDebug> *)(a1 - 432),
           a2,
           a3);
}

// ==================== 0x18004c8a0: [thunk]:ATL::CComObject<CUMRDPListenerNPDebug>::QueryInterface`adjustor{440}' (_GUID const &,void * *) ====================
int __fastcall ATL::CComObject<CUMRDPListenerNPDebug>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComObject<CUMRDPListenerNPDebug>::QueryInterface(
           (ATL::CComObject<CUMRDPListenerNPDebug> *)(a1 - 440),
           a2,
           a3);
}

// ==================== 0x18004c8c0: ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::QueryInterface(_GUID const &,void * *) ====================
int __fastcall ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::QueryInterface(
        ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *this,
        const _GUID *a2,
        void **a3)
{
  return ATL::AtlInternalQueryInterface(
           this,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CUMRDPListenerReverseConnectTcpUdp::_GetEntries'::`2'::_entries,
           a2,
           a3);
}

// ==================== 0x18004c8e0: [thunk]:ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
int __fastcall ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::QueryInterface(
           (ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x18004c8f0: [thunk]:ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::QueryInterface`adjustor{16}' (_GUID const &,void * *) ====================
int __fastcall ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::QueryInterface(
           (ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *)(a1 - 16),
           a2,
           a3);
}

// ==================== 0x18004c900: [thunk]:ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::QueryInterface`adjustor{432}' (_GUID const &,void * *) ====================
int __fastcall ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::QueryInterface(
           (ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *)(a1 - 432),
           a2,
           a3);
}

// ==================== 0x18004c920: ATL::CComObject<CUMRDPListenerVMBus>::QueryInterface(_GUID const &,void * *) ====================
int __fastcall ATL::CComObject<CUMRDPListenerVMBus>::QueryInterface(
        ATL::CComObject<CUMRDPListenerVMBus> *this,
        const _GUID *a2,
        void **a3)
{
  return ATL::AtlInternalQueryInterface(
           this,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CUMRDPListenerVMBus::_GetEntries'::`2'::_entries,
           a2,
           a3);
}

// ==================== 0x18004c940: [thunk]:ATL::CComObject<CUMRDPListenerVMBus>::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
int __fastcall ATL::CComObject<CUMRDPListenerVMBus>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComObject<CUMRDPListenerVMBus>::QueryInterface((ATL::CComObject<CUMRDPListenerVMBus> *)(a1 - 8), a2, a3);
}

// ==================== 0x18004c950: [thunk]:ATL::CComObject<CUMRDPListenerVMBus>::QueryInterface`adjustor{16}' (_GUID const &,void * *) ====================
int __fastcall ATL::CComObject<CUMRDPListenerVMBus>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComObject<CUMRDPListenerVMBus>::QueryInterface((ATL::CComObject<CUMRDPListenerVMBus> *)(a1 - 16), a2, a3);
}

// ==================== 0x18004d270: ATL::CComObject<CUMRDPListenerNPDebug>::Release(void) ====================
__int64 __fastcall ATL::CComObject<CUMRDPListenerNPDebug>::Release(ATL::CComObject<CUMRDPListenerNPDebug> *this)
{
  unsigned int v2; // edi
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = ATL::SafeDecrementReferenceMultiThread((volatile int *)this + 6);
  if ( v2 == 0 )
  {
    ATL::ModuleLockHelper::ModuleLockHelper((ATL::ModuleLockHelper *)&v4);
    if ( this != nullptr )
      (*(void (__fastcall **)(ATL::CComObject<CUMRDPListenerNPDebug> *, _QWORD))(*(_QWORD *)this + 56LL))(this, v2 + 1);
    (*(void (__fastcall **)(ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  }
  return v2;
}

// ==================== 0x18004d2e0: [thunk]:ATL::CComObject<CUMRDPListenerNPDebug>::Release`adjustor{8}' (void) ====================
__int64 __fastcall ATL::CComObject<CUMRDPListenerNPDebug>::Release(__int64 a1)
{
  return ATL::CComObject<CUMRDPListenerNPDebug>::Release((ATL::CComObject<CUMRDPListenerNPDebug> *)(a1 - 8));
}

// ==================== 0x18004d2f0: [thunk]:ATL::CComObject<CUMRDPListenerNPDebug>::Release`adjustor{16}' (void) ====================
__int64 __fastcall ATL::CComObject<CUMRDPListenerNPDebug>::Release(__int64 a1)
{
  return ATL::CComObject<CUMRDPListenerNPDebug>::Release((ATL::CComObject<CUMRDPListenerNPDebug> *)(a1 - 16));
}

// ==================== 0x18004d300: [thunk]:ATL::CComObject<CUMRDPListenerHvSocket>::Release`adjustor{432}' (void) ====================
__int64 __fastcall ATL::CComObject<CUMRDPListenerHvSocket>::Release(__int64 a1)
{
  return ATL::CComObject<CUMRDPListenerNPDebug>::Release((ATL::CComObject<CUMRDPListenerNPDebug> *)(a1 - 432));
}

// ==================== 0x18004d320: [thunk]:ATL::CComObject<CUMRDPListenerInet>::Release`adjustor{8}' (void) ====================
__int64 __fastcall ATL::CComObject<CUMRDPListenerInet>::Release(__int64 a1)
{
  return ATL::CComObject<CUMRDPListenerInet>::Release((ATL::CComObject<CUMRDPListenerInet> *)(a1 - 8));
}

// ==================== 0x18004d330: [thunk]:ATL::CComObject<CUMRDPListenerInet>::Release`adjustor{16}' (void) ====================
__int64 __fastcall ATL::CComObject<CUMRDPListenerInet>::Release(__int64 a1)
{
  return ATL::CComObject<CUMRDPListenerInet>::Release((ATL::CComObject<CUMRDPListenerInet> *)(a1 - 16));
}

// ==================== 0x18004d340: [thunk]:ATL::CComObject<CUMRDPListenerInet>::Release`adjustor{432}' (void) ====================
__int64 __fastcall ATL::CComObject<CUMRDPListenerInet>::Release(__int64 a1)
{
  return ATL::CComObject<CUMRDPListenerInet>::Release((ATL::CComObject<CUMRDPListenerInet> *)(a1 - 432));
}

// ==================== 0x18004d360: [thunk]:ATL::CComObject<CUMRDPListenerInet>::Release`adjustor{440}' (void) ====================
__int64 __fastcall ATL::CComObject<CUMRDPListenerInet>::Release(__int64 a1)
{
  return ATL::CComObject<CUMRDPListenerInet>::Release((ATL::CComObject<CUMRDPListenerInet> *)(a1 - 440));
}

// ==================== 0x18004d380: [thunk]:ATL::CComObject<CUMRDPListenerInet>::Release`adjustor{456}' (void) ====================
__int64 __fastcall ATL::CComObject<CUMRDPListenerInet>::Release(__int64 a1)
{
  return ATL::CComObject<CUMRDPListenerInet>::Release((ATL::CComObject<CUMRDPListenerInet> *)(a1 - 456));
}

// ==================== 0x18004d3a0: [thunk]:ATL::CComObject<CUMRDPListenerNPDebug>::Release`adjustor{440}' (void) ====================
__int64 __fastcall ATL::CComObject<CUMRDPListenerNPDebug>::Release(__int64 a1)
{
  return ATL::CComObject<CUMRDPListenerNPDebug>::Release((ATL::CComObject<CUMRDPListenerNPDebug> *)(a1 - 440));
}


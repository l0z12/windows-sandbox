// Binary: WindowsSandboxClient.exe
// Group:  ATL/CComContainedObject.c
// Functions: 31

// ==================== 0x14000be60: ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef(void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef(
        ATL::CComContainedObject<ATL::CAxHostWindow> *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 8LL))(*((_QWORD *)this + 11));
}

// ==================== 0x14000be90: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef`adjustor{8}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 8));
}

// ==================== 0x14000bea0: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef`adjustor{16}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 16));
}

// ==================== 0x14000beb0: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef`adjustor{24}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 24));
}

// ==================== 0x14000bec0: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef`adjustor{32}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 32));
}

// ==================== 0x14000bed0: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef`adjustor{40}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 40));
}

// ==================== 0x14000bee0: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef`adjustor{56}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 56));
}

// ==================== 0x14000bef0: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef`adjustor{64}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 64));
}

// ==================== 0x14000bf00: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef`adjustor{72}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 72));
}

// ==================== 0x14000bf10: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef`adjustor{80}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::AddRef((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 80));
}

// ==================== 0x14000f890: ATL::CComContainedObject<ATL::CAxHostWindow>::GetControllingUnknown(void) ====================
IUnknown *__fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::GetControllingUnknown(
        ATL::CComContainedObject<ATL::CAxHostWindow> *this)
{
  return *((IUnknown **)this + 20);
}

// ==================== 0x140013370: ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(
        ATL::CComContainedObject<ATL::CAxHostWindow> *this,
        const _GUID *a2,
        void **a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this + 11))(*((_QWORD *)this + 11), a2, a3);
}

// ==================== 0x140013390: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface`adjustor{8}' (_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(
           (ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 8),
           a2,
           a3);
}

// ==================== 0x1400133a0: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface`adjustor{16}' (_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(
           (ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 16),
           a2,
           a3);
}

// ==================== 0x1400133b0: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface`adjustor{24}' (_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(
           (ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 24),
           a2,
           a3);
}

// ==================== 0x1400133c0: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface`adjustor{32}' (_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(
           (ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 32),
           a2,
           a3);
}

// ==================== 0x1400133d0: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface`adjustor{40}' (_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(
           (ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 40),
           a2,
           a3);
}

// ==================== 0x1400133e0: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface`adjustor{56}' (_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(
           (ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 56),
           a2,
           a3);
}

// ==================== 0x1400133f0: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface`adjustor{64}' (_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(
           (ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 64),
           a2,
           a3);
}

// ==================== 0x140013400: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface`adjustor{72}' (_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(
           (ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 72),
           a2,
           a3);
}

// ==================== 0x140013410: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface`adjustor{80}' (_GUID const &,void * *) ====================
__int64 __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::QueryInterface(
           (ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 80),
           a2,
           a3);
}

// ==================== 0x140014030: ATL::CComContainedObject<ATL::CAxHostWindow>::Release(void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::Release(
        ATL::CComContainedObject<ATL::CAxHostWindow> *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 16LL))(*((_QWORD *)this + 11));
}

// ==================== 0x140014060: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::Release`adjustor{8}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::Release(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::Release((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 8));
}

// ==================== 0x140014070: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::Release`adjustor{16}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::Release(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::Release((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 16));
}

// ==================== 0x140014080: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::Release`adjustor{24}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::Release(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::Release((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 24));
}

// ==================== 0x140014090: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::Release`adjustor{32}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::Release(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::Release((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 32));
}

// ==================== 0x1400140a0: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::Release`adjustor{40}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::Release(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::Release((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 40));
}

// ==================== 0x1400140b0: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::Release`adjustor{56}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::Release(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::Release((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 56));
}

// ==================== 0x1400140c0: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::Release`adjustor{64}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::Release(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::Release((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 64));
}

// ==================== 0x1400140d0: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::Release`adjustor{72}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::Release(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::Release((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 72));
}

// ==================== 0x1400140e0: [thunk]:ATL::CComContainedObject<ATL::CAxHostWindow>::Release`adjustor{80}' (void) ====================
unsigned int __fastcall ATL::CComContainedObject<ATL::CAxHostWindow>::Release(__int64 a1)
{
  return ATL::CComContainedObject<ATL::CAxHostWindow>::Release((ATL::CComContainedObject<ATL::CAxHostWindow> *)(a1 - 80));
}


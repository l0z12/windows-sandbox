// Binary: vmuidevices.dll
// Group:  VirtualDeviceServices.c
// Functions: 12

// ==================== 0x1800250fc: VirtualDeviceServices<IVmInputController,IMonitorDevice,IVmbusServices>::GetDependencies(uint *,_GUID * *,uint *) ====================
__int64 __fastcall VirtualDeviceServices<IVmInputController,IMonitorDevice,IVmbusServices>::GetDependencies(
        VirtualDeviceServices<struct IVmInputController, struct IMonitorDevice, struct IVmbusServices> *this,
        unsigned int *a2,
        _GUID **a3,
        unsigned int *a4)
{
  _GUID *v7; // rax
  unsigned int v8; // edx
  _BYTE *v9; // r10
  unsigned int v10; // r8d
  _GUID *v11; // r9
  _GUID v12; // xmm0
  __int64 v13; // rcx
  _GUID *v15; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = nullptr;
  *a2 = 0;
  *a4 = 0;
  wil::make_unique_cotaskmem_nothrow<_GUID [0]>(&v15, 3);
  v7 = v15;
  if ( v15 != nullptr )
  {
    v8 = 0;
    v9 = &Details::ServiceList<IVmInputController,IMonitorDevice,IVmbusServices>::Optional;
    v10 = 0;
    v11 = (_GUID *)&Details::ServiceList<IVmInputController,IMonitorDevice,IVmbusServices>::IID;
    do
    {
      v12 = *v11;
      if ( *v9 != 0 )
        v13 = v8 - v10 + 2;
      else
        v13 = v8++;
      ++v10;
      ++v9;
      ++v11;
      v7[v13] = v12;
    }
    while ( v10 < 3 );
    *a2 = 3;
    *a3 = v7;
    *a4 = v8;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)0x8007000ELL,
      0);
    return 2147942414LL;
  }
}

// ==================== 0x1800253b8: VirtualDeviceServices<IVmInputController,IMonitorDevice,IVmbusServices>::Initialize(IUnknown *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDeviceServices<IVmInputController,IMonitorDevice,IVmbusServices>::Initialize(
        VirtualDeviceServices<struct IVmInputController, struct IMonitorDevice, struct IVmbusServices> *this,
        IUnknown *a2)
{
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 i; // rbp
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, char *, char *); // rsi
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v14 = 0;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IVmServiceAccess>::InternalRelease((Microsoft::WRL::ComPtr<struct IVmServiceAccess> *)&v14);
  v5 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_20beef08_c3ab_44d8_92c3_03ec0cf398dc,
         &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    for ( i = 0; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
    {
      v10 = v14;
      v11 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v14 + 24LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((VirtualDeviceServices<struct IVmInputController, struct IMonitorDevice, struct IVmbusServices> *)((char *)this + 8 * i));
      v12 = v11(
              v10,
              &Details::ServiceList<IVmInputController,IMonitorDevice,IVmbusServices>::IID[16 * (unsigned int)i],
              (char *)this + 8 * i);
      v6 = v12;
      if ( v12 < 0
        && (v12 != -2147467262
         || Details::ServiceList<IVmInputController,IMonitorDevice,IVmbusServices>::Optional[i] == 0) )
      {
        v7 = (unsigned int)v12;
        v8 = 147;
        goto LABEL_10;
      }
    }
    v6 = 0;
  }
  else
  {
    v7 = (unsigned int)v5;
    v8 = 138;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)v7,
      v14);
  }
  Microsoft::WRL::ComPtr<IVmServiceAccess>::InternalRelease((Microsoft::WRL::ComPtr<struct IVmServiceAccess> *)&v14);
  return v6;
}

// ==================== 0x180027bfc: VirtualDeviceServices<IVmInputController,IVmbusServices>::GetDependencies(uint *,_GUID * *,uint *) ====================
__int64 __fastcall VirtualDeviceServices<IVmInputController,IVmbusServices>::GetDependencies(
        VirtualDeviceServices<struct IVmInputController, struct IVmbusServices> *this,
        unsigned int *a2,
        _GUID **a3,
        unsigned int *a4)
{
  _GUID *v7; // rax
  unsigned int v8; // edx
  _BYTE *v9; // r10
  unsigned int v10; // r8d
  _GUID *v11; // r9
  _GUID v12; // xmm0
  __int64 v13; // rcx
  _GUID *v15; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = nullptr;
  *a2 = 0;
  *a4 = 0;
  wil::make_unique_cotaskmem_nothrow<_GUID [0]>(&v15, 2);
  v7 = v15;
  if ( v15 != nullptr )
  {
    v8 = 0;
    v9 = &Details::ServiceList<IVmInputController,IVmbusServices>::Optional;
    v10 = 0;
    v11 = (_GUID *)&Details::ServiceList<IVmInputController,IVmbusServices>::IID;
    do
    {
      v12 = *v11;
      if ( *v9 != 0 )
        v13 = v8 - v10 + 1;
      else
        v13 = v8++;
      ++v10;
      ++v9;
      ++v11;
      v7[v13] = v12;
    }
    while ( v10 < 2 );
    *a2 = 2;
    *a3 = v7;
    *a4 = v8;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)0x8007000ELL,
      0);
    return 2147942414LL;
  }
}

// ==================== 0x180027ed8: VirtualDeviceServices<IVmInputController,IVmbusServices>::Initialize(IUnknown *) ====================
__int64 __fastcall VirtualDeviceServices<IVmInputController,IVmbusServices>::Initialize(
        VirtualDeviceServices<struct IVmInputController, struct IVmbusServices> *this,
        IUnknown *a2)
{
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 i; // rbp
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, char *, char *); // rsi
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v14 = 0;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IVmServiceAccess>::InternalRelease((Microsoft::WRL::ComPtr<struct IVmServiceAccess> *)&v14);
  v5 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_20beef08_c3ab_44d8_92c3_03ec0cf398dc,
         &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    for ( i = 0; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      v10 = v14;
      v11 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v14 + 24LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((VirtualDeviceServices<struct IVmInputController, struct IVmbusServices> *)((char *)this + 8 * i));
      v12 = v11(
              v10,
              &Details::ServiceList<IVmInputController,IVmbusServices>::IID[16 * (unsigned int)i],
              (char *)this + 8 * i);
      v6 = v12;
      if ( v12 < 0 && (v12 != -2147467262 || Details::ServiceList<IVmInputController,IVmbusServices>::Optional[i] == 0) )
      {
        v7 = (unsigned int)v12;
        v8 = 147;
        goto LABEL_10;
      }
    }
    v6 = 0;
  }
  else
  {
    v7 = (unsigned int)v5;
    v8 = 138;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)v7,
      v14);
  }
  Microsoft::WRL::ComPtr<IVmServiceAccess>::InternalRelease((Microsoft::WRL::ComPtr<struct IVmServiceAccess> *)&v14);
  return v6;
}

// ==================== 0x18002e48c: VirtualDeviceServices<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::GetDependencies(uint *,_GUID * *,uint *) ====================
__int64 __fastcall VirtualDeviceServices<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::GetDependencies(
        VirtualDeviceServices<struct IRdpEncoder, struct IVmbusServices, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource> *this,
        unsigned int *a2,
        _GUID **a3,
        unsigned int *a4)
{
  _GUID *v7; // rax
  unsigned int v8; // edx
  _BYTE *v9; // r10
  unsigned int v10; // r8d
  _GUID *v11; // r9
  _GUID v12; // xmm0
  __int64 v13; // rcx
  _GUID *v15; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = nullptr;
  *a2 = 0;
  *a4 = 0;
  wil::make_unique_cotaskmem_nothrow<_GUID [0]>(&v15, 5);
  v7 = v15;
  if ( v15 != nullptr )
  {
    v8 = 0;
    v9 = &Details::ServiceList<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::Optional;
    v10 = 0;
    v11 = (_GUID *)&Details::ServiceList<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::IID;
    do
    {
      v12 = *v11;
      if ( *v9 != 0 )
        v13 = v8 - v10 + 4;
      else
        v13 = v8++;
      ++v10;
      ++v9;
      ++v11;
      v7[v13] = v12;
    }
    while ( v10 < 5 );
    *a2 = 5;
    *a3 = v7;
    *a4 = v8;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)0x8007000ELL,
      0);
    return 2147942414LL;
  }
}

// ==================== 0x18002ee00: VirtualDeviceServices<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::Initialize(IUnknown *) ====================
__int64 __fastcall VirtualDeviceServices<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::Initialize(
        VirtualDeviceServices<struct IRdpEncoder, struct IVmbusServices, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource> *this,
        IUnknown *a2)
{
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 i; // rbp
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, char *, char *); // rsi
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v14 = 0;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IVmServiceAccess>::InternalRelease((Microsoft::WRL::ComPtr<struct IVmServiceAccess> *)&v14);
  v5 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_20beef08_c3ab_44d8_92c3_03ec0cf398dc,
         &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    for ( i = 0; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
    {
      v10 = v14;
      v11 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v14 + 24LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((VirtualDeviceServices<struct IRdpEncoder, struct IVmbusServices, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource> *)((char *)this + 8 * i));
      v12 = v11(
              v10,
              &Details::ServiceList<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::IID[16 * (unsigned int)i],
              (char *)this + 8 * i);
      v6 = v12;
      if ( v12 < 0
        && (v12 != -2147467262
         || Details::ServiceList<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::Optional[i] == 0) )
      {
        v7 = (unsigned int)v12;
        v8 = 147;
        goto LABEL_10;
      }
    }
    v6 = 0;
  }
  else
  {
    v7 = (unsigned int)v5;
    v8 = 138;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)v7,
      v14);
  }
  Microsoft::WRL::ComPtr<IVmServiceAccess>::InternalRelease((Microsoft::WRL::ComPtr<struct IVmServiceAccess> *)&v14);
  return v6;
}

// ==================== 0x1800346cc: VirtualDeviceServices<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::GetDependencies(uint *,_GUID * *,uint *) ====================
__int64 __fastcall VirtualDeviceServices<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::GetDependencies(
        VirtualDeviceServices<struct ISecurityManager, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource, struct OptionalService<struct IVmInputController>> *this,
        unsigned int *a2,
        _GUID **a3,
        unsigned int *a4)
{
  _GUID *v7; // rax
  unsigned int v8; // edx
  _BYTE *v9; // r10
  unsigned int v10; // r8d
  _GUID *v11; // r9
  _GUID v12; // xmm0
  __int64 v13; // rcx
  _GUID *v15; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = nullptr;
  *a2 = 0;
  *a4 = 0;
  wil::make_unique_cotaskmem_nothrow<_GUID [0]>(&v15, 5);
  v7 = v15;
  if ( v15 != nullptr )
  {
    v8 = 0;
    v9 = &Details::ServiceList<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::Optional;
    v10 = 0;
    v11 = (_GUID *)&Details::ServiceList<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::IID;
    do
    {
      v12 = *v11;
      if ( *v9 != 0 )
        v13 = v8 - v10 + 4;
      else
        v13 = v8++;
      ++v10;
      ++v9;
      ++v11;
      v7[v13] = v12;
    }
    while ( v10 < 5 );
    *a2 = 5;
    *a3 = v7;
    *a4 = v8;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)0x8007000ELL,
      0);
    return 2147942414LL;
  }
}

// ==================== 0x180034b98: VirtualDeviceServices<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::Initialize(IUnknown *) ====================
__int64 __fastcall VirtualDeviceServices<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::Initialize(
        VirtualDeviceServices<struct ISecurityManager, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource, struct OptionalService<struct IVmInputController>> *this,
        IUnknown *a2)
{
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 i; // rbp
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, char *, char *); // rsi
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v14 = 0;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IVmServiceAccess>::InternalRelease((Microsoft::WRL::ComPtr<struct IVmServiceAccess> *)&v14);
  v5 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_20beef08_c3ab_44d8_92c3_03ec0cf398dc,
         &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    for ( i = 0; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
    {
      v10 = v14;
      v11 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v14 + 24LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((VirtualDeviceServices<struct ISecurityManager, struct IVmRdpServices, struct IVmHandleBrokerServices, struct IVmTimeSource, struct OptionalService<struct IVmInputController>> *)((char *)this + 8 * i));
      v12 = v11(
              v10,
              &Details::ServiceList<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::IID[16 * (unsigned int)i],
              (char *)this + 8 * i);
      v6 = v12;
      if ( v12 < 0
        && (v12 != -2147467262
         || Details::ServiceList<ISecurityManager,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource,OptionalService<IVmInputController>>::Optional[i] == 0) )
      {
        v7 = (unsigned int)v12;
        v8 = 147;
        goto LABEL_10;
      }
    }
    v6 = 0;
  }
  else
  {
    v7 = (unsigned int)v5;
    v8 = 138;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)v7,
      v14);
  }
  Microsoft::WRL::ComPtr<IVmServiceAccess>::InternalRelease((Microsoft::WRL::ComPtr<struct IVmServiceAccess> *)&v14);
  return v6;
}

// ==================== 0x18004012c: VirtualDeviceServices<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::GetDependencies(uint *,_GUID * *,uint *) ====================
__int64 __fastcall VirtualDeviceServices<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::GetDependencies(
        VirtualDeviceServices<struct IMonitorDevice, struct ISecurityManager, struct IVmbusServices, struct IVmMemoryTopology, struct IVmTimeSource> *this,
        unsigned int *a2,
        _GUID **a3,
        unsigned int *a4)
{
  _GUID *v7; // rax
  unsigned int v8; // edx
  _BYTE *v9; // r10
  unsigned int v10; // r8d
  _GUID *v11; // r9
  _GUID v12; // xmm0
  __int64 v13; // rcx
  _GUID *v15; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = nullptr;
  *a2 = 0;
  *a4 = 0;
  wil::make_unique_cotaskmem_nothrow<_GUID [0]>(&v15, 5);
  v7 = v15;
  if ( v15 != nullptr )
  {
    v8 = 0;
    v9 = Details::ServiceList<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::Optional;
    v10 = 0;
    v11 = (_GUID *)&Details::ServiceList<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::IID;
    do
    {
      v12 = *v11;
      if ( *v9 != 0 )
        v13 = v8 - v10 + 4;
      else
        v13 = v8++;
      ++v10;
      ++v9;
      ++v11;
      v7[v13] = v12;
    }
    while ( v10 < 5 );
    *a2 = 5;
    *a3 = v7;
    *a4 = v8;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)0x8007000ELL,
      0);
    return 2147942414LL;
  }
}

// ==================== 0x180040974: VirtualDeviceServices<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Initialize(IUnknown *) ====================
__int64 __fastcall VirtualDeviceServices<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::Initialize(
        VirtualDeviceServices<struct IMonitorDevice, struct ISecurityManager, struct IVmbusServices, struct IVmMemoryTopology, struct IVmTimeSource> *this,
        IUnknown *a2)
{
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 i; // rbp
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, char *, char *); // rsi
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v14 = 0;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IVmServiceAccess>::InternalRelease((Microsoft::WRL::ComPtr<struct IVmServiceAccess> *)&v14);
  v5 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_20beef08_c3ab_44d8_92c3_03ec0cf398dc,
         &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    for ( i = 0; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
    {
      v10 = v14;
      v11 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v14 + 24LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((VirtualDeviceServices<struct IMonitorDevice, struct ISecurityManager, struct IVmbusServices, struct IVmMemoryTopology, struct IVmTimeSource> *)((char *)this + 8 * i));
      v12 = v11(
              v10,
              &Details::ServiceList<IMonitorDevice,ISecurityManager,IVmbusServices,IVmMemoryTopology,IVmTimeSource>::IID[16 * (unsigned int)i],
              (char *)this + 8 * i);
      v6 = v12;
      if ( v12 < 0
        && (v12 != -2147467262
         || Details::ServiceList<IRdpEncoder,IVmbusServices,IVmRdpServices,IVmHandleBrokerServices,IVmTimeSource>::Optional[i] == 0) )
      {
        v7 = (unsigned int)v12;
        v8 = 147;
        goto LABEL_10;
      }
    }
    v6 = 0;
  }
  else
  {
    v7 = (unsigned int)v5;
    v8 = 138;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)v7,
      v14);
  }
  Microsoft::WRL::ComPtr<IVmServiceAccess>::InternalRelease((Microsoft::WRL::ComPtr<struct IVmServiceAccess> *)&v14);
  return v6;
}

// ==================== 0x180045a4c: VirtualDeviceServices<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::GetDependencies(uint *,_GUID * *,uint *) ====================
__int64 __fastcall VirtualDeviceServices<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::GetDependencies(
        VirtualDeviceServices<struct IRdpEncoder, struct IVmGuestMemoryAccess, struct IVmTimeSource> *this,
        unsigned int *a2,
        _GUID **a3,
        unsigned int *a4)
{
  _GUID *v7; // rax
  unsigned int v8; // edx
  _BYTE *v9; // r10
  unsigned int v10; // r8d
  _GUID *v11; // r9
  _GUID v12; // xmm0
  __int64 v13; // rcx
  _GUID *v15; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = nullptr;
  *a2 = 0;
  *a4 = 0;
  wil::make_unique_cotaskmem_nothrow<_GUID [0]>(&v15, 3);
  v7 = v15;
  if ( v15 != nullptr )
  {
    v8 = 0;
    v9 = Details::ServiceList<IVmInputController,IMonitorDevice,IVmbusServices>::Optional;
    v10 = 0;
    v11 = (_GUID *)&Details::ServiceList<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::IID;
    do
    {
      v12 = *v11;
      if ( *v9 != 0 )
        v13 = v8 - v10 + 2;
      else
        v13 = v8++;
      ++v10;
      ++v9;
      ++v11;
      v7[v13] = v12;
    }
    while ( v10 < 3 );
    *a2 = 3;
    *a3 = v7;
    *a4 = v8;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)0x8007000ELL,
      0);
    return 2147942414LL;
  }
}

// ==================== 0x180045e40: VirtualDeviceServices<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::Initialize(IUnknown *) ====================
__int64 __fastcall VirtualDeviceServices<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::Initialize(
        VirtualDeviceServices<struct IRdpEncoder, struct IVmGuestMemoryAccess, struct IVmTimeSource> *this,
        IUnknown *a2)
{
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 i; // rbp
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, char *, char *); // rsi
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v14 = 0;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IVmServiceAccess>::InternalRelease((Microsoft::WRL::ComPtr<struct IVmServiceAccess> *)&v14);
  v5 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_20beef08_c3ab_44d8_92c3_03ec0cf398dc,
         &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    for ( i = 0; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
    {
      v10 = v14;
      v11 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v14 + 24LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((VirtualDeviceServices<struct IRdpEncoder, struct IVmGuestMemoryAccess, struct IVmTimeSource> *)((char *)this + 8 * i));
      v12 = v11(
              v10,
              &Details::ServiceList<IRdpEncoder,IVmGuestMemoryAccess,IVmTimeSource>::IID[16 * (unsigned int)i],
              (char *)this + 8 * i);
      v6 = v12;
      if ( v12 < 0
        && (v12 != -2147467262
         || Details::ServiceList<IVmInputController,IMonitorDevice,IVmbusServices>::Optional[i] == 0) )
      {
        v7 = (unsigned int)v12;
        v8 = 147;
        goto LABEL_10;
      }
    }
    v6 = 0;
  }
  else
  {
    v7 = (unsigned int)v5;
    v8 = 138;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)v7,
      v14);
  }
  Microsoft::WRL::ComPtr<IVmServiceAccess>::InternalRelease((Microsoft::WRL::ComPtr<struct IVmServiceAccess> *)&v14);
  return v6;
}


// Binary: hostnetsvc.dll
// Group:  HNS/Service/Events_VmsIfSwitchEvent.c
// Functions: 4

// ==================== 0x18027d0c8: HNS::Service::Events::VmsIfSwitchEvent::NewSwitchExtensionDisabledEvent(_GUID const &,_GUID const &,_GUID) ====================
// Hidden C++ exception states: #wind=4
HNS::Service::Events::VmsIfSwitchEvent **__fastcall HNS::Service::Events::VmsIfSwitchEvent::NewSwitchExtensionDisabledEvent(
        HNS::Service::Events::VmsIfSwitchEvent **a1,
        int a2,
        int a3,
        __int64 a4)
{
  char v5; // al
  HNS::Service::Events::VmsIfSwitchEvent *v6; // rbx
  volatile signed __int32 *v7; // rcx
  volatile signed __int32 *v8; // rbx
  HNS::Service::Events::VmsIfSwitchEvent **v9; // rax
  HNS::Service::Events::VmsIfSwitchEvent *v10; // rcx
  volatile signed __int32 *v11; // rbx
  HNS::Service::Events::VmsIfSwitchEvent **v13; // [rsp+30h] [rbp-49h] BYREF
  HNS::Service::Events::VmsIfSwitchEvent *v14; // [rsp+38h] [rbp-41h] BYREF
  volatile signed __int32 *v15; // [rsp+40h] [rbp-39h]
  __int64 v16; // [rsp+50h] [rbp-29h]
  char v17; // [rsp+58h] [rbp-21h] BYREF
  volatile signed __int32 *v18; // [rsp+60h] [rbp-19h]
  _OWORD v19[2]; // [rsp+68h] [rbp-11h] BYREF
  _OWORD v20[2]; // [rsp+88h] [rbp+Fh] BYREF

  v16 = -2;
  v13 = a1;
  if ( HNS::Feature::m_ACIBugFixesEnabled != 0 || (v5 = 0, HNS::m_ACIHnsBugFixBundleRegKeyIsEnabled != 0) )
    v5 = 1;
  if ( v5 != 0 )
  {
    v19[0] = 0;
    v19[1] = _xmm;
    LOWORD(v19[0]) = 0;
    LODWORD(v13) = 55;
    std::make_shared<HNS::Service::Events::VmsIfSwitchEvent,enum HNS::Service::Events::EventType,_GUID const &,_GUID const &,std::wstring,_GUID const &>(
      (unsigned int)&v14,
      (unsigned int)&v13,
      a2,
      a3,
      (__int64)v19,
      a4);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
    v6 = v14;
    HNS::Service::Events::VmsIfSwitchEvent::SetExtensionState(
      v14,
      (enum HNS::Service::Events::VmsIfSwitchExtensionState)0);
    *a1 = nullptr;
    a1[1] = nullptr;
    v7 = v15;
    if ( v15 != nullptr )
    {
      _InterlockedIncrement(v15 + 2);
      v7 = v15;
      v6 = v14;
    }
    *a1 = v6;
    a1[1] = (HNS::Service::Events::VmsIfSwitchEvent *)v7;
    if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      v8 = v15;
      (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
    }
  }
  else
  {
    v20[0] = 0;
    v20[1] = _xmm;
    LOWORD(v20[0]) = 0;
    LODWORD(v13) = 4;
    v9 = (HNS::Service::Events::VmsIfSwitchEvent **)std::make_shared<HNS::Service::Events::VmsIfSwitchEvent,enum HNS::Service::Events::EventType,_GUID const &,_GUID const &,std::wstring,_GUID const &>(
                                                      (unsigned int)&v17,
                                                      (unsigned int)&v13,
                                                      a2,
                                                      a3,
                                                      (__int64)v20,
                                                      a4);
    v10 = *v9;
    a1[1] = nullptr;
    *a1 = v10;
    a1[1] = v9[1];
    *v9 = nullptr;
    v9[1] = nullptr;
    v11 = v18;
    if ( v18 != nullptr && _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
  }
  return a1;
}

// ==================== 0x18027d29c: HNS::Service::Events::VmsIfSwitchEvent::NewSwitchExtensionEnabledEvent(_GUID const &,_GUID const &,_GUID) ====================
// Hidden C++ exception states: #wind=4
HNS::Service::Events::VmsIfSwitchEvent **__fastcall HNS::Service::Events::VmsIfSwitchEvent::NewSwitchExtensionEnabledEvent(
        HNS::Service::Events::VmsIfSwitchEvent **a1,
        int a2,
        int a3,
        __int64 a4)
{
  char v5; // al
  HNS::Service::Events::VmsIfSwitchEvent *v6; // rbx
  volatile signed __int32 *v7; // rcx
  volatile signed __int32 *v8; // rbx
  HNS::Service::Events::VmsIfSwitchEvent **v9; // rax
  HNS::Service::Events::VmsIfSwitchEvent *v10; // rcx
  volatile signed __int32 *v11; // rbx
  HNS::Service::Events::VmsIfSwitchEvent **v13; // [rsp+30h] [rbp-49h] BYREF
  HNS::Service::Events::VmsIfSwitchEvent *v14; // [rsp+38h] [rbp-41h] BYREF
  volatile signed __int32 *v15; // [rsp+40h] [rbp-39h]
  __int64 v16; // [rsp+50h] [rbp-29h]
  char v17; // [rsp+58h] [rbp-21h] BYREF
  volatile signed __int32 *v18; // [rsp+60h] [rbp-19h]
  _OWORD v19[2]; // [rsp+68h] [rbp-11h] BYREF
  _OWORD v20[2]; // [rsp+88h] [rbp+Fh] BYREF

  v16 = -2;
  v13 = a1;
  if ( HNS::Feature::m_ACIBugFixesEnabled != 0 || (v5 = 0, HNS::m_ACIHnsBugFixBundleRegKeyIsEnabled != 0) )
    v5 = 1;
  if ( v5 != 0 )
  {
    v19[0] = 0;
    v19[1] = _xmm;
    LOWORD(v19[0]) = 0;
    LODWORD(v13) = 55;
    std::make_shared<HNS::Service::Events::VmsIfSwitchEvent,enum HNS::Service::Events::EventType,_GUID const &,_GUID const &,std::wstring,_GUID const &>(
      (unsigned int)&v14,
      (unsigned int)&v13,
      a2,
      a3,
      (__int64)v19,
      a4);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
    v6 = v14;
    HNS::Service::Events::VmsIfSwitchEvent::SetExtensionState(
      v14,
      (enum HNS::Service::Events::VmsIfSwitchExtensionState)1);
    *a1 = nullptr;
    a1[1] = nullptr;
    v7 = v15;
    if ( v15 != nullptr )
    {
      _InterlockedIncrement(v15 + 2);
      v7 = v15;
      v6 = v14;
    }
    *a1 = v6;
    a1[1] = (HNS::Service::Events::VmsIfSwitchEvent *)v7;
    if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      v8 = v15;
      (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
    }
  }
  else
  {
    v20[0] = 0;
    v20[1] = _xmm;
    LOWORD(v20[0]) = 0;
    LODWORD(v13) = 3;
    v9 = (HNS::Service::Events::VmsIfSwitchEvent **)std::make_shared<HNS::Service::Events::VmsIfSwitchEvent,enum HNS::Service::Events::EventType,_GUID const &,_GUID const &,std::wstring,_GUID const &>(
                                                      (unsigned int)&v17,
                                                      (unsigned int)&v13,
                                                      a2,
                                                      a3,
                                                      (__int64)v20,
                                                      a4);
    v10 = *v9;
    a1[1] = nullptr;
    *a1 = v10;
    a1[1] = v9[1];
    *v9 = nullptr;
    v9[1] = nullptr;
    v11 = v18;
    if ( v18 != nullptr && _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
  }
  return a1;
}

// ==================== 0x18027d474: HNS::Service::Events::VmsIfSwitchEvent::SetExtensionState(HNS::Service::Events::VmsIfSwitchExtensionState) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Events::VmsIfSwitchEvent::SetExtensionState(
        _GUID *this,
        enum HNS::Service::Events::VmsIfSwitchExtensionState a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rax
  const unsigned __int16 *v6; // rdx
  _BYTE v7[32]; // [rsp+28h] [rbp-30h] BYREF

  if ( HNS::Feature::m_ACIBugFixesEnabled != 0 || HNS::m_ACIHnsBugFixBundleRegKeyIsEnabled != 0 )
  {
    *((_DWORD *)this + 32) = a2;
    if ( *(_DWORD *)this->Data4 == 55 )
    {
      v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)this + 136);
      std::wstring::append(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)this + 136),
        L", \"ExtensionId\":");
      v5 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7, this + 7);
      std::wstring::append(v4, v5);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
      std::wstring::append(v4, L", \"NewState\":");
      v6 = L"Enabled";
      if ( a2 != 1 )
        v6 = L"Disabled";
      std::wstring::append(v4, v6);
    }
  }
}

// ==================== 0x18027d550: HNS::Service::Events::VmsIfSwitchEvent::ToString(void) ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall HNS::Service::Events::VmsIfSwitchEvent::ToString(
        HNS::Service::Events::VmsIfSwitchEvent *this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *result; // rax

  if ( HNS::Feature::m_ACIBugFixesEnabled != 0 )
    return (HNS::Service::Events::VmsIfSwitchEvent *)((char *)this + 136);
  result = (HNS::Service::Events::VmsIfSwitchEvent *)((char *)this + 16);
  if ( HNS::m_ACIHnsBugFixBundleRegKeyIsEnabled != 0 )
    return (HNS::Service::Events::VmsIfSwitchEvent *)((char *)this + 136);
  return result;
}


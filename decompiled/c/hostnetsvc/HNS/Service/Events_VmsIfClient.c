// Binary: hostnetsvc.dll
// Group:  HNS/Service/Events_VmsIfClient.c
// Functions: 4

// ==================== 0x18027c310: HNS::Service::Events::VmsIfClient::PhysicalNicAddedToSwitchTeam(ushort const *,ushort const *) ====================
__int64 __fastcall HNS::Service::Events::VmsIfClient::PhysicalNicAddedToSwitchTeam(
        HNS::Service::Events::VmsIfClient *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HNSTraceProvider::TraceEnter("HNS::Service::Events::VmsIfClient::PhysicalNicAddedToSwitchTeam", 0x141u);
  HNSTraceProvider::TraceSuccess("HNS::Service::Events::VmsIfClient::PhysicalNicAddedToSwitchTeam", 0x144u);
  return 0;
}

// ==================== 0x18027c350: HNS::Service::Events::VmsIfClient::PhysicalNicRemovedFromSwitch(ushort const *,ushort const *) ====================
__int64 __fastcall HNS::Service::Events::VmsIfClient::PhysicalNicRemovedFromSwitch(
        HNS::Service::Events::VmsIfClient *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HNSTraceProvider::TraceEnter("HNS::Service::Events::VmsIfClient::PhysicalNicRemovedFromSwitch", 0x150u);
  HNSTraceProvider::TraceSuccess("HNS::Service::Events::VmsIfClient::PhysicalNicRemovedFromSwitch", 0x153u);
  return 0;
}

// ==================== 0x18027c890: HNS::Service::Events::VmsIfClient::SwitchCreated(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HNS::Service::Events::VmsIfClient::SwitchCreated(
        HNS::Service::Events::VmsIfClient *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v6; // rax
  _DWORD *v7; // rbx
  void *v8; // rcx
  _QWORD *v9; // rbx
  void *v10; // rcx
  volatile signed __int32 *v11; // rbx
  wil *v12; // rcx
  __int64 result; // rax
  _QWORD v14[2]; // [rsp+30h] [rbp-C8h] BYREF
  char *v15; // [rsp+40h] [rbp-B8h] BYREF
  volatile signed __int32 *v16; // [rsp+48h] [rbp-B0h]
  _BYTE v17[8]; // [rsp+50h] [rbp-A8h] BYREF
  void *v18[3]; // [rsp+58h] [rbp-A0h] BYREF
  __m128i v19; // [rsp+70h] [rbp-88h]
  __int64 v20; // [rsp+80h] [rbp-78h]
  __m128i v21; // [rsp+90h] [rbp-68h] BYREF
  __m128i v22; // [rsp+A0h] [rbp-58h] BYREF
  __m128i v23; // [rsp+B0h] [rbp-48h] BYREF
  _GUID v24; // [rsp+C0h] [rbp-38h] BYREF

  v20 = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Events::VmsIfClient::SwitchCreated", 0x9Cu);
  try
  {
    v24 = 0;
    StringToGuid(a2, &v24);
    v19.m128i_i64[0] = (__int64)a3;
    v6 = -1;
    do
      ++v6;
    while ( a3[v6] != 0 );
    v19.m128i_i64[1] = v6;
    v7 = operator new(0xB8u);
    v23.m128i_i64[0] = (__int64)v7;
    v7[2] = 1;
    v7[3] = 1;
    *(_QWORD *)v7 = &std::_Ref_count_obj2<HNS::Service::Events::VmsIfSwitchEvent>::`vftable';
    v21 = (__m128i)GUID_NULL;
    v22 = v19;
    HNS::Service::Events::VmsIfSwitchEvent::VmsIfSwitchEvent(
      (_DWORD)v7 + 16,
      1,
      (_DWORD)this + 40,
      (unsigned int)&v24,
      (__int64)&v22,
      (__int64)&v21);
    v15 = (char *)(v7 + 4);
    v16 = v7;
    v23 = (__m128i)v24;
    v14[0] = &v23;
    v14[1] = &v24;
    std::set<_GUID,HNS::Service::Common::GuidLessThan,std::allocator<_GUID>>::set<_GUID,HNS::Service::Common::GuidLessThan,std::allocator<_GUID>>(
      v17,
      v14);
    HNS::Service::Events::FilteredEventManager<_GUID,HNS::Service::Common::GuidLessThan>::ProduceEvent(
      (HNS::Service::Events::VmsIfClient *)((char *)this + 16),
      (const struct std::shared_ptr<HNS::Service::Events::Event> *)&v15,
      (const struct std::set<_GUID, struct HNS::Service::Common::GuidLessThan, class std::allocator<_GUID>> *)v17);
    v8 = v18[0];
    v9 = *((_QWORD **)v18[0] + 1);
    if ( *((_BYTE *)v9 + 25) == 0 )
    {
      do
      {
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned short const,INET_PORT_RESERVATION_TOKEN>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned short const,INET_PORT_RESERVATION_TOKEN>,void *>>>(
          (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned short const, INET_PORT_RESERVATION_TOKEN>>> *)v18,
          (struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned short const, INET_PORT_RESERVATION_TOKEN>, void *>> *)v18,
          (struct std::_Tree_node<struct std::pair<unsigned short const, INET_PORT_RESERVATION_TOKEN>, void *> *)v9[2]);
        v10 = v9;
        v9 = (_QWORD *)*v9;
        operator delete(v10, (const std::nothrow_t *)0x30);
      }
      while ( *((_BYTE *)v9 + 25) == 0 );
      v8 = v18[0];
    }
    operator delete(v8, (const std::nothrow_t *)0x30);
    v11 = v16;
    if ( v16 != nullptr && _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
    HNSTraceProvider::TraceSuccess("HNS::Service::Events::VmsIfClient::SwitchCreated", 0xACu);
    result = 0;
  }
  catch ( ... )
  {
    v23.m128i_i32[0] = wil::ResultFromCaughtException(v12);
    HNSTraceProvider::TraceSuccess("HNS::Service::Events::VmsIfClient::SwitchCreated", 0xA9u);
    return v23.m128i_u32[0];
  }
  return result;
}

// ==================== 0x18027cac0: HNS::Service::Events::VmsIfClient::SwitchDeleted(ushort const *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HNS::Service::Events::VmsIfClient::SwitchDeleted(
        HNS::Service::Events::VmsIfClient *this,
        const unsigned __int16 *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rbx
  void *v7; // rcx
  _QWORD *v8; // rbx
  void *v9; // rcx
  volatile signed __int32 *v10; // rbx
  wil *v11; // rcx
  __int64 result; // rax
  unsigned int v13; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+38h] [rbp-B0h] BYREF
  volatile signed __int32 *v15; // [rsp+40h] [rbp-A8h]
  _BYTE v16[8]; // [rsp+48h] [rbp-A0h] BYREF
  void *v17[2]; // [rsp+50h] [rbp-98h] BYREF
  _QWORD v18[3]; // [rsp+60h] [rbp-88h] BYREF
  char v19; // [rsp+78h] [rbp-70h] BYREF
  volatile signed __int32 *v20; // [rsp+80h] [rbp-68h]
  _GUID v21; // [rsp+90h] [rbp-58h] BYREF
  __m128i v22; // [rsp+A0h] [rbp-48h] BYREF
  _OWORD v23[2]; // [rsp+B0h] [rbp-38h] BYREF

  v18[2] = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Events::VmsIfClient::SwitchDeleted", 0xB6u);
  try
  {
    v21 = 0;
    StringToGuid(a2, &v21);
    v23[0] = 0;
    v23[1] = _xmm;
    LOWORD(v23[0]) = 0;
    v13 = 2;
    v4 = (__int64 *)std::make_shared<HNS::Service::Events::VmsIfSwitchEvent,enum HNS::Service::Events::EventType,_GUID const &,_GUID const &,std::wstring,_GUID const &>(
                      (unsigned int)&v19,
                      (unsigned int)&v13,
                      (int)this + 40,
                      (unsigned int)&v21,
                      (__int64)v23,
                      (__int64)&GUID_NULL);
    v5 = *v4;
    v15 = nullptr;
    v14 = v5;
    v15 = (volatile signed __int32 *)v4[1];
    *v4 = 0;
    v4[1] = 0;
    v6 = v20;
    if ( v20 != nullptr && _InterlockedExchangeAdd(v20 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
    v22 = (__m128i)v21;
    v18[0] = &v22;
    v18[1] = v23;
    std::set<_GUID,HNS::Service::Common::GuidLessThan,std::allocator<_GUID>>::set<_GUID,HNS::Service::Common::GuidLessThan,std::allocator<_GUID>>(
      v16,
      v18);
    HNS::Service::Events::FilteredEventManager<_GUID,HNS::Service::Common::GuidLessThan>::ProduceEvent(
      (HNS::Service::Events::VmsIfClient *)((char *)this + 16),
      (const struct std::shared_ptr<HNS::Service::Events::Event> *)&v14,
      (const struct std::set<_GUID, struct HNS::Service::Common::GuidLessThan, class std::allocator<_GUID>> *)v16);
    v7 = v17[0];
    v8 = *((_QWORD **)v17[0] + 1);
    if ( *((_BYTE *)v8 + 25) == 0 )
    {
      do
      {
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned short const,INET_PORT_RESERVATION_TOKEN>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned short const,INET_PORT_RESERVATION_TOKEN>,void *>>>(
          (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned short const, INET_PORT_RESERVATION_TOKEN>>> *)v17,
          (struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned short const, INET_PORT_RESERVATION_TOKEN>, void *>> *)v17,
          (struct std::_Tree_node<struct std::pair<unsigned short const, INET_PORT_RESERVATION_TOKEN>, void *> *)v8[2]);
        v9 = v8;
        v8 = (_QWORD *)*v8;
        operator delete(v9, (const std::nothrow_t *)0x30);
      }
      while ( *((_BYTE *)v8 + 25) == 0 );
      v7 = v17[0];
    }
    operator delete(v7, (const std::nothrow_t *)0x30);
    v10 = v15;
    if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    HNSTraceProvider::TraceSuccess("HNS::Service::Events::VmsIfClient::SwitchDeleted", 0xC5u);
    result = 0;
  }
  catch ( ... )
  {
    v13 = wil::ResultFromCaughtException(v11);
    HNSTraceProvider::TraceSuccess("HNS::Service::Events::VmsIfClient::SwitchDeleted", 0xC2u);
    return v13;
  }
  return result;
}


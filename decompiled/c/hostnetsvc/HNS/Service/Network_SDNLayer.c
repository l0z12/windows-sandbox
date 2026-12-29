// Binary: hostnetsvc.dll
// Group:  HNS/Service/Network_SDNLayer.c
// Functions: 1

// ==================== 0x180124c40: HNS::Service::Network::SDNLayer::GetSDNSwitch(void) ====================
_QWORD *__fastcall HNS::Service::Network::SDNLayer::GetSDNSwitch(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // rax
  const char *v6; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (_QWORD *)(a1 + 1848);
  wil::details::in1diag3::Throw_HrIfNullMsg<std::shared_ptr<HNS::Service::Resource::SwitchResource>,0>(
    retaddr,
    (void *)0x56,
    (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\layer\\SDNLayer.h",
    (const char *)0x803B0004LL,
    a1 + 1848,
    (const struct std::shared_ptr<HNS::Service::Resource::SwitchResource> *)"SDN Switch is missing in layered resource",
    v6);
  v4 = v2[1];
  *a2 = 0;
  a2[1] = 0;
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *a2 = *v2;
  a2[1] = v2[1];
  return a2;
}


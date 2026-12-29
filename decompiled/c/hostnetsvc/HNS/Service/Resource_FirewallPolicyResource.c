// Binary: hostnetsvc.dll
// Group:  HNS/Service/Resource_FirewallPolicyResource.c
// Functions: 2

// ==================== 0x180214088: HNS::Service::Resource::FirewallPolicyResource::GetEndpointPortGuid(void) ====================
_GUID *__fastcall HNS::Service::Resource::FirewallPolicyResource::GetEndpointPortGuid(
        HNSObject **this,
        _GUID *__return_ptr retstr)
{
  HNSObject **v2; // rbx
  _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  v2 = this + 174;
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 181),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 174)) != 0 )
    v5 = GUID_NULL;
  else
    HNSObject::Get<_GUID>(
      v2[7],
      &v5,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v2);
  *retstr = v5;
  return retstr;
}

// ==================== 0x1802141f8: HNS::Service::Resource::FirewallPolicyResource::GetSwitchId(void) ====================
_GUID *__fastcall HNS::Service::Resource::FirewallPolicyResource::GetSwitchId(
        HNSObject **this,
        _GUID *__return_ptr retstr)
{
  HNSObject **v2; // rbx
  _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  v2 = this + 166;
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 173),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 166)) != 0 )
    v5 = GUID_NULL;
  else
    HNSObject::Get<_GUID>(
      v2[7],
      &v5,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v2);
  *retstr = v5;
  return retstr;
}


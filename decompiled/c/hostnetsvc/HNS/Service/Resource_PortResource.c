// Binary: hostnetsvc.dll
// Group:  HNS/Service/Resource_PortResource.c
// Functions: 3

// ==================== 0x1800cca90: HNS::Service::Resource::PortResource::GetEndpointPortGuid(void) ====================
_GUID *__fastcall HNS::Service::Resource::PortResource::GetEndpointPortGuid(
        HNSObject **this,
        _GUID *__return_ptr retstr)
{
  HNSObject **v3; // rbx
  _GUID v5; // [rsp+28h] [rbp-20h] BYREF

  v3 = this + 188;
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 195),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 188)) != 0 )
    v5 = GUID_NULL;
  else
    HNSObject::Get<_GUID>(
      v3[7],
      &v5,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  *retstr = v5;
  return retstr;
}

// ==================== 0x180163b6c: HNS::Service::Resource::PortResource::GetSwitchId(void) ====================
_GUID *__fastcall HNS::Service::Resource::PortResource::GetSwitchId(HNSObject **this, _GUID *__return_ptr retstr)
{
  HNSObject **v3; // rbx
  _GUID v5; // [rsp+28h] [rbp-20h] BYREF

  v3 = this + 196;
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 203),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 196)) != 0 )
    v5 = GUID_NULL;
  else
    HNSObject::Get<_GUID>(
      v3[7],
      &v5,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  *retstr = v5;
  return retstr;
}

// ==================== 0x1801e073c: HNS::Service::Resource::PortResource::GetEndpointId(void) ====================
_GUID *__fastcall HNS::Service::Resource::PortResource::GetEndpointId(HNSObject **this, _GUID *__return_ptr retstr)
{
  HNSObject **v3; // rbx
  _GUID v5; // [rsp+28h] [rbp-20h] BYREF

  v3 = this + 255;
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 262),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 255)) != 0 )
    v5 = GUID_NULL;
  else
    HNSObject::Get<_GUID>(
      v3[7],
      &v5,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  *retstr = v5;
  return retstr;
}


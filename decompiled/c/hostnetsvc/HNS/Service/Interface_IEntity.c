// Binary: hostnetsvc.dll
// Group:  HNS/Service/Interface_IEntity.c
// Functions: 1

// ==================== 0x18016fea4: HNS::Service::Interface::IEntity::SetState<HNS::Service::Network::NamespaceState>(HNS::Service::Network::NamespaceState) ====================
void __fastcall HNS::Service::Interface::IEntity::SetState<enum HNS::Service::Network::NamespaceState>(
        HNS::Service::Interface::IEntity *this,
        enum HNS::Service::Network::NamespaceState a2)
{
  _GUID v2; // xmm0
  unsigned int v3; // r9d
  unsigned int v4; // eax
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rdx
  HNSObject *v6; // rcx
  _GUID v7; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = *((_GUID *)this + 33);
  v3 = *((_DWORD *)this + 136);
  v4 = (unsigned __int8)a2;
  v5 = (HNS::Service::Interface::IEntity *)((char *)this + 496);
  v6 = *((HNSObject **)this + 69);
  v8 = v4;
  v7 = v2;
  HNSObject::Set<unsigned long>(v6, v5, &v8, v3, &v7);
}


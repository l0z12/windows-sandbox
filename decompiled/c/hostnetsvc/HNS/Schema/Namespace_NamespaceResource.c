// Binary: hostnetsvc.dll
// Group:  HNS/Schema/Namespace_NamespaceResource.c
// Functions: 1

// ==================== 0x18010f570: HNS::Schema::Namespace::NamespaceResource::~NamespaceResource(void) ====================
void __fastcall HNS::Schema::Namespace::NamespaceResource::~NamespaceResource(
        HNS::Schema::Namespace::NamespaceResource *this)
{
  Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((HNS::Schema::Namespace::NamespaceResource *)((char *)this + 8));
}


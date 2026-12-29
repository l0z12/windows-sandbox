// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/VmHostedContainer_GNSInterface.c
// Functions: 2

// ==================== 0x1400de520: ComputeService::Management::VmHostedContainer::GNSInterface::CompleteAddInterface(_GUID const &) ====================
void __fastcall ComputeService::Management::VmHostedContainer::GNSInterface::CompleteAddInterface(
        ComputeService::Management::VmHostedContainer::GNSInterface *this,
        const _GUID *a2)
{
  int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = GNSCompleteAddInterface(a2);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x22,
      (unsigned int)"onecore\\vm\\compute\\shared\\guestnet\\gnsinterface.cpp",
      (const char *)(unsigned int)v2,
      v3);
}

// ==================== 0x1400de5b0: ComputeService::Management::VmHostedContainer::GNSInterface::RemoveInterface(_GUID const &) ====================
void __fastcall ComputeService::Management::VmHostedContainer::GNSInterface::RemoveInterface(
        ComputeService::Management::VmHostedContainer::GNSInterface *this,
        const _GUID *a2)
{
  int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = GNSRemoveInterface(a2);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x28,
      (unsigned int)"onecore\\vm\\compute\\shared\\guestnet\\gnsinterface.cpp",
      (const char *)(unsigned int)v2,
      v3);
}


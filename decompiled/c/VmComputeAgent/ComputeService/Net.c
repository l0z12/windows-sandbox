// Binary: VmComputeAgent.exe
// Group:  ComputeService/Net.c
// Functions: 2

// ==================== 0x1400b2f7c: ComputeService::Net::SetDefaultRoute(ulong,uint,ushort const *) ====================
void __fastcall ComputeService::Net::SetDefaultRoute(
        ComputeService::Net *this,
        NET_IF_COMPARTMENT_ID a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  NET_IFINDEX v6; // edi
  const unsigned __int16 *v7; // rdx
  sockaddr_storage *v8; // r9
  unsigned int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edi
  unsigned int v12; // ecx
  struct _MIB_IPFORWARD_ROW2 Row; // [rsp+20h] [rbp-E0h] BYREF
  int v14[4]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v6 = (unsigned int)this;
  memset_0(v14, 0, 0x80u);
  Vml::VmStringToIpAddress(a3, v7, (int)v14, v8);
  memset_0(&Row, 0, sizeof(Row));
  InitializeIpForwardEntry(&Row);
  Row.InterfaceIndex = v6;
  memset(&Row.DestinationPrefix, 0, sizeof(Row.DestinationPrefix));
  Row.Protocol = RouteProtocolNetMgmt;
  Row.NextHop.Ipv4 = *(SOCKADDR_IN *)v14;
  Row.DestinationPrefix.Prefix.Ipv4.sin_family = 2;
  v9 = SetCurrentThreadCompartmentId(a2);
  if ( v9 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x2D1,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostednetworkutilities.cpp",
      (const char *)v9,
      Row.InterfaceLuid.Value);
  v10 = 0;
  do
  {
    v11 = CreateIpForwardEntry2(&Row);
    if ( v11 != 1168 )
      break;
    Sleep(0xFu);
    v12 = v10++;
  }
  while ( v12 < 0x3C );
  SetCurrentThreadCompartmentId(0);
  if ( v11 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x2DE,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostednetworkutilities.cpp",
      (const char *)v11,
      Row.InterfaceLuid.Value);
}

// ==================== 0x1400b328c: ComputeService::Net::UpdateInterface(ulong,uint,bool,ulong) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Net::UpdateInterface(
        ComputeService::Net *this,
        NET_IF_COMPARTMENT_ID a2,
        char a3,
        int a4)
{
  NET_IFINDEX v7; // r13d
  unsigned int v8; // eax
  int *v9; // rbx
  ADDRESS_FAMILY v10; // si
  unsigned int v11; // r14d
  unsigned int IpInterfaceEntry; // edi
  unsigned int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // [rsp+20h] [rbp-A9h] BYREF
  int v16; // [rsp+24h] [rbp-A5h] BYREF
  char v17; // [rsp+28h] [rbp-A1h] BYREF
  struct _MIB_IPINTERFACE_ROW Row; // [rsp+30h] [rbp-99h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v7 = (unsigned int)this;
  memset_0(&Row, 0, sizeof(Row));
  v16 = 1507330;
  v8 = SetCurrentThreadCompartmentId(a2);
  if ( v8 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x268,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostednetworkutilities.cpp",
      (const char *)v8,
      v15);
  *(_WORD *)((char *)&v15 + 1) = 258;
  v9 = &v16;
  do
  {
    v10 = *(_WORD *)v9;
    if ( *(_WORD *)v9 != 23 || a3 != 0 )
    {
      InitializeIpInterfaceEntry(&Row);
      Row.InterfaceIndex = v7;
      Row.Family = v10;
      v11 = 0;
      do
      {
        IpInterfaceEntry = GetIpInterfaceEntry(&Row);
        if ( IpInterfaceEntry != 1168 )
          break;
        Sleep(0xFu);
        v13 = v11++;
      }
      while ( v13 < 0x3C );
      if ( IpInterfaceEntry != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x286,
          (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostednetworkutilities.cpp",
          (const char *)IpInterfaceEntry,
          v15);
      if ( a3 != 0 )
      {
        Row.UseAutomaticMetric = 0;
        Row.Metric = 500;
      }
      if ( v10 == 2 && a4 != 0 )
        Row.NlMtu -= a4;
      Row.SitePrefixLength = 0;
      v14 = SetIpInterfaceEntry(&Row);
      if ( v14 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x297,
          (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostednetworkutilities.cpp",
          (const char *)v14,
          v15);
    }
    v9 = (int *)((char *)v9 + 2);
  }
  while ( v9 != (int *)&v17 );
  wil::details::ScopeExitFnGuard<<lambda_d6d2541099fc7e2a91d28a9f5de2928d> >::operator()(&v15);
}


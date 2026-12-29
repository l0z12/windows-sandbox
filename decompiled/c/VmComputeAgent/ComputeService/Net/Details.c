// Binary: VmComputeAgent.exe
// Group:  ComputeService/Net/Details.c
// Functions: 1

// ==================== 0x1400b26c8: ComputeService::Net::Details::AddOrRemoveIPAddress(ulong,uint,ushort const *,uchar,bool) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Net::Details::AddOrRemoveIPAddress(
        ComputeService::Net::Details *this,
        NET_IF_COMPARTMENT_ID a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  UINT8 v4; // si
  NET_IFINDEX v7; // edi
  const unsigned __int16 *v8; // rdx
  sockaddr_storage *v9; // r9
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  const char *v13; // [rsp+28h] [rbp-D8h]
  __int64 v14; // [rsp+30h] [rbp-D0h]
  __int16 v15; // [rsp+38h] [rbp-C8h]
  _QWORD v16[6]; // [rsp+40h] [rbp-C0h] BYREF
  struct _MIB_UNICASTIPADDRESS_ROW Row; // [rsp+70h] [rbp-90h] BYREF
  int v18[4]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v4 = (unsigned __int8)a4;
  v7 = (unsigned int)this;
  memset_0(&Row, 0, sizeof(Row));
  memset_0(v18, 0, 0x80u);
  Vml::VmStringToIpAddress(a3, v8, (int)v18, v9);
  InitializeUnicastIpAddressEntry(&Row);
  Row.InterfaceIndex = v7;
  Row.OnLinkPrefixLength = v4;
  Row.DadState = NldsPreferred;
  Row.Address.Ipv4 = *(SOCKADDR_IN *)v18;
  v10 = SetCurrentThreadCompartmentId(a2);
  if ( v10 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xAA,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostednetworkutilities.cpp",
      (const char *)v10,
      v12[0]);
  memset(v16, 0, sizeof(v16));
  *(_QWORD *)v12 = retaddr;
  v13 = "onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostednetworkutilities.cpp";
  v14 = 0;
  v15 = 171;
  wil::scope_exit_log<<lambda_c68909df8d60a9e460b50da927fd40f5> >(v16, v12);
  v11 = CreateUnicastIpAddressEntry(&Row);
  if ( v11 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xB1,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\vmhostednetworkutilities.cpp",
      (const char *)v11,
      v12[0]);
  wil::details::lambda_call_log<<lambda_c68909df8d60a9e460b50da927fd40f5> >::reset(v16);
}


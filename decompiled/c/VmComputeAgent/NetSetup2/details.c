// Binary: VmComputeAgent.exe
// Group:  NetSetup2/details.c
// Functions: 2

// ==================== 0x1400ad69c: NetSetup2::details::GetObjectWithFilter<NetSetup2::NetworkInterface>(NetSetup2::details::TransactionBase const &,_NETSETUP_OBJECT_TYPE,_GUID const *,ulong,_NETSETUPPROP_FILTER_EXPRESSION const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall NetSetup2::details::GetObjectWithFilter<NetSetup2::NetworkInterface>(__int64 a1, __int64 a2)
{
  int v4; // edx
  __int64 v5; // rdx
  unsigned int v7; // eax
  int v8; // [rsp+20h] [rbp-38h]
  _QWORD v9[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9[0] = a1;
  NetSetup2::details::GetObjectWithFilterInner(v9);
  if ( LODWORD(v9[0]) == 0 )
  {
    v7 = wil::verify_hresult<long>((wil *)0x80070490LL, v4);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x690,
      (unsigned int)"onecore\\internal\\net\\inc\\NetSetupCxx.cpp",
      (const char *)v7,
      v8);
  }
  v5 = v9[1];
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 16) = 2;
  *(__m128i *)(a1 + 20) = *(__m128i *)(v5 + 4);
  if ( v5 != 0 )
    NetSetupFreeObjects();
  return a1;
}

// ==================== 0x1400ae11c: NetSetup2::details::GetObjectWithFilterInner ====================
__int64 __fastcall NetSetup2::details::GetObjectWithFilterInner(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int Objects; // eax
  int v6; // edx
  unsigned int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  Objects = NetSetupGetObjects(*a2, 2, a4);
  if ( Objects < 0 )
  {
    v8 = wil::verify_hresult<long>((wil *)(unsigned int)Objects, v6);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x67D,
      (unsigned int)"onecore\\internal\\net\\inc\\NetSetupCxx.cpp",
      (const char *)v8,
      0);
  }
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  return a1;
}


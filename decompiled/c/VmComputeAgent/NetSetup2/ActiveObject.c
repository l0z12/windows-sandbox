// Binary: VmComputeAgent.exe
// Group:  NetSetup2/ActiveObject.c
// Functions: 1

// ==================== 0x1400ae1d8: NetSetup2::ActiveObject::GetProperty(_NETSETUPPROPKEY const &,ulong) ====================
// Hidden C++ exception states: #wind=1
NetSetup2::Property *__fastcall NetSetup2::ActiveObject::GetProperty(__int64 a1, NetSetup2::Property *a2)
{
  _QWORD *v3; // rax
  int ObjectProperties; // eax
  int v5; // edx
  struct _NETSETUPPROPERTY *v6; // rdi
  unsigned int v8; // eax
  unsigned int v9; // eax
  __m128i v10; // [rsp+50h] [rbp-9h] BYREF
  __int32 v11; // [rsp+60h] [rbp+7h]
  struct _NETSETUPPROPERTY *v12; // [rsp+68h] [rbp+Fh]
  __int128 v13; // [rsp+70h] [rbp+17h]
  int v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+84h] [rbp+2Bh]
  int v16; // [rsp+8Ch] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v13 = NETSETUPPKEY_Interface_CompatibilityKeysForContainer;
  v14 = 300;
  v15 = 0;
  v16 = 0;
  v12 = nullptr;
  v11 = 0;
  v3 = *(_QWORD **)a1;
  v10 = *(__m128i *)(a1 + 20);
  ObjectProperties = NetSetupGetObjectProperties(*v3, *(unsigned int *)(a1 + 16), &v10, 0);
  if ( ObjectProperties < 0 )
  {
    v9 = wil::verify_hresult<long>((wil *)(unsigned int)ObjectProperties, v5);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4DF,
      (unsigned int)"onecore\\internal\\net\\inc\\NetSetupCxx.cpp",
      (const char *)v9,
      1);
  }
  v10.m128i_i32[0] = v11;
  v6 = v12;
  v10.m128i_i64[1] = (__int64)v12;
  if ( v11 != 1 )
  {
    v8 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, v5);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4E6,
      (unsigned int)"onecore\\internal\\net\\inc\\NetSetupCxx.cpp",
      (const char *)v8,
      1);
  }
  NetSetup2::Property::Property(a2, v12);
  NetSetupFreeObjectProperties(1, v6);
  return a2;
}


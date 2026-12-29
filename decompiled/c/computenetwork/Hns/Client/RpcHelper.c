// Binary: computenetwork.dll
// Group:  Hns/Client/RpcHelper.c
// Functions: 1

// ==================== 0x18000c204: Hns::Client::RpcHelper::GetRpcClient(void) ====================
// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Hns::Client::RpcHelper::GetRpcClient(_QWORD *a1)
{
  std::_Ref_count_obj2<class Rpc::RpcClient> *v2; // rax
  volatile signed __int32 *v3; // rdi
  std::_Ref_count_obj2<class Rpc::RpcClient> *v5; // [rsp+48h] [rbp-40h]
  __int128 v6; // [rsp+50h] [rbp-38h] BYREF
  __int64 v7; // [rsp+60h] [rbp-28h]
  __int64 v8; // [rsp+68h] [rbp-20h]

  AcquireSRWLockShared(&Hns::Client::RpcHelper::g_RpcClientLock);
  if ( Hns::Client::RpcHelper::g_RpcClient != 0 )
  {
    *a1 = 0;
    a1[1] = 0;
    if ( qword_18001BAC0 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(qword_18001BAC0 + 8));
    *a1 = Hns::Client::RpcHelper::g_RpcClient;
    a1[1] = qword_18001BAC0;
    ReleaseSRWLockShared(&Hns::Client::RpcHelper::g_RpcClientLock);
  }
  else
  {
    ReleaseSRWLockShared(&Hns::Client::RpcHelper::g_RpcClientLock);
    v6 = 0;
    v7 = 0;
    v8 = 7;
    LOWORD(v6) = 0;
    AcquireSRWLockExclusive(&Hns::Client::RpcHelper::g_RpcClientLock);
    v5 = (std::_Ref_count_obj2<class Rpc::RpcClient> *)operator new(0xB0u);
    v2 = std::_Ref_count_obj2<Rpc::RpcClient>::_Ref_count_obj2<Rpc::RpcClient>(
           v5,
           &HnsRpc_v1_0_c_ifspec,
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v6,
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v6,
           (const unsigned __int16 *const *)&Rpc::c_LRpcEndpoint,
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v6);
    Hns::Client::RpcHelper::g_RpcClient = (__int64)v2 + 16;
    v3 = (volatile signed __int32 *)qword_18001BAC0;
    qword_18001BAC0 = (__int64)v2;
    if ( v3 != nullptr && _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
    *a1 = 0;
    a1[1] = 0;
    if ( qword_18001BAC0 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(qword_18001BAC0 + 8));
    *a1 = Hns::Client::RpcHelper::g_RpcClient;
    a1[1] = qword_18001BAC0;
    ReleaseSRWLockExclusive(&Hns::Client::RpcHelper::g_RpcClientLock);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v6);
  }
  return a1;
}


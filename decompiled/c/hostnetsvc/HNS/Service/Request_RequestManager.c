// Binary: hostnetsvc.dll
// Group:  HNS/Service/Request_RequestManager.c
// Functions: 1

// ==================== 0x1801be7f8: HNS::Service::Request::RequestManager::GetGuestNetworkServiceManager(void) ====================
_QWORD *__fastcall HNS::Service::Request::RequestManager::GetGuestNetworkServiceManager(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  *a2 = 0;
  a2[1] = 0;
  v2 = *(_QWORD *)(a1 + 224);
  if ( v2 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  *a2 = *(_QWORD *)(a1 + 216);
  a2[1] = *(_QWORD *)(a1 + 224);
  return a2;
}


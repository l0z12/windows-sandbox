// Binary: CmService.dll
// Group:  Container/Manager/Hns_NetworkManager.c
// Functions: 13

// ==================== 0x1801898d0: Container::Manager::Hns::NetworkManager::~NetworkManager(void) ====================
void __fastcall Container::Manager::Hns::NetworkManager::~NetworkManager(Container::Manager::Hns::NetworkManager *this)
{
  int v2; // eax
  struct _TP_TIMER *v3; // rsi
  DWORD LastError; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Container::Manager::Hns::NetworkManager::Stop(this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
      (const char *)(unsigned int)v2,
      v5);
  if ( *(_QWORD *)this != 0 )
  {
    SetThreadpoolTimer(*(PTP_TIMER *)this, nullptr, 0, 0);
    WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)this, true);
    v3 = *(struct _TP_TIMER **)this;
    if ( *(_QWORD *)this != 0 )
    {
      LastError = GetLastError();
      CloseThreadpoolTimer(v3);
      SetLastError(LastError);
    }
    *(_QWORD *)this = 0;
  }
  utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((Container::Manager::Hns::NetworkManager *)((char *)this + 72));
  utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((Container::Manager::Hns::NetworkManager *)((char *)this + 32));
  if ( *(_QWORD *)this != 0 )
    CloseThreadpoolTimer(*(PTP_TIMER *)this);
}

// ==================== 0x1801899b8: Container::Manager::Hns::NetworkManager::AddNetwork(_GUID const &,Container::Manager::Hns::NetworkType) ====================
__int64 __fastcall Container::Manager::Hns::NetworkManager::AddNetwork(
        RTL_SRWLOCK *this,
        __m128i *a2,
        Container::Manager::Hns::NetworkType a3)
{
  RTL_SRWLOCK *v5; // rbx
  char *v6; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // [rsp+20h] [rbp-48h]
  _DWORD v11[6]; // [rsp+20h] [rbp-48h]
  char v12; // [rsp+28h] [rbp-40h]
  _QWORD v13[4]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v6 = (char *)operator new(0x30u, (const std::nothrow_t *)&std::nothrow);
  if ( v6 != nullptr )
  {
    *(__m128i *)(v6 + 24) = *a2;
    *((_DWORD *)v6 + 10) = 2;
  }
  utl::_Tree<_GUID,utl::pair<_GUID const,enum Container::Manager::Hns::NetworkType>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,enum Container::Manager::Hns::NetworkType>>,0>::_EmplaceImpl((utl::_Tree<_GUID, struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>>, 0> *)(this + 4));
  if ( v10 != 0 )
  {
    if ( v12 != 0 )
    {
      if ( v5 != nullptr )
        ReleaseSRWLockExclusive(v5);
      v11[0] = 1;
      *(__m128i *)&v11[1] = *a2;
      v11[5] = 2;
      qmemcpy(v13, v11, 24);
      v8 = Container::Manager::Hns::NetworkManager::NotifySubscribers(this, v13);
      v9 = v8;
      if ( v8 >= 0 )
      {
        return 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x105,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
          (const char *)(unsigned int)v8,
          1);
        return v9;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x100,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
        (const char *)0x800700B7LL,
        v10);
      if ( v5 != nullptr )
        ReleaseSRWLockExclusive(v5);
      return 2147942583LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFF,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
      (const char *)0x8007000ELL,
      0);
    if ( v5 != nullptr )
      ReleaseSRWLockExclusive(v5);
    return 2147942414LL;
  }
}

// ==================== 0x180189c00: Container::Manager::Hns::NetworkManager::HcnCallback(ulong,void *,long,ushort const *) ====================
// Hidden C++ exception states: #wind=3
void __fastcall Container::Manager::Hns::NetworkManager::HcnCallback(
        DWORD NotificationType,
        RTL_SRWLOCK *Context,
        HRESULT NotificationStatus,
        unsigned __int16 *NotificationData)
{
  __int64 v7; // r8
  __int64 v8; // rax
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  const char *v14; // [rsp+20h] [rbp-138h]
  unsigned int v15[4]; // [rsp+20h] [rbp-138h] BYREF
  unsigned __int16 *v16[2]; // [rsp+30h] [rbp-128h] BYREF
  _BYTE v17[8]; // [rsp+48h] [rbp-110h] BYREF
  _BYTE v18[32]; // [rsp+50h] [rbp-108h] BYREF
  _GUID v19; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v20; // [rsp+80h] [rbp-D8h]
  __int64 v21; // [rsp+88h] [rbp-D0h] BYREF
  __m128i v22; // [rsp+90h] [rbp-C8h]
  __m128i v23; // [rsp+A0h] [rbp-B8h]
  __m128i v24; // [rsp+B0h] [rbp-A8h]
  int v25; // [rsp+C0h] [rbp-98h]
  _BYTE v26[32]; // [rsp+D0h] [rbp-88h] BYREF
  _BYTE v27[32]; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE v28[32]; // [rsp+110h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v15[0] = NotificationType;
  v16[0] = NotificationData;
  CmTraceProvider::HnsNotification<unsigned long &,unsigned short const * &>(v15, v16);
  v19 = 0;
  v20 = 0;
  memset_0(&v21, 0, 0x40u);
  try
  {
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    if ( NotificationType - 2 <= 1 )
    {
      v16[0] = NotificationData;
      v8 = -1;
      do
        ++v8;
      while ( NotificationData[v8] != 0 );
      v16[1] = (unsigned __int16 *)v8;
      Marshal::JsonParser::JsonParser(v26, v16, v7);
      Marshal::FromJson<HNS::Schema::Common::NotificationBase,>(v17, v26, &v19);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
      if ( v17[0] == 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1D5,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
          (const char *)0x8007000DLL,
          v15[0]);
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v18);
    }
    switch ( NotificationType )
    {
      case 2u:
        if ( ((v20 & 4) == 0 || LOBYTE(Context[2].Ptr) != 0) && ((v20 & 0x40) == 0 || LOBYTE(Context[2].Ptr) == 0) )
          goto LABEL_21;
        v11 = Container::Manager::Hns::NetworkManager::AddNetwork(
                Context,
                (__m128i *)&v19,
                (Container::Manager::Hns::NetworkType)v7);
        v12 = retaddr;
        if ( v11 >= 0 )
          goto LABEL_21;
        v13 = 483;
        break;
      case 3u:
        v11 = Container::Manager::Hns::NetworkManager::RemoveNetwork(
                (Container::Manager::Hns::NetworkManager *)Context,
                &v19);
        v12 = retaddr;
        if ( v11 >= 0 )
        {
LABEL_21:
          Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v21);
          return;
        }
        v13 = 493;
        break;
      case 0x1000000u:
        v11 = Container::Manager::Hns::NetworkManager::OnHcnServiceLoss((Container::Manager::Hns::NetworkManager *)Context);
        v12 = retaddr;
        if ( v11 >= 0 )
          goto LABEL_21;
        v13 = 502;
        break;
      default:
        goto LABEL_21;
    }
    wil::details::in1diag3::_Log_Hr(
      v12,
      (void *)v13,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
      (const char *)(unsigned int)v11,
      v15[0]);
    goto LABEL_21;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x1FB,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
      "Failed to process notification",
      v14);
  }
}

// ==================== 0x180189e5c: Container::Manager::Hns::NetworkManager::NotifySubscribers(Container::Manager::Hns::NetworkNotification) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hns::NetworkManager::NotifySubscribers(RTL_SRWLOCK *a1, __int128 *a2)
{
  __int128 *v2; // r14
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *v5; // rsi
  struct utl::_TreeNode<Csl::Path> *i; // rbx
  const char *v8; // r9
  const char *v9; // [rsp+20h] [rbp-48h]
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  RTL_SRWLOCK *v14; // [rsp+80h] [rbp+18h]
  RTL_SRWLOCK *v15; // [rsp+88h] [rbp+20h]

  v2 = a2;
  v4 = a1 + 8;
  AcquireSRWLockShared(a1 + 8);
  v14 = v4;
  v5 = a1 + 9;
  v15 = v5;
  for ( i = (struct utl::_TreeNode<Csl::Path> *)v5[2].Ptr;
        i != (struct utl::_TreeNode<Csl::Path> *)v5;
        i = utl::_TreeNodeHeader<Csl::Path>::_Traverse(i, true) )
  {
    try
    {
      try
      {
        v10 = *v2;
        v11 = *((_QWORD *)v2 + 2);
        (*((void (__fastcall **)(__int128 *, _QWORD))i + 5))(&v10, *((_QWORD *)i + 6));
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtExceptionMsg(
          retaddr,
          (void *)0xCB,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
          "Failed to deliver notification",
          v9);
        v2 = a2;
        v4 = v14;
        v5 = v15;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xD0,
                             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
                             v8);
    }
  }
  if ( v4 != nullptr )
    ReleaseSRWLockShared(v4);
  return 0;
}

// ==================== 0x180189f28: Container::Manager::Hns::NetworkManager::OnHcnServiceLoss(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Hns::NetworkManager::OnHcnServiceLoss(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v3; // eax
  __int64 v4; // rax
  const char *v6; // r9
  __int64 v7; // rdx
  unsigned int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  pftDueTime = (struct _FILETIME)v2;
  v3 = *((_DWORD *)this + 2);
  if ( v3 > 0x13880 )
  {
    try
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x173,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
        (const char *)0x426,
        v8);
    }
    catch ( ... )
    {
      *(_DWORD *)(v7 + 48) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x178,
                               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
                               v6);
      return pftDueTime.dwLowDateTime;
    }
  }
  if ( v3 != 0 )
    v4 = 2 * v3;
  else
    v4 = 5000;
  *((_DWORD *)this + 2) = v4;
  pftDueTime = (struct _FILETIME)(-10000 * v4);
  SetThreadpoolTimer((PTP_TIMER)this->Ptr, &pftDueTime, 0, 0x3E8u);
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 0;
}

// ==================== 0x180189ff4: Container::Manager::Hns::NetworkManager::RefreshNetworkCache(void) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Container::Manager::Hns::NetworkManager::RefreshNetworkCache(
        Container::Manager::Hns::NetworkManager *this)
{
  const WCHAR *v2; // rcx
  HRESULT v3; // eax
  __int64 v4; // r8
  unsigned int v5; // ebx
  __int64 result; // rax
  __int64 v7; // rcx
  __m128i *i; // rbx
  char *v9; // rax
  const char *v10; // r9
  PWSTR Networks; // [rsp+20h] [rbp-D8h] BYREF
  PWSTR v12; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C0h]
  __m128i v14; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-A8h]
  char v16; // [rsp+58h] [rbp-A0h]
  _BYTE v17[32]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v18[32]; // [rsp+80h] [rbp-78h] BYREF
  _BYTE v19[32]; // [rsp+A0h] [rbp-58h] BYREF
  _BYTE v20[32]; // [rsp+C0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  Networks = nullptr;
  v2 = L"{\"Filter\": \"{\\\"Flags\\\": 72}\"}";
  if ( *((_BYTE *)this + 16) == 0 )
    v2 = L"{\"Filter\": \"{\\\"Flags\\\": 12}\"}";
  v3 = HcnEnumerateNetworks(v2, &Networks, nullptr);
  v5 = v3;
  if ( v3 >= 0 )
  {
    v14 = 0;
    v15 = 0;
    v12 = Networks;
    v7 = -1;
    do
      ++v7;
    while ( Networks[v7] != 0 );
    v13 = v7;
    Marshal::JsonParser::JsonParser(v18, &v12, v4);
    try
    {
      Marshal::FromJson<std::vector<_GUID>,>();
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
      if ( v16 == 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xE0,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
          (const char *)0x8007000DLL,
          (int)Networks);
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v17);
      utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((Container::Manager::Hns::NetworkManager *)((char *)this + 32));
      for ( i = (__m128i *)v14.m128i_i64[0]; i != (__m128i *)v14.m128i_i64[1]; ++i )
      {
        v9 = (char *)operator new(0x30u, (const std::nothrow_t *)&std::nothrow);
        if ( v9 != nullptr )
        {
          *(__m128i *)(v9 + 24) = *i;
          *((_DWORD *)v9 + 10) = 2;
        }
        utl::_Tree<_GUID,utl::pair<_GUID const,enum Container::Manager::Hns::NetworkType>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,enum Container::Manager::Hns::NetworkType>>,0>::_EmplaceImpl((Container::Manager::Hns::NetworkManager *)((char *)this + 32));
        if ( v12 == nullptr )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE7,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
            (const char *)0x8007000ELL,
            (int)Networks);
          std::vector<_GUID>::~vector<_GUID>((std::vector<_GUID, class std::allocator<_GUID>> *)&v14);
          if ( Networks != nullptr )
            CoTaskMemFree(Networks);
          result = 2147942414LL;
          goto LABEL_30;
        }
        if ( (_BYTE)v13 == 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE8,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
            (const char *)0x800700B7LL,
            (int)Networks);
          std::vector<_GUID>::~vector<_GUID>((std::vector<_GUID, class std::allocator<_GUID>> *)&v14);
          if ( Networks != nullptr )
            CoTaskMemFree(Networks);
          result = 2147942583LL;
          goto LABEL_30;
        }
      }
      std::vector<_GUID>::~vector<_GUID>((std::vector<_GUID, class std::allocator<_GUID>> *)&v14);
      if ( Networks != nullptr )
        CoTaskMemFree(Networks);
      result = 0;
    }
    catch ( ... )
    {
      result = (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0xED,
                               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
                               v10);
    }
LABEL_30:
    ;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
      (const char *)(unsigned int)v3,
      (int)Networks);
    if ( Networks != nullptr )
      CoTaskMemFree(Networks);
    return v5;
  }
  return result;
}

// ==================== 0x18018a290: Container::Manager::Hns::NetworkManager::RemoveNetwork(_GUID const &) ====================
__int64 __fastcall Container::Manager::Hns::NetworkManager::RemoveNetwork(RTL_SRWLOCK *this, _GUID *a2)
{
  RTL_SRWLOCK *v4; // rdi
  char **v5; // rbx
  char **v6; // rsi
  char *v7; // r14
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  _DWORD v12[5]; // [rsp+20h] [rbp-68h]
  __int128 v13; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  RPC_STATUS Status; // [rsp+90h] [rbp+8h] BYREF
  RPC_STATUS v17; // [rsp+A0h] [rbp+18h] BYREF

  v4 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v5 = (char **)(this + 4);
  if ( *((RTL_SRWLOCK **)this + 6) == this + 4 )
    goto LABEL_14;
  v6 = (char **)(this + 4);
  v7 = *v5;
  do
  {
    Status = 0;
    if ( UuidCompare((UUID *)(v7 + 24), a2, &Status) >= 0 )
    {
      v6 = (char **)v7;
      v8 = 8;
    }
    else
    {
      v8 = 16;
    }
    v7 = *(char **)&v7[v8];
  }
  while ( v7 != (char *)&utl::_TreeSentinel );
  if ( v6 == v5 || (v17 = 0, UuidCompare(a2, (UUID *)(v6 + 3), &v17) < 0) )
  {
LABEL_14:
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    return 1168;
  }
  else
  {
    utl::_TreeNodeHeader<utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>::_HeadUnlinkNode(
      (utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)(this + 4),
      (struct utl::_TreeNode<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)v6);
    --*((_QWORD *)this + 7);
    operator delete(v6, (const std::nothrow_t *)&std::nothrow);
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    v12[0] = 2;
    *(__m128i *)&v12[1] = (__m128i)*a2;
    v13 = *(_OWORD *)v12;
    v14 = v12[4];
    v9 = Container::Manager::Hns::NetworkManager::NotifySubscribers(this, &v13);
    v10 = v9;
    if ( v9 >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x120,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
        (const char *)(unsigned int)v9,
        2);
      return v10;
    }
  }
}

// ==================== 0x18018a420: Container::Manager::Hns::NetworkManager::RetryHcnServiceConnectionTimerCallback(void) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Container::Manager::Hns::NetworkManager::RetryHcnServiceConnectionTimerCallback(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  void *v3; // rcx
  HRESULT v4; // eax
  int refreshed; // eax
  int v6; // eax
  int v8; // [rsp+20h] [rbp-48h]
  int v9[5]; // [rsp+20h] [rbp-48h]
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v3 = *((void **)this + 13);
  if ( v3 != nullptr )
  {
    HcnUnregisterServiceCallback(v3);
    *((_QWORD *)this + 13) = 0;
  }
  v4 = HcnRegisterServiceCallback(
         (HCN_NOTIFICATION_CALLBACK)Container::Manager::Hns::NetworkManager::HcnCallback,
         this,
         (HCN_CALLBACK *)this + 13);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x18F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
      (const char *)(unsigned int)v4,
      v8);
  refreshed = Container::Manager::Hns::NetworkManager::RefreshNetworkCache((Container::Manager::Hns::NetworkManager *)this);
  if ( refreshed < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x193,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
      (const char *)(unsigned int)refreshed,
      v8);
  *((_DWORD *)this + 2) = 0;
  SetThreadpoolTimer((PTP_TIMER)this->Ptr, nullptr, 0, 0);
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  v9[0] = 3;
  *(_OWORD *)&v9[1] = 0;
  v10 = *(_OWORD *)v9;
  v11 = 0;
  v6 = Container::Manager::Hns::NetworkManager::NotifySubscribers(this, &v10);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x19D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
      (const char *)(unsigned int)v6,
      3);
  return 0;
}

// ==================== 0x18018a580: Container::Manager::Hns::NetworkManager::RetryHcnServiceConnectionTimerCallback(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
void __fastcall Container::Manager::Hns::NetworkManager::RetryHcnServiceConnectionTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (int)Container::Manager::Hns::NetworkManager::RetryHcnServiceConnectionTimerCallback(Context) < 0 )
  {
    v4 = Container::Manager::Hns::NetworkManager::OnHcnServiceLoss(Context);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1B3,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
        (const char *)(unsigned int)v4,
        v5);
  }
}

// ==================== 0x18018a5c8: Container::Manager::Hns::NetworkManager::Start(void) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Hns::NetworkManager::Start(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 result; // rax
  HRESULT v4; // eax
  int refreshed; // eax
  const char *v6; // r9
  const char *v7; // r9
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PTP_TIMER pti; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+38h] [rbp+10h]

  v2 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v11 = v2;
  if ( *((_DWORD *)this + 3) == 1 )
  {
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
    return 0;
  }
  else
  {
    v4 = HcnRegisterServiceCallback(
           (HCN_NOTIFICATION_CALLBACK)Container::Manager::Hns::NetworkManager::HcnCallback,
           this,
           (HCN_CALLBACK *)this + 13);
    try
    {
      if ( v4 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
          (const char *)(unsigned int)v4,
          v8);
      refreshed = Container::Manager::Hns::NetworkManager::RefreshNetworkCache((Container::Manager::Hns::NetworkManager *)this);
      if ( refreshed < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x56,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
          (const char *)(unsigned int)refreshed,
          v8);
      pti = CreateThreadpoolTimer(
              (PTP_TIMER_CALLBACK)Container::Manager::Hns::NetworkManager::RetryHcnServiceConnectionTimerCallback,
              this,
              nullptr);
      if ( pti == nullptr )
        wil::details::in1diag3::_Throw_NullAlloc(
          retaddr,
          (void *)0x5E,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
          v6);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>>::operator=(
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 2>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *)this,
        (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 2>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *)&pti);
      *((_DWORD *)this + 3) = 1;
      if ( pti != nullptr )
        CloseThreadpoolTimer(pti);
      if ( v2 != nullptr )
        ReleaseSRWLockExclusive(v2);
      result = 0;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x65,
                             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
                             v7);
    }
  }
  return result;
}

// ==================== 0x18018a708: Container::Manager::Hns::NetworkManager::Stop(void) ====================
__int64 __fastcall Container::Manager::Hns::NetworkManager::Stop(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  void *v4; // rcx
  HRESULT v5; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  if ( *((_DWORD *)this + 3) != 0 )
  {
    v4 = *((void **)this + 13);
    if ( v4 != nullptr )
    {
      v5 = HcnUnregisterServiceCallback(v4);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x78,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
          (const char *)(unsigned int)v5,
          v6);
    }
    utl::_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>::~_Tree<Container::Manager::Core::ContainerHandle *,Container::Manager::Core::ContainerHandle *,utl::less<Container::Manager::Core::ContainerHandle *>,utl::allocator<Container::Manager::Core::ContainerHandle *>,0>((utl::_Tree<class Container::Manager::Core::ContainerHandle *, class Container::Manager::Core::ContainerHandle *, struct utl::less<class Container::Manager::Core::ContainerHandle *>, class utl::allocator<class Container::Manager::Core::ContainerHandle *>, 0> *)(this + 4));
    *((_DWORD *)this + 3) = 0;
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
    return 0;
  }
  else
  {
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
    return 0;
  }
}

// ==================== 0x18018a7b4: Container::Manager::Hns::NetworkManager::Subscribe(_GUID const &,void (*)(Container::Manager::Hns::NetworkNotification,void *),void *) ====================
__int64 __fastcall Container::Manager::Hns::NetworkManager::Subscribe(
        RTL_SRWLOCK *this,
        const _GUID *a2,
        void (__high *a3)(struct Container::Manager::Hns::NetworkNotification, void *),
        void *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  RTL_SRWLOCK *v8; // rbx
  int v9; // [rsp+20h] [rbp-28h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  char v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = Container::Manager::Hns::NetworkManager::Start(this);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = this + 8;
    AcquireSRWLockExclusive(this + 8);
    utl::_Tree<_GUID,utl::pair<_GUID const,utl::pair<void (*)(Container::Manager::Hns::NetworkNotification,void *),void *>>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,utl::pair<void (*)(Container::Manager::Hns::NetworkNotification,void *),void *>>>,0>::emplace<_GUID const &,utl::pair<void (*)(Container::Manager::Hns::NetworkNotification,void *),void *>,0>((utl::_Tree<_GUID, struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, enum Container::Manager::Hns::NetworkType>>, 0> *)(this + 9));
    if ( v10 != 0 )
    {
      if ( v11 != 0 )
      {
        if ( this != (RTL_SRWLOCK *)-64LL )
          ReleaseSRWLockExclusive(this + 8);
        return 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x95,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
          (const char *)0x800700B7LL,
          (int)Container::Manager::Core::Details::ContainerObject::OnNetworkChange);
        if ( this != (RTL_SRWLOCK *)-64LL )
          ReleaseSRWLockExclusive(v8);
        return 2147942583LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x94,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
        (const char *)0x8007000ELL,
        (int)Container::Manager::Core::Details::ContainerObject::OnNetworkChange);
      if ( this != (RTL_SRWLOCK *)-64LL )
        ReleaseSRWLockExclusive(v8);
      return 2147942414LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\network\\lib\\networkmanager.cpp",
      (const char *)(unsigned int)v5,
      v9);
    return v6;
  }
}

// ==================== 0x18018a8f0: Container::Manager::Hns::NetworkManager::Unsubscribe(_GUID const &) ====================
__int64 __fastcall Container::Manager::Hns::NetworkManager::Unsubscribe(RTL_SRWLOCK *this, _GUID *a2)
{
  RTL_SRWLOCK *v4; // r14
  utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v5; // rbx
  utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rax
  RPC_STATUS Status; // [rsp+40h] [rbp+8h] BYREF
  RPC_STATUS v11; // [rsp+50h] [rbp+18h] BYREF

  v4 = this + 8;
  AcquireSRWLockExclusive(this + 8);
  v5 = (utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)(this + 9);
  v6 = v5;
  if ( *((utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> **)v5
       + 2) != v5 )
  {
    v7 = *(_QWORD *)v5;
    do
    {
      Status = 0;
      if ( UuidCompare((UUID *)(v7 + 24), a2, &Status) >= 0 )
      {
        v6 = (utl::_TreeNodeHeader<struct utl::pair<Container::Manager::Core::Details::ResourceOperation * const, class wistd::unique_ptr<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext, struct wistd::default_delete<struct Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>> *)v7;
        v8 = 8;
      }
      else
      {
        v8 = 16;
      }
      v7 = *(_QWORD *)(v7 + v8);
    }
    while ( (_UNKNOWN *)v7 != &utl::_TreeSentinel );
    if ( v6 != v5 )
    {
      v11 = 0;
      if ( UuidCompare(a2, (UUID *)((char *)v6 + 24), &v11) < 0 )
        v6 = v5;
    }
  }
  utl::_TreeNodeHeader<Csl::Path>::_Traverse(v6, true);
  utl::_TreeNodeHeader<utl::pair<Container::Manager::Core::Details::ResourceOperation * const,wistd::unique_ptr<Container::Manager::Core::Details::ResourceOperation::DependencyContext,wistd::default_delete<Container::Manager::Core::Details::ResourceOperation::DependencyContext>>>>::_HeadUnlinkNode(
    v5,
    v6);
  --*((_QWORD *)v5 + 3);
  operator delete(v6, (const std::nothrow_t *)&std::nothrow);
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  return 0;
}


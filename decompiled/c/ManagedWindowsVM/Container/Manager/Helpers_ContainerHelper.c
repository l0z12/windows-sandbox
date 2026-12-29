// Binary: ManagedWindowsVM.exe
// Group:  Container/Manager/Helpers_ContainerHelper.c
// Functions: 4

// ==================== 0x140025ae0: Container::Manager::Helpers::ContainerHelper::~ContainerHelper(void) ====================
void __fastcall Container::Manager::Helpers::ContainerHelper::~ContainerHelper(
        Container::Manager::Helpers::ContainerHelper *this)
{
  int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 1) != 0 )
  {
    v2 = CmsCloseContainer();
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE4,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
        (const char *)(unsigned int)v2,
        v3);
  }
  utl::_Tree<_GUID,_GUID,utl::less<_GUID>,utl::allocator<_GUID>,0>::~_Tree<_GUID,_GUID,utl::less<_GUID>,utl::allocator<_GUID>,0>((Container::Manager::Helpers::ContainerHelper *)((char *)this + 56));
}

// ==================== 0x140025cb0: Container::Manager::Helpers::ContainerHelper::CreateContainer(_GUID const &,_CMS_CLIENT_ID,_CMS_CONTAINER_PROPERTIES const &,void *,ulong) ====================
__int64 __fastcall Container::Manager::Helpers::ContainerHelper::CreateContainer(
        __m128i *this,
        __m128i *a2,
        enum _CMS_CLIENT_ID a3,
        const struct _CMS_CONTAINER_PROPERTIES *a4)
{
  int Container; // eax
  unsigned int v8; // edi
  __m128i v9; // xmm0
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( this->m128i_i64[1] != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
      (const char *)0x80070057LL,
      v10);
    return 2147942487LL;
  }
  else
  {
    Container = CmsCreateContainer(a2, 32, a4);
    v8 = Container;
    if ( Container >= 0 )
    {
      v9 = *a2;
      this->m128i_i64[1] = 0;
      *(this + 1) = v9;
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x112,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
        (const char *)(unsigned int)Container,
        983295);
      return v8;
    }
  }
}

// ==================== 0x140025d70: Container::Manager::Helpers::ContainerHelper::OpenContainer(_GUID const &,_CMS_CLIENT_ID,ulong) ====================
__int64 __fastcall Container::Manager::Helpers::ContainerHelper::OpenContainer(
        __m128i *this,
        __m128i *a2,
        _CMS_CLIENT_ID a3)
{
  int v6; // eax
  unsigned int v7; // edi
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  if ( this->m128i_i64[1] != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x123,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
      (const char *)0x80070057LL,
      v8);
    return 2147942487LL;
  }
  else
  {
    v10 = 0;
    v6 = CmsOpenContainer(a2, 32, 983295, &v10);
    v7 = v6;
    if ( v6 >= 0 )
    {
      this->m128i_i64[1] = v10;
      *(this + 1) = *a2;
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x129,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
        (const char *)(unsigned int)v6,
        v8);
      return v7;
    }
  }
}

// ==================== 0x140025f6c: Container::Manager::Helpers::ContainerHelper::RegisterForNotifications(void (*)(_CMS_CONTAINER_NOTIFICATION *,void *),void *) ====================
__int64 __fastcall Container::Manager::Helpers::ContainerHelper::RegisterForNotifications(
        Container::Manager::Helpers::ContainerHelper *this,
        void (*a2)(struct _CMS_CONTAINER_NOTIFICATION *, void *),
        void *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CmsRegisterForContainerNotifications(
         *((_QWORD *)this + 1),
         Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::ContainerNotificationCallback,
         a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *((_BYTE *)this + 32) = 1;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x184,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
      (const char *)(unsigned int)v4,
      v7);
    return v5;
  }
}


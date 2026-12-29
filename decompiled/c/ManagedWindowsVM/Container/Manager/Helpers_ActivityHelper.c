// Binary: ManagedWindowsVM.exe
// Group:  Container/Manager/Helpers_ActivityHelper.c
// Functions: 3

// ==================== 0x140025a98: Container::Manager::Helpers::ActivityHelper::~ActivityHelper(void) ====================
void __fastcall Container::Manager::Helpers::ActivityHelper::~ActivityHelper(
        Container::Manager::Helpers::ActivityHelper *this)
{
  int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 1) != 0 )
  {
    v2 = Container::Manager::Helpers::ActivityHelper::CloseActivity(this);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4A0,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
        (const char *)(unsigned int)v2,
        v3);
  }
  utl::_Tree<_GUID,_GUID,utl::less<_GUID>,utl::allocator<_GUID>,0>::~_Tree<_GUID,_GUID,utl::less<_GUID>,utl::allocator<_GUID>,0>((Container::Manager::Helpers::ActivityHelper *)((char *)this + 40));
}

// ==================== 0x140025b90: Container::Manager::Helpers::ActivityHelper::CloseActivity(void) ====================
__int64 __fastcall Container::Manager::Helpers::ActivityHelper::CloseActivity(
        Container::Manager::Helpers::ActivityHelper *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  unsigned __int64 v4; // rbx
  _QWORD *v5; // rdi
  void *v6; // rcx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 1) == 0 )
  {
    v2 = -2147024809;
    v3 = 1223;
    goto LABEL_15;
  }
  v2 = CmsCloseActivity();
  if ( v2 < 0 )
  {
    v3 = 1224;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\helpers\\lib\\cmhelpers.cpp",
      (const char *)(unsigned int)v2,
      v8);
    return (unsigned int)v2;
  }
  v4 = *((_QWORD *)this + 7);
  v5 = (_QWORD *)((char *)this + 40);
  if ( (_QWORD *)v4 != v5 )
  {
    while ( 1 )
    {
      while ( *(_UNKNOWN **)(v4 + 8) != &utl::_TreeSentinel )
        v4 = *(_QWORD *)(v4 + 8);
LABEL_10:
      if ( *(_UNKNOWN **)(v4 + 16) == &utl::_TreeSentinel )
        break;
      v4 = *(_QWORD *)(v4 + 16);
    }
    while ( 1 )
    {
      v6 = (void *)v4;
      v4 = *(_QWORD *)v4 & 0xFFFFFFFFFFFFFFFEuLL;
      operator delete(v6, (const std::nothrow_t *)&std::nothrow);
      if ( (_QWORD *)v4 == v5 )
        break;
      if ( *(_UNKNOWN **)(v4 + 8) != &utl::_TreeSentinel )
      {
        *(_QWORD *)(v4 + 8) = &utl::_TreeSentinel;
        goto LABEL_10;
      }
    }
    *v5 = v5;
    v5[1] = v5;
    v5[2] = v5;
    v5[3] = 0;
  }
  return 0;
}

// ==================== 0x140025fd0: Container::Manager::Helpers::ActivityHelper::StaticActivityCallback(_CMS_ACTIVITY_NOTIFICATION *,void *) ====================
static void __fastcall Container::Manager::Helpers::ActivityHelper::StaticActivityCallback(
        struct _CMS_ACTIVITY_NOTIFICATION *a1,
        char *a2)
{
  RTL_SRWLOCK *v2; // rdi
  unsigned __int64 v5; // rbx
  char *v6; // rax
  struct utl::_TreeNode<struct utl::pair<enum _CMS_ACTIVITY_NOTIFICATION_TYPE const, struct _CMS_ACTIVITY_NOTIFICATION>> *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r10d
  unsigned __int8 v11; // al
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (RTL_SRWLOCK *)(a2 + 24);
  AcquireSRWLockExclusive((PSRWLOCK)a2 + 3);
  v5 = (unsigned __int64)(a2 + 40);
  v6 = (char *)operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
  v7 = (struct utl::_TreeNode<struct utl::pair<enum _CMS_ACTIVITY_NOTIFICATION_TYPE const, struct _CMS_ACTIVITY_NOTIFICATION>> *)v6;
  if ( v6 != nullptr )
  {
    *((_DWORD *)v6 + 6) = *(_DWORD *)a1;
    *(_QWORD *)(v6 + 28) = *(_QWORD *)a1;
    if ( *((char **)a2 + 7) == a2 + 40 )
    {
      *(_QWORD *)v6 = v5 | 1;
      *((_QWORD *)v6 + 1) = &utl::_TreeSentinel;
      *((_QWORD *)v6 + 2) = &utl::_TreeSentinel;
      *(_QWORD *)v5 = v6;
      *((_QWORD *)a2 + 6) = v6;
      *((_QWORD *)a2 + 7) = v6;
      ++*((_QWORD *)a2 + 8);
    }
    else
    {
      v8 = *(_QWORD *)v5;
      v9 = 0;
      v10 = *((_DWORD *)v6 + 6);
      do
      {
        if ( v10 < *(_DWORD *)(v8 + 24) )
        {
          v11 = 0;
        }
        else
        {
          v11 = 1;
          v9 = v8;
        }
        LOBYTE(v12[1]) = v11;
        v12[0] = v8;
        v8 = *(_QWORD *)(v8 + 8LL * v11 + 8);
      }
      while ( (_UNKNOWN *)v8 != &utl::_TreeSentinel );
      if ( v9 != 0 && *(_DWORD *)(v9 + 24) < v10 || v9 == 0 )
        utl::_Tree<enum _CMS_ACTIVITY_NOTIFICATION_TYPE,utl::pair<enum _CMS_ACTIVITY_NOTIFICATION_TYPE const,_CMS_ACTIVITY_NOTIFICATION>,utl::less<enum _CMS_ACTIVITY_NOTIFICATION_TYPE>,utl::allocator<utl::pair<enum _CMS_ACTIVITY_NOTIFICATION_TYPE const,_CMS_ACTIVITY_NOTIFICATION>>,0>::_InsertAt(
          (utl::_Tree<enum _CMS_ACTIVITY_NOTIFICATION_TYPE, struct utl::pair<enum _CMS_ACTIVITY_NOTIFICATION_TYPE const, struct _CMS_ACTIVITY_NOTIFICATION>, struct utl::less<enum _CMS_ACTIVITY_NOTIFICATION_TYPE>, class utl::allocator<struct utl::pair<enum _CMS_ACTIVITY_NOTIFICATION_TYPE const, struct _CMS_ACTIVITY_NOTIFICATION>>, 0> *)(a2 + 40),
          (const struct utl::pair<struct utl::_TreeNode<struct utl::pair<enum _CMS_ACTIVITY_NOTIFICATION_TYPE const, struct _CMS_ACTIVITY_NOTIFICATION>> *, bool> *)v12,
          v7);
      else
        operator delete(v7, (const std::nothrow_t *)&std::nothrow);
    }
  }
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  WakeConditionVariable((PCONDITION_VARIABLE)a2 + 4);
}


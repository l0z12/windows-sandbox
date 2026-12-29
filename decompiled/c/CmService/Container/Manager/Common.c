// Binary: CmService.dll
// Group:  Container/Manager/Common.c
// Functions: 1

// ==================== 0x180065370: Container::Manager::Common::CoalesceActivityNotificationQueue(_CMS_ACTIVITY_NOTIFICATION const &,Csl::BlockingBoundedQueue<_CMS_ACTIVITY_NOTIFICATION,2> &,void *) ====================
char __fastcall Container::Manager::Common::CoalesceActivityNotificationQueue(
        Container::Manager::Common *this,
        RTL_CONDITION_VARIABLE *a2,
        struct Csl::BlockingBoundedQueue<struct _CMS_ACTIVITY_NOTIFICATION, 2> *a3,
        const char *a4)
{
  char *Ptr; // rcx
  unsigned __int64 i; // r8
  char v6; // al
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)this == 1 )
  {
    Ptr = (char *)a2[7].Ptr;
    for ( i = 0; (char *)i != Ptr; ++i )
    {
      if ( i >= (unsigned __int64)Ptr )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xFF,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslBuffer.h",
          a4);
      if ( LODWORD(a2[(((unsigned __int8)i + (unsigned __int8)a2[5].Ptr) & 1) + 3].Ptr) == 1 )
      {
        if ( i >= (unsigned __int64)Ptr )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xE4,
            (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslBuffer.h",
            a4);
        while ( i < (unsigned __int64)(Ptr - 1) )
        {
          v6 = (char)a2[5].Ptr + i - 1;
          v7 = ((_BYTE)i++ + (unsigned __int8)a2[5].Ptr) & 1;
          a2[v7 + 3] = a2[(v6 & 1) + 3];
          Ptr = (char *)a2[7].Ptr;
        }
        a2[7].Ptr = Ptr - 1;
        a2[6].Ptr = (PVOID)(((unsigned __int8)a2[6].Ptr - 1) & 1);
        WakeConditionVariable(a2 + 1);
        return 1;
      }
    }
  }
  return 1;
}


// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_SleepStudyBlocker.c
// Functions: 2

// ==================== 0x1800f4e00: Container::Manager::Core::Details::SleepStudyBlocker::SetBlockerActive(void) ====================
int __fastcall Container::Manager::Core::Details::SleepStudyBlocker::SetBlockerActive(
        Container::Manager::Core::Details::SleepStudyBlocker *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  int active; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)this != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sleepstudy.cpp",
      (const char *)0x8000FFFFLL,
      v8);
    return -2147418113;
  }
  else
  {
    active = SleepstudyHelperBlockerActiveReference(*((_QWORD *)this + 1));
    if ( active >= 0 )
    {
      *(_BYTE *)this = 1;
      return 0;
    }
    else
    {
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x51,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sleepstudy.cpp",
               (const char *)(unsigned int)active,
               a5);
    }
  }
}

// ==================== 0x1800f4e74: Container::Manager::Core::Details::SleepStudyBlocker::SetBlockerInactive(void) ====================
int __fastcall Container::Manager::Core::Details::SleepStudyBlocker::SetBlockerInactive(
        Container::Manager::Core::Details::SleepStudyBlocker *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  int active; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)this != 0 )
  {
    active = SleepstudyHelperBlockerActiveDereference(*((_QWORD *)this + 1));
    if ( active >= 0 )
    {
      *(_BYTE *)this = 0;
      return 0;
    }
    else
    {
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x6D,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sleepstudy.cpp",
               (const char *)(unsigned int)active,
               a5);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sleepstudy.cpp",
      (const char *)0x8000FFFFLL,
      v8);
    return -2147418113;
  }
}


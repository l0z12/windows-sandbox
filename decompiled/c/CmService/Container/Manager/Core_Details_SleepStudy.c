// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_SleepStudy.c
// Functions: 1

// ==================== 0x1800f4ab4: Container::Manager::Core::Details::SleepStudy::Initialize(void) ====================
__int64 __fastcall Container::Manager::Core::Details::SleepStudy::Initialize(UUID *this)
{
  int v2; // eax
  _GUID *v3; // rdx
  unsigned int v4; // ebx
  RPC_STATUS v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // r14
  __int64 v10; // rsi
  DWORD LastError; // ebx
  unsigned __int8 *Data4; // rsi
  __int64 v13; // r15
  __int64 v14; // r14
  DWORD v15; // ebx
  __int64 v16; // rcx
  int v17; // [rsp+20h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-40h]
  struct _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-38h] BYREF
  UUID v22; // [rsp+58h] [rbp-28h] BYREF
  __m128i v23; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v18 = 0;
  v2 = SleepstudyHelperCreateLibrary(1936944483, &v18);
  if ( v2 < 0 )
  {
    v4 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x87,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sleepstudy.cpp",
           (const char *)(unsigned int)v2,
           v17);
LABEL_3:
    if ( v18 != 0 )
      SleepstudyHelperDestroyLibrary(v18);
    return v4;
  }
  v23 = (__m128i)GUID_SLEEPSTUDY_BLOCKER_MAINTENANCE_PHASE;
  v22 = 0;
  v6 = Csl::CreateGuid(&v22, v3);
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x91,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sleepstudy.cpp",
      (const char *)(unsigned int)v6,
      v17);
    goto LABEL_3;
  }
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"Container Manager");
  v20 = 0;
  v7 = SleepstudyHelperCreateBlockerFromGuid(v18, &v23, &v22, &DestinationString);
  if ( v7 < 0 )
  {
    v4 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x9D,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sleepstudy.cpp",
           (const char *)(unsigned int)v7,
           4);
LABEL_10:
    if ( v20 != 0 )
      SleepstudyHelperDestroyBlockerBuilder();
    goto LABEL_3;
  }
  v19 = 0;
  v8 = SleepstudyHelperBuildBlocker(v20, &v19);
  if ( v8 < 0 )
  {
    v4 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0xA0,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\sleepstudy.cpp",
           (const char *)(unsigned int)v8,
           4);
    if ( v19 != 0 )
      SleepstudyHelperDestroyBlocker(v19);
    goto LABEL_10;
  }
  v20 = 0;
  if ( this != (UUID *)&v18 )
  {
    v9 = v18;
    v10 = *(_QWORD *)&this->Data1;
    if ( this->Data1 != 0u || this->Data2 != 0u || this->Data3 != 0u )
    {
      LastError = GetLastError();
      SleepstudyHelperDestroyLibrary(v10);
      SetLastError(LastError);
    }
    *(_QWORD *)&this->Data1 = v9;
    v18 = 0;
  }
  Data4 = this->Data4;
  if ( this->Data4 == (unsigned __int8 *)&v19 )
  {
    v16 = v19;
  }
  else
  {
    v13 = v19;
    v14 = *(_QWORD *)Data4;
    if ( *(_QWORD *)Data4 != 0 )
    {
      v15 = GetLastError();
      SleepstudyHelperDestroyBlocker(v14);
      SetLastError(v15);
    }
    *(_QWORD *)Data4 = v13;
    v16 = 0;
    v19 = 0;
  }
  *(this + 1) = v22;
  if ( v16 != 0 )
    SleepstudyHelperDestroyBlocker(v16);
  if ( v20 != 0 )
    SleepstudyHelperDestroyBlockerBuilder();
  if ( v18 != 0 )
    SleepstudyHelperDestroyLibrary(v18);
  return 0;
}


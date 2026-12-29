// Binary: vmsmb.dll
// Group:  Vml/VmDelegate.c
// Functions: 6

// ==================== 0x18000b8f0: Vml::VmDelegate::QuiesceSelf(void) ====================
void __fastcall Vml::VmDelegate::QuiesceSelf(Vml::VmDelegate *this)
{
  ;
}

// ==================== 0x1800361bc: Vml::VmDelegate::BeginDispatch(void) ====================
static void __fastcall Vml::VmDelegate::BeginDispatch()
{
  const char *v0; // r9
  const char *v1; // r9
  WINBOOL fPending; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  fPending = 0;
  if ( !InitOnceBeginInitialize(&Vml::g_RegisterDelegateAtExitInitOnce, 0, &fPending, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x37C,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      v0);
  if ( fPending != 0 )
  {
    if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(2u) != 0 )
        VmlDebugTrace(
          2u,
          L"A derivative of VmModuleBase has not been constructed!\n"
           "   This usually occurs because a portion of the VML has been\n"
           "   used in a component that is not built from one of the VML\n"
           "   module classes.\n");
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xA9,
        (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
        v1);
    }
    *((_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 1) = Vml::VmDelegate::WaitForPendingDispatches;
    InitOnceComplete(&Vml::g_RegisterDelegateAtExitInitOnce, 0, nullptr);
  }
  _InterlockedIncrement(&Vml::VmDelegate::gm_PendingDispatches);
}

// ==================== 0x18003629c: Vml::VmDelegate::CompleteDispatch(void) ====================
static void __fastcall Vml::VmDelegate::CompleteDispatch()
{
  if ( _InterlockedExchangeAdd(&Vml::VmDelegate::gm_PendingDispatches, 0xFFFFFFFF) == 1 )
    WakeByAddressAll((PVOID)&Vml::VmDelegate::gm_PendingDispatches);
}

// ==================== 0x180038270: Vml::VmDelegate::PrepareSelf(void) ====================
void __fastcall Vml::VmDelegate::PrepareSelf(Vml::VmDelegate *this)
{
  __int64 v2; // rcx
  Vml::VmThreadpool *v3; // rax
  int v4; // edx
  unsigned int v5; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 11);
  if ( v2 != 0 )
  {
    Vml::VmSharableObject::AddUserInternal(
      (Vml::VmSharableObject *)(*(int *)(*(_QWORD *)(v2 + 8) + 4LL) + v2 + 8),
      (const type_info *)*(int *)(*(_QWORD *)(v2 + 8) + 4LL));
  }
  else
  {
    v3 = Vml::VmThreadpool::OpenShared();
    *((_QWORD *)this + 11) = v3;
    if ( v3 == nullptr )
    {
      v5 = wil::verify_hresult<long>((wil *)0x8007000ELL, v4);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xDFD,
        (unsigned int)"onecore\\vm\\common\\vml\\VmDelegate.h",
        (const char *)v5,
        v6);
    }
  }
  *((_QWORD *)this + 12) = (***((__int64 (__fastcall ****)(_QWORD, Vml::VmDelegate *))this + 11))(
                             *((_QWORD *)this + 11),
                             this);
}

// ==================== 0x180039ae0: Vml::VmDelegate::UnprepareSelf(void) ====================
void __fastcall Vml::VmDelegate::UnprepareSelf(Vml::VmDelegate *this)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 11) + 8LL))(
    *((_QWORD *)this + 11),
    *((_QWORD *)this + 12));
  Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(*(int *)(*(_QWORD *)(*((_QWORD *)this + 11) + 8LL)
                                                                             + 4LL)
                                                                    + *((_QWORD *)this + 11)
                                                                    + 8LL));
  *((_QWORD *)this + 11) = 0;
}

// ==================== 0x180039bd0: Vml::VmDelegate::WaitForPendingDispatches(void) ====================
static void __fastcall Vml::VmDelegate::WaitForPendingDispatches()
{
  volatile int CompareAddress; // [rsp+20h] [rbp-18h] BYREF

  while ( 1 )
  {
    CompareAddress = Vml::VmDelegate::gm_PendingDispatches;
    if ( Vml::VmDelegate::gm_PendingDispatches == 0 )
      break;
    WaitOnAddress(&Vml::VmDelegate::gm_PendingDispatches, (PVOID)&CompareAddress, 4u, 0xFFFFFFFF);
  }
}


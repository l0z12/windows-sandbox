// Binary: vmuidevices.dll
// Group:  Vml/VmDelegate.c
// Functions: 4

// ==================== 0x180003434: Vml::VmDelegate::CompleteDispatch(void) ====================
static void __fastcall Vml::VmDelegate::CompleteDispatch()
{
  if ( _InterlockedExchangeAdd(&Vml::VmDelegate::gm_PendingDispatches, 0xFFFFFFFF) == 1 )
    WakeByAddressAll((PVOID)&Vml::VmDelegate::gm_PendingDispatches);
}

// ==================== 0x18000d350: Vml::VmDelegate::UnprepareSelf(void) ====================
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

// ==================== 0x180026110: Vml::VmDelegate::PrepareSelf(void) ====================
void __fastcall Vml::VmDelegate::PrepareSelf(Vml::VmDelegate *this)
{
  __int64 v2; // rcx
  Vml::VmThreadpool *v3; // rax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 11);
  if ( v2 != 0 )
  {
    Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)(*(int *)(*(_QWORD *)(v2 + 8) + 4LL) + v2 + 8));
  }
  else
  {
    v3 = Vml::VmThreadpool::OpenShared();
    *((_QWORD *)this + 11) = v3;
    if ( v3 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xDFD,
        (unsigned int)"onecore\\vm\\common\\vml\\VmDelegate.h",
        (const char *)0x8007000ELL,
        v4);
  }
  *((_QWORD *)this + 12) = (***((__int64 (__fastcall ****)(_QWORD, Vml::VmDelegate *))this + 11))(
                             *((_QWORD *)this + 11),
                             this);
}

// ==================== 0x180026d50: Vml::VmDelegate::WaitForPendingDispatches(void) ====================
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


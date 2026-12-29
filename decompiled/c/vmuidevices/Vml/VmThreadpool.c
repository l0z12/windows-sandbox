// Binary: vmuidevices.dll
// Group:  Vml/VmThreadpool.c
// Functions: 1

// ==================== 0x180006c30: Vml::VmThreadpool::OpenShared(void) ====================
// Hidden C++ exception states: #wind=1
static Vml::VmThreadpool *__fastcall Vml::VmThreadpool::OpenShared()
{
  Vml::VmNewThreadpool *v0; // rbx
  void *v2; // rbx
  Vml::VmSharableObject *v3; // rcx
  RTL_SRWLOCK *v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0;
  v4 = &Vml::VmThreadpool::gm_SharedLock;
  AcquireSRWLockExclusive(&Vml::VmThreadpool::gm_SharedLock);
  ??$?0PEAX$$V_?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__QEAA_$$QEAPEAX_Z(
    &v5,
    &v4);
  v0 = Vml::VmThreadpool::gm_Shared;
  if ( Vml::VmThreadpool::gm_Shared != nullptr )
  {
    if ( Vml::VmSharableObject::TryIncrementUserCount(
           (volatile Vml::VmThreadpool *volatile)((char *)Vml::VmThreadpool::gm_Shared
                                                + *(int *)(*((_QWORD *)Vml::VmThreadpool::gm_Shared + 1) + 4LL)
                                                + 8),
           nullptr) )
    {
      goto LABEL_3;
    }
    Vml::VmThreadpool::gm_Shared = nullptr;
  }
  try
  {
    v2 = operator new(0xB8u);
    memset_0(v2, 0, 0xB8u);
    v0 = Vml::VmNewThreadpool::VmNewThreadpool((Vml::VmNewThreadpool *)v2);
    v3 = (Vml::VmNewThreadpool *)((char *)v0 + *(int *)(*((_QWORD *)v0 + 1) + 4LL) + 8);
  }
  catch ( ... )
  {
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v5);
    return nullptr;
  }
  Vml::VmSharableObject::IncrementUserCount(v3);
  Vml::VmThreadpool::gm_Shared = v0;
LABEL_3:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v5);
  return v0;
}


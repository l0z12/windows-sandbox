// Binary: vmsmb.dll
// Group:  Vml/VmThreadpool.c
// Functions: 1

// ==================== 0x180037870: Vml::VmThreadpool::OpenShared(void) ====================
// Hidden C++ exception states: #wind=1
static Vml::VmThreadpool *__fastcall Vml::VmThreadpool::OpenShared()
{
  volatile Vml::VmThreadpool *volatile v0; // rbx
  __int64 v2; // rcx
  const type_info *v3; // rdx
  Vml::VmSharableObject *v4; // rcx

  AcquireSRWLockExclusive(&Vml::VmThreadpool::gm_SharedLock);
  v0 = Vml::VmThreadpool::gm_Shared;
  if ( Vml::VmThreadpool::gm_Shared != nullptr )
  {
    if ( Vml::VmSharableObject::TryAddUser(
           (volatile Vml::VmThreadpool *volatile)((char *)Vml::VmThreadpool::gm_Shared
                                                + *(int *)(*((_QWORD *)Vml::VmThreadpool::gm_Shared + 1) + 4LL)
                                                + 8),
           *((unsigned int **)Vml::VmThreadpool::gm_Shared + 1)) != 0 )
      goto LABEL_3;
    Vml::VmThreadpool::gm_Shared = nullptr;
  }
  try
  {
    v0 = (volatile Vml::VmThreadpool *volatile)operator new(0xB8u);
    memset_0(v0, 0, 0xB8u);
    *((_QWORD *)v0 + 1) = &Vml::VmNewThreadpool::`vbtable';
    Vml::VmSharableObject::VmSharableObject((volatile Vml::VmThreadpool *volatile)((char *)v0 + 104));
    *(_QWORD *)v0 = &Vml::VmThreadpool::`vftable'{for `Vml::VmDispatcher'};
    *(_QWORD *)((char *)v0 + *(int *)(*((_QWORD *)v0 + 1) + 4LL) + 8) = &Vml::VmThreadpool::`vftable'{for `Vml::VmSharableObject'};
    *(_QWORD *)v0 = &Vml::VmNewThreadpool::`vftable'{for `Vml::VmDispatcher'};
    *(_QWORD *)((char *)v0 + *(int *)(*((_QWORD *)v0 + 1) + 4LL) + 8) = &Vml::VmNewThreadpool::`vftable'{for `Vml::VmSharableObject'};
    v2 = *(int *)(*((_QWORD *)v0 + 1) + 4LL);
    v3 = (const type_info *)(unsigned int)(v2 - 96);
    *(_DWORD *)((char *)v0 + v2 + 4) = (_DWORD)v3;
    *((_QWORD *)v0 + 2) = 0;
    *((_DWORD *)v0 + 6) = 3;
    *((_QWORD *)v0 + 4) = 0;
    *((_QWORD *)v0 + 5) = 0;
    *((_QWORD *)v0 + 6) = 0;
    *((_QWORD *)v0 + 7) = 0;
    *((_QWORD *)v0 + 8) = 0;
    *((_QWORD *)v0 + 9) = 0;
    *((_DWORD *)v0 + 20) = 0;
    *((_DWORD *)v0 + 21) = 1;
    *((_DWORD *)v0 + 22) = 72;
    v4 = (volatile Vml::VmThreadpool *volatile)((char *)v0 + *(int *)(*((_QWORD *)v0 + 1) + 4LL) + 8);
  }
  catch ( ... )
  {
    ReleaseSRWLockExclusive(&Vml::VmThreadpool::gm_SharedLock);
    return nullptr;
  }
  Vml::VmSharableObject::AddUserInternal(v4, v3);
  Vml::VmThreadpool::gm_Shared = v0;
LABEL_3:
  ReleaseSRWLockExclusive(&Vml::VmThreadpool::gm_SharedLock);
  return v0;
}


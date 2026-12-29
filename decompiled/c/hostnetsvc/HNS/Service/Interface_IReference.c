// Binary: hostnetsvc.dll
// Group:  HNS/Service/Interface_IReference.c
// Functions: 1

// ==================== 0x1802063f4: HNS::Service::Interface::IReference<VfpSnatPortManager>::~IReference<VfpSnatPortManager>(void) ====================
void __fastcall HNS::Service::Interface::IReference<VfpSnatPortManager>::~IReference<VfpSnatPortManager>(
        HNS::Service::Interface::IReference<class VfpSnatPortManager> *this)
{
  __int64 v1; // rdi
  int v3; // eax
  volatile signed __int32 *v4; // rbx

  v1 = *((_QWORD *)this + 1);
  *(_QWORD *)this = &HNS::Service::Interface::IReference<VfpSnatPortManager>::`vftable';
  if ( v1 != 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v1 + 16));
    v3 = *(_DWORD *)(v1 + 8);
    if ( v3 != 0 )
      *(_DWORD *)(v1 + 8) = v3 - 1;
    if ( v1 != -16 )
      ReleaseSRWLockExclusive((PSRWLOCK)(v1 + 16));
  }
  v4 = *((volatile signed __int32 **)this + 2);
  if ( v4 != nullptr && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedDecrement(v4 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
}


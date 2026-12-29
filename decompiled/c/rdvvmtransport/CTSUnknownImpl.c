// Binary: rdvvmtransport.dll
// Group:  CTSUnknownImpl.c
// Functions: 4

// ==================== 0x18000356c: CTSUnknownImpl::~CTSUnknownImpl(void) ====================
void __fastcall CTSUnknownImpl::~CTSUnknownImpl(CTSUnknownImpl *this)
{
  *(_QWORD *)this = &CTSUnknownImpl::`vftable';
}

// ==================== 0x180004800: CTSUnknownImpl::NonDelegatingAddRef(void) ====================
__int64 __fastcall CTSUnknownImpl::NonDelegatingAddRef(CTSUnknownImpl *this)
{
  __int64 result; // rax
  unsigned __int32 v2; // edx

  result = 1;
  v2 = _InterlockedIncrement((volatile signed __int32 *)this + 4);
  if ( v2 > 1 )
    return v2;
  return result;
}

// ==================== 0x1800048a0: CTSUnknownImpl::NonDelegatingQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CTSUnknownImpl::NonDelegatingQueryInterface(CTSUnknownImpl *this, const _GUID *a2, void **a3)
{
  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    *a3 = nullptr;
    return 2147500034LL;
  }
  else
  {
    *a3 = this;
    (*(void (__fastcall **)(CTSUnknownImpl *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
}

// ==================== 0x1800048f0: CTSUnknownImpl::NonDelegatingRelease(void) ====================
__int64 __fastcall CTSUnknownImpl::NonDelegatingRelease(CTSUnknownImpl *this)
{
  unsigned int v1; // edx
  unsigned __int32 v2; // eax

  v1 = 1;
  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( v2 != 0 )
  {
    if ( v2 > 1 )
      return v2;
    return v1;
  }
  else
  {
    ++*((_DWORD *)this + 4);
    (*(void (__fastcall **)(CTSUnknownImpl *))(*(_QWORD *)this + 24LL))(this);
    return 0;
  }
}


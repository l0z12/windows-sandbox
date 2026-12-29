// Binary: rdp4vs.dll
// Group:  CTSUnknown.c
// Functions: 4

// ==================== 0x180003cf8: CTSUnknown::~CTSUnknown(void) ====================
void __fastcall CTSUnknown::~CTSUnknown(CTSUnknown *this)
{
  *(_QWORD *)this = &RefCountedBuffer::`vftable'{for `INonDelegatingUnknown'};
  *((_DWORD *)this + 7) |= 8u;
  *((_QWORD *)this + 1) = &CTSObject::`vftable';
}

// ==================== 0x180006fe0: CTSUnknown::NonDelegatingAddRef(void) ====================
__int64 __fastcall CTSUnknown::NonDelegatingAddRef(CTSUnknown *this)
{
  int v1; // eax
  unsigned int v2; // ecx

  v1 = PAL_System_AtomicIncrement((char *)this + 40);
  v2 = 1;
  if ( v1 > 1 )
    return (unsigned int)v1;
  return v2;
}

// ==================== 0x1800070d0: CTSUnknown::NonDelegatingQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CTSUnknown::NonDelegatingQueryInterface(CTSUnknown *this, const _GUID *a2, void **a3)
{
  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    *a3 = nullptr;
    return 2147500034LL;
  }
  else
  {
    *a3 = this;
    (*(void (__fastcall **)(CTSUnknown *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
}

// ==================== 0x180007120: CTSUnknown::NonDelegatingRelease(void) ====================
__int64 __fastcall CTSUnknown::NonDelegatingRelease(CTSUnknown *this)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = PAL_System_AtomicDecrement((char *)this + 40);
  v3 = 1;
  if ( v2 != 0 )
  {
    if ( v2 > 1 )
      return (unsigned int)v2;
    return v3;
  }
  else
  {
    ++*((_DWORD *)this + 10);
    (**((void (__fastcall ***)(char *))this + 1))((char *)this + 8);
    return 0;
  }
}


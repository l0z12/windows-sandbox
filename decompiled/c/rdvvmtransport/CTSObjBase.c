// Binary: rdvvmtransport.dll
// Group:  CTSObjBase.c
// Functions: 3

// ==================== 0x180003554: CTSObjBase::~CTSObjBase(void) ====================
void __fastcall CTSObjBase::~CTSObjBase(CTSObjBase *this)
{
  *((_DWORD *)this + 2) |= 8u;
  *(_QWORD *)this = &CTSObjBase::`vftable';
}

// ==================== 0x180004090: CTSObjBase::Initialize(void) ====================
__int64 __fastcall CTSObjBase::Initialize(CTSObjBase *this)
{
  *((_DWORD *)this + 2) |= 2u;
  return 0;
}

// ==================== 0x180004fd0: CTSObjBase::Terminate(long) ====================
__int64 __fastcall CTSObjBase::Terminate(CTSObjBase *this)
{
  *((_DWORD *)this + 2) |= 4u;
  return 0;
}


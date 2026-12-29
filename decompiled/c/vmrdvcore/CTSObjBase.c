// Binary: vmrdvcore.dll
// Group:  CTSObjBase.c
// Functions: 3

// ==================== 0x1800068b0: CTSObjBase::~CTSObjBase(void) ====================
void __fastcall CTSObjBase::~CTSObjBase(CTSObjBase *this)
{
  *((_DWORD *)this + 2) |= 8u;
  *(_QWORD *)this = &CTSObjBase::`vftable';
}

// ==================== 0x18000a560: CTSObjBase::Initialize(void) ====================
__int64 __fastcall CTSObjBase::Initialize(CTSObjBase *this)
{
  *((_DWORD *)this + 2) |= 2u;
  return 0;
}

// ==================== 0x18000da70: CTSObjBase::Terminate(long) ====================
__int64 __fastcall CTSObjBase::Terminate(CTSObjBase *this)
{
  *((_DWORD *)this + 2) |= 4u;
  return 0;
}


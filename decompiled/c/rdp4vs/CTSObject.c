// Binary: rdp4vs.dll
// Group:  CTSObject.c
// Functions: 3

// ==================== 0x1800066e0: CTSObject::Initialize(void) ====================
__int64 __fastcall CTSObject::Initialize(CTSObject *this)
{
  *((_DWORD *)this + 5) |= 2u;
  return 0;
}

// ==================== 0x180006850: CTSObject::IsValid(void) ====================
__int64 __fastcall CTSObject::IsValid(CTSObject *this)
{
  return *((_DWORD *)this + 5) & 1;
}

// ==================== 0x1800097c0: CTSObject::Terminate(void) ====================
__int64 __fastcall CTSObject::Terminate(CTSObject *this)
{
  *((_DWORD *)this + 5) |= 4u;
  return 0;
}


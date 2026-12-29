// Binary: vmusrv.dll
// Group:  CFSObjectHandle.c
// Functions: 2

// ==================== 0x180035df8: CFSObjectHandle::Acquire(void) ====================
__int64 __fastcall CFSObjectHandle::Acquire(CFSObjectHandle *this)
{
  __int64 v1; // r10
  char v2; // r8
  signed __int32 v3; // eax
  signed __int32 v4; // edx

  v1 = *(_QWORD *)this;
  v2 = 1;
  v3 = *(_DWORD *)(*(_QWORD *)this + 8LL);
  while ( (v3 & 1) != 0 )
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 8), v3 + 2, v3);
    if ( v3 == v4 )
      goto LABEL_4;
  }
  v2 = 0;
LABEL_4:
  *((_BYTE *)this + 8) = v2;
  return v2 == 0 ? 0xC0000128 : 0;
}

// ==================== 0x180037ecc: CFSObjectHandle::~CFSObjectHandle(void) ====================
void __fastcall CFSObjectHandle::~CFSObjectHandle(CFSObjectHandle *this)
{
  void *v2; // rcx

  if ( *((_BYTE *)this + 8) != 0 )
  {
    v2 = (void *)(*(_QWORD *)this + 8LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFE) == 2 )
      WakeByAddressAll(v2);
    *((_BYTE *)this + 8) = 0;
  }
}


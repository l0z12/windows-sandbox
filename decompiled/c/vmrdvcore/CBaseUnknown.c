// Binary: vmrdvcore.dll
// Group:  CBaseUnknown.c
// Functions: 2

// ==================== 0x180005d60: CBaseUnknown::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CBaseUnknown::QueryInterface(CBaseUnknown *this, const _GUID *a2, void **a3)
{
  if ( a3 == nullptr )
    return 2147942487LL;
  *a3 = nullptr;
  if ( *(_OWORD *)a2 != __PAIR128__(0x46000000000000C0LL, 0) )
    return 2147500034LL;
  *a3 = this;
  (*(void (__fastcall **)(CBaseUnknown *))(*(_QWORD *)this + 8LL))(this);
  return 0;
}

// ==================== 0x180005f00: CBaseUnknown::Release(void) ====================
__int64 __fastcall CBaseUnknown::Release(CBaseUnknown *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v1 == 0 && this != nullptr )
    (*(void (__fastcall **)(CBaseUnknown *, __int64))(*(_QWORD *)this + 24LL))(this, 1);
  return v1;
}


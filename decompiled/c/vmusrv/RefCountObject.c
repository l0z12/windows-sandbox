// Binary: vmusrv.dll
// Group:  RefCountObject.c
// Functions: 2

// ==================== 0x180037f64: RefCountObject::Release(void) ====================
__int64 __fastcall RefCountObject::Release(RefCountObject *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v1 == 0 && this != nullptr )
    (**(void (__fastcall ***)(RefCountObject *, __int64))this)(this, 1);
  return v1;
}

// ==================== 0x18003bc34: RefCountObject::~RefCountObject(void) ====================
void __fastcall RefCountObject::~RefCountObject(RefCountObject *this)
{
  *(_QWORD *)this = &RefCountObject::`vftable';
  *((_DWORD *)this + 2) = 0;
}


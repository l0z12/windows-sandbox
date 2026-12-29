// Binary: vmuidevices.dll
// Group:  Vml/VmSharableObject.c
// Functions: 42

// ==================== 0x180004068: Vml::VmSharableObject::IsUnprepared(void) ====================
bool __fastcall Vml::VmSharableObject::IsUnprepared(Vml::VmSharableObject *this)
{
  return (BYTE3(*((_QWORD *)this + 2)) & 7) - 5 <= 1u;
}

// ==================== 0x180004e68: Vml::VmSharableObject::DecrementUserCount(void) ====================
// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Vml::VmSharableObject::DecrementUserCount(Vml::VmSharableObject *this)
{
  signed __int64 v2; // rax
  signed __int64 v3; // r9
  int v4; // ecx
  int v5; // ebx
  unsigned int v6; // ecx
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v10; // [rsp+38h] [rbp+10h]

  v2 = *((_QWORD *)this + 2);
  do
  {
    v3 = v2;
    if ( (v2 & 0xFFFFFF) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xD6F,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)v2);
    HIDWORD(v10) = HIDWORD(v2);
    LODWORD(v10) = v2 & 0xFF000000 | (v2 - 1) & 0xFFFFFF;
    v4 = (v2 - 1) & 0xFFFFFF;
    v5 = v10;
    if ( v4 == 1 )
    {
      HIDWORD(v10) = HIDWORD(v2) & 0xFF000000 | (HIDWORD(v2) + 1) & 0xFFFFFF;
      goto LABEL_11;
    }
    if ( v4 == 0 )
    {
      v6 = BYTE3(v2) & 7;
      if ( v6 == 7 )
      {
        v5 = v2 & 0xF8000000 | (v2 - 1) & 0xFFFFFF | 0x5000000;
      }
      else
      {
        if ( v6 != 4 )
          goto LABEL_11;
        v5 = v2 & 0xF8000000 | (v2 - 1) & 0xFFFFFF | 0x6000000;
      }
      LODWORD(v10) = v5;
    }
LABEL_11:
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v10, v2);
  }
  while ( v2 != v3 );
  v7 = v5 & 0xFFFFFF;
  if ( v7 == 1 )
  {
    (*(void (__fastcall **)(Vml::VmSharableObject *))(*(_QWORD *)this + 32LL))(this);
    goto LABEL_16;
  }
  if ( v7 == 0 )
  {
    Vml::VmSharableObject::OnLastUserRemoved(this);
LABEL_16:
    Vml::VmSharableObject::DecrementWeakUserCount(this);
  }
  return v7;
}

// ==================== 0x1800059f8: Vml::VmSharableObject::IncrementUserCount(void) ====================
__int64 __fastcall Vml::VmSharableObject::IncrementUserCount(Vml::VmSharableObject *this)
{
  signed __int64 v1; // rax
  signed __int64 v3; // r10
  int v4; // edx
  char v5; // cl
  unsigned int v6; // ebx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v10; // [rsp+30h] [rbp+8h]

  v1 = *((_QWORD *)this + 2);
  do
  {
    v3 = v1;
    v4 = v1 & 0xFFFFFF;
    if ( (v1 & 0xFFFFFF) != 0 )
      goto LABEL_5;
    if ( (v1 & 0x7000000) == 0 )
      goto LABEL_6;
    if ( (BYTE3(v1) & 7) == 3 )
    {
LABEL_5:
      if ( v4 != 0xFFFFFF )
      {
LABEL_6:
        v5 = 1;
        goto LABEL_8;
      }
    }
    v5 = 0;
LABEL_8:
    if ( v5 == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xBB0,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)retaddr);
    v6 = v1 & 0xFF000000 | (v1 + 1) & 0xFFFFFF;
    v10 = __PAIR64__(HIDWORD(v1), v6);
    if ( v4 == 0 )
    {
      if ( (HIDWORD(v1) & 0xFFFFFF) == 0xFFFFFF )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xBBA,
          (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      v7 = (const char *)(HIDWORD(v1) & 0xFF000000 | (HIDWORD(v1) + 1) & 0xFFFFFF);
      HIDWORD(v10) = HIDWORD(v1) & 0xFF000000 | (HIDWORD(v1) + 1) & 0xFFFFFF;
      if ( (v1 & 0xFFFFFF00000000LL) == 0 )
      {
        if ( (HIDWORD(v1) & 0xFF000000) == 0xFF000000 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xBC1,
            (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
            v7);
        HIDWORD(v10) = ((_DWORD)v7 + 0x1000000) ^ ((unsigned int)v7 ^ ((_DWORD)v7 + 0x1000000)) & 0xFFFFFF;
      }
      v6 = v1 & 0xF8000000 | (v1 + 1) & 0xFFFFFF | 0x4000000;
      LODWORD(v10) = v6;
    }
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v10, v1);
  }
  while ( v1 != v3 );
  if ( (v1 & 0xFFFFFF) == 0 )
  {
    if ( (v1 & 0xFFFFFF00000000LL) == 0 )
    {
      if ( (v1 & 0xFF00000000000000uLL) == 0 )
        Vml::VmSharableObject::OnFirstContainedObjectAdded(this);
      Vml::VmSharableObject::OnFirstWeakUserAdded(this);
    }
    Vml::VmSharableObject::OnFirstUserAdded(this);
  }
  return v6 & 0xFFFFFF;
}

// ==================== 0x180005b64: Vml::VmSharableObject::IncrementWeakUserCount(void) ====================
__int64 __fastcall Vml::VmSharableObject::IncrementWeakUserCount(Vml::VmSharableObject *this)
{
  signed __int64 v1; // rax
  signed __int64 v3; // r8
  int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v8; // [rsp+30h] [rbp+8h]

  v1 = *((_QWORD *)this + 2);
  do
  {
    v3 = v1;
    if ( (v1 & 0x7000000) != 0 && (v1 & 0xFFFFFF00000000LL) == 0 || (HIDWORD(v1) & 0xFFFFFF) == 0xFFFFFF )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xEB0,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)retaddr);
    LODWORD(v8) = v1;
    v5 = HIDWORD(v1) ^ (HIDWORD(v1) ^ (HIDWORD(v1) + 1)) & 0xFFFFFF;
    HIDWORD(v8) = v5;
    if ( (v1 & 0xFFFFFF00000000LL) == 0 )
    {
      if ( (HIDWORD(v1) & 0xFF000000) == 0xFF000000 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xEBB,
          (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      v5 = (v5 + 0x1000000) ^ ((v5 + 0x1000000) ^ v5) & 0xFFFFFF;
      HIDWORD(v8) = v5;
      LODWORD(v8) = v1 & 0xF8FFFFFF | 0x3000000;
    }
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v8, v1);
  }
  while ( v1 != v3 );
  if ( (v1 & 0xFFFFFF00000000LL) == 0 )
  {
    if ( (v1 & 0xFF00000000000000uLL) == 0 )
      Vml::VmSharableObject::OnFirstContainedObjectAdded(this);
    Vml::VmSharableObject::OnFirstWeakUserAdded(this);
  }
  return v5 & 0xFFFFFF;
}

// ==================== 0x180006024: Vml::VmSharableObject::OnUnprepared(void) ====================
// Hidden C++ exception states: #wind=1
struct Vml::VmAsyncEvent<class Vml::VmReferencePtr<Vml::VmSharableObject, class Vml::VmWeakReferenceTraits>> *__fastcall Vml::VmSharableObject::OnUnprepared(
        Vml::VmSharableObject *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v6; // rbx
  const unsigned __int16 *v8; // r8
  signed __int64 v9; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*((_QWORD *)this + 2) & 0x7000000LL) != 0 && (BYTE3(*((_QWORD *)this + 2)) & 7) - 3 > 4u )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x264,
      (unsigned int)"onecore\\vm\\common\\vml\\VmAsyncEvent.h",
      a4);
  v6 = *((_QWORD **)this + 9);
  if ( v6 == nullptr )
  {
    v6 = operator new(0x80u);
    memset_0(v6, 0, 0x80u);
    Vml::VmAsyncEventBase::VmAsyncEventBase((Vml::VmAsyncEventBase *)(v6 + 10), 0, v8);
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)v6);
    *v6 = &Vml::VmAsyncEvent<Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::`vftable';
    Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)v6);
    v9 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 9, (signed __int64)v6, 0);
    if ( v9 != 0 )
    {
      Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)v6);
      return (struct Vml::VmAsyncEvent<class Vml::VmReferencePtr<Vml::VmSharableObject, class Vml::VmWeakReferenceTraits>> *)v9;
    }
  }
  return (struct Vml::VmAsyncEvent<class Vml::VmReferencePtr<Vml::VmSharableObject, class Vml::VmWeakReferenceTraits>> *)v6;
}

// ==================== 0x180006d64: Vml::VmSharableObject::TryIncrementUserCount(ulong *) ====================
char __fastcall Vml::VmSharableObject::TryIncrementUserCount(Vml::VmSharableObject *this, unsigned int *a2)
{
  signed __int64 v2; // rax
  signed __int64 v5; // r11
  char v6; // cl
  int v7; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v10; // [rsp+30h] [rbp+8h]

  v2 = *((_QWORD *)this + 2);
  while ( 1 )
  {
    v5 = v2;
    if ( (v2 & 0x7000000) == 0x2000000 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xCD5,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)a2);
    HIDWORD(v10) = HIDWORD(v2);
    v6 = 0;
    if ( (v2 & 0xFFFFFF) == 0 || (v2 & 0xFFFFFF) == 0xFFFFFF )
      break;
    v7 = v2 & 0xFF000000 | (v2 + 1) & 0xFFFFFF;
    LODWORD(v10) = v7;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v10, v2);
    if ( v2 == v5 )
    {
      v6 = 1;
      if ( a2 != nullptr )
        *a2 = v7 & 0xFFFFFF;
      return v6;
    }
  }
  return v6;
}

// ==================== 0x18000a28c: Vml::VmSharableObject::DecrementWeakUserCount(void) ====================
__int64 __fastcall Vml::VmSharableObject::DecrementWeakUserCount(Vml::VmSharableObject *this)
{
  signed __int64 v1; // rax
  signed __int64 v3; // r8
  unsigned int v4; // esi
  Vml::VmSharableObject *i; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v8; // [rsp+30h] [rbp+8h]

  v1 = *((_QWORD *)this + 2);
  do
  {
    v3 = v1;
    if ( (v1 & 0xFFFFFF00000000LL) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1038,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)0xFFFFFF);
    LODWORD(v8) = v1;
    v4 = (HIDWORD(v1) - 1) & 0xFFFFFF;
    if ( v4 == 0 )
      LODWORD(v8) = v1 & 0xF8FFFFFF | 0x1000000;
    HIDWORD(v8) = HIDWORD(v1) ^ ((HIDWORD(v1) - 1) ^ HIDWORD(v1)) & 0xFFFFFF;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v8, v1);
  }
  while ( v1 != v3 );
  if ( v4 == 0 )
  {
    Vml::VmSharableObject::Quiesce(this);
    for ( i = *((Vml::VmSharableObject **)this + 3); i != nullptr; i = *((Vml::VmSharableObject **)i + 4) )
      Vml::VmSharableObject::DecrementWeakUserCount(i);
    Vml::VmSharableObject::DecrementContainedObjectCount(this);
  }
  return v4;
}

// ==================== 0x18000acf4: Vml::VmSharableObject::OnFirstUserAdded(void) ====================
void __fastcall Vml::VmSharableObject::OnFirstUserAdded(Vml::VmSharableObject *this)
{
  Vml::VmSharableObject *v2; // rdi
  Vml::VmSharableObject *v3; // rcx

  v2 = *((Vml::VmSharableObject **)this + 3);
  if ( v2 != nullptr )
  {
    *((_QWORD *)this + 3) = 0;
    do
    {
      Vml::VmSharableObject::AddUserInternal(
        v2,
        (const type_info *)&Vml::WhileQualifier<Vml::VmSharableObject *>::IsUsedQualifer `RTTI Type Descriptor');
      v3 = *((Vml::VmSharableObject **)v2 + 4);
      *((_QWORD *)v2 + 4) = *((_QWORD *)this + 3);
      *((_QWORD *)this + 3) = v2;
      v2 = v3;
    }
    while ( v3 != nullptr );
  }
  Vml::VmSharableObject::Prepare(this);
}

// ==================== 0x18000ad5c: Vml::VmSharableObject::Prepare(void) ====================
void __fastcall Vml::VmSharableObject::Prepare(Vml::VmSharableObject *this)
{
  signed __int64 v1; // rbx
  bool v3; // zf
  signed __int64 v4; // rax

  v1 = *((_QWORD *)this + 2);
  (*(void (__fastcall **)(Vml::VmSharableObject *))(*(_QWORD *)this + 8LL))(this);
  do
  {
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v1 | 0x7000000, v1);
    v3 = v1 == v4;
    v1 = v4;
  }
  while ( !v3 );
}

// ==================== 0x18000adb0: Vml::VmSharableObject::AddUserInternal(type_info const &) ====================
// attributes: thunk
__int64 __fastcall Vml::VmSharableObject::AddUserInternal(Vml::VmSharableObject *this, const type_info *a2)
{
  return Vml::VmSharableObject::IncrementUserCount(this);
}

// ==================== 0x18000afa0: Vml::VmSharableObject::GetUserCount(void) ====================
__int64 __fastcall Vml::VmSharableObject::GetUserCount(Vml::VmSharableObject *this)
{
  return *((_QWORD *)this + 2) & 0xFFFFFFLL;
}

// ==================== 0x18000bb3c: Vml::VmSharableObject::OnFirstWeakUserAdded(void) ====================
void __fastcall Vml::VmSharableObject::OnFirstWeakUserAdded(Vml::VmSharableObject *this)
{
  Vml::VmSharableObject *i; // rbx

  for ( i = *((Vml::VmSharableObject **)this + 3); i != nullptr; i = *((Vml::VmSharableObject **)i + 4) )
    Vml::VmSharableObject::AddWeakUserInternal(
      i,
      (const type_info *)&Vml::WhileQualifier<Vml::VmSharableObject *>::IsWeaklyUsedQualifier `RTTI Type Descriptor');
}

// ==================== 0x18000bb70: Vml::VmSharableObject::AddWeakUserInternal(type_info const &) ====================
// attributes: thunk
__int64 __fastcall Vml::VmSharableObject::AddWeakUserInternal(Vml::VmSharableObject *this, const type_info *a2)
{
  return Vml::VmSharableObject::IncrementWeakUserCount(this);
}

// ==================== 0x18000cb90: Vml::VmSharableObject::NotifyUnprepared(void) ====================
void __fastcall Vml::VmSharableObject::NotifyUnprepared(Vml::VmSharableObject *this)
{
  void *v1; // rax
  __int64 *v3; // rdi
  __int64 v4; // rax
  void (__fastcall *v5)(__int64 *, Vml::VmSharableObject **); // rbx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Vml::VmSharableObject *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((void **)this + 8);
  while ( v1 == nullptr )
  {
    v1 = (void *)_InterlockedCompareExchange64((volatile signed __int64 *)this + 8, -1, 0);
    if ( v1 == nullptr )
      goto LABEL_4;
  }
  if ( !SetEvent(v1) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x16FE,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
      v6);
LABEL_4:
  if ( *((_QWORD *)this + 9) != 0 )
  {
    v3 = *((__int64 **)this + 9);
    v4 = *v3;
    v8 = this;
    v5 = *(void (__fastcall **)(__int64 *, Vml::VmSharableObject **))(v4 + 56);
    Vml::VmSharableObject::IncrementWeakUserCount(this);
    v5(v3, &v8);
    Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>::~VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>(&v8);
  }
}

// ==================== 0x18000d6f4: Vml::VmSharableObject::DecrementContainedObjectCount(void) ====================
void __fastcall Vml::VmSharableObject::DecrementContainedObjectCount(Vml::VmSharableObject *this)
{
  signed __int64 v1; // rax
  signed __int64 v2; // r10
  unsigned int v3; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v5; // [rsp+30h] [rbp+8h]

  v1 = *((_QWORD *)this + 2);
  do
  {
    v2 = v1;
    if ( HIBYTE(HIDWORD(v1)) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x11D4,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)retaddr);
    LODWORD(v5) = v1;
    v3 = HIDWORD(v1) & 0xFFFFFF | ((HIBYTE(HIDWORD(v1)) - 1) << 24);
    HIDWORD(v5) = v3;
    if ( v3 < 0x1000000 && *((_QWORD *)this + 1) == 0 )
      LODWORD(v5) = v1 & 0xF8FFFFFF | 0x2000000;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v5, v1);
  }
  while ( v1 != v2 );
  if ( v3 < 0x1000000 )
    Vml::VmSharableObject::OnLastContainedObjectRemoved(this);
}

// ==================== 0x18000d798: Vml::VmSharableObject::OnFirstContainedObjectAdded(void) ====================
void __fastcall Vml::VmSharableObject::OnFirstContainedObjectAdded(Vml::VmSharableObject *this)
{
  __int64 v1; // rax
  Vml::VmSharableObject *v2; // rcx

  if ( *((_QWORD *)this + 1) != 0 )
  {
    v1 = *((_QWORD *)this + 2);
    v2 = *((Vml::VmSharableObject **)this + 1);
    if ( (v1 & 0x40000000) != 0 )
      Vml::VmSharableObject::IncrementWeakUserCount(v2);
    else
      Vml::VmSharableObject::IncrementContainedObjectCount(v2);
  }
}

// ==================== 0x18000d7cc: Vml::VmSharableObject::OnLastContainedObjectRemoved(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmSharableObject::OnLastContainedObjectRemoved(Vml::VmSharableObject *this)
{
  Vml::VmSharableObject *v1; // rbx

  v1 = *((Vml::VmSharableObject **)this + 1);
  if ( v1 != nullptr )
  {
    if ( (*((_QWORD *)this + 2) & 0x40000000) != 0 )
    {
      (*(void (__fastcall **)(_QWORD, Vml::VmSharableObject *, _QWORD))(*(_QWORD *)v1 + 40LL))(
        *((_QWORD *)this + 1),
        this,
        *((_QWORD *)this + 5));
      Vml::VmSharableObject::DecrementWeakUserCount(v1);
    }
    else
    {
      Vml::VmSharableObject::DecrementContainedObjectCount(*((Vml::VmSharableObject **)this + 1));
    }
  }
  else
  {
    (**(void (__fastcall ***)(Vml::VmSharableObject *, __int64))this)(this, 1);
  }
}

// ==================== 0x18000d834: Vml::VmSharableObject::OnLastUserRemoved(void) ====================
void __fastcall Vml::VmSharableObject::OnLastUserRemoved(Vml::VmSharableObject *this)
{
  unsigned int v2; // ebx
  Vml::VmSharableObject *v3; // rbx
  Vml::VmSharableObject *v4; // rcx
  int v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = BYTE3(*((_QWORD *)this + 2)) & 7;
  if ( v2 == 5 )
  {
    if ( (*((_QWORD *)this + 2) & 0x10000000) == 0 )
      Vml::VmSharableObject::Unprepare(this);
  }
  else if ( (BYTE3(*((_QWORD *)this + 2)) & 7) == 6 )
  {
    if ( (*((_QWORD *)this + 2) & 0x8000000) != 0 )
      Vml::VmSharableObject::NotifyUnprepared(this);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xDE8,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
      (const char *)0x8000FFFFLL,
      v5);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
      VmlDebugTrace(
        0,
        L"%hs(%u) : unexpected integer value : %hs == %d\n",
        "onecore\\vm\\common\\vml\\VmSharableObject.h",
        3560,
        "lifecycleState",
        v2);
  }
  v3 = *((Vml::VmSharableObject **)this + 3);
  if ( v3 != nullptr )
  {
    *((_QWORD *)this + 3) = 0;
    do
    {
      Vml::VmSharableObject::DecrementUserCount(v3);
      v4 = *((Vml::VmSharableObject **)v3 + 4);
      *((_QWORD *)v3 + 4) = *((_QWORD *)this + 3);
      *((_QWORD *)this + 3) = v3;
      v3 = v4;
    }
    while ( v4 != nullptr );
  }
}

// ==================== 0x18000d90c: Vml::VmSharableObject::Quiesce(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmSharableObject::Quiesce(Vml::VmSharableObject *this)
{
  signed __int64 v2; // rbx
  bool v3; // zf
  signed __int64 v4; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 2);
  (*(void (__fastcall **)(Vml::VmSharableObject *))(*(_QWORD *)this + 24LL))(this);
  if ( *((_QWORD *)this + 8) == -1 )
  {
    *((_QWORD *)this + 8) = 0;
  }
  else if ( *((_QWORD *)this + 8) != 0 && !ResetEvent(*((HANDLE *)this + 8)) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1650,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
      v5);
  }
  if ( *((_QWORD *)this + 9) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9));
  do
  {
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v2 & 0xFFFFFFFFE0FFFFFFuLL, v2);
    v3 = v2 == v4;
    v2 = v4;
  }
  while ( !v3 );
}

// ==================== 0x18000d9c0: Vml::VmSharableObject::Unprepare(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmSharableObject::Unprepare(Vml::VmSharableObject *this)
{
  signed __int64 v2; // rbx
  bool v3; // zf
  signed __int64 v4; // rax
  signed __int64 v5; // [rsp+30h] [rbp+8h]

  v2 = *((_QWORD *)this + 2);
  (*(void (__fastcall **)(Vml::VmSharableObject *))(*(_QWORD *)this + 16LL))(this);
  do
  {
    HIDWORD(v5) = HIDWORD(v2);
    LODWORD(v5) = v2 & 0xF8FFFFFF | 0x6000000;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v5, v2);
    v3 = v2 == v4;
    v2 = v4;
  }
  while ( !v3 );
  Vml::VmSharableObject::NotifyUnprepared(this);
}

// ==================== 0x18000da20: Vml::VmSharableObject::ForceToUnprepare(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmSharableObject::ForceToUnprepare(
        Vml::VmSharableObject *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  signed __int64 v5; // rax
  signed __int64 v6; // r8
  unsigned int v7; // edx
  signed __int64 v8; // rcx
  const char *v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v11; // [rsp+30h] [rbp+8h]

  v5 = *((_QWORD *)this + 2);
  do
  {
    v6 = v5;
    v7 = BYTE3(v5) & 7;
    if ( v7 < 3 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x124C,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        a4);
    v8 = v5;
    HIDWORD(v11) = HIDWORD(v5);
    if ( v7 == 7 )
    {
      a4 = (const char *)retaddr;
      if ( (v5 & 0xFFFFFF) == 0xFFFFFF )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x125C,
          (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      LODWORD(v11) = (v5 & 0xE8FFFFFF | 0x15000000)
                   ^ ((v5 & 0xE8FFFFFF | 0x15000000)
                    ^ ((v5 & 0xE8FFFFFF | 0x15000000) + 1))
                   & 0xFFFFFF;
      v8 = v11;
    }
    v5 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v8, v5);
  }
  while ( v5 != v6 );
  if ( (v5 & 0x7000000) == 0x7000000 )
  {
    VmlpDebugTraceCaptureStackTrace();
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x8806u) != 0 )
    {
      v9 = Vml::VmSharableObject::TypeNameInner(this);
      VmlDebugTrace(34822, L"%hs is being forced to finalize.", v9);
    }
    Vml::VmSharableObject::Unprepare(this);
    Vml::VmSharableObject::DecrementUserCount(this);
  }
}

// ==================== 0x18000e8f0: Vml::VmSharableObject::ComposeWithInternal(Vml::VmSharableObject *,type_info const &,bool) ====================
void __fastcall Vml::VmSharableObject::ComposeWithInternal(
        Vml::VmSharableObject *this,
        Vml::VmSharableObject *a2,
        const type_info *a3,
        unsigned __int8 a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 1) != 0 || (*((_QWORD *)this + 2) & 0x7000000) != 0 || (*((_QWORD *)a2 + 2) & 0x7000000) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x13B8,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
      (const char *)retaddr);
  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 3);
  *((_QWORD *)a2 + 3) = this;
  _InterlockedOr64((volatile signed __int64 *)this + 2, a4 << 29);
}

// ==================== 0x18000e9c4: Vml::VmSharableObject::VmSharableObject(void) ====================
Vml::VmSharableObject *__fastcall Vml::VmSharableObject::VmSharableObject(Vml::VmSharableObject *this)
{
  struct _LIST_ENTRY *v1; // rbx
  struct _LIST_ENTRY *Flink; // rax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = (struct _LIST_ENTRY *)((char *)this + 48);
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_OWORD *)this + 3) = 0;
  v5 = 0;
  wil::AcquireSRWLockExclusive(&v5, &Vml::VmSharableObject::gm_AllocatedObjectLock);
  Flink = Vml::VmSharableObject::gm_AllocatedObjectList.Flink;
  ++Vml::VmSharableObject::gm_AllocatedObjectCount;
  if ( Vml::VmSharableObject::gm_AllocatedObjectList.Flink->Blink != &Vml::VmSharableObject::gm_AllocatedObjectList )
    __fastfail(3u);
  v1->Blink = &Vml::VmSharableObject::gm_AllocatedObjectList;
  v1->Flink = Flink;
  Flink->Blink = v1;
  Vml::VmSharableObject::gm_AllocatedObjectList.Flink = v1;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v5);
  return this;
}

// ==================== 0x18001ad84: Vml::VmSharableObject::GetLeakDetectorTimeout(void) ====================
static __int64 __fastcall Vml::VmSharableObject::GetLeakDetectorTimeout()
{
  bool v0; // zf
  __int64 result; // rax
  unsigned int v2; // [rsp+40h] [rbp-18h] BYREF
  DWORD v3; // [rsp+44h] [rbp-14h] BYREF

  v2 = 0;
  v3 = 4;
  v0 = RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization\\VML",
         L"LeakWaitSeconds",
         0x10u,
         nullptr,
         &v2,
         &v3) == 0;
  result = 120;
  if ( v0 )
    result = v2;
  if ( (_DWORD)result != -1 )
  {
    if ( (unsigned int)result >= 4 )
    {
      if ( (unsigned int)result > 0xFFFFFED7 )
        LODWORD(result) = -297;
    }
    else
    {
      LODWORD(result) = 4;
    }
    return (unsigned int)(1000 * result);
  }
  return result;
}

// ==================== 0x18001bf08: Vml::VmSharableObject::WaitUntilAllocatedObjectCountIsZero(void) ====================
static void __fastcall Vml::VmSharableObject::WaitUntilAllocatedObjectCountIsZero()
{
  unsigned int LeakDetectorTimeout; // ebx
  DWORD TickCount; // edi
  unsigned int v2; // esi
  DWORD v3; // r8d
  unsigned int v4; // eax
  __int64 v5; // rcx
  const unsigned __int16 *v6; // rbx
  unsigned __int64 *v7; // r9
  unsigned int v8[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]

  if ( Vml::VmSharableObject::gm_AllocatedObjectCount != 0 )
  {
    LeakDetectorTimeout = Vml::VmSharableObject::GetLeakDetectorTimeout();
    *(_QWORD *)v8 = 0;
    TickCount = GetTickCount();
    wil::AcquireSRWLockExclusive(v8, &Vml::VmSharableObject::gm_AllocatedObjectLock);
    while ( 1 )
    {
      v2 = Vml::VmSharableObject::gm_AllocatedObjectCount;
      if ( Vml::VmSharableObject::gm_AllocatedObjectCount == 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)v8);
        return;
      }
      v3 = LeakDetectorTimeout;
      if ( LeakDetectorTimeout != -1 )
      {
        v4 = GetTickCount() - TickCount;
        if ( v4 >= LeakDetectorTimeout )
          v3 = 0;
        else
          v3 = LeakDetectorTimeout - v4;
      }
      if ( SleepConditionVariableSRW(
             &Vml::VmSharableObject::gm_AllocatedObjectCountIsZeroCondition,
             &Vml::VmSharableObject::gm_AllocatedObjectLock,
             v3,
             0)
        || Vml::VmSharableObject::gm_AllocatedObjectCount >= v2 )
      {
        if ( LeakDetectorTimeout != -1 )
          goto LABEL_12;
      }
      else
      {
        LeakDetectorTimeout = 4000;
        TickCount = GetTickCount();
LABEL_12:
        if ( GetTickCount() - TickCount >= LeakDetectorTimeout )
        {
          wil::init_once<<lambda_4285b01c8e2dee337a7854b7e6bdc04c>>(v5);
          v6 = Vml::Details::g_ModuleName;
          if ( (unsigned int)VmlIsDebugTraceEnabled(0x8006u) != 0 )
            VmlDebugTrace(
              0x8006u,
              L"%hs is taking a long time - giving up on module: %ws\n",
              "Vml::VmSharableObject::WaitUntilAllocatedObjectCountIsZero",
              v6);
          if ( (unsigned int)VmlIsDebugTraceEnabled(0x8006u) != 0 )
            VmlDebugTrace(
              0x8006u,
              L"Detected a leaked instance - this leak should be fixed ASAP - terminating process rather than waiting fore"
               "ver or risking crash during module cleanup due to invalid state.\n");
          v9 = Vml::VmSharableObject::gm_AllocatedObjectCount;
          *(_QWORD *)v8 = 1465205071;
          Vml::RaiseExceptionAndTerminate((Vml *)0xC0000194LL, 2u, v8, v7);
          __debugbreak();
        }
      }
    }
  }
}

// ==================== 0x18001d258: Vml::VmSharableObject::~VmSharableObject(void) ====================
void __fastcall Vml::VmSharableObject::~VmSharableObject(Vml::VmSharableObject **this)
{
  __int64 v2; // rcx
  const char *v3; // r9
  char *v4; // rcx
  const char *v5; // r9
  _QWORD *v6; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (Vml::VmSharableObject::GetLifecycleState((Vml::VmSharableObject *)this) & 0xFFFFFFFD) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xAF5,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
      v3);
  v4 = *(char **)(v2 + 64);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( !CloseHandle(v4) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xAFC,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        v5);
    *(this + 8) = nullptr;
  }
  if ( *(this + 9) != nullptr )
  {
    Vml::VmSharableObject::DecrementUserCount(*(this + 9));
    *(this + 9) = nullptr;
  }
  v10 = 0;
  wil::AcquireSRWLockExclusive(&v10, &Vml::VmSharableObject::gm_AllocatedObjectLock);
  v6 = this + 6;
  v7 = *v6;
  if ( *(_QWORD **)(*v6 + 8LL) != v6 || (_QWORD *)*(v8 = (_QWORD *)v6[1]) != v6 )
    __fastfail(3u);
  v9 = Vml::VmSharableObject::gm_AllocatedObjectCount;
  *v8 = v7;
  --v9;
  *(_QWORD *)(v7 + 8) = v8;
  Vml::VmSharableObject::gm_AllocatedObjectCount = v9;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v10);
  if ( v9 == 0 )
    WakeAllConditionVariable(&Vml::VmSharableObject::gm_AllocatedObjectCountIsZeroCondition);
}

// ==================== 0x18001dfcc: Vml::VmSharableObject::GetLifecycleState(void) ====================
__int64 __fastcall Vml::VmSharableObject::GetLifecycleState(Vml::VmSharableObject *this)
{
  return BYTE3(*((_QWORD *)this + 2)) & 7;
}

// ==================== 0x18001dfe0: Vml::VmSharableObject::IncrementContainedObjectCount(void) ====================
void __fastcall Vml::VmSharableObject::IncrementContainedObjectCount(Vml::VmSharableObject *this)
{
  signed __int64 v1; // rax
  signed __int64 v2; // r10
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v4; // [rsp+30h] [rbp+8h]

  v1 = *((_QWORD *)this + 2);
  do
  {
    v2 = v1;
    if ( (HIDWORD(v1) & 0xFF000000) == 0xFF000000 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1175,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)retaddr);
    LODWORD(v4) = v1;
    HIDWORD(v4) = HIDWORD(v1) & 0xFFFFFF | ((HIDWORD(v1) & 0xFF000000) + 0x1000000);
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v4, v1);
  }
  while ( v1 != v2 );
  if ( (v1 & 0xFF00000000000000uLL) == 0 )
    Vml::VmSharableObject::OnFirstContainedObjectAdded(this);
}

// ==================== 0x18001e980: Vml::VmSharableObject::QuiesceSelf(void) ====================
void __fastcall Vml::VmSharableObject::QuiesceSelf(Vml::VmSharableObject *this, __int64 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 1) != 0 )
  {
    if ( (*((_QWORD *)this + 2) & 0x40000000) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x169E,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        a4);
    v4 = *((_QWORD *)this + 1);
    if ( *(_QWORD *)(v4 + 8) != 0 && (*(_QWORD *)(v4 + 16) & 0x40000000) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x16A3,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        a4);
  }
}

// ==================== 0x1800238e0: Vml::VmSharableObject::ComposeWith<SynthMouseDevice>(SynthMouseDevice *) ====================
void __fastcall Vml::VmSharableObject::ComposeWith<SynthMouseDevice>(Vml::VmSharableObject *this, SynthMouseDevice *a2)
{
  Vml::VmSharableObject *v2; // r8
  unsigned __int8 v3; // r9

  v2 = nullptr;
  if ( a2 > this || (v3 = 1, this > (SynthMouseDevice *)((char *)a2 + 1952)) )
    v3 = 0;
  if ( a2 != nullptr )
    v2 = (SynthMouseDevice *)((char *)a2 + *(int *)(*((_QWORD *)a2 + 33) + 4LL) + 264);
  Vml::VmSharableObject::ComposeWithInternal(this, v2, v2, v3);
}

// ==================== 0x180027420: Vml::VmSharableObject::ComposeWith<SynthKeyboardDevice>(SynthKeyboardDevice *) ====================
void __fastcall Vml::VmSharableObject::ComposeWith<SynthKeyboardDevice>(
        Vml::VmSharableObject *this,
        SynthKeyboardDevice *a2)
{
  Vml::VmSharableObject *v2; // r8
  unsigned __int8 v3; // r9

  v2 = nullptr;
  if ( a2 > this || (v3 = 1, this > (SynthKeyboardDevice *)((char *)a2 + 50944)) )
    v3 = 0;
  if ( a2 != nullptr )
    v2 = (SynthKeyboardDevice *)((char *)a2 + *(int *)(*((_QWORD *)a2 + 1) + 4LL) + 8);
  Vml::VmSharableObject::ComposeWithInternal(this, v2, v2, v3);
}

// ==================== 0x1800311c0: Vml::VmSharableObject::TypeNameInner(Vml::VmSharableObject *) ====================
static const char *__fastcall Vml::VmSharableObject::TypeNameInner(Vml::VmSharableObject *a1)
{
  __int64 v1; // rbx
  const char *result; // rax

  v1 = __RTtypeid(a1);
  result = (const char *)_std_type_info_name();
  if ( result == nullptr )
    return (const char *)(v1 + 16);
  return result;
}

// ==================== 0x18003238c: Vml::VmSharableObject::ComposeWith<RdpEncoder>(RdpEncoder *) ====================
void __fastcall Vml::VmSharableObject::ComposeWith<RdpEncoder>(Vml::VmSharableObject *this, RdpEncoder *a2)
{
  Vml::VmSharableObject *v2; // r8
  unsigned __int8 v3; // r9

  v2 = nullptr;
  if ( a2 > this || (v3 = 1, this > (RdpEncoder *)((char *)a2 + 40272)) )
    v3 = 0;
  if ( a2 != nullptr )
    v2 = (RdpEncoder *)((char *)a2 + *(int *)(*((_QWORD *)a2 + 1) + 4LL) + 8);
  Vml::VmSharableObject::ComposeWithInternal(this, v2, v2, v3);
}

// ==================== 0x180038c18: Vml::VmSharableObject::IsDirectlyContainedBy<VmbusPipeControlChannel>(VmbusPipeControlChannel const *) ====================
bool __fastcall Vml::VmSharableObject::IsDirectlyContainedBy<VmbusPipeControlChannel>(
        Vml::VmSharableObject *this,
        const VmbusPipeControlChannel *a2)
{
  return a2 <= this && this <= (const VmbusPipeControlChannel *)((char *)a2 + 1168);
}

// ==================== 0x180039afc: Vml::VmSharableObject::RecycleToInternal(Vml::VmSharableObject *,type_info const &,void *,bool) ====================
void __fastcall Vml::VmSharableObject::RecycleToInternal(
        Vml::VmSharableObject *this,
        Vml::VmSharableObject *a2,
        const type_info *a3,
        const char *a4,
        bool a5)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 1) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x13FE,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
      a4);
  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 5) = a4;
  _InterlockedOr64((volatile signed __int64 *)this + 2, (a5 | 2u) << 29);
  if ( (*((_DWORD *)this + 4) & 0x7000000u) >= 0x3000000 )
    Vml::VmSharableObject::IncrementWeakUserCount(*((Vml::VmSharableObject **)this + 1));
}

// ==================== 0x180039ff4: Vml::VmSharableObject::TryIncrementWeakUserCount(ulong *) ====================
char __fastcall Vml::VmSharableObject::TryIncrementWeakUserCount(Vml::VmSharableObject *this, unsigned int *a2)
{
  signed __int64 v2; // rax
  signed __int64 v4; // r10
  char v5; // cl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v8; // [rsp+38h] [rbp+10h]

  v2 = *((_QWORD *)this + 2);
  while ( 1 )
  {
    v4 = v2;
    if ( (v2 & 0x7000000) == 0x2000000 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF9E,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)this);
    LODWORD(v8) = v2;
    v5 = 0;
    if ( (v2 & 0xFFFFFF00000000LL) == 0 || (HIDWORD(v2) & 0xFFFFFF) == 0xFFFFFF )
      break;
    HIDWORD(v8) = HIDWORD(v2) ^ (HIDWORD(v2) ^ (HIDWORD(v2) + 1)) & 0xFFFFFF;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v8, v2);
    if ( v2 == v4 )
      return 1;
  }
  return v5;
}

// ==================== 0x18003b9b0: Vml::VmSharableObject::ComposeWith<SynthRdpServerConnection>(SynthRdpServerConnection *) ====================
void __fastcall Vml::VmSharableObject::ComposeWith<SynthRdpServerConnection>(
        Vml::VmSharableObject *this,
        SynthRdpServerConnection *a2,
        const type_info *a3)
{
  unsigned __int8 v3; // r9

  v3 = a2 <= this && this <= (SynthRdpServerConnection *)((char *)a2 + 672);
  Vml::VmSharableObject::ComposeWithInternal(this, a2, a3, v3);
}

// ==================== 0x18003e550: Vml::VmSharableObject::ComposeWith<VideoSynthDevice>(VideoSynthDevice *) ====================
void __fastcall Vml::VmSharableObject::ComposeWith<VideoSynthDevice>(Vml::VmSharableObject *this, VideoSynthDevice *a2)
{
  Vml::VmSharableObject *v2; // r8
  unsigned __int8 v3; // r9

  v2 = nullptr;
  if ( a2 > this || (v3 = 1, this > (VideoSynthDevice *)((char *)a2 + 81488)) )
    v3 = 0;
  if ( a2 != nullptr )
    v2 = (VideoSynthDevice *)((char *)a2 + *(int *)(*((_QWORD *)a2 + 29) + 4LL) + 232);
  Vml::VmSharableObject::ComposeWithInternal(this, v2, v2, v3);
}

// ==================== 0x180044734: Vml::VmSharableObject::ComposeWith<VideoMonitorDevice>(VideoMonitorDevice *) ====================
void __fastcall Vml::VmSharableObject::ComposeWith<VideoMonitorDevice>(
        Vml::VmSharableObject *this,
        VideoMonitorDevice *a2)
{
  Vml::VmSharableObject *v2; // r8
  unsigned __int8 v3; // r9

  v2 = nullptr;
  if ( a2 > this || (v3 = 1, this > (VideoMonitorDevice *)((char *)a2 + 1376)) )
    v3 = 0;
  if ( a2 != nullptr )
    v2 = (VideoMonitorDevice *)((char *)a2 + *(int *)(*((_QWORD *)a2 + 1) + 4LL) + 8);
  Vml::VmSharableObject::ComposeWithInternal(this, v2, v2, v3);
}

// ==================== 0x180048310: Vml::VmSharableObject::ComposeWith<VideoPrimarySurface>(VideoPrimarySurface *) ====================
void __fastcall Vml::VmSharableObject::ComposeWith<VideoPrimarySurface>(
        Vml::VmSharableObject *this,
        VideoPrimarySurface *a2,
        const type_info *a3)
{
  unsigned __int8 v3; // r9

  v3 = a2 <= this && this <= (VideoPrimarySurface *)((char *)a2 + 544);
  Vml::VmSharableObject::ComposeWithInternal(this, a2, a3, v3);
}

// ==================== 0x180048d50: Vml::VmSharableObject::ComposeWith<VideoDevice>(VideoDevice *) ====================
void __fastcall Vml::VmSharableObject::ComposeWith<VideoDevice>(Vml::VmSharableObject *this, VideoDevice *a2)
{
  Vml::VmSharableObject *v2; // r8
  unsigned __int8 v3; // r9

  v2 = nullptr;
  if ( a2 > this || (v3 = 1, this > (VideoDevice *)((char *)a2 + 736)) )
    v3 = 0;
  if ( a2 != nullptr )
    v2 = (VideoDevice *)((char *)a2 + *(int *)(*((_QWORD *)a2 + 29) + 4LL) + 232);
  Vml::VmSharableObject::ComposeWithInternal(this, v2, v2, v3);
}

// ==================== 0x18004bbd4: Vml::VmSharableObject::IsDirectlyContainedBy<VideoDirtListener>(VideoDirtListener const *) ====================
bool __fastcall Vml::VmSharableObject::IsDirectlyContainedBy<VideoDirtListener>(
        Vml::VmSharableObject *this,
        const struct VideoDirtListener *a2)
{
  return a2 <= this && this <= (const struct VideoDirtListener *)((char *)a2 + 10688);
}


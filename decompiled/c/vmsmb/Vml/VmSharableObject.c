// Binary: vmsmb.dll
// Group:  Vml/VmSharableObject.c
// Functions: 17

// ==================== 0x1800144b0: Vml::VmSharableObject::VmSharableObject(void) ====================
struct Vml::VmSharableObject *__fastcall Vml::VmSharableObject::VmSharableObject(Vml::VmSharableObject *this)
{
  struct _LIST_ENTRY *v1; // rbx
  struct _LIST_ENTRY *Flink; // rax

  v1 = (struct _LIST_ENTRY *)((char *)this + 48);
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_OWORD *)this + 3) = 0;
  AcquireSRWLockExclusive(&Vml::VmSharableObject::gm_AllocatedObjectLock);
  Flink = Vml::VmSharableObject::gm_AllocatedObjectList.Flink;
  ++Vml::VmSharableObject::gm_AllocatedObjectCount;
  if ( Vml::VmSharableObject::gm_AllocatedObjectList.Flink->Blink != &Vml::VmSharableObject::gm_AllocatedObjectList )
    __fastfail(3u);
  v1->Blink = &Vml::VmSharableObject::gm_AllocatedObjectList;
  v1->Flink = Flink;
  Flink->Blink = v1;
  Vml::VmSharableObject::gm_AllocatedObjectList.Flink = v1;
  ReleaseSRWLockExclusive(&Vml::VmSharableObject::gm_AllocatedObjectLock);
  return this;
}

// ==================== 0x1800159b4: Vml::VmSharableObject::~VmSharableObject(void) ====================
void __fastcall Vml::VmSharableObject::~VmSharableObject(
        Vml::VmSharableObject *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rcx
  const char *v6; // r9
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  _QWORD *v9; // rax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*((_QWORD *)this + 2) & 0x5000000LL) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xAF5,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
      a4);
  v5 = *((char **)this + 8);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( !CloseHandle(v5) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xAFC,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        v6);
    *((_QWORD *)this + 8) = 0;
  }
  if ( *((_QWORD *)this + 9) != 0 )
  {
    Vml::VmSharableObject::DecrementUserCount(*((Vml::VmSharableObject **)this + 9));
    *((_QWORD *)this + 9) = 0;
  }
  AcquireSRWLockExclusive(&Vml::VmSharableObject::gm_AllocatedObjectLock);
  v7 = (_QWORD *)((char *)this + 48);
  v8 = *v7;
  if ( *(_QWORD **)(*v7 + 8LL) != v7 || (_QWORD *)*(v9 = (_QWORD *)v7[1]) != v7 )
    __fastfail(3u);
  v10 = Vml::VmSharableObject::gm_AllocatedObjectCount;
  *v9 = v8;
  Vml::VmSharableObject::gm_AllocatedObjectCount = --v10;
  *(_QWORD *)(v8 + 8) = v9;
  ReleaseSRWLockExclusive(&Vml::VmSharableObject::gm_AllocatedObjectLock);
  if ( v10 == 0 )
    WakeAllConditionVariable(&Vml::VmSharableObject::gm_AllocatedObjectCountIsZeroCondition);
}

// ==================== 0x180017270: Vml::VmSharableObject::AddWeakUserInternal(type_info const &) ====================
__int64 __fastcall Vml::VmSharableObject::AddWeakUserInternal(Vml::VmSharableObject *this, const type_info *a2)
{
  signed __int64 v2; // rax
  signed __int64 v4; // r8
  int v6; // ebx
  Vml::VmSharableObject *i; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v10; // [rsp+38h] [rbp+10h]

  v2 = *((_QWORD *)this + 2);
  do
  {
    v4 = v2;
    if ( (v2 & 0x7000000) != 0 && (v2 & 0xFFFFFF00000000LL) == 0 || (HIDWORD(v2) & 0xFFFFFF) == 0xFFFFFF )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xEB0,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)retaddr);
    LODWORD(v10) = v2;
    v6 = HIDWORD(v2) ^ (HIDWORD(v2) ^ (HIDWORD(v2) + 1)) & 0xFFFFFF;
    HIDWORD(v10) = v6;
    if ( (v2 & 0xFFFFFF00000000LL) == 0 )
    {
      if ( (HIDWORD(v2) & 0xFF000000) == 0xFF000000 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xEBB,
          (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      v6 = (v6 + 0x1000000) ^ ((v6 + 0x1000000) ^ v6) & 0xFFFFFF;
      HIDWORD(v10) = v6;
      LODWORD(v10) = v2 & 0xF8FFFFFF | 0x3000000;
    }
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v10, v2);
  }
  while ( v2 != v4 );
  if ( (v2 & 0xFFFFFF00000000LL) == 0 )
  {
    if ( (v2 & 0xFF00000000000000uLL) == 0 )
      Vml::VmSharableObject::OnFirstContainedObjectAdded(this);
    for ( i = *((Vml::VmSharableObject **)this + 3); i != nullptr; i = *((Vml::VmSharableObject **)i + 4) )
      Vml::VmSharableObject::AddWeakUserInternal(
        i,
        (const type_info *)&Vml::WhileQualifier<Vml::VmSharableObject *>::IsWeaklyUsedQualifier `RTTI Type Descriptor');
  }
  return v6 & 0xFFFFFF;
}

// ==================== 0x180017c60: Vml::VmSharableObject::ComposeWithInternal(Vml::VmSharableObject *,type_info const &,bool) ====================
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

// ==================== 0x180018290: Vml::VmSharableObject::DecrementContainedObjectCount(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmSharableObject::DecrementContainedObjectCount(Vml::VmSharableObject *this)
{
  Vml::VmSharableObject *v2; // r8
  Vml::VmSharableObject *v3; // r11
  signed __int64 v4; // rax
  signed __int64 v5; // r10
  unsigned int v6; // edx
  signed __int64 v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  while ( 1 )
  {
    v2 = this;
    v3 = this;
    v4 = *((_QWORD *)this + 2);
    do
    {
      v5 = v4;
      if ( HIBYTE(HIDWORD(v4)) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x11D4,
          (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      LODWORD(v7) = v4;
      v6 = HIDWORD(v4) & 0xFFFFFF | ((HIBYTE(HIDWORD(v4)) - 1) << 24);
      HIDWORD(v7) = v6;
      if ( v6 < 0x1000000 && *((_QWORD *)this + 1) == 0 )
        LODWORD(v7) = v4 & 0xF8FFFFFF | 0x2000000;
      v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v7, v4);
    }
    while ( v4 != v5 );
    if ( v6 >= 0x1000000 )
      break;
    this = *((Vml::VmSharableObject **)this + 1);
    if ( this == nullptr )
    {
      (**(void (__fastcall ***)(Vml::VmSharableObject *, __int64))v2)(v2, 1);
      return;
    }
    if ( (*((_QWORD *)v2 + 2) & 0x40000000) != 0 )
    {
      (*(void (__fastcall **)(Vml::VmSharableObject *, Vml::VmSharableObject *, _QWORD, wil::details::in1diag3 *))(*(_QWORD *)this + 40LL))(
        this,
        v3,
        *((_QWORD *)v2 + 5),
        retaddr);
      Vml::VmSharableObject::DecrementWeakUserCount(this);
      return;
    }
  }
}

// ==================== 0x180018384: Vml::VmSharableObject::DecrementUserCount(void) ====================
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

// ==================== 0x18001849c: Vml::VmSharableObject::DecrementWeakUserCount(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmSharableObject::DecrementWeakUserCount(Vml::VmSharableObject *this)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rdx
  unsigned int v5; // esi
  signed __int64 v6; // rbx
  bool v7; // zf
  signed __int64 v8; // rax
  Vml::VmSharableObject *i; // rbx
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v13; // [rsp+30h] [rbp+8h]

  v2 = *((_QWORD *)this + 2);
  do
  {
    v3 = v2;
    v4 = HIDWORD(v2);
    if ( (v2 & 0xFFFFFF00000000LL) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1038,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)0xFFFFFF);
    LODWORD(v13) = v2;
    v5 = (HIDWORD(v2) - 1) & 0xFFFFFF;
    if ( v5 == 0 )
      LODWORD(v13) = v2 & 0xF8FFFFFF | 0x1000000;
    HIDWORD(v13) = HIDWORD(v2) ^ ((HIDWORD(v2) - 1) ^ HIDWORD(v2)) & 0xFFFFFF;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v13, v2);
  }
  while ( v2 != v3 );
  if ( v5 == 0 )
  {
    v6 = *((_QWORD *)this + 2);
    (*(void (__fastcall **)(Vml::VmSharableObject *, unsigned __int64, unsigned __int64, __int64))(*(_QWORD *)this + 24LL))(
      this,
      v4,
      v3,
      0xFFFFFF);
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
        v10);
    }
    if ( *((_QWORD *)this + 9) != 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9));
    do
    {
      v8 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v6 & 0xFFFFFFFFE0FFFFFFuLL, v6);
      v7 = v6 == v8;
      v6 = v8;
    }
    while ( !v7 );
    for ( i = *((Vml::VmSharableObject **)this + 3); i != nullptr; i = *((Vml::VmSharableObject **)i + 4) )
      Vml::VmSharableObject::DecrementWeakUserCount(i);
    Vml::VmSharableObject::DecrementContainedObjectCount(this);
  }
  return v5;
}

// ==================== 0x1800196b8: Vml::VmSharableObject::IncrementWeakUserCount(void) ====================
__int64 __fastcall Vml::VmSharableObject::IncrementWeakUserCount(Vml::VmSharableObject *this)
{
  signed __int64 v1; // rax
  signed __int64 v3; // r8
  int v5; // ebx
  Vml::VmSharableObject *i; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v9; // [rsp+30h] [rbp+8h]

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
    LODWORD(v9) = v1;
    v5 = HIDWORD(v1) ^ (HIDWORD(v1) ^ (HIDWORD(v1) + 1)) & 0xFFFFFF;
    HIDWORD(v9) = v5;
    if ( (v1 & 0xFFFFFF00000000LL) == 0 )
    {
      if ( (HIDWORD(v1) & 0xFF000000) == 0xFF000000 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xEBB,
          (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      v5 = (v5 + 0x1000000) ^ ((v5 + 0x1000000) ^ v5) & 0xFFFFFF;
      HIDWORD(v9) = v5;
      LODWORD(v9) = v1 & 0xF8FFFFFF | 0x3000000;
    }
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v9, v1);
  }
  while ( v1 != v3 );
  if ( (v1 & 0xFFFFFF00000000LL) == 0 )
  {
    if ( (v1 & 0xFF00000000000000uLL) == 0 )
      Vml::VmSharableObject::OnFirstContainedObjectAdded(this);
    for ( i = *((Vml::VmSharableObject **)this + 3); i != nullptr; i = *((Vml::VmSharableObject **)i + 4) )
      Vml::VmSharableObject::IncrementWeakUserCount(i);
  }
  return v5 & 0xFFFFFF;
}

// ==================== 0x18001aefc: Vml::VmSharableObject::NotifyUnprepared(void) ====================
void __fastcall Vml::VmSharableObject::NotifyUnprepared(Vml::VmSharableObject *this, const type_info *a2)
{
  void *v2; // rax
  __int64 *v4; // rdi
  __int64 v5; // rax
  void (__fastcall *v6)(__int64 *, Vml::VmSharableObject **); // rbx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Vml::VmSharableObject *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((void **)this + 8);
  while ( v2 == nullptr )
  {
    v2 = (void *)_InterlockedCompareExchange64((volatile signed __int64 *)this + 8, -1, 0);
    if ( v2 == nullptr )
      goto LABEL_4;
  }
  if ( !SetEvent(v2) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x16FE,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
      v7);
LABEL_4:
  if ( *((_QWORD *)this + 9) != 0 )
  {
    v4 = *((__int64 **)this + 9);
    v5 = *v4;
    v9 = this;
    v6 = *(void (__fastcall **)(__int64 *, Vml::VmSharableObject **))(v5 + 56);
    Vml::VmSharableObject::AddWeakUserInternal(this, a2);
    v6(v4, &v9);
    if ( v9 != nullptr )
      Vml::VmSharableObject::DecrementWeakUserCount(v9);
  }
}

// ==================== 0x18001b69c: Vml::VmSharableObject::OnFirstContainedObjectAdded(void) ====================
void __fastcall Vml::VmSharableObject::OnFirstContainedObjectAdded(Vml::VmSharableObject *this)
{
  Vml::VmSharableObject *v1; // rdx
  __int64 v2; // rax
  signed __int64 v3; // rax
  signed __int64 v4; // r10
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v6; // [rsp+30h] [rbp+8h]

  v1 = this;
  if ( *((_QWORD *)this + 1) != 0 )
  {
    while ( 1 )
    {
      v2 = *((_QWORD *)v1 + 2);
      v1 = *((Vml::VmSharableObject **)v1 + 1);
      if ( (v2 & 0x40000000) != 0 )
        break;
      v3 = *((_QWORD *)v1 + 2);
      do
      {
        v4 = v3;
        if ( (HIDWORD(v3) & 0xFF000000) == 0xFF000000 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x1175,
            (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
            (const char *)retaddr);
        LODWORD(v6) = v3;
        HIDWORD(v6) = HIDWORD(v3) & 0xFFFFFF | ((HIDWORD(v3) & 0xFF000000) + 0x1000000);
        v3 = _InterlockedCompareExchange64((volatile signed __int64 *)v1 + 2, v6, v3);
      }
      while ( v3 != v4 );
      if ( HIDWORD(v3) >= 0x1000000 || *((_QWORD *)v1 + 1) == 0 )
        return;
    }
    Vml::VmSharableObject::IncrementWeakUserCount(v1);
  }
}

// ==================== 0x18001b750: Vml::VmSharableObject::OnLastUserRemoved(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmSharableObject::OnLastUserRemoved(Vml::VmSharableObject *this, const type_info *a2)
{
  Vml::VmSharableObject *v2; // rdi
  unsigned int v3; // ebx
  signed __int64 v4; // rbx
  bool v5; // zf
  signed __int64 v6; // rax
  Vml::VmSharableObject *v7; // rbx
  Vml::VmSharableObject *v8; // rcx
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  signed __int64 v11; // [rsp+40h] [rbp+8h]

  v2 = this;
  v3 = BYTE3(*((_QWORD *)this + 2)) & 7;
  if ( v3 == 5 )
  {
    if ( (*((_QWORD *)this + 2) & 0x10000000) != 0 )
      goto LABEL_12;
    v4 = *((_QWORD *)this + 2);
    (*(void (__fastcall **)(Vml::VmSharableObject *))(*(_QWORD *)this + 16LL))(this);
    do
    {
      HIDWORD(v11) = HIDWORD(v4);
      LODWORD(v11) = v4 & 0xF8FFFFFF | 0x6000000;
      v6 = _InterlockedCompareExchange64((volatile signed __int64 *)v2 + 2, v11, v4);
      v5 = v4 == v6;
      v4 = v6;
    }
    while ( !v5 );
    this = v2;
    goto LABEL_11;
  }
  if ( (BYTE3(*((_QWORD *)this + 2)) & 7) == 6 )
  {
    if ( (*((_QWORD *)this + 2) & 0x8000000) == 0 )
      goto LABEL_12;
LABEL_11:
    Vml::VmSharableObject::NotifyUnprepared(this, a2);
    goto LABEL_12;
  }
  wil::details::in1diag3::Log_Hr(
    retaddr,
    (void *)0xDE8,
    (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
    (const char *)0x8000FFFFLL,
    v9);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
    VmlDebugTrace(
      0,
      L"%hs(%u) : unexpected integer value : %hs == %d\n",
      "onecore\\vm\\common\\vml\\VmSharableObject.h",
      3560,
      "lifecycleState",
      v3);
LABEL_12:
  v7 = *((Vml::VmSharableObject **)v2 + 3);
  if ( v7 != nullptr )
  {
    *((_QWORD *)v2 + 3) = 0;
    do
    {
      Vml::VmSharableObject::DecrementUserCount(v7);
      v8 = *((Vml::VmSharableObject **)v7 + 4);
      *((_QWORD *)v7 + 4) = *((_QWORD *)v2 + 3);
      *((_QWORD *)v2 + 3) = v7;
      v7 = v8;
    }
    while ( v8 != nullptr );
  }
}

// ==================== 0x18001d780: Vml::VmSharableObject::QuiesceSelf(void) ====================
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

// ==================== 0x18002a04c: Vml::VmSharableObject::WaitUntilAllocatedObjectCountIsZero(void) ====================
static void __fastcall Vml::VmSharableObject::WaitUntilAllocatedObjectCountIsZero()
{
  unsigned int v0; // ebx
  DWORD TickCount; // esi
  unsigned int v2; // edi
  DWORD v3; // r8d
  unsigned int v4; // eax
  BOOL v5; // eax
  unsigned int v6; // ecx
  Vml *v7; // rcx
  const unsigned __int16 *CurrentModuleName; // rbx
  unsigned __int64 *v9; // r9
  unsigned int v10[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]
  int v12; // [rsp+50h] [rbp-18h] BYREF
  DWORD v13; // [rsp+54h] [rbp-14h] BYREF

  if ( Vml::VmSharableObject::gm_AllocatedObjectCount != 0 )
  {
    v12 = 0;
    v13 = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization\\VML",
           L"LeakWaitSeconds",
           0x10u,
           nullptr,
           &v12,
           &v13) != 0 )
    {
      v0 = 120;
      v12 = 120;
    }
    else
    {
      v0 = v12;
    }
    if ( v0 != -1 )
    {
      if ( v0 >= 4 )
      {
        if ( v0 > 0xFFFFFED7 )
          v0 = 0xFFFFFED7;
      }
      else
      {
        v0 = 4;
      }
      v0 *= 1000;
      v12 = v0;
    }
    TickCount = GetTickCount();
    AcquireSRWLockExclusive(&Vml::VmSharableObject::gm_AllocatedObjectLock);
    v2 = Vml::VmSharableObject::gm_AllocatedObjectCount;
    if ( Vml::VmSharableObject::gm_AllocatedObjectCount != 0 )
    {
      while ( 1 )
      {
        v3 = v0;
        if ( v0 != -1 )
        {
          v4 = GetTickCount() - TickCount;
          if ( v4 >= v0 )
            v3 = 0;
          else
            v3 = v0 - v4;
        }
        v5 = SleepConditionVariableSRW(
               &Vml::VmSharableObject::gm_AllocatedObjectCountIsZeroCondition,
               &Vml::VmSharableObject::gm_AllocatedObjectLock,
               v3,
               0);
        v6 = Vml::VmSharableObject::gm_AllocatedObjectCount;
        if ( !v5 && Vml::VmSharableObject::gm_AllocatedObjectCount < v2 )
          break;
        if ( v0 != -1 )
          goto LABEL_20;
LABEL_22:
        v2 = v6;
        if ( v6 == 0 )
          goto LABEL_23;
      }
      v0 = 4000;
      TickCount = GetTickCount();
LABEL_20:
      if ( GetTickCount() - TickCount >= v0 )
      {
        CurrentModuleName = Vml::GetCurrentModuleName(v7);
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x8006u) != 0 )
          VmlDebugTrace(
            0x8006u,
            L"%hs is taking a long time - giving up on module: %ws\n",
            "Vml::VmSharableObject::WaitUntilAllocatedObjectCountIsZero",
            CurrentModuleName);
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x8006u) != 0 )
          VmlDebugTrace(
            0x8006u,
            L"Detected a leaked instance - this leak should be fixed ASAP - terminating process rather than waiting foreve"
             "r or risking crash during module cleanup due to invalid state.\n");
        v11 = Vml::VmSharableObject::gm_AllocatedObjectCount;
        *(_QWORD *)v10 = 1465205071;
        Vml::RaiseExceptionAndTerminate((Vml *)0xC0000194LL, 2u, v10, v9);
        JUMPOUT(0x18002A250LL);
      }
      v6 = Vml::VmSharableObject::gm_AllocatedObjectCount;
      goto LABEL_22;
    }
LABEL_23:
    ReleaseSRWLockExclusive(&Vml::VmSharableObject::gm_AllocatedObjectLock);
  }
}

// ==================== 0x18002a544: Vml::VmSharableObject::AddUserInternal(type_info const &) ====================
__int64 __fastcall Vml::VmSharableObject::AddUserInternal(Vml::VmSharableObject *this, const type_info *a2)
{
  signed __int64 v2; // rax
  signed __int64 v4; // r10
  int v5; // edx
  char v6; // cl
  unsigned int v7; // ebx
  const char *v8; // r9
  Vml::VmSharableObject *i; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v12; // [rsp+38h] [rbp+10h]

  v2 = *((_QWORD *)this + 2);
  do
  {
    v4 = v2;
    v5 = v2 & 0xFFFFFF;
    if ( (v2 & 0xFFFFFF) != 0 )
      goto LABEL_5;
    if ( (v2 & 0x7000000) == 0 )
      goto LABEL_6;
    if ( (BYTE3(v2) & 7) == 3 )
    {
LABEL_5:
      if ( v5 != 0xFFFFFF )
      {
LABEL_6:
        v6 = 1;
        goto LABEL_8;
      }
    }
    v6 = 0;
LABEL_8:
    if ( v6 == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xBB0,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)retaddr);
    v7 = v2 & 0xFF000000 | (v2 + 1) & 0xFFFFFF;
    v12 = __PAIR64__(HIDWORD(v2), v7);
    if ( v5 == 0 )
    {
      if ( (HIDWORD(v2) & 0xFFFFFF) == 0xFFFFFF )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xBBA,
          (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      v8 = (const char *)(HIDWORD(v2) & 0xFF000000 | (HIDWORD(v2) + 1) & 0xFFFFFF);
      HIDWORD(v12) = HIDWORD(v2) & 0xFF000000 | (HIDWORD(v2) + 1) & 0xFFFFFF;
      if ( (v2 & 0xFFFFFF00000000LL) == 0 )
      {
        if ( (HIDWORD(v2) & 0xFF000000) == 0xFF000000 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xBC1,
            (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
            v8);
        HIDWORD(v12) = ((_DWORD)v8 + 0x1000000) ^ ((unsigned int)v8 ^ ((_DWORD)v8 + 0x1000000)) & 0xFFFFFF;
      }
      v7 = v2 & 0xF8000000 | (v2 + 1) & 0xFFFFFF | 0x4000000;
      LODWORD(v12) = v7;
    }
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v12, v2);
  }
  while ( v2 != v4 );
  if ( (v2 & 0xFFFFFF) == 0 )
  {
    if ( (v2 & 0xFFFFFF00000000LL) == 0 )
    {
      if ( (v2 & 0xFF00000000000000uLL) == 0 )
        Vml::VmSharableObject::OnFirstContainedObjectAdded(this);
      for ( i = *((Vml::VmSharableObject **)this + 3); i != nullptr; i = *((Vml::VmSharableObject **)i + 4) )
        Vml::VmSharableObject::IncrementWeakUserCount(i);
    }
    Vml::VmSharableObject::OnFirstUserAdded(this);
  }
  return v7 & 0xFFFFFF;
}

// ==================== 0x18002a91c: Vml::VmSharableObject::IncrementUserCount(void) ====================
__int64 __fastcall Vml::VmSharableObject::IncrementUserCount(Vml::VmSharableObject *this)
{
  signed __int64 v1; // rax
  signed __int64 v3; // r10
  int v4; // edx
  char v5; // cl
  unsigned int v6; // ebx
  const char *v7; // r9
  Vml::VmSharableObject *i; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v11; // [rsp+30h] [rbp+8h]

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
    v11 = __PAIR64__(HIDWORD(v1), v6);
    if ( v4 == 0 )
    {
      if ( (HIDWORD(v1) & 0xFFFFFF) == 0xFFFFFF )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xBBA,
          (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      v7 = (const char *)(HIDWORD(v1) & 0xFF000000 | (HIDWORD(v1) + 1) & 0xFFFFFF);
      HIDWORD(v11) = HIDWORD(v1) & 0xFF000000 | (HIDWORD(v1) + 1) & 0xFFFFFF;
      if ( (v1 & 0xFFFFFF00000000LL) == 0 )
      {
        if ( (HIDWORD(v1) & 0xFF000000) == 0xFF000000 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xBC1,
            (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
            v7);
        HIDWORD(v11) = ((_DWORD)v7 + 0x1000000) ^ ((unsigned int)v7 ^ ((_DWORD)v7 + 0x1000000)) & 0xFFFFFF;
      }
      v6 = v1 & 0xF8000000 | (v1 + 1) & 0xFFFFFF | 0x4000000;
      LODWORD(v11) = v6;
    }
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v11, v1);
  }
  while ( v1 != v3 );
  if ( (v1 & 0xFFFFFF) == 0 )
  {
    if ( (v1 & 0xFFFFFF00000000LL) == 0 )
    {
      if ( (v1 & 0xFF00000000000000uLL) == 0 )
        Vml::VmSharableObject::OnFirstContainedObjectAdded(this);
      for ( i = *((Vml::VmSharableObject **)this + 3); i != nullptr; i = *((Vml::VmSharableObject **)i + 4) )
        Vml::VmSharableObject::IncrementWeakUserCount(i);
    }
    Vml::VmSharableObject::OnFirstUserAdded(this);
  }
  return v6 & 0xFFFFFF;
}

// ==================== 0x18002ac18: Vml::VmSharableObject::OnFirstUserAdded(void) ====================
void __fastcall Vml::VmSharableObject::OnFirstUserAdded(Vml::VmSharableObject *this)
{
  Vml::VmSharableObject *v2; // rbx
  Vml::VmSharableObject *v3; // rcx
  signed __int64 v4; // rbx
  bool v5; // zf
  signed __int64 v6; // rax

  try
  {
    v2 = *((Vml::VmSharableObject **)this + 3);
    if ( v2 != nullptr )
    {
      *((_QWORD *)this + 3) = 0;
      do
      {
        Vml::VmSharableObject::IncrementUserCount(v2);
        v3 = *((Vml::VmSharableObject **)v2 + 4);
        *((_QWORD *)v2 + 4) = *((_QWORD *)this + 3);
        *((_QWORD *)this + 3) = v2;
        v2 = v3;
      }
      while ( v3 != nullptr );
    }
    v4 = *((_QWORD *)this + 2);
    (*(void (__fastcall **)(Vml::VmSharableObject *))(*(_QWORD *)this + 8LL))(this);
    do
    {
      v6 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v4 | 0x7000000, v4);
      v5 = v4 == v6;
      v4 = v6;
    }
    while ( !v5 );
  }
  catch ( ... )
  {
    _InterlockedOr64((volatile signed __int64 *)this + 2, 0x8000000u);
    Vml::VmSharableObject::DecrementUserCount(this);
    throw;
  }
}

// ==================== 0x18002aed0: Vml::VmSharableObject::TryAddUser(ulong *) ====================
char __fastcall Vml::VmSharableObject::TryAddUser(Vml::VmSharableObject *this, unsigned int *a2)
{
  signed __int64 v2; // rax
  signed __int64 v4; // r9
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
        (void *)0xCD5,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)v2);
    HIDWORD(v8) = HIDWORD(v2);
    v5 = 0;
    if ( (v2 & 0xFFFFFF) == 0 || (v2 & 0xFFFFFF) == 0xFFFFFF )
      break;
    LODWORD(v8) = v2 & 0xFF000000 | (v2 + 1) & 0xFFFFFF;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v8, v2);
    if ( v2 == v4 )
      return 1;
  }
  return v5;
}


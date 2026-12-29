// Binary: vmuidevices.dll
// Group:  VideoDirtListener.c
// Functions: 8

// ==================== 0x180003fac: VideoDirtListener::PinchOffVideoDirt(void) ====================
VideoDirt *__fastcall VideoDirtListener::PinchOffVideoDirt(VideoDirtListener *this)
{
  char *v1; // rsi
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx

  v1 = nullptr;
  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 216);
  if ( this != (VideoDirtListener *)-216LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  if ( !Vml::VmSharableObject::IsUnprepared(this) )
  {
    v4 = *((unsigned int *)this + 2670);
    v5 = ((_BYTE)v4 - 1) & 1;
    if ( *((_DWORD *)this + v5 + 2668) == 0 )
    {
      *((_DWORD *)this + v4 + 2668) = 1;
      *((_DWORD *)this + 2670) = v5;
      v1 = (char *)this + 5208 * v4 + 256;
      Vml::VmSharableObject::IncrementWeakUserCount((VideoDirtListener *)((char *)this
                                                                        + 5208 * (((unsigned __int8)v4 - 1) & 1)
                                                                        + 256));
    }
  }
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return (VideoDirt *)v1;
}

// ==================== 0x18000613c: VideoDirtListener::AddRectangles(uint,tagRECT const *,int) ====================
void __fastcall VideoDirtListener::AddRectangles(VideoDirtListener *this, int a2, const tagRECT *a3)
{
  struct _RTL_CRITICAL_SECTION *v3; // rbx
  __int64 v7; // r8
  __int64 v8; // r8
  int v9; // esi

  v3 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 216);
  if ( this != (VideoDirtListener *)-216LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  if ( Vml::VmSharableObject::IsUnprepared(this) )
  {
    if ( v3 != nullptr )
      LeaveCriticalSection(v3);
  }
  else
  {
    if ( a2 != 0 )
    {
      LODWORD(v7) = a2;
      do
      {
        VideoDirt::AddRectangle(
          (VideoDirtListener *)((char *)this + 5208 * *((unsigned int *)this + 2670) + 256),
          a3++,
          v7);
        v7 = v8 - 1;
      }
      while ( v7 != 0 );
    }
    v9 = *((_DWORD *)this + (((unsigned __int8)*((_DWORD *)this + 2670) - 1) & 1) + 2668);
    if ( v3 != nullptr )
      LeaveCriticalSection(v3);
    if ( v9 == 0 )
      Vml::VmAsyncCallback<>::Fire((VideoDirtListener *)((char *)this + 80));
  }
}

// ==================== 0x18000ca60: VideoDirtListener::RecycleObjectSelf(Vml::VmSharableObject *,void *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VideoDirtListener::RecycleObjectSelf(VideoDirtListener *this, Vml::VmSharableObject *a2, void *a3)
{
  unsigned int v3; // esi
  struct _RTL_CRITICAL_SECTION *v5; // rbx

  v3 = (unsigned int)a3;
  v5 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 216);
  if ( this != (VideoDirtListener *)-216LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  *((_DWORD *)this + v3 + 2668) = 0;
  if ( *((_DWORD *)this + 1302 * *((unsigned int *)this + 2670) + 1364) != 0 )
    Vml::VmAsyncCallback<>::Fire((VideoDirtListener *)((char *)this + 80));
  if ( v5 != nullptr )
    LeaveCriticalSection(v5);
}

// ==================== 0x18004bbf4: VideoDirtListener::VideoDirtListener(void) ====================
// Hidden C++ exception states: #wind=3
VideoDirtListener *__fastcall VideoDirtListener::VideoDirtListener(VideoDirtListener *this)
{
  Vml::VmSharableObject *v2; // rdi
  __int64 v3; // r15
  const char *v4; // rbp
  _DWORD *v5; // r14
  bool IsDirectlyContained; // al
  Vml::VmSharableObject *v7; // rdx
  Vml::VmSharableObject *v8; // rcx
  const type_info *v9; // r8
  unsigned __int8 v10; // al
  Vml::VmSharableObject *v11; // rdx
  Vml::VmSharableObject *v12; // rcx
  const type_info *v13; // r8

  Vml::VmSharableObject::VmSharableObject(this);
  *(_QWORD *)this = &VideoDirtListener::`vftable';
  Vml::VmSharableObject::VmSharableObject((VideoDirtListener *)((char *)this + 80));
  *((_QWORD *)this + 10) = &Vml::VmAsyncCallbackBase::`vftable';
  *((_DWORD *)this + 40) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 10) = &Vml::VmAsyncCallback<>::`vftable';
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  v2 = (VideoDirtListener *)((char *)this + 256);
  v3 = 2;
  `eh vector constructor iterator'(
    (char *)this + 256,
    0x1458u,
    2u,
    (void (*)(void *))VideoDirt::VideoDirt,
    (void (*)(void *))VideoDirt::~VideoDirt);
  *((_DWORD *)this + 2670) = 0;
  v4 = nullptr;
  v5 = (_DWORD *)((char *)this + 10672);
  do
  {
    IsDirectlyContained = Vml::VmSharableObject::IsDirectlyContainedBy<VideoDirtListener>(v2, this);
    Vml::VmSharableObject::RecycleToInternal(v8, v7, v9, v4, IsDirectlyContained);
    *v5 = 0;
    ++v4;
    v2 = (Vml::VmSharableObject *)((char *)v2 + 5208);
    ++v5;
    --v3;
  }
  while ( v3 != 0 );
  v10 = Vml::VmSharableObject::IsDirectlyContainedBy<VideoDirtListener>((VideoDirtListener *)((char *)this + 80), this);
  Vml::VmSharableObject::ComposeWithInternal(v12, v11, v13, v10);
  return this;
}

// ==================== 0x18004bd28: VideoDirtListener::~VideoDirtListener(void) ====================
void __fastcall VideoDirtListener::~VideoDirtListener(VideoDirtListener *this)
{
  *(_QWORD *)this = &VideoDirtListener::`vftable';
  `eh vector destructor iterator'((char *)this + 256, 0x1458u, 2u, (void (*)(void *))VideoDirt::~VideoDirt);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  Vml::VmAsyncCallbackBase::~VmAsyncCallbackBase((VideoDirtListener *)((char *)this + 80));
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this);
}

// ==================== 0x18004be4c: VideoDirtListener::AddRectangle(tagRECT const *,int) ====================
void __fastcall VideoDirtListener::AddRectangle(VideoDirtListener *this, __m128i *a2)
{
  int v4; // ebx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)((char *)this + 216));
  if ( Vml::VmSharableObject::IsUnprepared(this) )
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  }
  else
  {
    VideoDirt::AddRectangle((__m128i *)((char *)this + 5208 * *((unsigned int *)this + 2670) + 256), a2);
    v4 = *((_DWORD *)this + (((unsigned __int8)*((_DWORD *)this + 2670) - 1) & 1) + 2668);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
    if ( v4 == 0 )
      Vml::VmAsyncCallback<>::Fire((VideoDirtListener *)((char *)this + 80));
  }
}

// ==================== 0x18004bf10: VideoDirtListener::PrepareSelf(void) ====================
void __fastcall VideoDirtListener::PrepareSelf(VideoDirtListener *this)
{
  Vml::VmSharableObject::IncrementWeakUserCount((VideoDirtListener *)((char *)this
                                                                    + 5208 * *((unsigned int *)this + 2670)
                                                                    + 256));
}

// ==================== 0x18004bf40: VideoDirtListener::UnprepareSelf(void) ====================
void __fastcall VideoDirtListener::UnprepareSelf(VideoDirtListener *this)
{
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v2, (struct _RTL_CRITICAL_SECTION *)((char *)this + 216));
  *((_DWORD *)this + 1302 * *((unsigned int *)this + 2670) + 1364) = 0;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v2);
  Vml::VmSharableObject::DecrementWeakUserCount((VideoDirtListener *)((char *)this
                                                                    + 5208 * *((unsigned int *)this + 2670)
                                                                    + 256));
}


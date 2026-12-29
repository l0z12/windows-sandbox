// Binary: vmuidevices.dll
// Group:  Vml/VmOrderedThreadpoolDispatcher.c
// Functions: 3

// ==================== 0x180007210: Vml::VmOrderedThreadpoolDispatcher::SelfInFlightCountLiftoff(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmOrderedThreadpoolDispatcher::SelfInFlightCountLiftoff(Vml::VmOrderedThreadpoolDispatcher *this)
{
  Vml::VmDelegateInterface<void,>::Dispatch((Vml::VmOrderedThreadpoolDispatcher *)((char *)this + 96));
}

// ==================== 0x180024150: Vml::VmOrderedThreadpoolDispatcher::VmOrderedThreadpoolDispatcher(void) ====================
Vml::VmOrderedThreadpoolDispatcher *__fastcall Vml::VmOrderedThreadpoolDispatcher::VmOrderedThreadpoolDispatcher(
        Vml::VmOrderedThreadpoolDispatcher *this)
{
  unsigned __int8 v2; // di
  __int64 v3; // rcx
  const type_info *v4; // r8

  *((_QWORD *)this + 1) = &Vml::VmOrderedThreadpoolDispatcher::`vbtable';
  v2 = 0;
  Vml::VmSharableObject::VmSharableObject((Vml::VmOrderedThreadpoolDispatcher *)((char *)this + 232));
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  InitializeSListHead((PSLIST_HEADER)this + 1);
  InitializeSListHead((PSLIST_HEADER)this + 2);
  *(_QWORD *)this = &Vml::VmOrderedThreadpoolDispatcher::`vftable'{for `Vml::VmDispatcher'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &Vml::VmOrderedThreadpoolDispatcher::`vftable'{for `Vml::VmSharableObject'};
  v3 = *(int *)(*((_QWORD *)this + 1) + 4LL);
  *(_DWORD *)((char *)this + v3 + 4) = v3 - 224;
  Vml::VmSharableObject::VmSharableObject((Vml::VmOrderedThreadpoolDispatcher *)((char *)this + 96));
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 12) = &Vml::VmMethodDelegate<Vml::VmOrderedThreadpoolDispatcher,void,>::`vftable';
  *((_DWORD *)this + 45) = 0;
  *((_QWORD *)this + 23) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 25) = this;
  *((_QWORD *)this + 26) = Vml::VmOrderedDispatcher::ProcessQueue;
  *((_QWORD *)this + 27) = 0;
  if ( this <= (Vml::VmOrderedThreadpoolDispatcher *)((char *)this + 96) )
    v2 = (char *)this + 96 <= (char *)this + 320;
  Vml::VmSharableObject::ComposeWithInternal(
    (Vml::VmOrderedThreadpoolDispatcher *)((char *)this + 96),
    (Vml::VmOrderedThreadpoolDispatcher *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8),
    v4,
    v2);
  return this;
}

// ==================== 0x1800245f0: Vml::VmOrderedThreadpoolDispatcher::~VmOrderedThreadpoolDispatcher(void) ====================
void __fastcall Vml::VmOrderedThreadpoolDispatcher::~VmOrderedThreadpoolDispatcher(Vml::VmSharableObject **this)
{
  Vml::VmSharableObject::~VmSharableObject(this - 17);
  DeleteCriticalSection((LPCRITICAL_SECTION)(this - 23));
}


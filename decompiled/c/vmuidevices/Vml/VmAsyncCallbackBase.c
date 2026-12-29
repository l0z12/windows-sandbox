// Binary: vmuidevices.dll
// Group:  Vml/VmAsyncCallbackBase.c
// Functions: 4

// ==================== 0x180007124: Vml::VmAsyncCallbackBase::GetDelegate(void) ====================
Vml::VmSharableObject **__fastcall Vml::VmAsyncCallbackBase::GetDelegate(__int64 a1, Vml::VmSharableObject **a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  *a2 = nullptr;
  v2 = (struct _RTL_CRITICAL_SECTION *)(a1 + 88);
  if ( a1 != -88 )
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 88));
  Vml::VmReferencePtr<Vml::VmDelegate,Vml::VmUserReferenceTraits>::Reset(a2, *(struct Vml::VmDelegate **)(a1 + 128));
  if ( a1 != -88 )
    LeaveCriticalSection(v2);
  return a2;
}

// ==================== 0x180010af0: Vml::VmAsyncCallbackBase::UnprepareSelf(void) ====================
void __fastcall Vml::VmAsyncCallbackBase::UnprepareSelf(Vml::VmAsyncCallbackBase *this)
{
  __int64 v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  Vml::VmAsyncCallbackBase::SetDelegate(this, &v1);
}

// ==================== 0x180010b10: Vml::VmAsyncCallbackBase::SetDelegate(Vml::VmReferencePtr<Vml::VmDelegate,Vml::VmUserReferenceTraits>) ====================
void __fastcall Vml::VmAsyncCallbackBase::SetDelegate(__int64 a1, Vml::VmSharableObject **a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  Vml::VmSharableObject *v5; // rdx

  v2 = (struct _RTL_CRITICAL_SECTION *)(a1 + 88);
  if ( a1 != -88 )
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 88));
  v5 = *(Vml::VmSharableObject **)(a1 + 128);
  *(_QWORD *)(a1 + 128) = *a2;
  *a2 = v5;
  if ( a1 != -88 )
    LeaveCriticalSection(v2);
  Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>(a2);
}

// ==================== 0x18004bd88: Vml::VmAsyncCallbackBase::~VmAsyncCallbackBase(void) ====================
void __fastcall Vml::VmAsyncCallbackBase::~VmAsyncCallbackBase(Vml::VmAsyncCallbackBase *this)
{
  *(_QWORD *)this = &Vml::VmAsyncCallbackBase::`vftable';
  Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>((Vml::VmSharableObject **)this + 16);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this);
}

